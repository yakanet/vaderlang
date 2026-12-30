#include "bootstrap.split.h"

static void* std_string$cut_at(vader_string_t l0, vader_box_t l1, vader_string_t l2);
static uint32_t std_string$to_lower_cp(uint32_t l0);
static uint32_t std_string$to_upper_cp(uint32_t l0);

vader_box_t vader_fn_tramp_std_string$compare_ascending(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1166u, std_string$compare_ascending(a0.payload.s, a1.payload.s));
}

vader_fn_t vader_fn_static_std_string$compare_ascending = VADER_STATIC_FN(1024u, &vader_fn_tramp_std_string$compare_ascending);

vader_box_t std_string$StringChars$std_core$Iterator$next(void* l0) {
	int64_t l1, l2, l6;
	uint8_t l3;
	uint32_t l4;
	bool l5;
	vader_string_t t0;
	void* t1;
	uint32_t t2;
	int64_t t3;
	l1 = ((vader_struct_std_string$StringChars_t*) l0)->f_cursor;
	t0 = ((vader_struct_std_string$StringChars_t*) l0)->f_s;
	l2 = (int64_t) vader_string_byte_len(t0);
	if ((l1 >= l2)) {
		t1 = (void*) &vader_data_89;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return vader_ref_box(t1);
	}
	t0 = ((vader_struct_std_string$StringChars_t*) l0)->f_s;
	l3 = vader_string_byte_at(t0, (size_t) l1);
	if ((l3 < INT32_C(128))) {
		l2 = vader_chk_add(i64, l1, INT64_C(1));
		((vader_struct_std_string$StringChars_t*) l0)->f_cursor = l2;
		return vader_box_i32(1167u, (int32_t) ((uint32_t) (uint8_t) l3));
	}
	t0 = ((vader_struct_std_string$StringChars_t*) l0)->f_s;
	std_core$decode_tail(t0, l3, l1, &t2, &t3);
	l6 = t3;
	l4 = t2;
	l2 = l6;
	l1 = vader_chk_add(i64, l1, l2);
	((vader_struct_std_string$StringChars_t*) l0)->f_cursor = l1;
	if ((l4 > INT32_C(55295))) {
		if ((l4 < INT32_C(57344))) {
			l5 = true;
		} else {
			l5 = (l4 > INT32_C(1114111));
		}
		if (l5) {
			vader_host_std_core$Runtime$panic(4222u);
			vader_unreachable("a no-return call returned");
		} else {
			return vader_box_i32(1167u, (int32_t) ((uint32_t) (uint32_t) l4));
		}
	} else {
		return vader_box_i32(1167u, (int32_t) ((uint32_t) (uint32_t) l4));
	}
}

void* std_string$chars(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_string$StringChars_t* _a0_obj = (vader_struct_std_string$StringChars_t*) vader_gc_alloc(sizeof(vader_struct_std_string$StringChars_t));
	vader_obj_header_init(_a0_obj, 1834u);
	_a0_obj->f_s = l0;
	_a0_obj->f_cursor = INT64_C(0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_string$codepoint_byte_len(uint32_t l0) {
	uint32_t l1;
	int32_t t0;
	t0 = ((int32_t) (uint32_t) l0);
	l1 = (uint32_t) (int32_t) t0;
	if ((l1 < INT32_C(128))) {
		return INT64_C(1);
	}
	if ((l1 < INT32_C(2048))) {
		return INT64_C(2);
	}
	if (!((l1 < INT32_C(65536)))) {
		return INT64_C(4);
	}
	return INT64_C(3);
}

uint32_t std_string$combine_surrogates(uint32_t l0, uint32_t l1) {
	uint32_t l2, l3;
	bool l4;
	int32_t t0, t1;
	t0 = vader_chk_sub(u32, l0, INT32_C(55296));
	t1 = (t0 << INT32_C(10));
	l2 = (uint32_t) (int32_t) t1;
	t0 = vader_chk_add(u32, INT32_C(65536), l2);
	l2 = (uint32_t) (int32_t) t0;
	t0 = vader_chk_sub(u32, l1, INT32_C(56320));
	l3 = (uint32_t) (int32_t) t0;
	t0 = vader_chk_add(u32, l2, l3);
	l2 = (uint32_t) (int32_t) t0;
	if ((l2 > INT32_C(55295))) {
		if ((l2 < INT32_C(57344))) {
			l4 = true;
		} else {
			l4 = (l2 > INT32_C(1114111));
		}
		if (l4) {
			vader_host_std_core$Runtime$panic(4222u);
			vader_unreachable("a no-return call returned");
		} else {
			return ((uint32_t) (uint32_t) l2);
		}
	} else {
		return ((uint32_t) (uint32_t) l2);
	}
}

bool std_string$compare_ascending(vader_string_t l0, vader_string_t l1) {
	return (vader_string_compare(l0, l1) < INT32_C(0));
}

bool std_string$compare_ascending_ci(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3, l4, l5;
	uint8_t l6, l7;
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = (int64_t) vader_string_byte_len(l1);
	l4 = std_math$min__i64(l2, l3);
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		l6 = std_ascii$to_lower_byte(vader_string_byte_at(l0, (size_t) l5));
		l7 = std_ascii$to_lower_byte(vader_string_byte_at(l1, (size_t) l5));
		if ((l6 < l7)) {
			return true;
		}
		if ((l6 > l7)) {
			return false;
		}
		l5 = (l5 + INT64_C(1));
	}
	if (!(l2 != l3)) {
		return (vader_string_compare(l0, l1) < INT32_C(0));
	}
	return (l2 < l3);
}

static void* std_string$cut_at(vader_string_t l0, vader_box_t l1, vader_string_t l2) {
	int64_t l3, l5;
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 4u };
	void* gc_roots[6] = { &l1, &t0, &l0, &l2, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 0u)) {
		l3 = ((int64_t) l1.payload.i);
		l4 = vader_string_byte_slice(l0, INT64_C(0), l3);
		l3 = ((int64_t) l1.payload.i);
		l5 = (int64_t) vader_string_byte_len(l2);
		l3 = vader_chk_add(i64, l3, l5);
		l5 = (int64_t) vader_string_byte_len(l0);
		l6 = vader_string_byte_slice(l0, l3, l5);
		vader_struct___Tuple_string_string_66940ed4_t* _a0_obj = (vader_struct___Tuple_string_string_66940ed4_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_string_string_66940ed4_t));
		vader_obj_header_init(_a0_obj, 1209u);
		_a0_obj->f__0 = l4;
		_a0_obj->f__1 = l6;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

bool std_string$ends_with(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3;
	bool t0;
	l2 = (int64_t) vader_string_byte_len(l1);
	l3 = (int64_t) vader_string_byte_len(l0);
	if (!((l2 > l3))) {
		l2 = (int64_t) vader_string_byte_len(l0);
		l3 = (int64_t) vader_string_byte_len(l1);
		l2 = vader_chk_sub(i64, l2, l3);
		t0 = std_core$matches_at(l0, l2, l1);
		return t0;
	}
	return false;
}

vader_box_t std_string$index_of(vader_string_t l0, uint32_t l1, int64_t l2) {
	int64_t l3, l4, l6, l7;
	uint32_t l5;
	uint32_t t0;
	int64_t t1;
	l3 = (int64_t) vader_string_byte_len(l0);
	l4 = l2;
	while ((l4 < l3)) {
		std_core$codepoint_at_byte(l0, l4, &t0, &t1);
		l7 = t1;
		l5 = t0;
		l6 = l7;
		if (l5 == l1) {
			return vader_box_i64(1172u, l4);
		}
		l4 = vader_chk_add(i64, l4, l6);
	}
	return vader_box_obj(0u, NULL);
}

bool std_string$is_high_surrogate(uint32_t l0) {
	if ((l0 >= INT32_C(55296))) {
		return (l0 <= INT32_C(56319));
	}
	return false;
}

bool std_string$is_low_surrogate(uint32_t l0) {
	if ((l0 >= INT32_C(56320))) {
		return (l0 <= INT32_C(57343));
	}
	return false;
}

bool std_string$is_surrogate(uint32_t l0) {
	if ((l0 >= INT32_C(55296))) {
		return (l0 <= INT32_C(57343));
	}
	return false;
}

vader_string_t std_string$join(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[7] = { &t1, &l0, &l2, &t0, &l1, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l2, l1);
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		l5 = t1.payload.s;
		std_string__builder$append(l2, l5);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l2);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_string$join_1(vader_box_t l0, vader_string_t l1) {
	void* l2 = NULL;
	bool l3;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	vader_string_t l6 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l4, &l5, &l2, &t0, &l1, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	l3 = true;
	l4 = l0;
	for (;;) {
		l5 = std_core$Iterator$next$$dispatch(l4);
		if (!(l5.tag == 1789u)) {
			l6 = l5.payload.s;
			if (!(l3)) {
				std_string__builder$append(l2, l1);
			}
			std_string__builder$append(l2, l6);
			l3 = false;
			VADER_POLL()
			continue;
		}
		break;
	}
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_string$last_index_of(vader_string_t l0, uint32_t l1, int64_t l2) {
	int64_t l3, l5, l7, l8;
	vader_box_t l4;
	uint32_t l6;
	uint32_t t0;
	int64_t t1;
	l3 = (int64_t) vader_string_byte_len(l0);
	l4 = vader_box_obj(0u, NULL);
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		std_core$codepoint_at_byte(l0, l5, &t0, &t1);
		l8 = t1;
		l6 = t0;
		l7 = l8;
		if ((l5 >= l2)) {
			if (l6 == l1) {
				l4 = vader_box_i64(1172u, l5);
			}
		}
		l5 = vader_chk_add(i64, l5, l7);
	}
	return l4;
}

int64_t std_string$line_end(vader_string_t l0, int64_t l1, int64_t l2) {
	int64_t l3;
	int64_t t0;
	if ((l2 > l1)) {
		l3 = vader_chk_sub(i64, l2, INT64_C(1));
		if (vader_string_byte_at(l0, (size_t) l3) == INT32_C(13)) {
			t0 = vader_chk_sub(i64, l2, INT64_C(1));
			return t0;
		}
		return l2;
	}
	return l2;
}

vader_string_t std_string$pad_end(vader_string_t l0, int64_t l1, uint32_t l2) {
	int64_t l3;
	void* l4 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l4, &t0, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_core$len_1(l0);
	if ((l3 >= l1)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l4 = (void*) _a1_obj;
	std_string__builder$append(l4, l0);
	while ((l3 < l1)) {
		std_string__builder$append_char(l4, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l4);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_string$pad_start(vader_string_t l0, int64_t l1, uint32_t l2) {
	int64_t l3;
	void* l4 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l4, &t0, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_core$len_1(l0);
	if ((l3 >= l1)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l4 = (void*) _a1_obj;
	while ((l3 < l1)) {
		std_string__builder$append_char(l4, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l4, l0);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l4);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_string$parse_float(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	double t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_core$parse_f64(l0);
	if (l1.tag == 0u) {
		t0 = concat_3(3528u, l0, 1459u);
		vader_struct_std_string$ParseError_t* _a0_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
		vader_obj_header_init(_a0_obj, 1833u);
		_a0_obj->f_msg = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((double) l1.payload.f);
	{ vader_box_t __vret = vader_box_f64(1178u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_string$parse_int(vader_string_t l0) {
	int64_t l1, l3, l4, l7, l8;
	bool l2, l6;
	uint8_t l5;
	void* t0 = NULL;
	int32_t t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (int64_t) vader_string_byte_len(l0);
	if (l1 == INT64_C(0)) {
		vader_struct_std_string$ParseError_t* _a0_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
		vader_obj_header_init(_a0_obj, 1833u);
		_a0_obj->f_msg = 3529u;
		t0 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(45);
	l3 = INT64_C(0);
	if (l2) {
		l3 = INT64_C(1);
	}
	if ((l3 >= l1)) {
		vader_struct_std_string$ParseError_t* _a1_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
		vader_obj_header_init(_a1_obj, 1833u);
		_a1_obj->f_msg = 3531u;
		t0 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = INT64_C(0);
	while ((l3 < l1)) {
		l5 = vader_string_byte_at(l0, (size_t) l3);
		if ((l5 < INT32_C(48))) {
			l6 = true;
		} else {
			l6 = (l5 > INT32_C(57));
		}
		if (l6) {
			vader_struct_std_string$ParseError_t* _a2_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
			vader_obj_header_init(_a2_obj, 1833u);
			_a2_obj->f_msg = 3530u;
			t0 = (void*) _a2_obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_chk_sub(u8, l5, INT32_C(48));
		l7 = ((int64_t) (uint32_t) t1);
		t2 = vader_chk_add(i64, INT64_MIN, l7);
		l8 = vader_div_i64(t2, INT64_C(10));
		if ((l4 < l8)) {
			vader_struct_std_string$ParseError_t* _a3_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
			vader_obj_header_init(_a3_obj, 1833u);
			_a3_obj->f_msg = 3532u;
			t0 = (void*) _a3_obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = vader_chk_mul(i64, l4, INT64_C(10));
		l4 = vader_chk_sub(i64, t2, l7);
		l3 = vader_chk_add(i64, l3, INT64_C(1));
	}
	if (l2) {
		{ vader_box_t __vret = vader_box_i64(1172u, l4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l4 == INT64_MIN)) {
		t2 = vader_chk_neg(i64, l4);
		{ vader_box_t __vret = vader_box_i64(1172u, t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_std_string$ParseError_t* _a4_obj = (vader_struct_std_string$ParseError_t*) vader_gc_alloc(sizeof(vader_struct_std_string$ParseError_t));
	vader_obj_header_init(_a4_obj, 1833u);
	_a4_obj->f_msg = 3532u;
	t0 = (void*) _a4_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_string$replace_all(vader_string_t l0, vader_string_t l1, vader_string_t l2) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_string$split(l0, l1);
	t1 = std_string$join(t0, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_string$replace_chars_where(vader_string_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	vader_string_t l4 = 0;
	int64_t l5, l6, l10, l13;
	uint8_t l7;
	uint32_t l8, l11;
	uint32_t l9;
	bool l12;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	uint32_t t3;
	int64_t t4;
	vader_string_t t5 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 4u };
	void* gc_roots[8] = { &t1, &l1, &l3, &t0, &l0, &l2, &l4, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l3 = (void*) _a1_obj;
	l4 = l0;
	l5 = INT64_C(0);
	for (;;) {
		l6 = (int64_t) vader_string_byte_len(l4);
		if ((l5 < l6)) {
			l7 = vader_string_byte_at(l4, (size_t) l5);
			if ((l7 < INT32_C(128))) {
				l5 = vader_chk_add(i64, l5, INT64_C(1));
				l8 = ((uint32_t) (uint8_t) l7);
				vader_fn_t* _a2_fnobj = (vader_fn_t*) l1;
				t1 = ((vader_fn_erased_sig_1_t) _a2_fnobj->code)(_a2_fnobj->env, vader_box_i32(1167u, (int32_t) l8));
				t2 = t1.payload.b;
				if (t2) {
					std_string__builder$append(l3, l2);
				} else {
					std_string__builder$append_char(l3, l8);
				}
				VADER_POLL()
				continue;
			}
			std_core$decode_tail(l4, l7, l5, &t3, &t4);
			l13 = t4;
			l9 = t3;
			l10 = l13;
			l5 = vader_chk_add(i64, l5, l10);
			if ((l9 > INT32_C(55295))) {
				if ((l9 < INT32_C(57344))) {
					l12 = true;
				} else {
					l12 = (l9 > INT32_C(1114111));
				}
				if (l12) {
					vader_host_std_core$Runtime$panic(4222u);
					vader_unreachable("a no-return call returned");
				}
			}
			l11 = ((uint32_t) (uint32_t) l9);
			vader_fn_t* _a3_fnobj = (vader_fn_t*) l1;
			t1 = ((vader_fn_erased_sig_1_t) _a3_fnobj->code)(_a3_fnobj->env, vader_box_i32(1167u, (int32_t) l11));
			t2 = t1.payload.b;
			if (t2) {
				std_string__builder$append(l3, l2);
			} else {
				std_string__builder$append_char(l3, l11);
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	t5 = std_string__builder$StringBuilder$std_core$Display$to_string(l3);
	{ vader_string_t __vret = t5; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_string$split(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3, l4, l5, l6, l7, l12;
	vader_string_t l8 = 0;
	uint8_t l9;
	bool l10, l11;
	uint32_t t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	l3 = (int64_t) vader_string_byte_len(l0);
	l4 = (int64_t) vader_string_byte_len(l1);
	if (l4 == INT64_C(0)) {
		l5 = INT64_C(0);
		while ((l5 < l3)) {
			std_core$codepoint_at_byte(l0, l5, &t0, &t1);
			l12 = t1;
			l6 = l12;
			l7 = vader_chk_add(i64, l5, l6);
			l8 = vader_string_byte_slice(l0, l5, l7);
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, l8));
			l5 = l7;
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_string_byte_at(l1, (size_t) INT64_C(0));
	l5 = INT64_C(0);
	l6 = INT64_C(0);
	for (;;) {
		t1 = vader_chk_add(i64, l6, l4);
		if ((t1 <= l3)) {
			if (vader_string_byte_at(l0, (size_t) l6) == l9) {
				if (l4 == INT64_C(1)) {
					l11 = true;
				} else {
					l11 = std_core$matches_at(l0, l6, l1);
				}
				l10 = l11;
			} else {
				l10 = false;
			}
			if (l10) {
				l8 = vader_string_byte_slice(l0, l5, l6);
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, l8));
				l6 = vader_chk_add(i64, l6, l4);
				l5 = l6;
				continue;
			}
			l6 = vader_chk_add(i64, l6, INT64_C(1));
			continue;
		}
		break;
	}
	l8 = vader_string_byte_slice(l0, l5, l3);
	vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, l8));
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_string$split_first(vader_string_t l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &l2, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_core$first_byte_offset(l0, l1);
	t0 = std_string$cut_at(l0, l2, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_string$starts_with(vader_string_t l0, vader_string_t l1) {
	bool t0;
	t0 = std_core$matches_at(l0, INT64_C(0), l1);
	return t0;
}

vader_string_t std_string$to_lower(vader_string_t l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	int64_t l3, l4, l10, l15;
	uint8_t l5;
	uint32_t l6, l9, l12;
	bool l7, l11, l13;
	uint32_t l8, l14;
	void* t0 = NULL;
	uint32_t t1;
	int64_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l1, &t0, &l0, &l2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = l0;
	l3 = INT64_C(0);
	for (;;) {
		l4 = (int64_t) vader_string_byte_len(l2);
		if ((l3 < l4)) {
			l5 = vader_string_byte_at(l2, (size_t) l3);
			if ((l5 < INT32_C(128))) {
				l3 = vader_chk_add(i64, l3, INT64_C(1));
				l6 = std_string$to_lower_cp((uint32_t) (int32_t) ((int32_t) (uint32_t) ((uint32_t) (uint8_t) l5)));
				if ((l6 > INT32_C(55295))) {
					if ((l6 < INT32_C(57344))) {
						l7 = true;
					} else {
						l7 = (l6 > INT32_C(1114111));
					}
					if (l7) {
						vader_host_std_core$Runtime$panic(4222u);
						vader_unreachable("a no-return call returned");
					}
				}
				l8 = ((uint32_t) (uint32_t) l6);
				std_string__builder$append_char(l1, l8);
				VADER_POLL()
				continue;
			}
			std_core$decode_tail(l2, l5, l3, &t1, &t2);
			l15 = t2;
			l9 = t1;
			l10 = l15;
			l3 = vader_chk_add(i64, l3, l10);
			if ((l9 > INT32_C(55295))) {
				if ((l9 < INT32_C(57344))) {
					l11 = true;
				} else {
					l11 = (l9 > INT32_C(1114111));
				}
				if (l11) {
					vader_host_std_core$Runtime$panic(4222u);
					vader_unreachable("a no-return call returned");
				}
			}
			l12 = std_string$to_lower_cp((uint32_t) (int32_t) ((int32_t) (uint32_t) ((uint32_t) (uint32_t) l9)));
			if ((l12 > INT32_C(55295))) {
				if ((l12 < INT32_C(57344))) {
					l13 = true;
				} else {
					l13 = (l12 > INT32_C(1114111));
				}
				if (l13) {
					vader_host_std_core$Runtime$panic(4222u);
					vader_unreachable("a no-return call returned");
				}
			}
			l14 = ((uint32_t) (uint32_t) l12);
			std_string__builder$append_char(l1, l14);
			VADER_POLL()
			continue;
		}
		break;
	}
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t std_string$to_lower_cp(uint32_t l0) {
	uint32_t l1;
	bool l2;
	int32_t t0, t1;
	if ((l0 >= INT32_C(65))) {
		l2 = (l0 <= INT32_C(90));
	} else {
		l2 = false;
	}
	if (l2) {
		t0 = vader_chk_add(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
		t1 = t0;
		l1 = (uint32_t) (int32_t) t1;
		return l1;
	}
	if ((l0 >= INT32_C(192))) {
		l2 = (l0 <= INT32_C(214));
	} else {
		l2 = false;
	}
	if (l2) {
		t0 = vader_chk_add(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
		t1 = t0;
		l1 = (uint32_t) (int32_t) t1;
	} else {
		if ((l0 >= INT32_C(216))) {
			l2 = (l0 <= INT32_C(222));
		} else {
			l2 = false;
		}
		if (l2) {
			t0 = vader_chk_add(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
			t1 = t0;
			l1 = (uint32_t) (int32_t) t1;
		} else if (l0 == INT32_C(376)) {
			l1 = (uint32_t) 255;
		} else {
			l1 = l0;
		}
	}
	return l1;
}

vader_string_t std_string$to_upper(vader_string_t l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	int64_t l3, l4, l10, l15;
	uint8_t l5;
	uint32_t l6, l9, l12;
	bool l7, l11, l13;
	uint32_t l8, l14;
	void* t0 = NULL;
	uint32_t t1;
	int64_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l1, &t0, &l0, &l2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = l0;
	l3 = INT64_C(0);
	for (;;) {
		l4 = (int64_t) vader_string_byte_len(l2);
		if ((l3 < l4)) {
			l5 = vader_string_byte_at(l2, (size_t) l3);
			if ((l5 < INT32_C(128))) {
				l3 = vader_chk_add(i64, l3, INT64_C(1));
				l6 = std_string$to_upper_cp((uint32_t) (int32_t) ((int32_t) (uint32_t) ((uint32_t) (uint8_t) l5)));
				if ((l6 > INT32_C(55295))) {
					if ((l6 < INT32_C(57344))) {
						l7 = true;
					} else {
						l7 = (l6 > INT32_C(1114111));
					}
					if (l7) {
						vader_host_std_core$Runtime$panic(4222u);
						vader_unreachable("a no-return call returned");
					}
				}
				l8 = ((uint32_t) (uint32_t) l6);
				std_string__builder$append_char(l1, l8);
				VADER_POLL()
				continue;
			}
			std_core$decode_tail(l2, l5, l3, &t1, &t2);
			l15 = t2;
			l9 = t1;
			l10 = l15;
			l3 = vader_chk_add(i64, l3, l10);
			if ((l9 > INT32_C(55295))) {
				if ((l9 < INT32_C(57344))) {
					l11 = true;
				} else {
					l11 = (l9 > INT32_C(1114111));
				}
				if (l11) {
					vader_host_std_core$Runtime$panic(4222u);
					vader_unreachable("a no-return call returned");
				}
			}
			l12 = std_string$to_upper_cp((uint32_t) (int32_t) ((int32_t) (uint32_t) ((uint32_t) (uint32_t) l9)));
			if ((l12 > INT32_C(55295))) {
				if ((l12 < INT32_C(57344))) {
					l13 = true;
				} else {
					l13 = (l12 > INT32_C(1114111));
				}
				if (l13) {
					vader_host_std_core$Runtime$panic(4222u);
					vader_unreachable("a no-return call returned");
				}
			}
			l14 = ((uint32_t) (uint32_t) l12);
			std_string__builder$append_char(l1, l14);
			VADER_POLL()
			continue;
		}
		break;
	}
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint32_t std_string$to_upper_cp(uint32_t l0) {
	uint32_t l1;
	bool l2;
	int32_t t0, t1;
	if ((l0 >= INT32_C(97))) {
		l2 = (l0 <= INT32_C(122));
	} else {
		l2 = false;
	}
	if (l2) {
		t0 = vader_chk_sub(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
		t1 = t0;
		l1 = (uint32_t) (int32_t) t1;
		return l1;
	}
	if ((l0 >= INT32_C(224))) {
		l2 = (l0 <= INT32_C(246));
	} else {
		l2 = false;
	}
	if (l2) {
		t0 = vader_chk_sub(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
		t1 = t0;
		l1 = (uint32_t) (int32_t) t1;
	} else {
		if ((l0 >= INT32_C(248))) {
			l2 = (l0 <= INT32_C(254));
		} else {
			l2 = false;
		}
		if (l2) {
			t0 = vader_chk_sub(u8, (((int32_t) (uint32_t) l0) & INT32_C(255)), INT32_C(32));
			t1 = t0;
			l1 = (uint32_t) (int32_t) t1;
		} else if (l0 == INT32_C(255)) {
			l1 = (uint32_t) 376;
		} else {
			l1 = l0;
		}
	}
	return l1;
}

vader_string_t std_string$trim(vader_string_t l0) {
	int64_t l1, l2, l3;
	bool t0;
	l1 = (int64_t) vader_string_byte_len(l0);
	l2 = INT64_C(0);
	while ((l2 < l1)) {
		t0 = std_ascii$is_white_byte(vader_string_byte_at(l0, (size_t) l2));
		if (!(t0)) {
			break;
		}
		l2 = vader_chk_add(i64, l2, INT64_C(1));
	}
	while ((l1 > l2)) {
		l3 = vader_chk_sub(i64, l1, INT64_C(1));
		t0 = std_ascii$is_white_byte(vader_string_byte_at(l0, (size_t) l3));
		if (!(t0)) {
			break;
		}
		l1 = vader_chk_sub(i64, l1, INT64_C(1));
	}
	return vader_string_byte_slice(l0, l2, l1);
}

vader_string_t std_string$trim_prefix(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3;
	bool t0;
	t0 = std_string$starts_with(l0, l1);
	if (!(t0)) {
		return l0;
	}
	l2 = (int64_t) vader_string_byte_len(l1);
	l3 = (int64_t) vader_string_byte_len(l0);
	return vader_string_byte_slice(l0, l2, l3);
}

vader_string_t std_string$trim_suffix(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3;
	bool t0;
	t0 = std_string$ends_with(l0, l1);
	if (!(t0)) {
		return l0;
	}
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = (int64_t) vader_string_byte_len(l1);
	l2 = vader_chk_sub(i64, l2, l3);
	return vader_string_byte_slice(l0, INT64_C(0), l2);
}
