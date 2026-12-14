#include "bootstrap.split.h"

static bool json$JsonBool$Equals$equals(bool l0, bool l1);
static bool json$JsonNumber$Equals$equals(double l0, double l1);
static bool json$JsonString$Equals$equals(vader_string_t l0, vader_string_t l1);
static void json$advance(void* l0);
static bool json$at_end(void* l0);
static bool json$decode_unicode_escape(void* l0, void* l1);
static vader_box_t json$expect_byte(void* l0, uint32_t l1);
static void* json$fail(void* l0, vader_string_t l1);
static bool json$match_keyword(void* l0, vader_string_t l1);
static void* json$parse_array(void* l0, int32_t l1);
static vader_box_t json$parse_bool(void* l0);
static void* json$parse_null(void* l0);
static vader_box_t json$parse_number(void* l0);
static void* json$parse_object(void* l0, int32_t l1);
static vader_box_t json$parse_string(void* l0);
static vader_box_t json$parse_string_with_escapes(void* l0, void* l1);
static vader_box_t json$parse_value(void* l0, int32_t l1);
static uint32_t json$peek_byte(void* l0);
static vader_box_t json$read_hex4(void* l0);
static void json$skip_ws(void* l0);

static bool json$JsonBool$Equals$equals(bool l0, bool l1) {
	return l0 == l1;
}

bool json$JsonBool$Equals$equals$guard(bool l0, vader_box_t l1) {
	bool l2;
	bool t0;
	if (l1.tag == 1063u) {
		l2 = l1.payload.b;
		t0 = json$JsonBool$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_string_t json$JsonError$std_core$Error$message(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_json$JsonError_t*) l0)->f_msg;
	return t0;
}

static bool json$JsonNumber$Equals$equals(double l0, double l1) {
	return l0 == l1;
}

bool json$JsonNumber$Equals$equals$guard(double l0, vader_box_t l1) {
	double l2;
	bool t0;
	if (l1.tag == 1064u) {
		l2 = ((double) l1.payload.f);
		t0 = json$JsonNumber$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool json$JsonString$Equals$equals(vader_string_t l0, vader_string_t l1) {
	return l0 == l1;
}

bool json$JsonString$Equals$equals$guard(vader_string_t l0, vader_box_t l1) {
	vader_string_t l2;
	bool t0;
	if (l1.tag == 1065u) {
		l2 = l1.payload.s;
		t0 = json$JsonString$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static void json$advance(void* l0) {
	int64_t l1;
	int64_t t0;
	t0 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l1 = vader_chk_add(i64, t0, INT64_C(1));
	((vader_struct_json$Parser_t*) l0)->f_pos = l1;
	return;
}

static bool json$at_end(void* l0) {
	int64_t l1, l2;
	vader_string_t t0;
	l1 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	t0 = ((vader_struct_json$Parser_t*) l0)->f_src;
	l2 = (int64_t) vader_string_byte_len(t0);
	return (l1 >= l2);
}

static bool json$decode_unicode_escape(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	uint32_t l3, l9;
	bool l4;
	uint32_t l5;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	int32_t t0, t1;
	bool t2;
	int64_t t3;
	vader_string_t t4 = 0;
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[2] = { &l8, &t4 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 2u, .raw = gc_raw_roots,
		.natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = json$read_hex4(l0);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = ((int32_t) l2.payload.i);
	t1 = t0;
	l3 = (uint32_t) (int32_t) t1;
	t2 = std_string$is_surrogate(l3);
	if (t2) {
		t2 = std_string$is_high_surrogate(l3);
		if (t2) {
			t3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
			l6 = vader_chk_add(i64, t3, INT64_C(2));
			t4 = ((vader_struct_json$Parser_t*) l0)->f_src;
			l7 = (int64_t) vader_string_byte_len(t4);
			if ((l6 <= l7)) {
				l8 = ((vader_struct_json$Parser_t*) l0)->f_src;
				l6 = ((vader_struct_json$Parser_t*) l0)->f_pos;
				if (vader_string_byte_at(l8, (size_t) l6) == INT32_C(92)) {
					l8 = ((vader_struct_json$Parser_t*) l0)->f_src;
					t3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
					l6 = vader_chk_add(i64, t3, INT64_C(1));
					if (vader_string_byte_at(l8, (size_t) l6) == INT32_C(117)) {
						l6 = ((vader_struct_json$Parser_t*) l0)->f_pos;
						t3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
						l7 = vader_chk_add(i64, t3, INT64_C(2));
						((vader_struct_json$Parser_t*) l0)->f_pos = l7;
						l2 = json$read_hex4(l0);
						if (!(l2.tag == 0u)) {
							t0 = ((int32_t) l2.payload.i);
							t2 = std_string$is_low_surrogate((uint32_t) (int32_t) t0);
							if (t2) {
								t0 = ((int32_t) l2.payload.i);
								t1 = t0;
								l9 = (uint32_t) (int32_t) t1;
								l5 = std_string$combine_surrogates(l3, l9);
								std_string__builder$append_char(l1, l5);
								{ vader_gc_top = gc_frame.prev; return true; }
							}
						}
						((vader_struct_json$Parser_t*) l0)->f_pos = l6;
					}
				}
			}
		}
		std_string__builder$append_char(l1, 65533u);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l3 > INT32_C(55295))) {
		if ((l3 < INT32_C(57344))) {
			l4 = true;
		} else {
			l4 = (l3 > INT32_C(1114111));
		}
		if (l4) {
			vader_unreachable("value out of range: no Unicode scalar value");
		}
	}
	l5 = ((uint32_t) (uint32_t) l3);
	std_string__builder$append_char(l1, l5);
	{ vader_gc_top = gc_frame.prev; return true; }
}

static vader_box_t json$expect_byte(void* l0, uint32_t l1) {
	bool t0;
	void* t1 = NULL;
	uint32_t t2;
	void** gc_raw_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	t0 = json$at_end(l0);
	if (t0) {
		t1 = json$fail(l0, 3721u);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = json$peek_byte(l0);
	if (!(t2 != l1)) {
		json$advance(l0);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1103u, NULL); }
	}
	t1 = json$fail(l0, 3720u);
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* json$fail(void* l0, vader_string_t l1) {
	int64_t l2;
	void* t0 = NULL;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots, .natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	vader_struct_json$JsonError_t* _a0_obj = (vader_struct_json$JsonError_t*) vader_gc_alloc(sizeof(vader_struct_json$JsonError_t));
	vader_obj_header_init(_a0_obj, 1397u);
	_a0_obj->f_msg = l1;
	_a0_obj->f_pos = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool json$match_keyword(void* l0, vader_string_t l1) {
	vader_string_t l2;
	int64_t l3, l4;
	bool t0;
	l2 = ((vader_struct_json$Parser_t*) l0)->f_src;
	l3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	t0 = std_core$matches_at(l2, l3, l1);
	if (!(t0)) {
		return false;
	}
	l3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l4 = (int64_t) vader_string_byte_len(l1);
	l3 = vader_chk_add(i64, l3, l4);
	((vader_struct_json$Parser_t*) l0)->f_pos = l3;
	return true;
}

vader_box_t json$parse(vader_string_t l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	vader_box_t* gc_roots[2] = { &l2, &l3 };
	void** gc_raw_roots[2] = { &l1, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 2u, .ptrs = gc_roots, .nraw = 2u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_struct_json$Parser_t* _a0_obj = (vader_struct_json$Parser_t*) vader_gc_alloc(sizeof(vader_struct_json$Parser_t));
	vader_obj_header_init(_a0_obj, 1400u);
	_a0_obj->f_src = l0;
	_a0_obj->f_pos = INT64_C(0);
	l1 = (void*) _a0_obj;
	l2 = json$parse_value(l1, INT32_C(0));
	l3 = l2;
	if (l2.tag == 1397u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	json$skip_ws(l1);
	t1 = json$at_end(l1);
	if (!(t1)) {
		t0 = json$fail(l1, 3632u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* json$parse_array(void* l0, int32_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l6 = vader_box_null();
	void* l4 = NULL;
	int32_t l5;
	uint32_t l7;
	void* t0 = NULL;
	bool t1;
	uint32_t t2;
	vader_box_t* gc_roots[3] = { &l2, &l3, &l6 };
	void** gc_raw_roots[3] = { &l0, &l4, &t0 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 3u, .ptrs = gc_roots, .nraw = 3u, .raw = gc_raw_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = json$expect_byte(l0, 91u);
	l3 = l2;
	if (l2.tag == 1397u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(875u, 0u, 0u, 2956u);
	l4 = (void*) _a0_arr;
	json$skip_ws(l0);
	t1 = json$at_end(l0);
	if (!(t1)) {
		t2 = json$peek_byte(l0);
		if (t2 == 93u) {
			json$advance(l0);
			vader_struct_json$JsonArray_t* _a1_obj = (vader_struct_json$JsonArray_t*) vader_gc_alloc(sizeof(vader_struct_json$JsonArray_t));
			vader_obj_header_init(_a1_obj, 1396u);
			_a1_obj->f_items = l4;
			t0 = (void*) _a1_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	for (;;) {
		t1 = json$at_end(l0);
		if (!(t1)) {
			l5 = vader_chk_add(i32, l1, INT32_C(1));
			l3 = json$parse_value(l0, l5);
			l6 = l3;
			if (l3.tag == 1397u) {
				t0 = l6.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l2 = l3;
			vader_array_push((vader_array_t*) l4, l2);
			json$skip_ws(l0);
			t1 = json$at_end(l0);
			if (t1) {
				t0 = json$fail(l0, 3751u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = json$peek_byte(l0);
			if (l7 == 44u) {
				json$advance(l0);
				json$skip_ws(l0);
				VADER_POLL()
				continue;
			}
			if (!(l7 == 93u)) {
				t0 = json$fail(l0, 2621u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			json$advance(l0);
			vader_struct_json$JsonArray_t* _a2_obj = (vader_struct_json$JsonArray_t*) vader_gc_alloc(sizeof(vader_struct_json$JsonArray_t));
			vader_obj_header_init(_a2_obj, 1396u);
			_a2_obj->f_items = l4;
			t0 = (void*) _a2_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	t0 = json$fail(l0, 3751u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t json$parse_bool(void* l0) {
	bool t0;
	void* t1 = NULL;
	void** gc_raw_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	t0 = json$match_keyword(l0, 3639u);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return vader_box_bool(1063u, true); }
	}
	t0 = json$match_keyword(l0, 2695u);
	if (!(t0)) {
		t1 = json$fail(l0, 2629u);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_bool(1063u, false); }
}

static void* json$parse_null(void* l0) {
	bool t0;
	void* t1 = NULL;
	void** gc_raw_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	t0 = json$match_keyword(l0, 3225u);
	if (!(t0)) {
		t1 = json$fail(l0, 2628u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = (void*) &vader_data_121;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t json$parse_number(void* l0) {
	int64_t l1, l6;
	bool l2, l4;
	uint32_t l3;
	vader_string_t l5 = 0;
	vader_box_t l7 = vader_box_null();
	uint32_t t0;
	bool t1;
	void* t2 = NULL;
	double t3;
	vader_box_t* gc_roots[1] = { &l7 };
	void** gc_raw_roots[2] = { &l0, &t2 };
	vader_string_t* gc_atom_roots[1] = { &l5 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 2u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	t0 = json$peek_byte(l0);
	if (t0 == 45u) {
		json$advance(l0);
	}
	t1 = json$at_end(l0);
	if (t1) {
		l2 = true;
	} else {
		t0 = json$peek_byte(l0);
		t1 = std_char$is_digit(t0);
		l2 = !(t1);
	}
	if (l2) {
		t2 = json$fail(l0, 2639u);
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = json$peek_byte(l0);
	json$advance(l0);
	if (l3 == 48u) {
		t1 = json$at_end(l0);
		if (!(t1)) {
			t0 = json$peek_byte(l0);
			t1 = std_char$is_digit(t0);
			if (t1) {
				t2 = json$fail(l0, 3030u);
				{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	for (;;) {
		t1 = json$at_end(l0);
		if (!(t1)) {
			t0 = json$peek_byte(l0);
			t1 = std_char$is_digit(t0);
			if (!(t1)) {
				break;
			}
			json$advance(l0);
			continue;
		}
		break;
	}
	t1 = json$at_end(l0);
	if (!(t1)) {
		t0 = json$peek_byte(l0);
		if (t0 == 46u) {
			json$advance(l0);
			t1 = json$at_end(l0);
			if (t1) {
				l2 = true;
			} else {
				t0 = json$peek_byte(l0);
				t1 = std_char$is_digit(t0);
				l2 = !(t1);
			}
			if (l2) {
				t2 = json$fail(l0, 2640u);
				{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
			}
			for (;;) {
				t1 = json$at_end(l0);
				if (!(t1)) {
					t0 = json$peek_byte(l0);
					t1 = std_char$is_digit(t0);
					if (!(t1)) {
						break;
					}
					json$advance(l0);
					continue;
				}
				break;
			}
		}
	}
	t1 = json$at_end(l0);
	if (!(t1)) {
		t0 = json$peek_byte(l0);
		if (t0 == 101u) {
			l4 = true;
		} else {
			t0 = json$peek_byte(l0);
			l4 = t0 == 69u;
		}
		l2 = l4;
	} else {
		l2 = false;
	}
	if (l2) {
		json$advance(l0);
		t1 = json$at_end(l0);
		if (!(t1)) {
			t0 = json$peek_byte(l0);
			if (t0 == 43u) {
				l4 = true;
			} else {
				t0 = json$peek_byte(l0);
				l4 = t0 == 45u;
			}
			l2 = l4;
		} else {
			l2 = false;
		}
		if (l2) {
			json$advance(l0);
		}
		t1 = json$at_end(l0);
		if (t1) {
			l2 = true;
		} else {
			t0 = json$peek_byte(l0);
			t1 = std_char$is_digit(t0);
			l2 = !(t1);
		}
		if (l2) {
			t2 = json$fail(l0, 2641u);
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		for (;;) {
			t1 = json$at_end(l0);
			if (!(t1)) {
				t0 = json$peek_byte(l0);
				t1 = std_char$is_digit(t0);
				if (!(t1)) {
					break;
				}
				json$advance(l0);
				continue;
			}
			break;
		}
	}
	l5 = ((vader_struct_json$Parser_t*) l0)->f_src;
	l6 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l7 = std_string$parse_float(vader_string_byte_slice(l5, l1, l6));
	if (l7.tag == 1112u) {
		t3 = ((double) l7.payload.f);
		{ vader_box_t __vret = vader_box_f64(1064u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l7.tag == 1665u)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t2 = json$fail(l0, 2980u);
	{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* json$parse_object(void* l0, int32_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l12 = vader_box_null(), l13 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	int32_t l11;
	uint32_t l14;
	void* t0 = NULL;
	bool t1;
	uint32_t t2;
	vader_box_t* gc_roots[7] = { &l2, &l3, &l8, &l9, &l10, &l12, &l13 };
	void** gc_raw_roots[5] = { &l0, &l4, &l5, &l6, &t0 };
	vader_string_t* gc_atom_roots[1] = { &l7 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 7u, .ptrs = gc_roots, .nraw = 5u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l2 = json$expect_byte(l0, 123u);
	l3 = l2;
	if (l2.tag == 1397u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(875u, 0u, 0u, 2956u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, 7u, 1105u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t* _a3_obj = (vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t));
	vader_obj_header_init(_a3_obj, 1513u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	json$skip_ws(l0);
	t1 = json$at_end(l0);
	if (!(t1)) {
		t2 = json$peek_byte(l0);
		if (t2 == 125u) {
			json$advance(l0);
			vader_struct_json$JsonObject_t* _a4_obj = (vader_struct_json$JsonObject_t*) vader_gc_alloc(sizeof(vader_struct_json$JsonObject_t));
			vader_obj_header_init(_a4_obj, 1399u);
			_a4_obj->f_entries = l4;
			t0 = (void*) _a4_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	for (;;) {
		t1 = json$at_end(l0);
		if (!(t1)) {
			json$skip_ws(l0);
			l2 = json$parse_string(l0);
			l3 = l2;
			if (l2.tag == 1397u) {
				t0 = l3.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = l2.payload.s;
			json$skip_ws(l0);
			l8 = json$expect_byte(l0, 58u);
			l9 = l8;
			if (l8.tag == 1397u) {
				t0 = l9.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l11 = vader_chk_add(i32, l1, INT32_C(1));
			l12 = json$parse_value(l0, l11);
			l13 = l12;
			if (l12.tag == 1397u) {
				t0 = l13.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l12;
			std_collections$Map$std_core$IndexSet$set_at__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString(l4, l7, l10);
			json$skip_ws(l0);
			t1 = json$at_end(l0);
			if (t1) {
				t0 = json$fail(l0, 3755u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l14 = json$peek_byte(l0);
			if (l14 == 44u) {
				json$advance(l0);
				VADER_POLL()
				continue;
			}
			if (!(l14 == 125u)) {
				t0 = json$fail(l0, 2622u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			json$advance(l0);
			vader_struct_json$JsonObject_t* _a5_obj = (vader_struct_json$JsonObject_t*) vader_gc_alloc(sizeof(vader_struct_json$JsonObject_t));
			vader_obj_header_init(_a5_obj, 1399u);
			_a5_obj->f_entries = l4;
			t0 = (void*) _a5_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	t0 = json$fail(l0, 3755u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t json$parse_string(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null();
	int64_t l3, l4, l5, l7;
	uint8_t l6;
	void* l8 = NULL;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	vader_box_t* gc_roots[3] = { &l1, &l2, &t2 };
	void** gc_raw_roots[3] = { &l0, &l8, &t0 };
	vader_string_t* gc_atom_roots[2] = { &l9, &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 3u, .ptrs = gc_roots, .nraw = 3u, .raw = gc_raw_roots,
		.natoms = 2u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = json$expect_byte(l0, 34u);
	l2 = l1;
	if (l1.tag == 1397u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l4 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	t1 = ((vader_struct_json$Parser_t*) l0)->f_src;
	l5 = (int64_t) vader_string_byte_len(t1);
	while ((l4 < l5)) {
		t1 = ((vader_struct_json$Parser_t*) l0)->f_src;
		l6 = vader_string_byte_at(t1, (size_t) l4);
		if (l6 == INT32_C(34)) {
			l7 = vader_chk_add(i64, l4, INT64_C(1));
			((vader_struct_json$Parser_t*) l0)->f_pos = l7;
			t1 = ((vader_struct_json$Parser_t*) l0)->f_src;
			{ vader_box_t __vret = vader_box_string(1102u, vader_string_byte_slice(t1, l3, l4)); vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l6 == INT32_C(92)) {
			vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
			t0 = (void*) _a0_arr;
			vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
			vader_obj_header_init(_a1_obj, 1667u);
			_a1_obj->f_parts = t0;
			l8 = (void*) _a1_obj;
			t1 = ((vader_struct_json$Parser_t*) l0)->f_src;
			l9 = vader_string_byte_slice(t1, l3, l4);
			std_string__builder$append(l8, l9);
			((vader_struct_json$Parser_t*) l0)->f_pos = l4;
			t2 = json$parse_string_with_escapes(l0, l8);
			{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = json$fail(l0, 3756u);
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t json$parse_string_with_escapes(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	vader_string_t l13 = 0;
	vader_string_t l15 = 0;
	int64_t l3, l8, l10, l12, l14;
	uint8_t l4;
	uint32_t l5, l6, l7;
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &t2 };
	vader_string_t* gc_atom_roots[6] = { &l2, &l9, &l11, &l13, &l15, &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots, .natoms = 6u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = json$at_end(l0);
		if (!(t0)) {
			l2 = ((vader_struct_json$Parser_t*) l0)->f_src;
			l3 = ((vader_struct_json$Parser_t*) l0)->f_pos;
			l4 = vader_string_byte_at(l2, (size_t) l3);
			if (l4 == INT32_C(34)) {
				json$advance(l0);
				t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
				{ vader_box_t __vret = vader_box_string(1102u, t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			if (l4 == INT32_C(92)) {
				json$advance(l0);
				t0 = json$at_end(l0);
				if (t0) {
					t2 = json$fail(l0, 3754u);
					{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l5 = json$peek_byte(l0);
				json$advance(l0);
				if (l5 == 34u) {
					std_string__builder$append_char(l1, 34u);
				} else if (l5 == 92u) {
					std_string__builder$append_char(l1, 92u);
				} else if (l5 == 47u) {
					std_string__builder$append_char(l1, 47u);
				} else if (l5 == 110u) {
					std_string__builder$append_char(l1, 10u);
				} else if (l5 == 116u) {
					std_string__builder$append_char(l1, 9u);
				} else if (l5 == 114u) {
					std_string__builder$append_char(l1, 13u);
				} else if (l5 == 98u) {
					l6 = ((uint32_t) 8);
					std_string__builder$append_char(l1, l6);
				} else if (l5 == 102u) {
					l7 = ((uint32_t) 12);
					std_string__builder$append_char(l1, l7);
				} else {
					if (!(l5 == 117u)) {
						t2 = json$fail(l0, 3730u);
						{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
					}
					t0 = json$decode_unicode_escape(l0, l1);
					if (!(t0)) {
						t2 = json$fail(l0, 2966u);
						{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
					}
				}
				VADER_POLL()
				continue;
			}
			l8 = ((vader_struct_json$Parser_t*) l0)->f_pos;
			for (;;) {
				t0 = json$at_end(l0);
				if (!(t0)) {
					l9 = ((vader_struct_json$Parser_t*) l0)->f_src;
					l10 = ((vader_struct_json$Parser_t*) l0)->f_pos;
					if (!(vader_string_byte_at(l9, (size_t) l10) != INT32_C(34))) {
						break;
					}
					l11 = ((vader_struct_json$Parser_t*) l0)->f_src;
					l12 = ((vader_struct_json$Parser_t*) l0)->f_pos;
					if (!(vader_string_byte_at(l11, (size_t) l12) != INT32_C(92))) {
						break;
					}
					json$advance(l0);
					continue;
				}
				break;
			}
			l13 = ((vader_struct_json$Parser_t*) l0)->f_src;
			l14 = ((vader_struct_json$Parser_t*) l0)->f_pos;
			l15 = vader_string_byte_slice(l13, l8, l14);
			std_string__builder$append(l1, l15);
			VADER_POLL()
			continue;
		}
		break;
	}
	t2 = json$fail(l0, 3756u);
	{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t json$parse_value(void* l0, int32_t l1) {
	uint32_t l2;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	bool l7;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	double t3;
	vader_box_t* gc_roots[2] = { &l3, &l4 };
	void** gc_raw_roots[4] = { &l0, &l5, &l6, &t0 };
	vader_string_t* gc_atom_roots[1] = { &t2 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 2u, .ptrs = gc_roots, .nraw = 4u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	if ((l1 > INT32_C(200))) {
		t0 = json$fail(l0, 3111u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	json$skip_ws(l0);
	t1 = json$at_end(l0);
	if (t1) {
		t0 = json$fail(l0, 3721u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = json$peek_byte(l0);
	if (l2 == 34u) {
		l3 = json$parse_string(l0);
		l4 = l3;
		if (l3.tag == 1397u) {
			t0 = l4.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = l3.payload.s;
		{ vader_box_t __vret = vader_box_string(1065u, t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 123u) {
		l5 = json$parse_object(l0, l1);
		l6 = l5;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1397u)) {
			{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = vader_ref_box(l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 91u) {
		l5 = json$parse_array(l0, l1);
		l6 = l5;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1397u)) {
			{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = vader_ref_box(l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 116u) {
		l7 = true;
	} else {
		l7 = l2 == 102u;
	}
	if (l7) {
		l3 = json$parse_bool(l0);
		l4 = l3;
		if (l3.tag == 1397u) {
			t0 = l4.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = l3.payload.b;
		{ vader_box_t __vret = vader_box_bool(1063u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 110u) {
		l5 = json$parse_null(l0);
		l6 = l5;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1397u)) {
			{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = vader_ref_box(l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 45u) {
		l7 = true;
	} else {
		l7 = std_char$is_digit(l2);
	}
	if (!(l7)) {
		t0 = json$fail(l0, 3720u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = json$parse_number(l0);
	l4 = l3;
	if (l3.tag == 1397u) {
		t0 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((double) l3.payload.f);
	{ vader_box_t __vret = vader_box_f64(1064u, t3); vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t json$peek_byte(void* l0) {
	vader_string_t l1;
	int64_t l2;
	bool t0;
	t0 = json$at_end(l0);
	if (!(t0)) {
		l1 = ((vader_struct_json$Parser_t*) l0)->f_src;
		l2 = ((vader_struct_json$Parser_t*) l0)->f_pos;
		return ((uint32_t) (uint8_t) vader_string_byte_at(l1, (size_t) l2));
	}
	return 0u;
}

static vader_box_t json$read_hex4(void* l0) {
	int64_t l1, l2;
	int32_t l3, l7, l8;
	uint8_t l4;
	vader_string_t l5;
	vader_box_t l6;
	int64_t t0;
	vader_string_t t1;
	t0 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l1 = vader_chk_add(i64, t0, INT64_C(4));
	t1 = ((vader_struct_json$Parser_t*) l0)->f_src;
	l2 = (int64_t) vader_string_byte_len(t1);
	if ((l1 > l2)) {
		return vader_box_obj(0u, NULL);
	}
	l3 = INT32_C(0);
	l1 = INT64_C(0);
	while ((l1 < INT64_C(4))) {
		l5 = ((vader_struct_json$Parser_t*) l0)->f_src;
		t0 = ((vader_struct_json$Parser_t*) l0)->f_pos;
		l2 = vader_chk_add(i64, t0, l1);
		l6 = std_ascii$hex_value(vader_string_byte_at(l5, (size_t) l2));
		if (l6.tag == 0u) {
			return vader_box_obj(0u, NULL);
		}
		l4 = ((uint8_t) l6.payload.i);
		l7 = vader_chk_mul(i32, l3, INT32_C(16));
		l8 = ((int32_t) (uint8_t) l4);
		l3 = vader_chk_add(i32, l7, l8);
		l1 = (l1 + INT64_C(1));
	}
	t0 = ((vader_struct_json$Parser_t*) l0)->f_pos;
	l1 = vader_chk_add(i64, t0, INT64_C(4));
	((vader_struct_json$Parser_t*) l0)->f_pos = l1;
	return vader_box_i32(1105u, l3);
}

static void json$skip_ws(void* l0) {
	bool t0;
	uint32_t t1;
	for (;;) {
		t0 = json$at_end(l0);
		if (!(t0)) {
			t1 = json$peek_byte(l0);
			t0 = std_char$is_white_char(t1);
			if (!(t0)) {
				return;
			}
			json$advance(l0);
			continue;
		}
		break;
	}
	return;
}

void* json$unknown_keys(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_box_t* gc_roots[1] = { &t0 };
	void** gc_raw_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_string_t* gc_atom_roots[1] = { &l7 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 5u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_json$JsonObject_t*) l0)->f_entries;
	l4 = ((vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) l3)->f_ekeys;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__json_JsonArray___json_JsonBool___json_JsonNull___json_JsonNumber___json_JsonObject___json_JsonString_t*) l3)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		t1 = std_core$$array$Contains$contains__string(l1, l7);
		if (!(t1)) {
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1102u, l7));
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}
