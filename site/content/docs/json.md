# JSON

This page writes songs as JSON, then reads some from a text. Writing takes one line on a struct; reading goes field by field.

## Write a struct

`@auto(ToJson)` gives a struct its JSON form, made of its fields.

```vader
# module "main"
import "json"
import "std/console"

@auto(ToJson)
Song :: struct {
    title: string
    seconds: i64
    rating: i32 | null = null
}

main :: fn() -> i32 {
    songs :: [
        Song { .title = "Blue", .seconds = 214, .rating = 5 },
        Song { .title = "Rain", .seconds = 187 },
    ]
    println(songs[0].to_json())
    println(stringify(songs.to_json_value(), 2))
    return 0
}
```

```text
{"title":"Blue","seconds":214,"rating":5}
[
  {
    "title": "Blue",
    "seconds": 214,
    "rating": 5
  },
  {
    "title": "Rain",
    "seconds": 187,
    "rating": null
  }
]
```

`to_json` writes the shortest text. For a text with line breaks, `to_json_value` gives the value as a tree, and `stringify` writes it with the indentation you ask for.

A field may be a number, a `string`, a `bool`, an array or a `Map` of these, a union such as `i32 | null`, or another type that has a JSON form. The compiler refuses a struct with any other field, unless the JSON leaves that field out.

## Choose the keys

`@json_name` gives a field another key, and `@json_skip` leaves it out. A type that `@auto` cannot write, such as an enum, implements `ToJson` itself:

```vader
# module "main"
# import "json"
# import "std/console"
#
Genre :: enum {
    Jazz,
    Rock,
}

Genre implements ToJson {
    to_json_value :: fn(self) -> JsonValue = match self {
        .Jazz -> JsonString("jazz")
        .Rock -> JsonString("rock")
    }
}

@auto(ToJson)
Song :: struct {
    title: string
    genre: Genre
    @json_name("duration_s")
    seconds: i64
    @json_skip
    path: string
}

# main :: fn() -> i32 {
song :: Song {
    .title = "Blue",
    .genre = .Jazz,
    .seconds = 214,
    .path = "/music/blue.flac",
}
println(song.to_json())
#     return 0
# }
```

```text
{"title":"Blue","genre":"jazz","duration_s":214}
```

## Read a text

`parse` gives the value the text holds, or an error that says where the text goes wrong.

```vader
# module "main"
# import "json"
# import "std/console"
#
SAVED :: r"""
    {
      "owner": { "name": "Ada" },
      "songs": [{ "title": "Blue" }, { "title": "Rain" }]
    }
    """

show :: fn(text: string) -> void {
    value :: parse(text) else {
        println("byte ${value.pos}: ${value.message()}")
        return
    }
    println(value.string_at(["owner", "name"]) else "nobody")
    for song in value.items_at(["songs"]) else [] {
        println(song.string_member("title") else "no title")
    }
}

main :: fn() -> i32 {
    show(SAVED)
    show("{ \"owner\": }")
    return 0
}
```

```text
Ada
Blue
Rain
byte 11: unexpected character
```

`string_member` reads the string under a key, and `string_at` follows several keys. Both give `null` when the key is missing and when it holds something else than a string. `number_member` and `number_at` do the same for a number, and `items_at` gives the values of an array. For a boolean or an object, `member` gives the value, and `is` tests its shape.

## Read into a struct

Nothing fills a struct from JSON yet: a function of yours does, and it decides what to do with a missing field.

```vader
# module "main"
# import "json"
# import "std/console"
#
Song :: struct {
    title: string
    seconds: i64
    rating: i32 | null = null
}

BadSong :: struct { field: string }

BadSong implements Error -> "a song without a valid `${self.field}`"

read_song :: fn(value: JsonValue) -> Song | BadSong {
    title :: value.string_member("title") else return BadSong { .field = "title" }
    seconds :: value.number_member("seconds") else return BadSong { .field = "seconds" }
    rating :: value.number_member("rating")
    return Song {
        .title,
        .seconds = i64(seconds),
        .rating = if rating == null { null } else { i32(rating) },
    }
}

main :: fn() -> i32 {
    texts :: [
        r"""{"title": "Blue", "seconds": 214, "rating": 5}""",
        r"""{"title": "Rain", "seconds": "187"}""",
    ]
    for text in texts {
        value :: parse(text) else return 1
        song :: read_song(value) else {
            println(song.message())
            continue
        }
        println("${song.title}, ${song.seconds} s")
    }
    return 0
}
```

```text
Blue, 214 s
a song without a valid `seconds`
```

This `read_song` is lenient: a `rating` that is not a number counts as missing, `i64(seconds)` drops a fraction, and the other keys are ignored. `unknown_keys` lists the keys you did not expect.

A number is an `f64` in JSON, which holds every integer up to 2^53. Past that, writing and reading round it without an error: give a long identifier as a string. JSON has no NaN and no infinity either: they are written `null`.

## Keys known only at run time

An object whose keys are data, such as the settings of a user, is a `JsonObject`. Its `entries` is a `Map`, and a `match` tells the shapes of a value apart:

```vader
# module "main"
# import "json"
# import "std/collections"
# import "std/console"
# import "std/iter"
#
describe :: fn(value: JsonValue) -> string = match value {
    is JsonString -> "the text ${string(value)}"
    is JsonNumber -> "the number ${f64(value)}"
    is JsonBool   -> if bool(value) { "on" } else { "off" }
    is JsonNull   -> "nothing"
    is JsonArray  -> "${value.items.len()} values"
    is JsonObject -> "${value.entries.len()} keys"
}

main :: fn() -> i32 {
    settings :: parse(r"""{"theme": "dark", "volume": 0.8, "shuffle": true}""") else return 1
    if settings is JsonObject {
        for [key, value] in settings.entries {
            println("${key}: ${describe(value)}")
        }
    }
    plays :: Map<string, i32> {}
    plays["Blue"] = 12
    plays["Rain"] = 3
    println(plays.to_json())
    return 0
}
```

```text
theme: the text dark
volume: the number 0.8
shuffle: on
{"Blue":12,"Rain":3}
```

To write such an object, a `Map` is enough: each key is written as the text `println` shows for it.

The library: [`json`](/lib/json/). [A command-line program](/docs/command-line-program/) shows how to read a file, and its errors.
