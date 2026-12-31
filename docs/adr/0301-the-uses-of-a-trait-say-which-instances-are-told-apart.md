# 0301: The uses of a trait say which of its instances are told apart

## Status

Accepted (2026-12-31). Amends
[0158](0158-a-trait-value-dispatches-by-its-instance.md) on which instances have
rows of their own.

## Context

0158 gave rows of their own to the instances of a trait that one type implements
beside another one, a set read off the impls before the lowering. Three uses fell
outside it.

- **A test ignored the arguments.** With `Count implements Source<i32>` and no type
  implementing `Source` twice, `x is Source<string>` read the trait's row: a `Count`
  passed, and `x.get()` read an integer as a string.
- **An erased receiver had no row.** `Box<T> implements<T> Source<T>` fills the row
  `Source<any>` for a `Box<Point>`, which no value names. As soon as another type
  implemented `Source` twice, a `Box<Point>` passed as a `Source<Point>` was a
  vtable miss.
- **A default argument split the key.** `Converts<i32>` and `Converts<i32, string>` are
  one instance of `Converts<From, To = string>`. The impl recorded the long form and a
  call on the short one took the trait's row, so the first impl of the receiver.

## Decision

**The lowering records the instances the program uses**
(`LoweredProject.trait_instances`), at their full arguments, and the rows are built
from that list once every body is lowered.

- **A virtual call** records the instance of its receiver when a type with several
  impls of the trait may be one, as 0158 did.
- **A run-time test** records the one it names when some impl of the trait has other
  arguments. A trait whose impls all agree keeps its one row.
- **One question fills both tables**: may a value with this tag be that instance
  (`vader/core/types/trait_instance.vader`)? An erased argument of the tag matches any
  argument that erases, and none that is kept. An impl member then fills each instance's
  row it may serve, and coherence (R2030) leaves one impl per receiver and instance.
- **A test the tag cannot answer is T3087**, like a test of `Box<Point>` itself. A
  `Box<Line>` held as a `Tag` would pass for a `Source<Point>`. The test stays allowed
  where the type of the value settles it, and where no implementor of the trait it is held
  as has such an impl.
- **A bound is read as an argument is.** `Box<T> implements<T: Show> Show` holds for some
  `Box`es. The impl table gives its row to each tag whose arguments meet the bound
  (`LoweredProject.instance_membership`), and a test is T3087 when the bounded argument
  erases, unless the trait the value is held as, or the struct itself, puts the same bound.
- **An array has a row for each trait tested where it may be held.** Nothing names the
  arrays a trait value holds, so the lowering pairs the arrays that enter one, or an erased
  type parameter, with the traits tested on one, and builds the members of the pairs that
  match.

Rejected:

- Reading the arguments at run time from the value. A box carries its tag and nothing
  about the argument it erased.
- Refusing every test of a trait at an argument that erases. It is simpler to state, but
  most traits have no generic impl, and their tests are exact.

## Consequences

- The state of a generic generator, which no declaration names, is an `Iterator` for a test
  too: `once(1) is Iterator<i32>` was false.
- An impl added in one module can make a test of another module T3087, as it could
  already make a dispatch ambiguous (T3097).
- An instance no call or test uses has no row, even when a type implements the trait
  twice: the `Into` impls of a program that converts at compile time lose theirs.
- **New coverage:** snippets `trait_test_reads_its_arguments`,
  `trait_test_reads_bounds_and_arrays` and `trait_value_of_a_generic_receiver`; fixture
  `t3087_trait_test_of_an_erased_argument`.
