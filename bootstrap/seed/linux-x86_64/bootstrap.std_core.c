#include "bootstrap.split.h"

static void* std_core$BigInt$Div$div(void* l0, uint32_t l1);
static void* std_core$BigInt$Mul$mul(void* l0, uint32_t l1);
static bool std_core$CResource$Equals$equals(void* l0, void* l1);
static bool std_core$any_below(void* l0, int32_t l1);
static int64_t std_core$ascii_prefix(vader_string_t l0);
static uint64_t std_core$b2u(bool l0);
static int32_t std_core$bit_len(void* l0);
static uint64_t std_core$bits64(void* l0, int32_t l1);
static uint64_t std_core$chosen(uint64_t l0, uint64_t l1, bool l2, uint64_t l3, bool l4, bool l5);
static int32_t std_core$clz32(uint32_t l0);
static int64_t std_core$codepoint_count(void* l0);
static int64_t std_core$codepoint_offset(vader_string_t l0, int64_t l1, int64_t l2);
static int32_t std_core$decimal_exponent(int32_t l0, bool l1);
static int32_t std_core$decimal_width(uint64_t l0);
static void std_core$drop_last__i64(void* l0);
static uint64_t std_core$eisel_lemire(uint64_t l0, int32_t l1);
static int32_t std_core$floor_log10_pow2(int32_t l0);
static int32_t std_core$floor_log10_three_quarters_pow2(int32_t l0);
static int32_t std_core$floor_log2_pow10(int32_t l0);
static vader_string_t std_core$format_f64(double l0);
static int64_t std_core$i64$Step$step(int64_t l0);
static vader_box_t std_core$index_of__i64(void* l0, int64_t l1);
static int64_t std_core$insert_point(void* l0, int64_t l1, int32_t l2, int32_t l3);
static bool std_core$is_utf8_continuation(uint8_t l0);
static bool std_core$is_zero(void* l0);
static uint64_t std_core$limb(void* l0, int64_t l1);
static void std_core$minus_shifted(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, uint64_t* __o0, uint64_t* __o1);
static void* std_core$mul_add_small(void* l0, uint32_t l1, uint32_t l2);
static bool std_core$null$Equals$equals(vader_box_t l0, vader_box_t l1);
static double std_core$parse_f64_slow(vader_string_t l0, bool l1);
static int32_t std_core$pf_clz64(uint64_t l0);
static bool std_core$pf_is_digit(uint8_t l0);
static void std_core$pf_product(int32_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1);
static void std_core$plus_shifted(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, uint64_t* __o0, uint64_t* __o1);
static void std_core$power_of_ten(int32_t l0, uint64_t* __o0, uint64_t* __o1);
static vader_string_t std_core$render(uint64_t l0, int32_t l1, bool l2);
static uint64_t std_core$round_to_odd(uint64_t l0, uint64_t l1, uint64_t l2);
static int64_t std_core$scale_of(uint64_t l0);
static void* std_core$scan_decimal(vader_string_t l0);
static uint64_t std_core$sd_round_at(void* l0, int32_t l1, bool l2);
static void* std_core$sd_scan(vader_string_t l0);
static void std_core$shifted(uint64_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1);
static void* std_core$shl(void* l0, int32_t l1);
static void std_core$shortest_between(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, int32_t l4, uint64_t* __o0, int32_t* __o1);
static void std_core$shortest_f64(uint64_t l0, uint64_t l1, uint64_t* __o0, int32_t* __o1);
static void std_core$shortest_f64_at(int32_t l0, uint64_t l1, uint64_t* __o0, int32_t* __o1);
static uint64_t std_core$significand_of(uint64_t l0);
static void std_core$umul128(uint64_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1);
static int64_t std_core$write_decimal(void* l0, int64_t l1, uint64_t l2, int32_t l3);
static int64_t std_core$write_digits(void* l0, int64_t l1, uint64_t l2, int32_t l3);
static int64_t std_core$write_zeros(void* l0, int64_t l1, int32_t l2);

bool std_core$$array$Contains$contains__bool(void* l0, bool l1) {
	void* l2;
	int64_t l3, l4;
	bool t0, t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t1 = t0;
		if (t1 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__i32(void* l0, int32_t l1) {
	void* l2;
	int64_t l3, l4;
	int32_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		if (t0 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__i64(void* l0, int64_t l1) {
	void* l2;
	int64_t l3, l4;
	int64_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		if (t0 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__string(void* l0, vader_string_t l1) {
	void* l2;
	int64_t l3, l4;
	vader_box_t t0;
	vader_string_t t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t1 = t0.payload.s;
		if (t1 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__toolchain_ast_BinaryOp(void* l0, uint8_t l1) {
	void* l2;
	int64_t l3, l4;
	vader_box_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1182u);
		if (((int32_t) t0.payload.i) == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__vader_core_bytecode_ValType(void* l0, uint8_t l1) {
	void* l2;
	int64_t l3, l4;
	vader_box_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1182u);
		if (((int32_t) t0.payload.i) == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__vader_front_effects_PartPath(void* l0, int64_t l1) {
	void* l2;
	int64_t l3, l4;
	int64_t t0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		if (t0 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool std_core$$array$Contains$contains__vader_midir_LocalId(void* l0, int32_t l1) {
	void* l2;
	int64_t l3, l4;
	int32_t t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t1 = vader_midir$LocalId$std_core$Equals$equals(t0, l1);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

vader_box_t std_core$$array$Into$into___string__vader_midir_ranges_RangeTally_(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_2_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_2_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_2_t));
	vader_obj_header_init(_a0_obj, 1840u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__i32(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_4_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_4_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_4_t));
	vader_obj_header_init(_a0_obj, 1842u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__i64(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_9_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_9_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_9_t));
	vader_obj_header_init(_a0_obj, 1847u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__string(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_5_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_5_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_5_t));
	vader_obj_header_init(_a0_obj, 1843u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__toolchain_ast_FnParam(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_15_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_15_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_15_t));
	vader_obj_header_init(_a0_obj, 1835u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__toolchain_diagnostics_Diagnostic(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_1_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_1_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_1_t));
	vader_obj_header_init(_a0_obj, 1829u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__toolchain_stage_Stage_toolchain_stage_BodyRequest__toolchain_stage_Body__toolchain_stage_BodySpec_(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_3_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_3_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_3_t));
	vader_obj_header_init(_a0_obj, 1841u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_core_symbol_Symbol(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_16_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_16_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_16_t));
	vader_obj_header_init(_a0_obj, 1836u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_core_types_TypeParamType(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_11_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_11_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_11_t));
	vader_obj_header_init(_a0_obj, 1831u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_effects_Access(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_14_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_14_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_14_t));
	vader_obj_header_init(_a0_obj, 1834u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_effects_LambdaCalls(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_13_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_13_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_13_t));
	vader_obj_header_init(_a0_obj, 1833u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_effects_Store(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_12_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_12_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_12_t));
	vader_obj_header_init(_a0_obj, 1832u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_resolver_DiscoveredModule(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_8_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_8_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_8_t));
	vader_obj_header_init(_a0_obj, 1846u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_resolver_GeneratedSource(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_0_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_0_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_0_t));
	vader_obj_header_init(_a0_obj, 1828u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_front_typecheck_ImportedFnSig(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_17_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_17_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_17_t));
	vader_obj_header_init(_a0_obj, 1837u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_lower_PendingFnInstance(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_7_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_7_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_7_t));
	vader_obj_header_init(_a0_obj, 1845u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_midir_BasicBlock(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_10_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_10_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_10_t));
	vader_obj_header_init(_a0_obj, 1830u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_midir_ranges_RangeSite(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_6_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_6_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_6_t));
	vader_obj_header_init(_a0_obj, 1844u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t std_core$$array$Into$into__vader_vm_GuestThread(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_std_core$__gen_state_std_core_18_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_18_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_18_t));
	vader_obj_header_init(_a0_obj, 1838u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = INT64_C(0);
	_a0_obj->f_state = INT32_C(5);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_core$BigInt$Div$div(void* l0, uint32_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	uint64_t l3, l6, l7, l8, l9, l11;
	int64_t l5;
	uint32_t l10;
	int64_t t0;
	int32_t t1;
	uint64_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l4, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(431u, 0u, VADER_ARRAY_KIND_U32, 1184u);
	l2 = (void*) _a0_arr;
	l3 = (uint64_t) 0;
	l4 = l0;
	t0 = vader_array_length(((vader_array_t*) l4));
	l5 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _pc10_hdr = (vader_array_t*) l2;
	size_t _pc10_len = vader_array_length(_pc10_hdr);
	size_t _pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
	void* _pc10_slots = _pc10_hdr->buf->slots;
	for (;;) {
		if ((l5 >= INT64_C(0))) {
			t0 = (l3 << INT64_C(32));
			l6 = (uint64_t) (int64_t) t0;
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
			t1 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
			t0 = ((int64_t) (uint32_t) t1);
			l7 = (uint64_t) (int64_t) t0;
			t0 = (l6 | l7);
			l8 = (uint64_t) (int64_t) t0;
			t0 = ((int64_t) (uint32_t) l1);
			l9 = (uint64_t) (int64_t) t0;
			t2 = vader_div_u64(l8, l9);
			t1 = ((int32_t) (uint64_t) t2);
			l10 = (uint32_t) (int32_t) t1;
			if (VADER_LIKELY(_pc10_len < _pc10_cap)) {
				((int32_t*) _pc10_slots)[_pc10_len] = (int32_t) ((int32_t) (uint32_t) l10);
				_pc10_len += 1;
			} else {
				vader_array_set_length(_pc10_hdr, _pc10_len);
				if (_pc10_hdr->buf->length < _pc10_len) {
					_pc10_hdr->buf->length = _pc10_len;
				}
				vader_array_push_i32((vader_array_t*) l2, (int32_t) (uint32_t) l10);
				_pc10_hdr = (vader_array_t*) l2;
				_pc10_len = vader_array_length(_pc10_hdr);
				_pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
				_pc10_slots = _pc10_hdr->buf->slots;
			}
			t0 = ((int64_t) (uint32_t) l1);
			l11 = (uint64_t) (int64_t) t0;
			l3 = vader_mod_u64(l8, l11);
			l5 = vader_chk_sub(i64, l5, INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc10_hdr, _pc10_len);
		if (_pc10_hdr->buf->length < _pc10_len) {
			_pc10_hdr->buf->length = _pc10_len;
		}
		break;
	}
	vader_array_t* _a2_arr = vader_array_new(431u, 0u, VADER_ARRAY_KIND_U32, 1184u);
	l4 = (void*) _a2_arr;
	t0 = vader_array_length(((vader_array_t*) l2));
	l5 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _pc60_hdr = (vader_array_t*) l4;
	size_t _pc60_len = vader_array_length(_pc60_hdr);
	size_t _pc60_cap = vader_array_is_borrowed(_pc60_hdr) ? (size_t) 0 : vader_array_capacity(_pc60_hdr);
	void* _pc60_slots = _pc60_hdr->buf->slots;
	for (;;) {
		if ((l5 >= INT64_C(0))) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
			t1 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5];
			l10 = (uint32_t) (int32_t) t1;
			if (VADER_LIKELY(_pc60_len < _pc60_cap)) {
				((int32_t*) _pc60_slots)[_pc60_len] = (int32_t) ((int32_t) (uint32_t) l10);
				_pc60_len += 1;
			} else {
				vader_array_set_length(_pc60_hdr, _pc60_len);
				if (_pc60_hdr->buf->length < _pc60_len) {
					_pc60_hdr->buf->length = _pc60_len;
				}
				vader_array_push_i32((vader_array_t*) l4, (int32_t) (uint32_t) l10);
				_pc60_hdr = (vader_array_t*) l4;
				_pc60_len = vader_array_length(_pc60_hdr);
				_pc60_cap = vader_array_is_borrowed(_pc60_hdr) ? (size_t) 0 : vader_array_capacity(_pc60_hdr);
				_pc60_slots = _pc60_hdr->buf->slots;
			}
			l5 = vader_chk_sub(i64, l5, INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc60_hdr, _pc60_len);
		if (_pc60_hdr->buf->length < _pc60_len) {
			_pc60_hdr->buf->length = _pc60_len;
		}
		break;
	}
	l2 = l4;
	t1 = ((int32_t) (uint64_t) l3);
	l10 = (uint32_t) (int32_t) t1;
	vader_struct___Tuple_Array_u32_u32_c13d5104_t* _a4_obj = (vader_struct___Tuple_Array_u32_u32_c13d5104_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_Array_u32_u32_c13d5104_t));
	vader_obj_header_init(_a4_obj, 1213u);
	_a4_obj->f__0 = l2;
	_a4_obj->f__1 = l10;
	t3 = (void*) _a4_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* std_core$BigInt$Mul$mul(void* l0, uint32_t l1) {
	void* t0;
	t0 = std_core$mul_add_small(l0, l1, (uint32_t) 0);
	return t0;
}

static bool std_core$CResource$Equals$equals(void* l0, void* l1) {
	vader_box_t l2, l3;
	l2 = ((vader_struct_std_core$CResource_t*) l0)->f_address;
	l3 = ((vader_struct_std_core$CResource_t*) l1)->f_address;
	return vader_box_eq(l2, l3);
}

bool std_core$CResource$Equals$equals$guard(void* l0, vader_box_t l1) {
	void* l2;
	bool t0;
	if (l1.tag == 1818u) {
		l2 = l1.payload.obj;
		t0 = std_core$CResource$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_box_t std_core$Range$Iterator$next__i64(void* l0) {
	int64_t l1, l2, l4;
	bool l3;
	bool t0;
	void* t1;
	t0 = ((vader_struct_std_core$Range__i64_t*) l0)->f_done;
	if (t0) {
		t1 = (void*) &vader_data_89;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return vader_ref_box(t1);
	}
	l1 = ((vader_struct_std_core$Range__i64_t*) l0)->f_cursor;
	l2 = ((vader_struct_std_core$Range__i64_t*) l0)->f_end;
	if (!((l1 >= l2))) {
		l4 = std_core$i64$Step$step(l1);
		((vader_struct_std_core$Range__i64_t*) l0)->f_cursor = l4;
		return vader_box_i64(1181u, l1);
	}
	t0 = ((vader_struct_std_core$Range__i64_t*) l0)->f_inclusive;
	if (!(t0)) {
		l3 = true;
	} else {
		l2 = ((vader_struct_std_core$Range__i64_t*) l0)->f_end;
		l3 = (l1 > l2);
	}
	if (!(l3)) {
		((vader_struct_std_core$Range__i64_t*) l0)->f_done = true;
		return vader_box_i64(1181u, l1);
	}
	t1 = (void*) &vader_data_89;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return vader_ref_box(t1);
}

void* std_core$__gen_state_std_core_0$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_0_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_1$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_1_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_10$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_10_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_11$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_11_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_12$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_12_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_13$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_13_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_14$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_14_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_15$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_15_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_16$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_16_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_17$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_17_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_18$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_18_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

vader_box_t std_core$__gen_state_std_core_19$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l5, l10, l13, l14, l15, l16, l18, l20;
	uint32_t l4, l6;
	bool l7;
	vader_string_t l8 = 0;
	vader_string_t l17 = 0;
	uint8_t l9, l19;
	void* l11 = NULL;
	uint32_t l12;
	vader_string_t t0 = 0;
	uint8_t t1;
	int64_t t2;
	uint32_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l11, &t4, &l8, &l17, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1;
				t0 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s0;
				l3 = (int64_t) vader_string_byte_len(t0);
				if ((l2 < l3)) {
					l1 = INT32_C(10);
				} else {
					l1 = INT32_C(0);
				}
			} else if (l1 == INT32_C(2)) {
				l1 = INT32_C(1);
			} else if (l1 == INT32_C(3)) {
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					t1 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s2;
					l4 = ((uint32_t) (uint8_t) t1);
					((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_state = INT32_C(3);
					{ vader_box_t __vret = vader_box_i32(1176u, (int32_t) l4); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l1 == INT32_C(5)) {
					t2 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1;
					l5 = vader_chk_add(i64, t2, INT64_C(1));
					((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1 = l5;
					l1 = INT32_C(4);
				} else if (l1 == INT32_C(6)) {
					l1 = INT32_C(2);
				} else {
					if (l1 == INT32_C(7)) {
						t3 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s4;
						if ((t3 > INT32_C(55295))) {
							t3 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s4;
							if ((t3 < INT32_C(57344))) {
								l7 = true;
							} else {
								t3 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s4;
								l7 = (t3 > INT32_C(1114111));
							}
							if (l7) {
								vader_host_std_core$Runtime$panic(4269u);
								vader_unreachable("a no-return call returned");
							}
						}
						t3 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s4;
						l6 = ((uint32_t) (uint32_t) t3);
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_state = INT32_C(6);
						{ vader_box_t __vret = vader_box_i32(1176u, (int32_t) l6); vader_gc_top = gc_frame.prev; return __vret; }
					}
					if (l1 == INT32_C(8)) {
						l8 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s0;
						l9 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s2;
						l10 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1;
						std_core$decode_tail(l8, l9, l10, &t3, &t2);
						l20 = t2;
						vader_struct___Tuple_u32_i64_8946832a_t* _a0_obj = (vader_struct___Tuple_u32_i64_8946832a_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_u32_i64_8946832a_t));
						vader_obj_header_init(_a0_obj, 1219u);
						_a0_obj->f__0 = t3;
						_a0_obj->f__1 = l20;
						l11 = (void*) _a0_obj;
						VADER_SATB_REF((vader_struct_std_core$__gen_state_std_core_19_t*) l0, ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s3);
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s3 = l11;
						VADER_WRITE_BARRIER((vader_struct_std_core$__gen_state_std_core_19_t*) l0);
						l12 = ((vader_struct___Tuple_u32_i64_8946832a_t*) ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s3)->f__0;
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s4 = l12;
						l13 = ((vader_struct___Tuple_u32_i64_8946832a_t*) ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s3)->f__1;
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s5 = l13;
						l14 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1;
						l15 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s5;
						l16 = vader_chk_add(i64, l14, l15);
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1 = l16;
						l1 = INT32_C(7);
					} else if (l1 == INT32_C(9)) {
						t1 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s2;
						if ((t1 < INT32_C(128))) {
							l1 = INT32_C(5);
						} else {
							l1 = INT32_C(8);
						}
					} else if (l1 == INT32_C(10)) {
						l17 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s0;
						l18 = ((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1;
						l19 = vader_string_byte_at(l17, (size_t) l18);
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s2 = l19;
						l1 = INT32_C(9);
					} else {
						if (!(l1 == INT32_C(11))) {
							((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_state = INT32_C(-1);
							t4 = (void*) &vader_data_89;
							vader_array_t* _a1_slotarr = ((vader_array_t*) t4);
							VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
							t4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
							{ vader_box_t __vret = vader_ref_box(t4); vader_gc_top = gc_frame.prev; return __vret; }
						}
						((vader_struct_std_core$__gen_state_std_core_19_t*) l0)->f_s1 = INT64_C(0);
						l1 = INT32_C(1);
					}
				}
			}
			continue;
		}
	}
	vader_gc_top = gc_frame.prev;
}

void* std_core$__gen_state_std_core_2$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_2_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

vader_box_t std_core$__gen_state_std_core_3$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	vader_box_t l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_box(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return vader_ref_box(t1);
				}
				((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_3_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

vader_box_t std_core$__gen_state_std_core_4$Iterator$next(void* l0) {
	int32_t l1, l7;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
					((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_state = INT32_C(3);
					return vader_box_i32(1180u, l7);
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return vader_ref_box(t1);
				}
				((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_4_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

vader_box_t std_core$__gen_state_std_core_5$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	vader_string_t l7;
	int64_t t0;
	vader_box_t t1;
	void* t2;
	l1 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
					l7 = t1.payload.s;
					((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_state = INT32_C(3);
					return vader_box_string(1177u, l7);
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_state = INT32_C(-1);
					t2 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return vader_ref_box(t2);
				}
				((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_5_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_6$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_6_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_7$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_7_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

void* std_core$__gen_state_std_core_8$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l8;
	void* l5;
	void* l7;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_state = INT32_C(3);
					return l7;
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return t1;
				}
				((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_8_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

vader_box_t std_core$__gen_state_std_core_9$Iterator$next(void* l0) {
	int32_t l1;
	int64_t l2, l3, l4, l6, l7, l8;
	void* l5;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_state;
	if (l1 == INT32_C(-2)) {
		vader_host_std_core$Runtime$panic(3048u);
		vader_unreachable("a no-return call returned");
	} else {
		((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_state = INT32_C(-2);
		for (;;) {
			if (l1 == INT32_C(0)) {
				l1 = INT32_C(-1);
				continue;
			}
			if (l1 == INT32_C(1)) {
				l1 = INT32_C(0);
			} else if (l1 == INT32_C(2)) {
				l2 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s1;
				l3 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s2;
				if ((l2 < l3)) {
					l1 = INT32_C(4);
				} else {
					l1 = INT32_C(1);
				}
			} else if (l1 == INT32_C(3)) {
				t0 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s1;
				l4 = (t0 + INT64_C(1));
				((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s1 = l4;
				l1 = INT32_C(2);
			} else {
				if (l1 == INT32_C(4)) {
					l5 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s0;
					l6 = ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s1;
					vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l7 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
					((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_state = INT32_C(3);
					return vader_box_i64(1181u, l7);
				}
				if (!(l1 == INT32_C(5))) {
					((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_state = INT32_C(-1);
					t1 = (void*) &vader_data_89;
					vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
					return vader_ref_box(t1);
				}
				((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s1 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s0));
				((vader_struct_std_core$__gen_state_std_core_9_t*) l0)->f_s2 = l8;
				l1 = INT32_C(2);
			}
			continue;
		}
	}
}

static bool std_core$any_below(void* l0, int32_t l1) {
	int32_t l2, l3;
	int64_t l4, l5;
	uint64_t l6;
	vader_box_t t0;
	uint32_t t1;
	int64_t t2;
	uint64_t t3;
	l2 = vader_div_i32(l1, INT32_C(32));
	l3 = vader_mod_i32(l1, INT32_C(32));
	l4 = INT64_C(0);
	l5 = ((int64_t) (int32_t) l2);
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_box_i32(1184u, ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4]);
		t1 = ((uint32_t) t0.payload.i);
		if (t1 != INT32_C(0)) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	if ((l3 > INT32_C(0))) {
		t2 = ((int64_t) (int32_t) l3);
		l6 = (uint64_t) (int64_t) t2;
		t2 = vader_chk_sub(u64, (INT64_C(1) << (l6 & 63)), INT64_C(1));
		l6 = (uint64_t) (int64_t) t2;
		l4 = ((int64_t) (int32_t) l2);
		t3 = std_core$limb(l0, l4);
		if ((t3 & l6) != INT64_C(0)) {
			return true;
		}
		return false;
	}
	return false;
}

static int64_t std_core$ascii_prefix(vader_string_t l0) {
	int64_t l1, l2, l4, l5;
	uint8_t l3, l6;
	int64_t t0;
	int32_t t1;
	l1 = (int64_t) vader_string_byte_len(l0);
	l2 = INT64_C(0);
	for (;;) {
		t0 = vader_chk_add(i64, l2, INT64_C(64));
		if ((t0 <= l1)) {
			l3 = (uint8_t) 0;
			l4 = l2;
			l5 = vader_chk_add(i64, l2, INT64_C(64));
			while ((l4 < l5)) {
				l6 = vader_string_byte_at(l0, (size_t) l4);
				t1 = (l3 | l6);
				l3 = (uint8_t) (int32_t) t1;
				l4 = (l4 + INT64_C(1));
			}
			if ((l3 >= INT32_C(128))) {
				return l2;
			}
			l2 = vader_chk_add(i64, l2, INT64_C(64));
			continue;
		}
		break;
	}
	return l2;
}

static uint64_t std_core$b2u(bool l0) {
	if (l0) {
		return (uint64_t) 1;
	}
	return (uint64_t) 0;
}

static int32_t std_core$bit_len(void* l0) {
	void* l1;
	int32_t l2, l3, l4, l5;
	int64_t t0;
	int32_t t1;
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	l2 = vader_chk_sub(i32, ((int32_t) (int64_t) t0), INT32_C(1));
	while ((l2 >= INT32_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		if (t1 != INT32_C(0)) {
			l3 = vader_chk_mul(i32, l2, INT32_C(32));
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
			t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
			l4 = std_core$clz32((uint32_t) (int32_t) t1);
			l5 = vader_chk_sub(i32, INT32_C(32), l4);
			t1 = vader_chk_add(i32, l3, l5);
			return t1;
		}
		l2 = vader_chk_sub(i32, l2, INT32_C(1));
	}
	return INT32_C(0);
}

static uint64_t std_core$bits64(void* l0, int32_t l1) {
	int64_t l2, l5;
	int32_t l3;
	uint64_t l4, l6, l7, l8, l9;
	int32_t t0;
	int64_t t1;
	t0 = vader_div_i32(l1, INT32_C(32));
	l2 = ((int64_t) (int32_t) t0);
	l3 = vader_mod_i32(l1, INT32_C(32));
	l4 = std_core$limb(l0, l2);
	l5 = vader_chk_add(i64, l2, INT64_C(1));
	l6 = std_core$limb(l0, l5);
	if (!(l3 == INT32_C(0))) {
		l2 = vader_chk_add(i64, l2, INT64_C(2));
		l7 = std_core$limb(l0, l2);
		t1 = ((int64_t) (int32_t) l3);
		l8 = (uint64_t) (int64_t) t1;
		l8 = (l4 >> (l8 & 63));
		t0 = vader_chk_sub(i32, INT32_C(32), l3);
		t1 = ((int64_t) (int32_t) t0);
		l9 = (uint64_t) (int64_t) t1;
		t1 = (l6 << (l9 & 63));
		l9 = (uint64_t) (int64_t) t1;
		t1 = (l8 | l9);
		l8 = (uint64_t) (int64_t) t1;
		t0 = vader_chk_sub(i32, INT32_C(64), l3);
		t1 = ((int64_t) (int32_t) t0);
		l9 = (uint64_t) (int64_t) t1;
		t1 = (l7 << (l9 & 63));
		l7 = (uint64_t) (int64_t) t1;
		return (uint64_t) (int64_t) (l8 | l7);
	}
	t1 = (l6 << INT64_C(32));
	l6 = (uint64_t) (int64_t) t1;
	return (uint64_t) (int64_t) (l4 | l6);
}

bool std_core$bool$Equals$equals$guard(bool l0, vader_box_t l1) {
	bool l2;
	if (l1.tag == 1175u) {
		l2 = l1.payload.b;
		return l0 == l2;
	}
	return false;
}

vader_string_t std_core$char$Display$to_string(uint32_t l0) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$utf8_encode(l0);
	t1 = vader_host_std_core$Runtime$bytes_to_string(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_core$char$Equals$equals$guard(uint32_t l0, vader_box_t l1) {
	uint32_t l2;
	if (l1.tag == 1176u) {
		l2 = ((uint32_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$char$Hash$hash(uint32_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (uint32_t) l0);
}

static uint64_t std_core$chosen(uint64_t l0, uint64_t l1, bool l2, uint64_t l3, bool l4, bool l5) {
	uint64_t l6;
	int64_t t0, t1;
	if (l2 != l4) {
		if (l2) {
			return l1;
		}
		return l3;
	}
	t0 = vader_chk_add(u64, l1, l3);
	t1 = (t0 << INT64_C(1));
	l6 = (uint64_t) (int64_t) t1;
	if ((l0 < l6)) {
		return l1;
	}
	if ((l0 > l6)) {
		return l3;
	}
	if (l5) {
		return l1;
	}
	return l3;
}

void* std_core$clone___string__vader_midir_ranges_RangeTally_(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(436u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1205u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone___vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType___(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(421u, (int64_t) t0, VADER_ARRAY_KIND_REF, 936u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone___vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType_____(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(391u, (int64_t) t0, VADER_ARRAY_KIND_REF, 421u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__bool(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(424u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1175u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__i32(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__i64(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(428u, (int64_t) t0, VADER_ARRAY_KIND_I64, 1181u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__std_collections_Map_string__vader_front_typecheck_FnCandidate___(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(449u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1746u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__std_collections_Map_string__vader_front_typecheck_StructFieldInfo_(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(450u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1752u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__string(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__string__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(392u, (int64_t) t0, VADER_ARRAY_KIND_REF, 426u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__toolchain_ast_AssignStmt___toolchain_ast_BreakStmt___toolchain_ast_ContinueStmt___toolchain_ast_DeferStmt___toolchain_ast_DestructureAssignStmt___toolchain_ast_ExprStmt___toolchain_ast_ForStmt___toolchain_ast_LetStmt___toolchain_ast_ReturnStmt___toolchain_ast_YieldStmt(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(919u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3353u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__toolchain_ast_FnDecl(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(473u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1923u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__toolchain_ast_StructDecl(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(485u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1968u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__toolchain_ast_TraitDecl(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(490u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1977u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__toolchain_diagnostics_Diagnostic(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(495u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1990u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__u64(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(432u, (int64_t) t0, VADER_ARRAY_KIND_U64, 1185u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__u8(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(429u, (int64_t) t0, VADER_ARRAY_KIND_U8, 1182u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_symbol_Symbol(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(635u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2243u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(936u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3573u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_types_ArgBound__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(400u, (int64_t) t0, VADER_ARRAY_KIND_REF, 638u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_types_TraitImpl(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(652u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2266u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_types_TraitImpl__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(401u, (int64_t) t0, VADER_ARRAY_KIND_REF, 652u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_core_types_TypeParamType__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(402u, (int64_t) t0, VADER_ARRAY_KIND_REF, 656u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(946u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3804u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_effects_Flow(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(712u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2470u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_effects_LambdaCalls(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(721u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2484u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_effects_Root(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(729u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2500u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_effects_Store(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(738u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2512u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_resolver_ResolvedModule(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(770u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2572u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_resolver_SymbolTarget(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(772u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2577u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_resolver_TraitComposition(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(774u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2580u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_BoundedImpl(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(776u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2589u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_BoundedImpl__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(411u, (int64_t) t0, VADER_ARRAY_KIND_REF, 776u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_GeneratorState(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(789u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2619u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_GuardContract(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(792u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2622u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_ImplMethod(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(795u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2629u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_ImplMethod__(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(415u, (int64_t) t0, VADER_ARRAY_KIND_REF, 795u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_StructSpreads(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(810u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2667u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_TypeParamBound(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(811u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2672u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_front_typecheck_TypedProgram(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(813u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2675u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_lower_PendingFnInstance(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(835u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2748u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_lower_ir_LoweredArrayLen___vader_lower_ir_LoweredArrayLit___vader_lower_ir_LoweredArrayPush___vader_lower_ir_LoweredArraySlice___vader_lower_ir_LoweredBinary___vader_lower_ir_LoweredBlock___vader_lower_ir_LoweredBoolLit___vader_lower_ir_LoweredCall___vader_lower_ir_LoweredCast___vader_lower_ir_LoweredCellGet___vader_lower_ir_LoweredCellNew___vader_lower_ir_LoweredCharLit___vader_lower_ir_LoweredDataConst___vader_lower_ir_LoweredFieldAccess___vader_lower_ir_LoweredFloatLit___vader_lower_ir_LoweredGlobalGet___vader_lower_ir_LoweredIdent___vader_lower_ir_LoweredIf___vader_lower_ir_LoweredIndex___vader_lower_ir_LoweredIntLit___vader_lower_ir_LoweredIntrinsicCall___vader_lower_ir_LoweredMakeClosure___vader_lower_ir_LoweredNullLit___vader_lower_ir_LoweredStringLit___vader_lower_ir_LoweredStructLit___vader_lower_ir_LoweredTypeCheck___vader_lower_ir_LoweredTypeConst___vader_lower_ir_LoweredUnary___vader_lower_ir_LoweredUnionField___vader_lower_ir_LoweredUnreachable___vader_lower_ir_LoweredVirtualCall(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(952u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3938u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_midir$LocalId(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_midir_ranges_RangeSite(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(870u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2911u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_VoidVal(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(959u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 4054u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$clone__vader_vm_GuestThread(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(896u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2972u);
	l1 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l0);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t std_core$clz32(uint32_t l0) {
	int32_t l1;
	uint32_t l2;
	int32_t t0;
	l1 = INT32_C(0);
	l2 = l0;
	while ((l2 & INT32_MIN) == INT32_C(0)) {
		t0 = (l2 << INT32_C(1));
		l2 = (uint32_t) (int32_t) t0;
		l1 = vader_chk_add(i32, l1, INT32_C(1));
	}
	return l1;
}

void std_core$codepoint_at_byte(vader_string_t l0, int64_t l1, uint32_t* __o0, int64_t* __o1) {
	uint8_t l2;
	uint32_t l3;
	int64_t l4;
	bool l5;
	uint32_t t0;
	int64_t t1;
	l2 = vader_string_byte_at(l0, (size_t) l1);
	if ((l2 < INT32_C(128))) {
		*__o1 = INT64_C(1); *__o0 = ((uint32_t) (uint8_t) l2); return;
	}
	std_core$decode_tail(l0, l2, l1, &t0, &t1);
	l4 = t1;
	l3 = t0;
	if ((l3 > INT32_C(55295))) {
		if ((l3 < INT32_C(57344))) {
			l5 = true;
		} else {
			l5 = (l3 > INT32_C(1114111));
		}
		if (l5) {
			vader_host_std_core$Runtime$panic(4269u);
			vader_unreachable("a no-return call returned");
		} else {
			*__o1 = l4; *__o0 = ((uint32_t) (uint32_t) l3); return;
		}
	} else {
		*__o1 = l4; *__o0 = ((uint32_t) (uint32_t) l3); return;
	}
}

static int64_t std_core$codepoint_count(void* l0) {
	int64_t l1, l2;
	bool t0;
	int64_t t1;
	l1 = ((vader_struct_std_core$Range__i64_t*) l0)->f_end;
	t0 = ((vader_struct_std_core$Range__i64_t*) l0)->f_inclusive;
	if (t0) {
		l1 = vader_chk_add(i64, l1, INT64_C(1));
	}
	l2 = ((vader_struct_std_core$Range__i64_t*) l0)->f_start;
	if (!((l1 < l2))) {
		l2 = ((vader_struct_std_core$Range__i64_t*) l0)->f_start;
		t1 = vader_chk_sub(i64, l1, l2);
		return t1;
	}
	return INT64_C(0);
}

static int64_t std_core$codepoint_offset(vader_string_t l0, int64_t l1, int64_t l2) {
	int64_t l3, l4, l5, l7, l8;
	uint8_t l6;
	uint32_t t0;
	int64_t t1;
	l3 = (int64_t) vader_string_byte_len(l0);
	l4 = l1;
	l5 = INT64_C(0);
	while ((l4 < l3)) {
		if (!((l5 < l2))) {
			break;
		}
		l6 = vader_string_byte_at(l0, (size_t) l4);
		if ((l6 < INT32_C(128))) {
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		} else {
			std_core$decode_tail(l0, l6, l4, &t0, &t1);
			l8 = t1;
			l7 = l8;
			l4 = vader_chk_add(i64, l4, l7);
		}
		l5 = vader_chk_add(i64, l5, INT64_C(1));
	}
	return l4;
}

bool std_core$content_equals__string(void* l0, void* l1) {
	int64_t l2, l3;
	vader_string_t l4, l5;
	vader_box_t t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		return false;
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		l4 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2];
		l5 = t0.payload.s;
		if (l4 != l5) {
			return false;
		}
		l2 = (l2 + INT64_C(1));
	}
	return true;
}

bool std_core$content_equals__vader_midir$LocalId(void* l0, void* l1) {
	int64_t l2, l3;
	int32_t l4, l5;
	bool t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		return false;
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
		t0 = vader_midir$LocalId$std_core$Equals$equals(l4, l5);
		if (!(t0)) {
			return false;
		}
		l2 = (l2 + INT64_C(1));
	}
	return true;
}

static int32_t std_core$decimal_exponent(int32_t l0, bool l1) {
	int32_t t0;
	if (l1) {
		t0 = std_core$floor_log10_pow2(l0);
		return t0;
	}
	t0 = std_core$floor_log10_three_quarters_pow2(l0);
	return t0;
}

static int32_t std_core$decimal_width(uint64_t l0) {
	int32_t l1;
	uint64_t l2;
	if (l0 == INT64_C(0)) {
		return INT32_C(1);
	}
	l1 = INT32_C(0);
	l2 = l0;
	while (l2 != INT64_C(0)) {
		l1 = vader_chk_add(i32, l1, INT32_C(1));
		l2 = vader_div_u64(l2, INT64_C(10));
	}
	return l1;
}

void std_core$decode_tail(vader_string_t l0, uint8_t l1, int64_t l2, uint32_t* __o0, int64_t* __o1) {
	bool l3, l9;
	int64_t l4, l5;
	uint8_t l6, l10, l11;
	uint32_t l7, l8;
	int64_t t0;
	bool t1;
	int32_t t2;
	if ((l1 < INT32_C(194))) {
		l3 = true;
	} else {
		l3 = (l1 > INT32_C(244));
	}
	if (l3) {
		*__o1 = INT64_C(1); *__o0 = (uint32_t) 65533; return;
	}
	l4 = (int64_t) vader_string_byte_len(l0);
	t0 = vader_chk_add(i64, l2, INT64_C(1));
	if ((t0 >= l4)) {
		*__o1 = INT64_C(1); *__o0 = (uint32_t) 65533; return;
	}
	l5 = vader_chk_add(i64, l2, INT64_C(1));
	l6 = vader_string_byte_at(l0, (size_t) l5);
	t1 = std_core$is_utf8_continuation(l6);
	if (!(t1)) {
		*__o1 = INT64_C(1); *__o0 = (uint32_t) 65533; return;
	}
	if ((l1 < INT32_C(224))) {
		t2 = ((((int32_t) (uint8_t) l1) & INT32_C(31)) << INT32_C(6));
		l7 = (uint32_t) (int32_t) t2;
		t2 = (((int32_t) (uint8_t) l6) & INT32_C(63));
		l8 = (uint32_t) (int32_t) t2;
		*__o1 = INT64_C(2); *__o0 = (uint32_t) (int32_t) (l7 | l8); return;
	}
	if ((l1 < INT32_C(240))) {
		if (l1 == INT32_C(224)) {
			l3 = (l6 < INT32_C(160));
		} else {
			l3 = false;
		}
		if (l3) {
			l3 = true;
		} else {
			if (l1 == INT32_C(237)) {
				l9 = (l6 > INT32_C(159));
			} else {
				l9 = false;
			}
			l3 = l9;
		}
		if (l3) {
			*__o1 = INT64_C(1); *__o0 = (uint32_t) 65533; return;
		}
	} else {
		if (l1 == INT32_C(240)) {
			l3 = (l6 < INT32_C(144));
		} else {
			l3 = false;
		}
		if (l3) {
			l3 = true;
		} else {
			if (l1 == INT32_C(244)) {
				l9 = (l6 > INT32_C(143));
			} else {
				l9 = false;
			}
			l3 = l9;
		}
		if (l3) {
			*__o1 = INT64_C(1); *__o0 = (uint32_t) 65533; return;
		}
	}
	t0 = vader_chk_add(i64, l2, INT64_C(2));
	if ((t0 >= l4)) {
		*__o1 = INT64_C(2); *__o0 = (uint32_t) 65533; return;
	}
	l5 = vader_chk_add(i64, l2, INT64_C(2));
	l10 = vader_string_byte_at(l0, (size_t) l5);
	t1 = std_core$is_utf8_continuation(l10);
	if (!(t1)) {
		*__o1 = INT64_C(2); *__o0 = (uint32_t) 65533; return;
	}
	if ((l1 < INT32_C(240))) {
		t2 = ((((int32_t) (uint8_t) l1) & INT32_C(15)) << INT32_C(12));
		l7 = (uint32_t) (int32_t) t2;
		t2 = ((((int32_t) (uint8_t) l6) & INT32_C(63)) << INT32_C(6));
		l8 = (uint32_t) (int32_t) t2;
		t2 = (l7 | l8);
		l7 = (uint32_t) (int32_t) t2;
		t2 = (((int32_t) (uint8_t) l10) & INT32_C(63));
		l8 = (uint32_t) (int32_t) t2;
		*__o1 = INT64_C(3); *__o0 = (uint32_t) (int32_t) (l7 | l8); return;
	}
	t0 = vader_chk_add(i64, l2, INT64_C(3));
	if ((t0 >= l4)) {
		*__o1 = INT64_C(3); *__o0 = (uint32_t) 65533; return;
	}
	l4 = vader_chk_add(i64, l2, INT64_C(3));
	l11 = vader_string_byte_at(l0, (size_t) l4);
	t1 = std_core$is_utf8_continuation(l11);
	if (!(t1)) {
		*__o1 = INT64_C(3); *__o0 = (uint32_t) 65533; return;
	}
	t2 = ((((int32_t) (uint8_t) l1) & INT32_C(7)) << INT32_C(18));
	l7 = (uint32_t) (int32_t) t2;
	t2 = ((((int32_t) (uint8_t) l6) & INT32_C(63)) << INT32_C(12));
	l8 = (uint32_t) (int32_t) t2;
	t2 = (l7 | l8);
	l7 = (uint32_t) (int32_t) t2;
	t2 = ((((int32_t) (uint8_t) l10) & INT32_C(63)) << INT32_C(6));
	l8 = (uint32_t) (int32_t) t2;
	t2 = (l7 | l8);
	l7 = (uint32_t) (int32_t) t2;
	t2 = (((int32_t) (uint8_t) l11) & INT32_C(63));
	l8 = (uint32_t) (int32_t) t2;
	*__o1 = INT64_C(4); *__o0 = (uint32_t) (int32_t) (l7 | l8); return;
}

void std_core$drop_last__i32(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) l0);
	return;
}

static void std_core$drop_last__i64(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) l0);
	return;
}

void std_core$drop_last__vader_core_bytecode_ArrayClear___vader_core_bytecode_ArrayCopy___vader_core_bytecode_ArrayGet___vader_core_bytecode_ArrayLen___vader_core_bytecode_ArrayNew___vader_core_bytecode_ArrayPush___vader_core_bytecode_ArrayPushAll___vader_core_bytecode_ArrayRemoveLast___vader_core_bytecode_ArrayRepeat___vader_core_bytecode_ArrayReserve___vader_core_bytecode_ArraySet___vader_core_bytecode_ArraySlice___vader_core_bytecode_BitsToF32___vader_core_bytecode_BitsToF64___vader_core_bytecode_Block___vader_core_bytecode_BoolConst___vader_core_bytecode_BoolEq___vader_core_bytecode_BoolNe___vader_core_bytecode_BoolNot___vader_core_bytecode_Branch___vader_core_bytecode_BranchIf___vader_core_bytecode_BufferNew___vader_core_bytecode_BufferToString___vader_core_bytecode_BufferWriteString___vader_core_bytecode_Call___vader_core_bytecode_CallImport___vader_core_bytecode_CallIndirect___vader_core_bytecode_CharConst___vader_core_bytecode_CheckedArith___vader_core_bytecode_CheckedNeg___vader_core_bytecode_Convert___vader_core_bytecode_DataConst___vader_core_bytecode_DeferPopExec___vader_core_bytecode_DeferPush___vader_core_bytecode_Drop___vader_core_bytecode_Else___vader_core_bytecode_End___vader_core_bytecode_F32Add___vader_core_bytecode_F32Div___vader_core_bytecode_F32Mul___vader_core_bytecode_F32Sub___vader_core_bytecode_F32ToBits___vader_core_bytecode_F64Add___vader_core_bytecode_F64Ceil___vader_core_bytecode_F64Const___vader_core_bytecode_F64Div___vader_core_bytecode_F64Eq___vader_core_bytecode_F64Floor___vader_core_bytecode_F64Ge___vader_core_bytecode_F64Gt___vader_core_bytecode_F64Le___vader_core_bytecode_F64Lt___vader_core_bytecode_F64Mul___vader_core_bytecode_F64Ne___vader_core_bytecode_F64Neg___vader_core_bytecode_F64Sqrt___vader_core_bytecode_F64Sub___vader_core_bytecode_F64ToBits___vader_core_bytecode_F64Trunc___vader_core_bytecode_FnAddr___vader_core_bytecode_FnRef___vader_core_bytecode_GlobalGet___vader_core_bytecode_GlobalSet___vader_core_bytecode_I32Add___vader_core_bytecode_I32BitAnd___vader_core_bytecode_I32BitNot___vader_core_bytecode_I32BitOr___vader_core_bytecode_I32BitXor___vader_core_bytecode_I32Const___vader_core_bytecode_I32Div___vader_core_bytecode_I32Eq___vader_core_bytecode_I32Ge___vader_core_bytecode_I32Gt___vader_core_bytecode_I32Le___vader_core_bytecode_I32Lt___vader_core_bytecode_I32Mod___vader_core_bytecode_I32Mul___vader_core_bytecode_I32Ne___vader_core_bytecode_I32Neg___vader_core_bytecode_I32Shl___vader_core_bytecode_I32Shr___vader_core_bytecode_I32ShrU___vader_core_bytecode_I32Sub___vader_core_bytecode_I64Add___vader_core_bytecode_I64BitAnd___vader_core_bytecode_I64BitNot___vader_core_bytecode_I64BitOr___vader_core_bytecode_I64BitXor___vader_core_bytecode_I64Const___vader_core_bytecode_I64Div___vader_core_bytecode_I64Eq___vader_core_bytecode_I64Ge___vader_core_bytecode_I64Gt___vader_core_bytecode_I64Le___vader_core_bytecode_I64Lt___vader_core_bytecode_I64Mod___vader_core_bytecode_I64Mul___vader_core_bytecode_I64Ne___vader_core_bytecode_I64Neg___vader_core_bytecode_I64Shl___vader_core_bytecode_I64Shr___vader_core_bytecode_I64ShrU___vader_core_bytecode_I64Sub___vader_core_bytecode_If___vader_core_bytecode_LoadSlotF64___vader_core_bytecode_LoadSlotI32___vader_core_bytecode_LoadSlotI64___vader_core_bytecode_LoadU8___vader_core_bytecode_LocalGet___vader_core_bytecode_LocalSet___vader_core_bytecode_LocalTee___vader_core_bytecode_Loop___vader_core_bytecode_MakeClosure___vader_core_bytecode_MemoryCopy___vader_core_bytecode_NullConst___vader_core_bytecode_RefCast___vader_core_bytecode_RefEq___vader_core_bytecode_RefNe___vader_core_bytecode_Retag___vader_core_bytecode_Return___vader_core_bytecode_StoreSlotF64___vader_core_bytecode_StoreSlotI32___vader_core_bytecode_StoreSlotI64___vader_core_bytecode_StoreU8___vader_core_bytecode_StringByteAt___vader_core_bytecode_StringByteLen___vader_core_bytecode_StringByteSlice___vader_core_bytecode_StringCompare___vader_core_bytecode_StringConst___vader_core_bytecode_StringEq___vader_core_bytecode_StringHash___vader_core_bytecode_StringIsAscii___vader_core_bytecode_StringNe___vader_core_bytecode_StructGet___vader_core_bytecode_StructNew___vader_core_bytecode_StructSet___vader_core_bytecode_TypeCheck___vader_core_bytecode_U32Div___vader_core_bytecode_U32Ge___vader_core_bytecode_U32Gt___vader_core_bytecode_U32Le___vader_core_bytecode_U32Lt___vader_core_bytecode_U32Mod___vader_core_bytecode_U64Div___vader_core_bytecode_U64Ge___vader_core_bytecode_U64Gt___vader_core_bytecode_U64Le___vader_core_bytecode_U64Lt___vader_core_bytecode_U64Mod___vader_core_bytecode_UnionFieldGet___vader_core_bytecode_UnionFieldSet___vader_core_bytecode_Unreachable___vader_core_bytecode_VirtualCall___vader_core_bytecode_VoidConst(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) l0);
	return;
}

void std_core$drop_last__vader_emit_c_ScopeKind(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) l0);
	return;
}

void std_core$drop_last__vader_emit_c_StackExpr___vader_emit_c_StackLit___vader_emit_c_StackLocalRef___vader_emit_c_StackTemporary(void* l0) {
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) l0);
	return;
}

static uint64_t std_core$eisel_lemire(uint64_t l0, int32_t l1) {
	bool l2;
	uint64_t l3, l4, l8, l9, l10;
	int32_t l5, l6, l7;
	int64_t t0;
	uint64_t t1, t2;
	int32_t t3, t4;
	if (l0 == INT64_C(0)) {
		l2 = true;
	} else {
		l2 = (l1 < INT32_C(-342));
	}
	if (l2) {
		return (uint64_t) 0;
	}
	if ((l1 > INT32_C(308))) {
		t0 = ((int64_t) 2047);
		l3 = (uint64_t) (int64_t) t0;
		t0 = ((int64_t) 52);
		l4 = (uint64_t) (int64_t) t0;
		return (uint64_t) (int64_t) (l3 << (l4 & 63));
	}
	l5 = std_core$pf_clz64(l0);
	t0 = ((int64_t) (int32_t) l5);
	l3 = (uint64_t) (int64_t) t0;
	t0 = (l0 << (l3 & 63));
	l3 = (uint64_t) (int64_t) t0;
	std_core$pf_product(l1, l3, &t1, &t2);
	l8 = t2;
	l3 = t1;
	l4 = l8;
	l6 = ((int32_t) (uint64_t) (l3 >> INT64_C(63)));
	t3 = vader_chk_add(i32, l6, INT32_C(64));
	t4 = vader_chk_sub(i32, t3, INT32_C(52));
	l7 = vader_chk_sub(i32, t4, INT32_C(3));
	t0 = ((int64_t) (int32_t) l7);
	l8 = (uint64_t) (int64_t) t0;
	l8 = (l3 >> (l8 & 63));
	t3 = vader_chk_mul(i32, INT32_C(217706), l1);
	t4 = vader_chk_add(i32, (t3 >> INT32_C(16)), INT32_C(63));
	t3 = vader_chk_add(i32, t4, l6);
	t4 = vader_chk_sub(i32, t3, l5);
	l5 = vader_chk_sub(i32, t4, INT32_C(-1023));
	if ((l5 <= INT32_C(0))) {
		t3 = vader_chk_neg(i32, l5);
		t4 = vader_chk_add(i32, t3, INT32_C(1));
		if ((t4 >= INT32_C(64))) {
			return (uint64_t) 0;
		}
		t3 = vader_chk_neg(i32, l5);
		t4 = vader_chk_add(i32, t3, INT32_C(1));
		t0 = ((int64_t) (int32_t) t4);
		l9 = (uint64_t) (int64_t) t0;
		l8 = (l8 >> (l9 & 63));
		t0 = (l8 & INT64_C(1));
		l9 = (uint64_t) (int64_t) t0;
		t0 = vader_chk_add(u64, l8, l9);
		l8 = (uint64_t) (int64_t) t0;
		l8 = (l8 >> INT64_C(1));
		t0 = ((int64_t) 52);
		l9 = (uint64_t) (int64_t) t0;
		t0 = (INT64_C(1) << (l9 & 63));
		l9 = (uint64_t) (int64_t) t0;
		if ((l8 < l9)) {
			l6 = INT32_C(0);
		} else {
			l6 = INT32_C(1);
		}
		t0 = ((int64_t) (int32_t) l6);
		l9 = (uint64_t) (int64_t) t0;
		t0 = ((int64_t) 52);
		l10 = (uint64_t) (int64_t) t0;
		return (uint64_t) (int64_t) ((l9 << (l10 & 63)) | l8);
	}
	if ((l4 <= INT64_C(1))) {
		if ((l1 >= INT32_C(-4))) {
			if ((l1 <= INT32_C(23))) {
				if ((l8 & INT64_C(3)) == INT64_C(1)) {
					t0 = ((int64_t) (int32_t) l7);
					l4 = (uint64_t) (int64_t) t0;
					if ((l8 << (l4 & 63)) == l3) {
						t0 = ~(INT64_C(1));
						l3 = (uint64_t) (int64_t) t0;
						t0 = (l8 & l3);
						l8 = (uint64_t) (int64_t) t0;
					}
				}
			}
		}
	}
	t0 = (l8 & INT64_C(1));
	l3 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_add(u64, l8, l3);
	l8 = (uint64_t) (int64_t) t0;
	l8 = (l8 >> INT64_C(1));
	t0 = ((int64_t) 52);
	l3 = (uint64_t) (int64_t) t0;
	t0 = (INT64_C(2) << (l3 & 63));
	l3 = (uint64_t) (int64_t) t0;
	if ((l8 >= l3)) {
		t0 = ((int64_t) 52);
		l3 = (uint64_t) (int64_t) t0;
		t0 = (INT64_C(1) << (l3 & 63));
		l8 = (uint64_t) (int64_t) t0;
		l5 = vader_chk_add(i32, l5, INT32_C(1));
	}
	t0 = ((int64_t) 52);
	l3 = (uint64_t) (int64_t) t0;
	t0 = ~((INT64_C(1) << (l3 & 63)));
	l3 = (uint64_t) (int64_t) t0;
	t0 = (l8 & l3);
	l8 = (uint64_t) (int64_t) t0;
	if (!((l5 >= INT32_C(2047)))) {
		t0 = ((int64_t) (int32_t) l5);
		l9 = (uint64_t) (int64_t) t0;
		t0 = ((int64_t) 52);
		l10 = (uint64_t) (int64_t) t0;
		return (uint64_t) (int64_t) ((l9 << (l10 & 63)) | l8);
	}
	t0 = ((int64_t) 2047);
	l3 = (uint64_t) (int64_t) t0;
	t0 = ((int64_t) 52);
	l4 = (uint64_t) (int64_t) t0;
	return (uint64_t) (int64_t) (l3 << (l4 & 63));
}

bool std_core$f32$Equals$equals$guard(float l0, vader_box_t l1) {
	float l2;
	if (l1.tag == 1186u) {
		l2 = ((float) l1.payload.f);
		return l0 == l2;
	}
	return false;
}

vader_string_t std_core$f64$Display$to_string(double l0) {
	vader_string_t t0;
	t0 = std_core$format_f64(l0);
	return t0;
}

bool std_core$f64$Equals$equals$guard(double l0, vader_box_t l1) {
	double l2;
	if (l1.tag == 1187u) {
		l2 = ((double) l1.payload.f);
		return l0 == l2;
	}
	return false;
}

void* std_core$filled__bool(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	bool l4;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(424u, (int64_t) l0, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.b;
		vader_array_push_bool((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__i32(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	int32_t l4;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(427u, (int64_t) l0, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = ((int32_t) t0.payload.i);
		vader_array_push_i32((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__i32__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(393u, (int64_t) l0, VADER_ARRAY_KIND_REF, 427u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__i64(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(428u, (int64_t) l0, VADER_ARRAY_KIND_I64, 1181u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = ((int64_t) t0.payload.i);
		vader_array_push_i64((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__i64__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(394u, (int64_t) l0, VADER_ARRAY_KIND_REF, 428u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__string__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(392u, (int64_t) l0, VADER_ARRAY_KIND_REF, 426u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_emit_bytecode_SlotRange(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(678u, (int64_t) l0, VADER_ARRAY_KIND_REF, 2339u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_front_effects_Kept__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(404u, (int64_t) l0, VADER_ARRAY_KIND_REF, 720u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_front_effects_ParamEffects(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(725u, (int64_t) l0, VADER_ARRAY_KIND_REF, 2492u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_front_effects_Reach(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(728u, (int64_t) l0, VADER_ARRAY_KIND_REF, 2498u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_front_effects_Sending(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(733u, (int64_t) l0, VADER_ARRAY_KIND_REF, 2505u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_front_effects_SingletonTouch__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(408u, (int64_t) l0, VADER_ARRAY_KIND_REF, 735u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_midir_BlockId__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(393u, (int64_t) l0, VADER_ARRAY_KIND_REF, 427u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_VoidVal(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l4, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(959u, (int64_t) l0, VADER_ARRAY_KIND_BOXED, 4054u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		l4 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		vader_array_push((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled__vader_vm_Binding___null(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(961u, (int64_t) l0, VADER_ARRAY_KIND_REF, 4076u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_0_t) _a1_fnobj->code)(_a1_fnobj->env);
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$filled_indexed__i32__(int64_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_reserve(393u, (int64_t) l0, VADER_ARRAY_KIND_REF, 427u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l0)) {
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l1;
		t0 = ((vader_fn_erased_sig_1_t) _a1_fnobj->code)(_a1_fnobj->env, vader_box_i64(1181u, l3));
		l4 = t0.payload.obj;
		vader_array_push_ref((vader_array_t*) l2, l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_core$finish_buffer(void* l0, int64_t l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_buffer_intern_string((vader_buffer_t*) l0, (size_t) l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* std_core$first__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0) {
	int64_t t0;
	void* t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	return t1;
}

void* std_core$first__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(void* l0) {
	int64_t t0;
	void* t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	return t1;
}

void* std_core$first__vader_front_typecheck_IsNarrow(void* l0) {
	int64_t t0;
	void* t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	return t1;
}

vader_box_t std_core$first__vader_midir$BlockId(void* l0) {
	int64_t t0;
	int32_t t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	return vader_box_i32(1160u, t1);
}

vader_box_t std_core$first__vader_midir$LocalId(void* l0) {
	int64_t t0;
	int32_t t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	return vader_box_i32(1161u, t1);
}

vader_box_t std_core$first_byte_offset(vader_string_t l0, vader_string_t l1) {
	int64_t l2, l3, l5;
	uint8_t l4;
	int64_t t0;
	bool t1;
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = (int64_t) vader_string_byte_len(l1);
	if (l3 == INT64_C(0)) {
		return vader_box_i64(1181u, INT64_C(0));
	}
	if ((l3 > l2)) {
		return vader_box_obj(0u, NULL);
	}
	l4 = vader_string_byte_at(l1, (size_t) INT64_C(0));
	l5 = INT64_C(0);
	t0 = vader_chk_sub(i64, l2, l3);
	l2 = vader_chk_add(i64, t0, INT64_C(1));
	while ((l5 < l2)) {
		if (vader_string_byte_at(l0, (size_t) l5) == l4) {
			t1 = std_core$matches_at(l0, l5, l1);
			if (t1) {
				return vader_box_i64(1181u, l5);
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

double std_core$float_remainder(double l0, double l1) {
	uint64_t l2, l3, l4, l5;
	bool l6;
	double l7, l8;
	int64_t l9, l10, l11;
	int64_t t0;
	double t1;
	uint64_t t2;
	t0 = ((int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu) & INT64_MIN);
	l2 = (uint64_t) (int64_t) t0;
	t0 = ((int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu) ^ l2);
	l3 = (uint64_t) (int64_t) t0;
	t0 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l1 }).__vu);
	l4 = (uint64_t) (int64_t) t0;
	t0 = ~(INT64_MIN);
	l5 = (uint64_t) (int64_t) t0;
	t0 = (l4 & l5);
	l4 = (uint64_t) (int64_t) t0;
	if (l4 == INT64_C(0)) {
		l6 = true;
	} else {
		l6 = l1 != l1;
	}
	if (l6) {
		l6 = true;
	} else {
		l6 = (l3 >> INT64_C(52)) == INT64_C(2047);
	}
	if (l6) {
		l7 = (l0 * l1);
		l8 = (l0 * l1);
		t1 = l7 / l8;
		return t1;
	}
	if ((l3 < l4)) {
		return l0;
	}
	l9 = std_core$scale_of(l4);
	l4 = std_core$significand_of(l4);
	t2 = std_core$significand_of(l3);
	l5 = vader_mod_u64(t2, l4);
	t0 = std_core$scale_of(l3);
	l10 = vader_chk_sub(i64, t0, l9);
	while ((l10 > INT64_C(0))) {
		if ((l10 < INT64_C(11))) {
			l11 = l10;
		} else {
			l11 = INT64_C(11);
		}
		t0 = l11;
		l3 = (uint64_t) (int64_t) t0;
		l5 = vader_mod_u64((l5 << (l3 & 63)), l4);
		l10 = vader_chk_sub(i64, l10, l11);
	}
	while (l5 != INT64_C(0)) {
		if (!((l5 < INT64_C(4503599627370496)))) {
			break;
		}
		if (!((l9 > INT64_C(1)))) {
			break;
		}
		t0 = (l5 << INT64_C(1));
		l5 = (uint64_t) (int64_t) t0;
		l9 = vader_chk_sub(i64, l9, INT64_C(1));
	}
	if (!((l5 < INT64_C(4503599627370496)))) {
		t0 = (l9 << INT64_C(52));
		l3 = (uint64_t) (int64_t) t0;
		t0 = (l2 | l3);
		l3 = (uint64_t) (int64_t) t0;
		t0 = (l5 ^ INT64_C(4503599627370496));
		l4 = (uint64_t) (int64_t) t0;
		return (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l3 | l4)) }).__vd);
	}
	return (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l2 | l5)) }).__vd);
}

static int32_t std_core$floor_log10_pow2(int32_t l0) {
	int64_t t0;
	t0 = vader_chk_mul(i64, ((int64_t) (int32_t) l0), INT64_C(661971961083));
	return ((int32_t) (int64_t) (t0 >> INT64_C(41)));
}

static int32_t std_core$floor_log10_three_quarters_pow2(int32_t l0) {
	int64_t t0, t1;
	t0 = vader_chk_mul(i64, ((int64_t) (int32_t) l0), INT64_C(661971961083));
	t1 = vader_chk_sub(i64, t0, INT64_C(274743187321));
	return ((int32_t) (int64_t) (t1 >> INT64_C(41)));
}

static int32_t std_core$floor_log2_pow10(int32_t l0) {
	int64_t t0;
	t0 = vader_chk_mul(i64, ((int64_t) (int32_t) l0), INT64_C(913124641741));
	return ((int32_t) (int64_t) (t0 >> INT64_C(38)));
}

static vader_string_t std_core$format_f64(double l0) {
	uint64_t l1, l3;
	bool l2;
	int32_t l4;
	int64_t t0;
	uint64_t t1;
	int32_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu);
	l1 = (uint64_t) (int64_t) t0;
	l2 = (l1 >> INT64_C(63)) != INT64_C(0);
	t0 = (l1 & INT64_C(4503599627370495));
	l3 = (uint64_t) (int64_t) t0;
	t0 = ((l1 >> INT64_C(52)) & INT64_C(2047));
	l1 = (uint64_t) (int64_t) t0;
	if (l1 == INT64_C(2047)) {
		if (l3 != INT64_C(0)) {
			{ vader_gc_top = gc_frame.prev; return 3443u; }
		}
		if (l2) {
			{ vader_gc_top = gc_frame.prev; return 559u; }
		}
		{ vader_gc_top = gc_frame.prev; return 3177u; }
	}
	if (l1 == INT64_C(0)) {
		if (l3 == INT64_C(0)) {
			if (l2) {
				{ vader_gc_top = gc_frame.prev; return 550u; }
			}
			{ vader_gc_top = gc_frame.prev; return 631u; }
		}
	}
	std_core$shortest_f64(l3, l1, &t1, &t2);
	l4 = t2;
	l1 = t1;
	t3 = std_core$render(l1, l4, l2);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_core$i16$Equals$equals$guard(int16_t l0, vader_box_t l1) {
	int16_t l2;
	if (l1.tag == 1174u) {
		l2 = ((int16_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$i16$Hash$hash(int16_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (int16_t) l0);
}

bool std_core$i32$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	if (l1.tag == 1180u) {
		l2 = ((int32_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$i32$Hash$hash(int32_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (int32_t) l0);
}

bool std_core$i64$Equals$equals$guard(int64_t l0, vader_box_t l1) {
	int64_t l2;
	if (l1.tag == 1181u) {
		l2 = ((int64_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$i64$Hash$hash(int64_t l0) {
	return (uint64_t) (int64_t) l0;
}

static int64_t std_core$i64$Step$step(int64_t l0) {
	int64_t t0;
	t0 = vader_chk_add(i64, l0, INT64_C(1));
	return t0;
}

bool std_core$i8$Equals$equals$guard(int8_t l0, vader_box_t l1) {
	int8_t l2;
	if (l1.tag == 1173u) {
		l2 = ((int8_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$i8$Hash$hash(int8_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (int8_t) l0);
}

vader_box_t std_core$index_of__i32(void* l0, int32_t l1) {
	int64_t l2, l3;
	int32_t t0;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		if (t0 == l1) {
			return vader_box_i64(1181u, l2);
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

static vader_box_t std_core$index_of__i64(void* l0, int64_t l1) {
	int64_t l2, l3;
	int64_t t0;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		if (t0 == l1) {
			return vader_box_i64(1181u, l2);
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

vader_box_t std_core$index_of__string(void* l0, vader_string_t l1) {
	int64_t l2, l3;
	vader_box_t t0;
	vader_string_t t1;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		t1 = t0.payload.s;
		if (t1 == l1) {
			return vader_box_i64(1181u, l2);
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

vader_box_t std_core$index_of__u8(void* l0, uint8_t l1) {
	int64_t l2, l3;
	vader_box_t t0;
	uint8_t t1;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l2, 1182u);
		t1 = ((uint8_t) t0.payload.i);
		if (t1 == l1) {
			return vader_box_i64(1181u, l2);
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

static int64_t std_core$insert_point(void* l0, int64_t l1, int32_t l2, int32_t l3) {
	int64_t l4, l5, l6;
	int32_t t0;
	int64_t t1, t2;
	l4 = ((int64_t) (int32_t) l3);
	l4 = vader_chk_add(i64, l1, l4);
	l5 = vader_chk_add(i64, l4, INT64_C(1));
	t0 = vader_chk_sub(i32, l2, l3);
	l6 = ((int64_t) (int32_t) t0);
	vader_buffer_memory_copy((vader_buffer_t*) l0, (size_t) l5, (vader_buffer_t*) l0, (size_t) l4, (size_t) l6);
	vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l4, (uint8_t) INT32_C(46));
	l4 = ((int64_t) (int32_t) l2);
	t1 = vader_chk_add(i64, l1, l4);
	t2 = vader_chk_add(i64, t1, INT64_C(1));
	return t2;
}

bool std_core$is_empty_1(vader_string_t l0) {
	return (int64_t) vader_string_byte_len(l0) == INT64_C(0);
}

bool std_core$is_empty__i32(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__i64(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__i64___null(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__string(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_AssignStmt___toolchain_ast_BreakStmt___toolchain_ast_ContinueStmt___toolchain_ast_DeferStmt___toolchain_ast_DestructureAssignStmt___toolchain_ast_ExprStmt___toolchain_ast_ForStmt___toolchain_ast_LetStmt___toolchain_ast_ReturnStmt___toolchain_ast_YieldStmt(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_CallArg(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_Decorator(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_FnDecl(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_FnParam(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_Program(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_StructField(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_StructSpread(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_ast_TypeParam(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_lexer_Token(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_span_Span(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__toolchain_stage_LineAnchor(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__u8(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_symbol_Symbol(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_types_ArgBound(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_types_TraitImpl(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_types_TraitType(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_core_types_TypeParamType(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_emit_c_ast_CAddressOf___vader_emit_c_ast_CBinary___vader_emit_c_ast_CCall___vader_emit_c_ast_CCast___vader_emit_c_ast_CCastToTypeOf___vader_emit_c_ast_CCompoundLiteral___vader_emit_c_ast_CConditional___vader_emit_c_ast_CDesignated___vader_emit_c_ast_CIndex___vader_emit_c_ast_CInitializerList___vader_emit_c_ast_CIntegerLiteral___vader_emit_c_ast_CLocal___vader_emit_c_ast_CMember___vader_emit_c_ast_CNumber___vader_emit_c_ast_CParenthesized___vader_emit_c_ast_CSequence___vader_emit_c_ast_CStringLiterals___vader_emit_c_ast_CTemporary___vader_emit_c_ast_CUnary___vader_emit_c_ast_CVerbatim(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_effects_LambdaCalls(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_effects_Root(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_effects_Use(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_effects_UseStep(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_AskedTrait(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_CodeOrigin(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_Interception(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_Interceptor(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_LateFn(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_resolver_UncoveredDecl(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_typecheck_EnclosingLoop(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_typecheck_ImplEntry(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_front_typecheck_ImplMethod(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_lower_ir_LoweredArrayLen___vader_lower_ir_LoweredArrayLit___vader_lower_ir_LoweredArrayPush___vader_lower_ir_LoweredArraySlice___vader_lower_ir_LoweredBinary___vader_lower_ir_LoweredBlock___vader_lower_ir_LoweredBoolLit___vader_lower_ir_LoweredCall___vader_lower_ir_LoweredCast___vader_lower_ir_LoweredCellGet___vader_lower_ir_LoweredCellNew___vader_lower_ir_LoweredCharLit___vader_lower_ir_LoweredDataConst___vader_lower_ir_LoweredFieldAccess___vader_lower_ir_LoweredFloatLit___vader_lower_ir_LoweredGlobalGet___vader_lower_ir_LoweredIdent___vader_lower_ir_LoweredIf___vader_lower_ir_LoweredIndex___vader_lower_ir_LoweredIntLit___vader_lower_ir_LoweredIntrinsicCall___vader_lower_ir_LoweredMakeClosure___vader_lower_ir_LoweredNullLit___vader_lower_ir_LoweredStringLit___vader_lower_ir_LoweredStructLit___vader_lower_ir_LoweredTypeCheck___vader_lower_ir_LoweredTypeConst___vader_lower_ir_LoweredUnary___vader_lower_ir_LoweredUnionField___vader_lower_ir_LoweredUnreachable___vader_lower_ir_LoweredVirtualCall(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_lower_ir_LoweredFnDecl(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_support_profile_StageTime(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

bool std_core$is_empty__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_VoidVal(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0 == INT64_C(0);
}

static bool std_core$is_utf8_continuation(uint8_t l0) {
	return (l0 & INT32_C(192)) == INT32_C(128);
}

static bool std_core$is_zero(void* l0) {
	void* l1;
	int64_t l2, l3;
	vader_box_t t0;
	uint32_t t1;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_box_i32(1184u, ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3]);
		t1 = ((uint32_t) t0.payload.i);
		if (t1 != INT32_C(0)) {
			return false;
		}
		l3 = (l3 + INT64_C(1));
	}
	return true;
}

vader_box_t std_core$last__i32(void* l0) {
	int64_t l1;
	int64_t t0;
	int32_t t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		return vader_box_obj(0u, NULL);
	}
	t0 = vader_array_length(((vader_array_t*) l0));
	l1 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	return vader_box_i32(1180u, t1);
}

int64_t std_core$len_1(vader_string_t l0) {
	int64_t l1, l2, l3, l5, l6;
	uint8_t l4;
	uint32_t t0;
	int64_t t1;
	l1 = (int64_t) vader_string_byte_len(l0);
	if ((bool) vader_string_is_ascii(l0)) {
		return l1;
	}
	l2 = std_core$ascii_prefix(l0);
	l3 = l2;
	while ((l2 < l1)) {
		l4 = vader_string_byte_at(l0, (size_t) l2);
		if ((l4 < INT32_C(128))) {
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		} else {
			std_core$decode_tail(l0, l4, l2, &t0, &t1);
			l6 = t1;
			l5 = l6;
			l2 = vader_chk_add(i64, l2, l5);
		}
		l3 = vader_chk_add(i64, l3, INT64_C(1));
	}
	return l3;
}

static uint64_t std_core$limb(void* l0, int64_t l1) {
	int64_t l2;
	bool l3;
	vader_box_t t0;
	uint32_t t1;
	l2 = vader_array_length(((vader_array_t*) l0));
	if ((INT64_C(0) <= l1)) {
		l3 = (l1 < l2);
	} else {
		l3 = false;
	}
	if (l3) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_box_i32(1184u, ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1]);
		t1 = ((uint32_t) t0.payload.i);
		return (uint64_t) (int64_t) ((int64_t) (uint32_t) t1);
	}
	return (uint64_t) 0;
}

bool std_core$matches_at(vader_string_t l0, int64_t l1, vader_string_t l2) {
	int64_t l3, l4, l5;
	uint8_t l6, l7;
	l3 = (int64_t) vader_string_byte_len(l2);
	l4 = (int64_t) vader_string_byte_len(l0);
	if ((l1 > l4)) {
		return false;
	}
	l4 = vader_chk_sub(i64, (int64_t) vader_string_byte_len(l0), l1);
	if ((l3 > l4)) {
		return false;
	}
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		l5 = vader_chk_add(i64, l1, l4);
		l6 = vader_string_byte_at(l0, (size_t) l5);
		l7 = vader_string_byte_at(l2, (size_t) l4);
		if (l6 != l7) {
			return false;
		}
		l4 = (l4 + INT64_C(1));
	}
	return true;
}

static void std_core$minus_shifted(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, uint64_t* __o0, uint64_t* __o1) {
	uint64_t l4, l5, l6;
	uint64_t t0, t1;
	int64_t t2;
	std_core$shifted(l2, l3, &t0, &t1);
	l5 = t1;
	l4 = t0;
	t2 = vader_chk_sub(u64, l0, l4);
	l4 = (uint64_t) (int64_t) t2;
	l6 = std_core$b2u((l1 < l5));
	t2 = vader_chk_sub(u64, l4, l6);
	l4 = (uint64_t) (int64_t) t2;
	t2 = (l1 - l5);
	l5 = (uint64_t) (int64_t) t2;
	*__o1 = l5; *__o0 = l4; return;
}

static void* std_core$mul_add_small(void* l0, uint32_t l1, uint32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	uint64_t l4, l8, l9, l10;
	int64_t l6, l7;
	uint32_t l11;
	int64_t t0, t3;
	vader_box_t t1 = vader_box_null();
	uint32_t t2;
	int32_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t1, &l0, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(431u, (int64_t) t0, VADER_ARRAY_KIND_U32, 1184u);
	l3 = (void*) _a0_arr;
	t0 = ((int64_t) (uint32_t) l2);
	l4 = (uint64_t) (int64_t) t0;
	l5 = l0;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	vader_array_t* _pc13_hdr = (vader_array_t*) l3;
	size_t _pc13_len = vader_array_length(_pc13_hdr);
	size_t _pc13_cap = vader_array_is_borrowed(_pc13_hdr) ? (size_t) 0 : vader_array_capacity(_pc13_hdr);
	void* _pc13_slots = _pc13_hdr->buf->slots;
	for (;;) {
		if ((l7 < l6)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t1 = vader_box_i32(1184u, ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7]);
			t2 = ((uint32_t) t1.payload.i);
			t0 = ((int64_t) (uint32_t) t2);
			l8 = (uint64_t) (int64_t) t0;
			t0 = ((int64_t) (uint32_t) l1);
			l9 = (uint64_t) (int64_t) t0;
			t0 = vader_chk_mul(u64, l8, l9);
			t3 = vader_chk_add(u64, t0, l4);
			l10 = (uint64_t) (int64_t) t3;
			t4 = ((int32_t) (int64_t) (l10 & INT64_C(4294967295)));
			l11 = (uint32_t) (int32_t) t4;
			if (VADER_LIKELY(_pc13_len < _pc13_cap)) {
				((int32_t*) _pc13_slots)[_pc13_len] = (int32_t) ((int32_t) (uint32_t) l11);
				_pc13_len += 1;
			} else {
				vader_array_set_length(_pc13_hdr, _pc13_len);
				if (_pc13_hdr->buf->length < _pc13_len) {
					_pc13_hdr->buf->length = _pc13_len;
				}
				vader_array_push_i32((vader_array_t*) l3, (int32_t) (uint32_t) l11);
				_pc13_hdr = (vader_array_t*) l3;
				_pc13_len = vader_array_length(_pc13_hdr);
				_pc13_cap = vader_array_is_borrowed(_pc13_hdr) ? (size_t) 0 : vader_array_capacity(_pc13_hdr);
				_pc13_slots = _pc13_hdr->buf->slots;
			}
			l4 = (l10 >> INT64_C(32));
			l7 = (l7 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc13_hdr, _pc13_len);
		if (_pc13_hdr->buf->length < _pc13_len) {
			_pc13_hdr->buf->length = _pc13_len;
		}
		break;
	}
	vader_array_t* _pc51_hdr = (vader_array_t*) l3;
	size_t _pc51_len = vader_array_length(_pc51_hdr);
	size_t _pc51_cap = vader_array_is_borrowed(_pc51_hdr) ? (size_t) 0 : vader_array_capacity(_pc51_hdr);
	void* _pc51_slots = _pc51_hdr->buf->slots;
	for (;;) {
		if ((l4 > INT64_C(0))) {
			t4 = ((int32_t) (int64_t) (l4 & INT64_C(4294967295)));
			l11 = (uint32_t) (int32_t) t4;
			if (VADER_LIKELY(_pc51_len < _pc51_cap)) {
				((int32_t*) _pc51_slots)[_pc51_len] = (int32_t) ((int32_t) (uint32_t) l11);
				_pc51_len += 1;
			} else {
				vader_array_set_length(_pc51_hdr, _pc51_len);
				if (_pc51_hdr->buf->length < _pc51_len) {
					_pc51_hdr->buf->length = _pc51_len;
				}
				vader_array_push_i32((vader_array_t*) l3, (int32_t) (uint32_t) l11);
				_pc51_hdr = (vader_array_t*) l3;
				_pc51_len = vader_array_length(_pc51_hdr);
				_pc51_cap = vader_array_is_borrowed(_pc51_hdr) ? (size_t) 0 : vader_array_capacity(_pc51_hdr);
				_pc51_slots = _pc51_hdr->buf->slots;
			}
			l4 = (l4 >> INT64_C(32));
			continue;
		}
		vader_array_set_length(_pc51_hdr, _pc51_len);
		if (_pc51_hdr->buf->length < _pc51_len) {
			_pc51_hdr->buf->length = _pc51_len;
		}
		break;
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool std_core$null$Equals$equals(vader_box_t l0, vader_box_t l1) {
	return true;
}

bool std_core$null$Equals$equals$guard(vader_box_t l0, vader_box_t l1) {
	vader_box_t l2;
	bool t0;
	if (l1.tag == 0u) {
		l2 = l1;
		t0 = std_core$null$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

vader_box_t std_core$parse_f64(vader_string_t l0) {
	void* l1 = NULL;
	uint64_t l2, l4;
	int32_t l3;
	bool l5;
	bool t0;
	uint64_t t1;
	int64_t t2;
	double t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_core$scan_decimal(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_too_many_digits;
	if (t0) {
		l2 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_w;
		l3 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_q;
		l2 = std_core$eisel_lemire(l2, l3);
		t1 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_w;
		t2 = vader_chk_add(u64, t1, INT64_C(1));
		l4 = (uint64_t) (int64_t) t2;
		l3 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_q;
		l4 = std_core$eisel_lemire(l4, l3);
		if (l2 != l4) {
			l5 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_negative;
			t3 = std_core$parse_f64_slow(l0, l5);
			{ vader_box_t __vret = vader_box_f64(1187u, t3); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_w;
	l3 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_q;
	l2 = std_core$eisel_lemire(l2, l3);
	t0 = ((vader_struct_std_core$DecimalParts_t*) l1)->f_negative;
	if (t0) {
		t2 = (INT64_C(1) << INT64_C(63));
		l4 = (uint64_t) (int64_t) t2;
		t2 = (l2 | l4);
		l2 = (uint64_t) (int64_t) t2;
		{ vader_box_t __vret = vader_box_f64(1187u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l2) }).__vd)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = vader_box_f64(1187u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l2) }).__vd)); vader_gc_top = gc_frame.prev; return __vret; }
}

static double std_core$parse_f64_slow(vader_string_t l0, bool l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l10 = NULL;
	uint64_t l3, l11, l12, l13;
	int32_t l5, l7, l8, l9;
	bool l6;
	bool t0;
	int32_t t1;
	uint32_t t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l4, &l10, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_core$sd_scan(l0);
	if (l1) {
		l3 = (uint64_t) (int64_t) INT64_MIN;
	} else {
		l3 = (uint64_t) 0;
	}
	t0 = std_core$is_zero(((vader_struct_std_core$SlowParts_t*) l2)->f_d);
	if (t0) {
		{ double __vret = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l3) }).__vd); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_std_core$SlowParts_t*) l2)->f_d;
	l5 = INT32_C(0);
	l6 = false;
	t1 = ((vader_struct_std_core$SlowParts_t*) l2)->f_e;
	if ((t1 >= INT32_C(0))) {
		l7 = INT32_C(0);
		l8 = ((vader_struct_std_core$SlowParts_t*) l2)->f_e;
		while ((l7 < l8)) {
			l4 = std_core$BigInt$Mul$mul(l4, (uint32_t) 5);
			l7 = (l7 + INT32_C(1));
			VADER_POLL()
		}
		l5 = ((vader_struct_std_core$SlowParts_t*) l2)->f_e;
	} else {
		t1 = ((vader_struct_std_core$SlowParts_t*) l2)->f_e;
		l7 = vader_chk_neg(i32, t1);
		t1 = vader_chk_mul(i32, l7, INT32_C(4));
		l8 = vader_chk_add(i32, t1, INT32_C(64));
		l4 = std_core$shl(((vader_struct_std_core$SlowParts_t*) l2)->f_d, l8);
		l9 = INT32_C(0);
		while ((l9 < l7)) {
			l10 = std_core$BigInt$Div$div(l4, (uint32_t) 5);
			l4 = ((vader_struct___Tuple_Array_u32_u32_c13d5104_t*) l10)->f__0;
			t2 = ((vader_struct___Tuple_Array_u32_u32_c13d5104_t*) l10)->f__1;
			if (t2 != INT32_C(0)) {
				l6 = true;
			}
			l9 = (l9 + INT32_C(1));
			VADER_POLL()
		}
		t1 = ((vader_struct_std_core$SlowParts_t*) l2)->f_e;
		l5 = vader_chk_sub(i32, t1, l8);
	}
	l7 = std_core$bit_len(l4);
	t1 = vader_chk_sub(i32, l7, INT32_C(1));
	l8 = vader_chk_add(i32, t1, l5);
	if ((l8 >= INT32_C(1024))) {
		t3 = (INT64_C(2047) << INT64_C(52));
		l11 = (uint64_t) (int64_t) t3;
		{ double __vret = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l3 | l11)) }).__vd); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l8 >= INT32_C(-1022)))) {
		l9 = vader_chk_sub(i32, INT32_C(-1074), l5);
		l12 = std_core$sd_round_at(l4, l9, l6);
		{ double __vret = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l3 | l12)) }).__vd); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_chk_add(i32, l8, INT32_C(1023));
	l7 = vader_chk_sub(i32, l7, INT32_C(53));
	l11 = std_core$sd_round_at(l4, l7, l6);
	t3 = (INT64_C(1) << INT64_C(53));
	l12 = (uint64_t) (int64_t) t3;
	if ((l11 >= l12)) {
		l11 = (l11 >> INT64_C(1));
		l5 = vader_chk_add(i32, l5, INT32_C(1));
	}
	if (!((l5 >= INT32_C(2047)))) {
		t3 = (((int64_t) (int32_t) l5) << INT64_C(52));
		l12 = (uint64_t) (int64_t) t3;
		t3 = (l3 | l12);
		l12 = (uint64_t) (int64_t) t3;
		t3 = vader_chk_sub(u64, (INT64_C(1) << INT64_C(52)), INT64_C(1));
		l13 = (uint64_t) (int64_t) t3;
		t3 = (l11 & l13);
		l13 = (uint64_t) (int64_t) t3;
		{ double __vret = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l12 | l13)) }).__vd); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = (INT64_C(2047) << INT64_C(52));
	l11 = (uint64_t) (int64_t) t3;
	{ double __vret = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)((l3 | l11)) }).__vd); vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t std_core$pf_clz64(uint64_t l0) {
	int32_t l1;
	uint64_t l2;
	int64_t t0;
	l1 = INT32_C(0);
	l2 = l0;
	while ((l2 & INT64_MIN) == INT64_C(0)) {
		t0 = (l2 << INT64_C(1));
		l2 = (uint64_t) (int64_t) t0;
		l1 = vader_chk_add(i32, l1, INT32_C(1));
	}
	return l1;
}

static bool std_core$pf_is_digit(uint8_t l0) {
	if ((l0 >= INT32_C(48))) {
		return (l0 <= INT32_C(57));
	}
	return false;
}

static void std_core$pf_product(int32_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1) {
	int32_t l2;
	int64_t l3;
	uint64_t l4, l6, l7, l8;
	void* l5;
	int32_t t0;
	void* t1;
	int64_t t2;
	uint64_t t3, t4;
	l2 = vader_chk_sub(i32, l0, INT32_C(-342));
	t0 = vader_chk_mul(i32, INT32_C(2), l2);
	l3 = ((int64_t) (int32_t) t0);
	t1 = (void*) &vader_data_0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t2 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l4 = (uint64_t) (int64_t) t2;
	l5 = (void*) &vader_data_0;
	l3 = vader_chk_add(i64, l3, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	t2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3];
	l6 = (uint64_t) (int64_t) t2;
	if ((l0 >= INT32_C(-27))) {
		if ((l0 < INT32_C(0))) {
			t2 = (l6 + INT64_C(1));
			l6 = (uint64_t) (int64_t) t2;
			l7 = std_core$b2u(l6 == INT64_C(0));
			t2 = vader_chk_add(u64, l4, l7);
			l4 = (uint64_t) (int64_t) t2;
		}
	}
	std_core$umul128(l1, l4, &t3, &t4);
	l8 = t4;
	l4 = t3;
	l7 = l8;
	if ((l4 & INT64_C(511)) == INT64_C(511)) {
		std_core$umul128(l1, l6, &t3, &t4);
		l6 = t3;
		t2 = (l7 + l6);
		l7 = (uint64_t) (int64_t) t2;
		if ((l6 > l7)) {
			t2 = vader_chk_add(u64, l4, INT64_C(1));
			l4 = (uint64_t) (int64_t) t2;
		}
		*__o1 = l7; *__o0 = l4; return;
	}
	*__o1 = l7; *__o0 = l4; return;
}

static void std_core$plus_shifted(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, uint64_t* __o0, uint64_t* __o1) {
	uint64_t l4, l5, l6;
	uint64_t t0, t1;
	int64_t t2;
	std_core$shifted(l2, l3, &t0, &t1);
	l5 = t1;
	l4 = t0;
	t2 = (l1 + l5);
	l5 = (uint64_t) (int64_t) t2;
	t2 = vader_chk_add(u64, l0, l4);
	l4 = (uint64_t) (int64_t) t2;
	l6 = std_core$b2u((l5 < l1));
	t2 = vader_chk_add(u64, l4, l6);
	*__o1 = l5; *__o0 = (uint64_t) (int64_t) t2; return;
}

static void std_core$power_of_ten(int32_t l0, uint64_t* __o0, uint64_t* __o1) {
	int64_t l1;
	uint64_t l2, l4, l5;
	void* l3;
	int32_t t0;
	void* t1;
	int64_t t2, t3;
	t0 = vader_chk_sub(i32, l0, INT32_C(-342));
	l1 = ((int64_t) (int32_t) t0);
	l1 = vader_chk_mul(i64, INT64_C(2), l1);
	t1 = (void*) &vader_data_0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t2 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l2 = (uint64_t) (int64_t) t2;
	l3 = (void*) &vader_data_0;
	l1 = vader_chk_add(i64, l1, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
	l4 = (uint64_t) (int64_t) t2;
	t2 = (l2 << INT64_C(62));
	l5 = (uint64_t) (int64_t) t2;
	l4 = (l4 >> INT64_C(2));
	t2 = ((l5 | l4) + INT64_C(1));
	l4 = (uint64_t) (int64_t) t2;
	l2 = (l2 >> INT64_C(2));
	l5 = std_core$b2u(l4 == INT64_C(0));
	t2 = vader_chk_add(u64, l2, l5);
	t3 = (t2 << INT64_C(1));
	l2 = (uint64_t) (int64_t) t3;
	l5 = (l4 >> INT64_C(63));
	t2 = (l2 | l5);
	l2 = (uint64_t) (int64_t) t2;
	t2 = (l4 & INT64_C(9223372036854775807));
	l4 = (uint64_t) (int64_t) t2;
	*__o1 = l4; *__o0 = l2; return;
}

bool std_core$remove_value__i64(void* l0, int64_t l1) {
	int64_t l2, l4, l5;
	vader_box_t l3;
	int64_t t0, t1;
	l3 = std_core$index_of__i64(l0, l1);
	if (l3.tag == 0u) {
		return false;
	}
	l2 = ((int64_t) l3.payload.i);
	l4 = vader_chk_add(i64, l2, INT64_C(1));
	t0 = vader_array_length(((vader_array_t*) l0));
	t1 = vader_chk_sub(i64, t0, l2);
	l5 = vader_chk_sub(i64, t1, INT64_C(1));
	vader_array_copy((vader_array_t*) l0, (int64_t) l4, (vader_array_t*) l0, (int64_t) l2, (int64_t) l5);
	std_core$drop_last__i64(l0);
	return true;
}

static vader_string_t std_core$render(uint64_t l0, int32_t l1, bool l2) {
	uint64_t l3;
	int32_t l4;
	void* l5 = NULL;
	int64_t l6, l7;
	uint64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l0;
	l4 = l1;
	for (;;) {
		t0 = vader_mod_u64(l3, INT64_C(10));
		if (t0 == INT64_C(0)) {
			l3 = vader_div_u64(l3, INT64_C(10));
			l4 = vader_chk_add(i32, l4, INT32_C(1));
			continue;
		}
		break;
	}
	l5 = (void*) vader_buffer_new((size_t) INT64_C(25));
	l6 = INT64_C(0);
	if (l2) {
		vader_buffer_store_u8((vader_buffer_t*) l5, (size_t) INT64_C(0), (uint8_t) INT32_C(45));
		l6 = INT64_C(1);
		l7 = std_core$write_decimal(l5, l6, l3, l4);
		t1 = vader_buffer_intern_string((vader_buffer_t*) l5, (size_t) l7);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = std_core$write_decimal(l5, l6, l3, l4);
	t1 = vader_buffer_intern_string((vader_buffer_t*) l5, (size_t) l7);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint64_t std_core$round_to_odd(uint64_t l0, uint64_t l1, uint64_t l2) {
	uint64_t l3, l4;
	int64_t t0;
	t0 = vader_chk_add(u64, (l1 >> INT64_C(1)), l2);
	l3 = (uint64_t) (int64_t) t0;
	l4 = (l3 >> INT64_C(63));
	t0 = vader_chk_add(u64, l0, l4);
	l4 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_add(u64, (l3 & INT64_C(9223372036854775807)), INT64_C(9223372036854775807));
	l3 = ((uint64_t) (int64_t) t0 >> INT64_C(63));
	return (uint64_t) (int64_t) (l4 | l3);
}

static int64_t std_core$scale_of(uint64_t l0) {
	int64_t l1;
	l1 = ((int64_t) (uint64_t) (l0 >> INT64_C(52)));
	if (l1 == INT64_C(0)) {
		return INT64_C(1);
	}
	return l1;
}

static void* std_core$scan_decimal(vader_string_t l0) {
	int64_t l1, l2;
	bool l3, l7, l8, l10;
	uint64_t l4, l9;
	int32_t l5, l6, l11, l12;
	bool t0;
	int32_t t1;
	int64_t t2, t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t4, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (int64_t) vader_string_byte_len(l0);
	if (l1 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = INT64_C(0);
	l3 = false;
	if (vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(45)) {
		l3 = true;
		l2 = INT64_C(1);
	} else if (vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(43)) {
		l2 = INT64_C(1);
	}
	l4 = (uint64_t) 0;
	l5 = INT32_C(0);
	l6 = INT32_C(0);
	l7 = false;
	l8 = false;
	while ((l2 < l1)) {
		t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
		if (!(t0)) {
			break;
		}
		l8 = true;
		t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
		t2 = ((int64_t) (uint32_t) t1);
		l9 = (uint64_t) (int64_t) t2;
		if ((l5 < INT32_C(19))) {
			if (l4 != INT64_C(0)) {
				l10 = true;
			} else {
				l10 = l9 != INT64_C(0);
			}
			if (l10) {
				t2 = vader_chk_mul(u64, l4, INT64_C(10));
				t3 = vader_chk_add(u64, t2, l9);
				l4 = (uint64_t) (int64_t) t3;
				l5 = vader_chk_add(i32, l5, INT32_C(1));
			}
		} else {
			l6 = vader_chk_add(i32, l6, INT32_C(1));
			l7 = true;
		}
		l2 = vader_chk_add(i64, l2, INT64_C(1));
	}
	if ((l2 < l1)) {
		if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(46)) {
			l2 = vader_chk_add(i64, l2, INT64_C(1));
			while ((l2 < l1)) {
				t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
				if (!(t0)) {
					break;
				}
				l8 = true;
				t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
				t2 = ((int64_t) (uint32_t) t1);
				l9 = (uint64_t) (int64_t) t2;
				if ((l5 < INT32_C(19))) {
					if (l4 != INT64_C(0)) {
						l10 = true;
					} else {
						l10 = l9 != INT64_C(0);
					}
					if (l10) {
						t2 = vader_chk_mul(u64, l4, INT64_C(10));
						t3 = vader_chk_add(u64, t2, l9);
						l4 = (uint64_t) (int64_t) t3;
						l5 = vader_chk_add(i32, l5, INT32_C(1));
					}
					l6 = vader_chk_sub(i32, l6, INT32_C(1));
				} else {
					l7 = true;
				}
				l2 = vader_chk_add(i64, l2, INT64_C(1));
			}
		}
	}
	if (!(l8)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	if ((l2 < l1)) {
		if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(101)) {
			l10 = true;
		} else {
			l10 = vader_string_byte_at(l0, (size_t) l2) == INT32_C(69);
		}
		l8 = l10;
	} else {
		l8 = false;
	}
	if (l8) {
		l2 = vader_chk_add(i64, l2, INT64_C(1));
		l8 = false;
		if ((l2 < l1)) {
			l10 = vader_string_byte_at(l0, (size_t) l2) == INT32_C(45);
		} else {
			l10 = false;
		}
		if (l10) {
			l8 = true;
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		} else if ((l2 < l1)) {
			if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(43)) {
				l2 = vader_chk_add(i64, l2, INT64_C(1));
			}
		}
		if ((l2 >= l1)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
		if (t0) {
			l5 = INT32_C(0);
			while ((l2 < l1)) {
				t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
				if (!(t0)) {
					break;
				}
				if ((l5 < INT32_C(100000))) {
					l11 = vader_chk_mul(i32, l5, INT32_C(10));
					t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
					l12 = t1;
					l5 = vader_chk_add(i32, l11, l12);
				}
				l2 = vader_chk_add(i64, l2, INT64_C(1));
			}
			if (l8) {
				l6 = vader_chk_sub(i32, l6, l5);
			} else {
				l6 = vader_chk_add(i32, l6, l5);
			}
		} else {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
	}
	if (!(l2 != l1)) {
		vader_struct_std_core$DecimalParts_t* _a0_obj = (vader_struct_std_core$DecimalParts_t*) vader_gc_alloc(sizeof(vader_struct_std_core$DecimalParts_t));
		vader_obj_header_init(_a0_obj, 1820u);
		_a0_obj->f_w = l4;
		_a0_obj->f_q = l6;
		_a0_obj->f_negative = l3;
		_a0_obj->f_too_many_digits = l7;
		t4 = (void*) _a0_obj;
		{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static uint64_t std_core$sd_round_at(void* l0, int32_t l1, bool l2) {
	uint64_t l3, l4;
	int32_t l5;
	bool l6, l7;
	int32_t t0;
	int64_t t1;
	uint64_t t2;
	if ((l1 <= INT32_C(0))) {
		l3 = std_core$bits64(l0, INT32_C(0));
		t0 = vader_chk_neg(i32, l1);
		t1 = ((int64_t) (int32_t) t0);
		l4 = (uint64_t) (int64_t) t1;
		return (uint64_t) (int64_t) (l3 << (l4 & 63));
	}
	l3 = std_core$bits64(l0, l1);
	l5 = vader_chk_sub(i32, l1, INT32_C(1));
	t2 = std_core$bits64(l0, l5);
	l6 = (t2 & INT64_C(1)) == INT64_C(1);
	if (l2) {
		l7 = true;
	} else {
		l5 = vader_chk_sub(i32, l1, INT32_C(1));
		l7 = std_core$any_below(l0, l5);
	}
	if (l6) {
		if (l7) {
			l7 = true;
		} else {
			l7 = (l3 & INT64_C(1)) == INT64_C(1);
		}
		l6 = l7;
	} else {
		l6 = false;
	}
	if (!(l6)) {
		return l3;
	}
	t1 = vader_chk_add(u64, l3, INT64_C(1));
	return (uint64_t) (int64_t) t1;
}

static void* std_core$sd_scan(vader_string_t l0) {
	int64_t l1, l2;
	bool l3, l7;
	void* l4 = NULL;
	int32_t l5, l9, l10, l11;
	uint8_t l6;
	uint32_t l8;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l4, &t2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (int64_t) vader_string_byte_len(l0);
	l2 = INT64_C(0);
	if (vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(45)) {
		l3 = true;
	} else {
		l3 = vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(43);
	}
	if (l3) {
		l2 = INT64_C(1);
	}
	vader_array_t* _a0_arr = vader_array_new(51u, 1u, VADER_ARRAY_KIND_U32, 1184u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l4 = (void*) _a0_arr;
	l5 = INT32_C(0);
	l3 = false;
	while ((l2 < l1)) {
		t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
		if (!(t0)) {
			break;
		}
		t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
		l6 = (uint8_t) (int32_t) t1;
		if (l3) {
			l7 = true;
		} else {
			l7 = l6 != INT32_C(0);
		}
		if (l7) {
			t1 = ((int32_t) (uint8_t) l6);
			l8 = (uint32_t) (int32_t) t1;
			l4 = std_core$mul_add_small(l4, (uint32_t) 10, l8);
			l3 = true;
		}
		l2 = vader_chk_add(i64, l2, INT64_C(1));
		VADER_POLL()
	}
	if ((l2 < l1)) {
		if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(46)) {
			l2 = vader_chk_add(i64, l2, INT64_C(1));
			while ((l2 < l1)) {
				t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
				if (!(t0)) {
					break;
				}
				t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
				l6 = (uint8_t) (int32_t) t1;
				if (l3) {
					l7 = true;
				} else {
					l7 = l6 != INT32_C(0);
				}
				if (l7) {
					t1 = ((int32_t) (uint8_t) l6);
					l8 = (uint32_t) (int32_t) t1;
					l4 = std_core$mul_add_small(l4, (uint32_t) 10, l8);
					l3 = true;
				}
				l5 = vader_chk_sub(i32, l5, INT32_C(1));
				l2 = vader_chk_add(i64, l2, INT64_C(1));
				VADER_POLL()
			}
		}
	}
	if ((l2 < l1)) {
		if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(101)) {
			l7 = true;
		} else {
			l7 = vader_string_byte_at(l0, (size_t) l2) == INT32_C(69);
		}
		l3 = l7;
	} else {
		l3 = false;
	}
	if (l3) {
		l2 = vader_chk_add(i64, l2, INT64_C(1));
		l3 = false;
		if ((l2 < l1)) {
			l7 = vader_string_byte_at(l0, (size_t) l2) == INT32_C(45);
		} else {
			l7 = false;
		}
		if (l7) {
			l3 = true;
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		} else if ((l2 < l1)) {
			if (vader_string_byte_at(l0, (size_t) l2) == INT32_C(43)) {
				l2 = vader_chk_add(i64, l2, INT64_C(1));
			}
		}
		l9 = INT32_C(0);
		while ((l2 < l1)) {
			t0 = std_core$pf_is_digit(vader_string_byte_at(l0, (size_t) l2));
			if (!(t0)) {
				break;
			}
			if ((l9 < INT32_C(100000))) {
				l10 = vader_chk_mul(i32, l9, INT32_C(10));
				t1 = vader_chk_sub(u8, vader_string_byte_at(l0, (size_t) l2), INT32_C(48));
				l11 = t1;
				l9 = vader_chk_add(i32, l10, l11);
			}
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		}
		if (l3) {
			l5 = vader_chk_sub(i32, l5, l9);
		} else {
			l5 = vader_chk_add(i32, l5, l9);
		}
		vader_struct_std_core$SlowParts_t* _a1_obj = (vader_struct_std_core$SlowParts_t*) vader_gc_alloc(sizeof(vader_struct_std_core$SlowParts_t));
		vader_obj_header_init(_a1_obj, 1822u);
		_a1_obj->f_d = l4;
		_a1_obj->f_e = l5;
		t2 = (void*) _a1_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_std_core$SlowParts_t* _a2_obj = (vader_struct_std_core$SlowParts_t*) vader_gc_alloc(sizeof(vader_struct_std_core$SlowParts_t));
	vader_obj_header_init(_a2_obj, 1822u);
	_a2_obj->f_d = l4;
	_a2_obj->f_e = l5;
	t2 = (void*) _a2_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void std_core$shifted(uint64_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1) {
	uint64_t l2, l3;
	int64_t t0;
	t0 = vader_chk_sub(u64, INT64_C(64), l1);
	l2 = (uint64_t) (int64_t) t0;
	l2 = (l0 >> (l2 & 63));
	t0 = (l0 << (l1 & 63));
	l3 = (uint64_t) (int64_t) t0;
	*__o1 = l3; *__o0 = l2; return;
}

static void* std_core$shl(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	int32_t l5;
	uint32_t l7, l13;
	uint64_t l8, l9, l10, l11, l12;
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	uint32_t t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t1, &l0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(431u, 0u, VADER_ARRAY_KIND_U32, 1184u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	t0 = vader_div_i32(l1, INT32_C(32));
	l4 = ((int64_t) (int32_t) t0);
	vader_array_t* _pc9_hdr = (vader_array_t*) l2;
	size_t _pc9_len = vader_array_length(_pc9_hdr);
	size_t _pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
	void* _pc9_slots = _pc9_hdr->buf->slots;
	for (;;) {
		if ((l3 < l4)) {
			if (VADER_LIKELY(_pc9_len < _pc9_cap)) {
				((int32_t*) _pc9_slots)[_pc9_len] = (int32_t) (INT32_C(0));
				_pc9_len += 1;
			} else {
				vader_array_set_length(_pc9_hdr, _pc9_len);
				if (_pc9_hdr->buf->length < _pc9_len) {
					_pc9_hdr->buf->length = _pc9_len;
				}
				vader_array_push_i32((vader_array_t*) l2, INT32_C(0));
				_pc9_hdr = (vader_array_t*) l2;
				_pc9_len = vader_array_length(_pc9_hdr);
				_pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
				_pc9_slots = _pc9_hdr->buf->slots;
			}
			l3 = (l3 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc9_hdr, _pc9_len);
		if (_pc9_hdr->buf->length < _pc9_len) {
			_pc9_hdr->buf->length = _pc9_len;
		}
		break;
	}
	l5 = vader_mod_i32(l1, INT32_C(32));
	if (l5 == INT32_C(0)) {
		l6 = l0;
		vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l6);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = (uint32_t) 0;
	l6 = l0;
	l3 = vader_array_length(((vader_array_t*) l6));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_box_i32(1184u, ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4]);
		t2 = ((uint32_t) t1.payload.i);
		t3 = ((int64_t) (uint32_t) t2);
		l8 = (uint64_t) (int64_t) t3;
		t3 = ((int64_t) (int32_t) l5);
		l9 = (uint64_t) (int64_t) t3;
		t3 = (l8 << (l9 & 63));
		l10 = (uint64_t) (int64_t) t3;
		t3 = ((int64_t) (uint32_t) l7);
		l11 = (uint64_t) (int64_t) t3;
		t3 = (l10 | l11);
		l12 = (uint64_t) (int64_t) t3;
		t0 = ((int32_t) (int64_t) (l12 & INT64_C(4294967295)));
		l13 = (uint32_t) (int32_t) t0;
		vader_array_push_i32((vader_array_t*) l2, (int32_t) (uint32_t) l13);
		t0 = ((int32_t) (uint64_t) (l12 >> INT64_C(32)));
		l7 = (uint32_t) (int32_t) t0;
		l4 = (l4 + INT64_C(1));
	}
	if (l7 != INT32_C(0)) {
		vader_array_push_i32((vader_array_t*) l2, (int32_t) (uint32_t) l7);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void std_core$shortest_between(uint64_t l0, uint64_t l1, uint64_t l2, uint64_t l3, int32_t l4, uint64_t* __o0, int32_t* __o1) {
	uint64_t l5, l6, l7, l8, l9, l13;
	bool l10, l11, l12, l14, l15, l16;
	uint64_t t0, t2;
	int64_t t1;
	l5 = (l0 >> INT64_C(2));
	t0 = vader_div_u64(l5, INT64_C(10));
	t1 = vader_chk_mul(u64, t0, INT64_C(10));
	l6 = (uint64_t) (int64_t) t1;
	t1 = vader_chk_add(u64, l6, INT64_C(10));
	l7 = (uint64_t) (int64_t) t1;
	t1 = vader_chk_add(u64, l1, l3);
	l8 = (uint64_t) (int64_t) t1;
	t1 = (l6 << INT64_C(2));
	l9 = (uint64_t) (int64_t) t1;
	l10 = (l8 <= l9);
	t1 = vader_chk_add(u64, (l7 << INT64_C(2)), l3);
	l11 = (t1 <= l2);
	if (l10) {
		l12 = true;
	} else {
		l12 = l11;
	}
	if (!(l12)) {
		t1 = vader_chk_add(u64, l5, INT64_C(1));
		l8 = (uint64_t) (int64_t) t1;
		t1 = vader_chk_add(u64, l1, l3);
		l9 = (uint64_t) (int64_t) t1;
		t1 = (l5 << INT64_C(2));
		l13 = (uint64_t) (int64_t) t1;
		l14 = (l9 <= l13);
		t1 = vader_chk_add(u64, (l8 << INT64_C(2)), l3);
		l15 = (t1 <= l2);
		t0 = vader_mod_u64(l5, INT64_C(2));
		l16 = t0 == INT64_C(0);
		t0 = std_core$chosen(l0, l5, l14, l8, l15, l16);
		*__o1 = l4; *__o0 = t0; return;
	}
	t0 = vader_div_u64(l6, INT64_C(10));
	t2 = vader_mod_u64(t0, INT64_C(2));
	l12 = t2 == INT64_C(0);
	t0 = std_core$chosen(l0, l6, l10, l7, l11, l12);
	*__o1 = l4; *__o0 = t0; return;
}

static void std_core$shortest_f64(uint64_t l0, uint64_t l1, uint64_t* __o0, int32_t* __o1) {
	uint64_t l2, l4, l5;
	int32_t l3, l6;
	uint64_t t0;
	int32_t t1;
	int64_t t2;
	if (l1 == INT64_C(0)) {
		std_core$shortest_f64_at(INT32_C(-1074), l0, &t0, &t1);
		l3 = t1;
		l2 = t0;
		*__o1 = l3; *__o0 = l2; return;
	}
	t2 = (l0 | INT64_C(4503599627370496));
	l2 = (uint64_t) (int64_t) t2;
	t1 = vader_chk_add(i32, ((int32_t) (uint64_t) l1), INT32_C(-1074));
	l3 = vader_chk_sub(i32, t1, INT32_C(1));
	t1 = vader_chk_neg(i32, INT32_C(53));
	if ((t1 < l3)) {
		if ((l3 < INT32_C(0))) {
			t1 = vader_chk_neg(i32, l3);
			t2 = ((int64_t) (int32_t) t1);
			l4 = (uint64_t) (int64_t) t2;
			l4 = (l2 >> (l4 & 63));
			t1 = vader_chk_neg(i32, l3);
			t2 = ((int64_t) (int32_t) t1);
			l5 = (uint64_t) (int64_t) t2;
			if ((l4 << (l5 & 63)) == l2) {
				*__o1 = INT32_C(0); *__o0 = l4; return;
			}
		}
	}
	std_core$shortest_f64_at(l3, l2, &t0, &t1);
	l6 = t1;
	l2 = t0;
	l3 = l6;
	*__o1 = l3; *__o0 = l2; return;
}

static void std_core$shortest_f64_at(int32_t l0, uint64_t l1, uint64_t* __o0, int32_t* __o1) {
	uint64_t l2, l6, l7, l8, l9, l10, l11, l12, l13, l14, l15;
	bool l3;
	int32_t l4, l5;
	int64_t t0;
	int32_t t1, t2;
	uint64_t t3, t4;
	t0 = (l1 << INT64_C(2));
	l2 = (uint64_t) (int64_t) t0;
	if (l1 != INT64_C(4503599627370496)) {
		l3 = true;
	} else {
		l3 = l0 == INT32_C(-1074);
	}
	l4 = std_core$decimal_exponent(l0, l3);
	t1 = vader_chk_neg(i32, l4);
	l5 = std_core$floor_log2_pow10(t1);
	t1 = vader_chk_add(i32, l0, l5);
	t2 = vader_chk_add(i32, t1, INT32_C(2));
	t0 = ((int64_t) (int32_t) t2);
	l6 = (uint64_t) (int64_t) t0;
	t1 = vader_chk_neg(i32, l4);
	std_core$power_of_ten(t1, &t3, &t4);
	l8 = t4;
	l7 = t3;
	if (l3) {
		t0 = vader_chk_add(u64, l6, INT64_C(1));
		l9 = (uint64_t) (int64_t) t0;
	} else {
		l9 = l6;
	}
	t0 = (l2 << (l6 & 63));
	l2 = (uint64_t) (int64_t) t0;
	std_core$umul128(l7, l2, &t3, &t4);
	l11 = t4;
	l10 = t3;
	std_core$umul128(l8, l2, &t3, &t4);
	l12 = t4;
	l2 = t3;
	l13 = std_core$round_to_odd(l10, l11, l2);
	std_core$minus_shifted(l10, l11, l7, l9, &t3, &t4);
	l15 = t4;
	l14 = t3;
	std_core$minus_shifted(l2, l12, l8, l9, &t3, &t4);
	l9 = t3;
	l9 = std_core$round_to_odd(l14, l15, l9);
	t0 = vader_chk_add(u64, l6, INT64_C(1));
	l14 = (uint64_t) (int64_t) t0;
	std_core$plus_shifted(l10, l11, l7, l14, &t3, &t4);
	l11 = t4;
	l7 = t3;
	l10 = l11;
	t0 = vader_chk_add(u64, l6, INT64_C(1));
	l6 = (uint64_t) (int64_t) t0;
	std_core$plus_shifted(l2, l12, l8, l6, &t3, &t4);
	l2 = t3;
	l2 = std_core$round_to_odd(l7, l10, l2);
	t0 = (l1 & INT64_C(1));
	l6 = (uint64_t) (int64_t) t0;
	std_core$shortest_between(l13, l9, l2, l6, l4, &t3, &t1);
	l5 = t1;
	l2 = t3;
	l4 = l5;
	*__o1 = l4; *__o0 = l2; return;
}

static uint64_t std_core$significand_of(uint64_t l0) {
	uint64_t l1;
	int64_t t0;
	t0 = (l0 & INT64_C(4503599627370495));
	l1 = (uint64_t) (int64_t) t0;
	if ((l0 < INT64_C(4503599627370496))) {
		return l1;
	}
	return (uint64_t) (int64_t) (l1 | INT64_C(4503599627370496));
}

bool std_core$string$Contains$contains(vader_string_t l0, vader_string_t l1) {
	vader_box_t t0;
	t0 = std_core$first_byte_offset(l0, l1);
	return !(t0.tag == 0u);
}

bool std_core$string$Equals$equals$guard(vader_string_t l0, vader_box_t l1) {
	vader_string_t l2;
	if (l1.tag == 1177u) {
		l2 = l1.payload.s;
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$string$Hash$hash(vader_string_t l0) {
	return (uint64_t) vader_string_hash(l0);
}

vader_string_t std_core$string$Index$at$1(vader_string_t l0, void* l1) {
	int64_t l2, l3, l4, l5;
	if (!((bool) vader_string_is_ascii(l0))) {
		l2 = ((vader_struct_std_core$Range__i64_t*) l1)->f_start;
		l3 = std_core$codepoint_offset(l0, INT64_C(0), l2);
		l4 = std_core$codepoint_count(l1);
		l5 = std_core$codepoint_offset(l0, l3, l4);
		return vader_string_byte_slice(l0, l3, l5);
	}
	l2 = ((vader_struct_std_core$Range__i64_t*) l1)->f_start;
	l3 = ((vader_struct_std_core$Range__i64_t*) l1)->f_start;
	l4 = std_core$codepoint_count(l1);
	l3 = vader_chk_add(i64, l3, l4);
	return vader_string_byte_slice(l0, l2, l3);
}

vader_box_t std_core$string$Into$into(vader_string_t l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_box_obj(0u, NULL).payload.obj;
	vader_struct_std_core$__gen_state_std_core_19_t* _a0_obj = (vader_struct_std_core$__gen_state_std_core_19_t*) vader_gc_alloc(sizeof(vader_struct_std_core$__gen_state_std_core_19_t));
	vader_obj_header_init(_a0_obj, 1839u);
	_a0_obj->f_s0 = l0;
	_a0_obj->f_s1 = INT64_C(0);
	_a0_obj->f_s2 = (uint8_t) 0;
	_a0_obj->f_s3 = l1;
	_a0_obj->f_s4 = (uint32_t) 0;
	_a0_obj->f_s5 = INT64_C(0);
	_a0_obj->f_state = INT32_C(11);
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_core$string$Mul$mul(vader_string_t l0, int64_t l1) {
	bool l2;
	int64_t l3, l5, l6;
	void* l4 = NULL;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l4, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 <= INT64_C(0))) {
		l2 = true;
	} else {
		l2 = (int64_t) vader_string_byte_len(l0) == INT64_C(0);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l3 = vader_chk_mul(i64, (int64_t) vader_string_byte_len(l0), l1);
	l4 = (void*) vader_buffer_new((size_t) l3);
	vader_buffer_write_string((vader_buffer_t*) l4, (size_t) INT64_C(0), l0);
	l5 = (int64_t) vader_string_byte_len(l0);
	for (;;) {
		t0 = vader_chk_mul(i64, l5, INT64_C(2));
		if ((t0 <= l3)) {
			vader_buffer_memory_copy((vader_buffer_t*) l4, (size_t) l5, (vader_buffer_t*) l4, (size_t) INT64_C(0), (size_t) l5);
			l5 = vader_chk_mul(i64, l5, INT64_C(2));
			continue;
		}
		break;
	}
	l6 = vader_chk_sub(i64, l3, l5);
	vader_buffer_memory_copy((vader_buffer_t*) l4, (size_t) l5, (vader_buffer_t*) l4, (size_t) INT64_C(0), (size_t) l6);
	t1 = std_core$finish_buffer(l4, l3);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t std_core$string_until_nul(void* l0) {
	int64_t l1;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_core$index_of__u8(l0, (uint8_t) 0);
	if (l2.tag == 0u) {
		l1 = vader_array_length(((vader_array_t*) l0));
	} else {
		l1 = ((int64_t) l2.payload.i);
	}
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l0, (int64_t) INT64_C(0), (int64_t) l1);
	t0 = (void*) _a0_arr;
	t1 = vader_host_std_core$Runtime$bytes_to_string(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool std_core$u16$Equals$equals$guard(uint16_t l0, vader_box_t l1) {
	uint16_t l2;
	if (l1.tag == 1183u) {
		l2 = ((uint16_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$u16$Hash$hash(uint16_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (uint16_t) l0);
}

bool std_core$u32$Equals$equals$guard(uint32_t l0, vader_box_t l1) {
	uint32_t l2;
	if (l1.tag == 1184u) {
		l2 = ((uint32_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$u32$Hash$hash(uint32_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (uint32_t) l0);
}

bool std_core$u64$Equals$equals$guard(uint64_t l0, vader_box_t l1) {
	uint64_t l2;
	if (l1.tag == 1185u) {
		l2 = ((uint64_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$u64$Hash$hash(uint64_t l0) {
	return l0;
}

bool std_core$u8$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	if (l1.tag == 1182u) {
		l2 = ((uint8_t) l1.payload.i);
		return l0 == l2;
	}
	return false;
}

uint64_t std_core$u8$Hash$hash(uint8_t l0) {
	return (uint64_t) (int64_t) ((int64_t) (uint8_t) l0);
}

static void std_core$umul128(uint64_t l0, uint64_t l1, uint64_t* __o0, uint64_t* __o1) {
	uint64_t l2, l3, l4, l5, l6;
	int64_t t0;
	t0 = (l0 & INT64_C(4294967295));
	l2 = (uint64_t) (int64_t) t0;
	l3 = (l0 >> INT64_C(32));
	t0 = (l1 & INT64_C(4294967295));
	l4 = (uint64_t) (int64_t) t0;
	l5 = (l1 >> INT64_C(32));
	t0 = vader_chk_mul(u64, l2, l4);
	l6 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_mul(u64, l2, l5);
	l2 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_mul(u64, l3, l4);
	l4 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_mul(u64, l3, l5);
	l3 = (uint64_t) (int64_t) t0;
	l5 = (l6 >> INT64_C(32));
	t0 = vader_chk_add(u64, l4, l5);
	l4 = (uint64_t) (int64_t) t0;
	t0 = (l4 & INT64_C(4294967295));
	l5 = (uint64_t) (int64_t) t0;
	t0 = vader_chk_add(u64, l2, l5);
	l2 = (uint64_t) (int64_t) t0;
	l4 = (l4 >> INT64_C(32));
	t0 = vader_chk_add(u64, l3, l4);
	l3 = (uint64_t) (int64_t) t0;
	l4 = (l2 >> INT64_C(32));
	t0 = vader_chk_add(u64, l3, l4);
	l3 = (uint64_t) (int64_t) t0;
	t0 = ((l2 & INT64_C(4294967295)) << INT64_C(32));
	l2 = (uint64_t) (int64_t) t0;
	t0 = (l6 & INT64_C(4294967295));
	l4 = (uint64_t) (int64_t) t0;
	t0 = (l2 | l4);
	l2 = (uint64_t) (int64_t) t0;
	*__o1 = l2; *__o0 = l3; return;
}

void* std_core$utf8_encode(uint32_t l0) {
	uint32_t l1, l3;
	void* l2 = NULL;
	uint8_t l4;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((int32_t) (uint32_t) l0);
	l1 = (uint32_t) (int32_t) t0;
	if ((l1 < INT32_C(128))) {
		vader_array_t* _a0_arr = vader_array_new(429u, 1u, VADER_ARRAY_KIND_U8, 1182u);
		((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) (((int32_t) (uint32_t) l1) & INT32_C(255));
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(429u, 0u, VADER_ARRAY_KIND_U8, 1182u);
	l2 = (void*) _a1_arr;
	if ((l1 < INT32_C(2048))) {
		l3 = (l1 >> INT32_C(6));
		t0 = (((int32_t) (INT32_C(192) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = (l1 & INT32_C(63));
		l3 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 < INT32_C(65536))) {
		l3 = (l1 >> INT32_C(12));
		t0 = (((int32_t) (INT32_C(224) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = ((l1 >> INT32_C(6)) & INT32_C(63));
		l3 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = (l1 & INT32_C(63));
		l3 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
	} else {
		l3 = (l1 >> INT32_C(18));
		t0 = (((int32_t) (INT32_C(240) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = ((l1 >> INT32_C(12)) & INT32_C(63));
		l3 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = ((l1 >> INT32_C(6)) & INT32_C(63));
		l3 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l3)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
		t0 = (l1 & INT32_C(63));
		l1 = (uint32_t) (int32_t) t0;
		t0 = (((int32_t) (INT32_C(128) | l1)) & INT32_C(255));
		l4 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t std_core$write_bool(void* l0, int64_t l1, bool l2) {
	int64_t t0;
	if (!(l2)) {
		t0 = std_core$write_string_at(l0, l1, 2940u);
		return t0;
	}
	t0 = std_core$write_string_at(l0, l1, 3967u);
	return t0;
}

static int64_t std_core$write_decimal(void* l0, int64_t l1, uint64_t l2, int32_t l3) {
	int32_t l4, l5, l7;
	int64_t l6, l8, l9;
	uint8_t l10;
	uint64_t l11;
	int64_t t0;
	int32_t t1;
	l4 = std_core$decimal_width(l2);
	l5 = vader_chk_add(i32, l3, l4);
	if ((INT32_C(-6) < l5)) {
		if ((l5 <= INT32_C(0))) {
			vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l1, (uint8_t) INT32_C(48));
			l6 = vader_chk_add(i64, l1, INT64_C(1));
			vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l6, (uint8_t) INT32_C(46));
			l6 = vader_chk_add(i64, l1, INT64_C(2));
			l7 = vader_chk_neg(i32, l5);
			l6 = std_core$write_zeros(l0, l6, l7);
			t0 = std_core$write_digits(l0, l6, l2, l4);
			return t0;
		}
	}
	l6 = std_core$write_digits(l0, l1, l2, l4);
	if ((l4 <= l5)) {
		if ((l5 <= INT32_C(21))) {
			l7 = vader_chk_sub(i32, l5, l4);
			l8 = std_core$write_zeros(l0, l6, l7);
			vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l8, (uint8_t) INT32_C(46));
			l9 = vader_chk_add(i64, l8, INT64_C(1));
			vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l9, (uint8_t) INT32_C(48));
			t0 = vader_chk_add(i64, l8, INT64_C(2));
			return t0;
		}
	}
	if ((INT32_C(0) < l5)) {
		if ((l5 <= INT32_C(21))) {
			t0 = std_core$insert_point(l0, l1, l4, l5);
			return t0;
		}
	}
	if ((l4 > INT32_C(1))) {
		l8 = std_core$insert_point(l0, l1, l4, INT32_C(1));
	} else {
		l8 = l6;
	}
	l4 = vader_chk_sub(i32, l5, INT32_C(1));
	vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l8, (uint8_t) INT32_C(101));
	l6 = vader_chk_add(i64, l8, INT64_C(1));
	if ((l4 < INT32_C(0))) {
		l10 = (uint8_t) 45;
	} else {
		l10 = (uint8_t) 43;
	}
	vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l6, (uint8_t) l10);
	l6 = vader_chk_add(i64, l8, INT64_C(2));
	if ((l4 < INT32_C(0))) {
		t1 = vader_chk_neg(i32, l4);
		t0 = ((int64_t) (int32_t) t1);
		l11 = (uint64_t) (int64_t) t0;
		t0 = std_core$write_unsigned(l0, l6, l11);
		return t0;
	}
	t0 = ((int64_t) (int32_t) l4);
	l11 = (uint64_t) (int64_t) t0;
	t0 = std_core$write_unsigned(l0, l6, l11);
	return t0;
}

static int64_t std_core$write_digits(void* l0, int64_t l1, uint64_t l2, int32_t l3) {
	uint64_t l4;
	int64_t l5, l6;
	uint8_t l7, l8;
	uint64_t t0;
	int32_t t1;
	l4 = l2;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l1, l5);
	l6 = l5;
	while ((l6 > l1)) {
		l6 = vader_chk_sub(i64, l6, INT64_C(1));
		t0 = vader_mod_u64(l4, INT64_C(10));
		t1 = (((int32_t) (uint64_t) t0) & INT32_C(255));
		l7 = (uint8_t) (int32_t) t1;
		t1 = vader_chk_add(u8, INT32_C(48), l7);
		l8 = (uint8_t) (int32_t) t1;
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l6, (uint8_t) l8);
		l4 = vader_div_u64(l4, INT64_C(10));
	}
	return l5;
}

int64_t std_core$write_int(void* l0, int64_t l1, int64_t l2) {
	bool l3;
	int64_t l4, l5;
	uint8_t l6, l7;
	int64_t t0, t1;
	int32_t t2;
	if (l2 == INT64_C(0)) {
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l1, (uint8_t) INT32_C(48));
		t0 = vader_chk_add(i64, l1, INT64_C(1));
		return t0;
	}
	l3 = (l2 < INT64_C(0));
	if ((l2 > INT64_C(0))) {
		l2 = vader_chk_neg(i64, l2);
	}
	l4 = INT64_C(0);
	l5 = l2;
	while (l5 != INT64_C(0)) {
		l4 = vader_chk_add(i64, l4, INT64_C(1));
		l5 = vader_div_i64(l5, INT64_C(10));
	}
	if (l3) {
		l5 = vader_chk_add(i64, l4, INT64_C(1));
	} else {
		l5 = l4;
	}
	l4 = vader_chk_add(i64, l1, l5);
	while (l2 != INT64_C(0)) {
		l4 = vader_chk_sub(i64, l4, INT64_C(1));
		t0 = vader_mod_i64(l2, INT64_C(10));
		t1 = vader_chk_neg(i64, t0);
		t2 = (((int32_t) (int64_t) t1) & INT32_C(255));
		l6 = (uint8_t) (int32_t) t2;
		t2 = vader_chk_add(u8, INT32_C(48), l6);
		l7 = (uint8_t) (int32_t) t2;
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l4, (uint8_t) l7);
		l2 = vader_div_i64(l2, INT64_C(10));
	}
	if (l3) {
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l1, (uint8_t) INT32_C(45));
		t0 = vader_chk_add(i64, l1, l5);
		return t0;
	}
	t0 = vader_chk_add(i64, l1, l5);
	return t0;
}

int64_t std_core$write_string_at(void* l0, int64_t l1, vader_string_t l2) {
	int64_t l3;
	int64_t t0;
	vader_buffer_write_string((vader_buffer_t*) l0, (size_t) l1, l2);
	l3 = (int64_t) vader_string_byte_len(l2);
	t0 = vader_chk_add(i64, l1, l3);
	return t0;
}

int64_t std_core$write_unsigned(void* l0, int64_t l1, uint64_t l2) {
	int64_t l3, l5;
	uint64_t l4;
	uint8_t l6, l7;
	int64_t t0;
	uint64_t t1;
	int32_t t2;
	if (l2 == INT64_C(0)) {
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l1, (uint8_t) INT32_C(48));
		t0 = vader_chk_add(i64, l1, INT64_C(1));
		return t0;
	}
	l3 = INT64_C(0);
	l4 = l2;
	while (l4 != INT64_C(0)) {
		l3 = vader_chk_add(i64, l3, INT64_C(1));
		l4 = vader_div_u64(l4, INT64_C(10));
	}
	l5 = vader_chk_add(i64, l1, l3);
	while (l2 != INT64_C(0)) {
		l5 = vader_chk_sub(i64, l5, INT64_C(1));
		t1 = vader_mod_u64(l2, INT64_C(10));
		t2 = (((int32_t) (uint64_t) t1) & INT32_C(255));
		l6 = (uint8_t) (int32_t) t2;
		t2 = vader_chk_add(u8, INT32_C(48), l6);
		l7 = (uint8_t) (int32_t) t2;
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l5, (uint8_t) l7);
		l2 = vader_div_u64(l2, INT64_C(10));
	}
	t0 = vader_chk_add(i64, l1, l3);
	return t0;
}

static int64_t std_core$write_zeros(void* l0, int64_t l1, int32_t l2) {
	int32_t l3;
	int64_t l4, l5;
	int64_t t0;
	l3 = INT32_C(0);
	while ((l3 < l2)) {
		l4 = ((int64_t) (int32_t) l3);
		l5 = vader_chk_add(i64, l1, l4);
		vader_buffer_store_u8((vader_buffer_t*) l0, (size_t) l5, (uint8_t) INT32_C(48));
		l3 = (l3 + INT32_C(1));
	}
	l4 = ((int64_t) (int32_t) l2);
	t0 = vader_chk_add(i64, l1, l4);
	return t0;
}
