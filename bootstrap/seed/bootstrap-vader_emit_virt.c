#include "bootstrap.split.h"

static vader_string_t vader_emit_virt$bounds_safe_word(bool l0);
static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0);
static vader_string_t vader_emit_virt$f64_const_operands(double l0);
static void vader_emit_virt$printed(void* l0, void* l1, vader_string_t l2, void* l3);
static vader_string_t vader_emit_virt$quote_string(vader_string_t l0);
static vader_string_t vader_emit_virt$reason_word(vader_string_t l0);
static void* vader_emit_virt$refer(uint8_t l0, int32_t l1);
static void* vader_emit_virt$refer_field(int32_t l0, int32_t l1);
static void vader_emit_virt$write_op_refs(void* l0, void* l1, void* l2);
static void vader_emit_virt$write_results(void* l0, void* l1);

static vader_string_t vader_emit_virt$bounds_safe_word(bool l0) {
	if (l0) {
		return 280u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2904u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2925u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2743u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2737u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2468u;
	}
	return l1;
}

static vader_string_t vader_emit_virt$f64_const_operands(double l0) {
	vader_string_t l1 = 0;
	int64_t l2;
	void* l3 = NULL;
	uint64_t l4;
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l3, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_math$is_finite(l0);
	if (!(t0)) {
		t1 = std_core$f64$Display$to_string(l0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = std_core$f64$Display$to_string(l0);
	l2 = (int64_t) vader_string_byte_len(l1);
	l3 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l2));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l3, l2, l1);
	l2 = std_core$write_string_at(l3, l2, 21u);
	t2 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu);
	l4 = (uint64_t) (int64_t) t2;
	l2 = std_core$write_unsigned(l3, l2, l4);
	t1 = std_core$finish_buffer(l3, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_virt$printed(void* l0, void* l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6, l9, l10;
	vader_string_t l11 = 0;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l4, &l7, &l8, &l2, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	std_string__builder$append(l0, l2);
	l4 = l3;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l8 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l8, l9, 21u);
		t0 = ((vader_struct_vader_emit_virt$OperandRef_t*) l7)->f_index;
		l10 = ((int64_t) (int32_t) t0);
		l9 = std_core$write_int(l8, l9, l10);
		l11 = std_core$finish_buffer(l8, l9);
		std_string__builder$append(l0, l11);
		vader_array_push_ref((vader_array_t*) l1, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_virt$quote_string(vader_string_t l0) {
	void* l1 = NULL;
	int64_t l2, l3, l5;
	uint8_t l4;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l1, &t0, &l0, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_BOXED, 1124u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1724u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 335u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1330u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1327u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1331u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1332u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1333u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1329u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 335u);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_virt$reason_word(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 0u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l1 = vader_emit_virt$quote_string(l0);
	t0 = concat_2(21u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer(uint8_t l0, int32_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 2264u);
	_a0_obj->f_kind = l0;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = INT32_C(-1);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer_field(int32_t l0, int32_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 2264u);
	_a0_obj->f_kind = (uint8_t) 2;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_emit_virt$write_op(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(678u, 0u, VADER_ARRAY_KIND_REF, 2264u);
	l2 = (void*) _a0_arr;
	vader_emit_virt$write_op_refs(l0, l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_virt$write_op_refs(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l10 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l11 = 0;
	bool l7;
	uint64_t l8;
	int32_t l9, l12;
	int32_t t0;
	double t1;
	uint32_t t2;
	int64_t t3;
	void* t4 = NULL;
	vader_string_t t5 = 0;
	bool t6;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l10, &t4, &l6, &l11, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1995u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2910u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2015u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2931u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1974u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2745u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1942u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2318u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1957u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2471u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2043u)) {
		std_string__builder$append(l0, 3292u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2086u)) {
		std_string__builder$append(l0, 4044u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2060u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3558u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2037u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3126u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2038u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3127u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2039u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3128u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2048u)) {
		std_string__builder$append(l0, 3436u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1965u)) {
		std_string__builder$append(l0, 2598u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1954u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2410u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1955u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2413u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1956u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2414u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2085u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 4037u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 21u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 76u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1987u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2810u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1986u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2809u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1958u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 534u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1959u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 535u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2041u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3161u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2030u)) {
		std_string__builder$append(l0, 2951u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1966u)) {
		std_string__builder$append(l0, 2618u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1967u)) {
		std_string__builder$append(l0, 2639u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1941u)) {
		std_string__builder$append(l0, 2311u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2040u)) {
		std_string__builder$append(l0, 3132u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1946u)) {
		std_string__builder$append(l0, 2326u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1947u)) {
		std_string__builder$append(l0, 2327u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1945u)) {
		std_string__builder$append(l0, 2321u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2066u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3581u;
		} else {
			l6 = 3578u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2065u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3577u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2067u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3586u;
		} else {
			l6 = 3582u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2082u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3792u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2083u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3793u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1909u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2246u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 21u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1908u)) {
		std_string__builder$append(l0, 2245u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1910u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2248u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2248u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1907u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2244u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1915u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2259u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1916u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2260u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1914u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2257u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1913u)) {
		std_string__builder$append(l0, 2254u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1911u)) {
		std_string__builder$append(l0, 2249u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1906u)) {
		std_string__builder$append(l0, 2236u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1912u)) {
		std_string__builder$append(l0, 2252u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1905u)) {
		std_string__builder$append(l0, 2234u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1961u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2557u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1988u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2877u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1989u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2878u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2069u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3735u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2068u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3739u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2044u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3406u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2047u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2264u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3433u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3810u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1960u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 566u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2050u)) {
		std_string__builder$append(l0, 3022u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1990u)) {
		std_string__builder$append(l0, 2905u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2009u)) {
		std_string__builder$append(l0, 2924u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2003u)) {
		std_string__builder$append(l0, 2918u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1996u)) {
		std_string__builder$append(l0, 2911u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2002u)) {
		std_string__builder$append(l0, 2921u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2005u)) {
		std_string__builder$append(l0, 2920u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1992u)) {
		std_string__builder$append(l0, 2907u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1991u)) {
		std_string__builder$append(l0, 2906u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1993u)) {
		std_string__builder$append(l0, 2908u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1994u)) {
		std_string__builder$append(l0, 2909u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2006u)) {
		std_string__builder$append(l0, 2922u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2007u)) {
		std_string__builder$append(l0, 2923u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2008u)) {
		std_string__builder$append(l0, 3766u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1997u)) {
		std_string__builder$append(l0, 2912u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2004u)) {
		std_string__builder$append(l0, 2919u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2001u)) {
		std_string__builder$append(l0, 2916u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2000u)) {
		std_string__builder$append(l0, 2915u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1999u)) {
		std_string__builder$append(l0, 2914u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1998u)) {
		std_string__builder$append(l0, 2913u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2010u)) {
		std_string__builder$append(l0, 2926u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2029u)) {
		std_string__builder$append(l0, 2944u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2023u)) {
		std_string__builder$append(l0, 2938u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2016u)) {
		std_string__builder$append(l0, 2932u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2022u)) {
		std_string__builder$append(l0, 2941u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2025u)) {
		std_string__builder$append(l0, 2940u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2011u)) {
		std_string__builder$append(l0, 2927u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2013u)) {
		std_string__builder$append(l0, 2929u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2014u)) {
		std_string__builder$append(l0, 2930u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2012u)) {
		std_string__builder$append(l0, 2928u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2026u)) {
		std_string__builder$append(l0, 2942u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2027u)) {
		std_string__builder$append(l0, 2943u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2028u)) {
		std_string__builder$append(l0, 3774u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2017u)) {
		std_string__builder$append(l0, 2933u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2024u)) {
		std_string__builder$append(l0, 2939u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2021u)) {
		std_string__builder$append(l0, 2937u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2020u)) {
		std_string__builder$append(l0, 2936u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2019u)) {
		std_string__builder$append(l0, 2935u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2018u)) {
		std_string__builder$append(l0, 2934u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2070u)) {
		std_string__builder$append(l0, 3760u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2075u)) {
		std_string__builder$append(l0, 3765u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2074u)) {
		std_string__builder$append(l0, 3764u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2073u)) {
		std_string__builder$append(l0, 3763u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2072u)) {
		std_string__builder$append(l0, 3762u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2071u)) {
		std_string__builder$append(l0, 3761u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2076u)) {
		std_string__builder$append(l0, 3768u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2081u)) {
		std_string__builder$append(l0, 3773u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2080u)) {
		std_string__builder$append(l0, 3772u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2079u)) {
		std_string__builder$append(l0, 3771u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2078u)) {
		std_string__builder$append(l0, 3770u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2077u)) {
		std_string__builder$append(l0, 3769u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1973u)) {
		std_string__builder$append(l0, 2744u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1984u)) {
		std_string__builder$append(l0, 2755u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1981u)) {
		std_string__builder$append(l0, 2752u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1975u)) {
		std_string__builder$append(l0, 2746u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1983u)) {
		std_string__builder$append(l0, 2754u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1976u)) {
		std_string__builder$append(l0, 2747u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1982u)) {
		std_string__builder$append(l0, 2753u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1980u)) {
		std_string__builder$append(l0, 2751u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1979u)) {
		std_string__builder$append(l0, 2750u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1978u)) {
		std_string__builder$append(l0, 2749u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1977u)) {
		std_string__builder$append(l0, 2748u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1968u)) {
		std_string__builder$append(l0, 2738u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1971u)) {
		std_string__builder$append(l0, 2741u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1970u)) {
		std_string__builder$append(l0, 2740u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1969u)) {
		std_string__builder$append(l0, 2739u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1943u)) {
		std_string__builder$append(l0, 2319u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1944u)) {
		std_string__builder$append(l0, 2320u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2061u)) {
		std_string__builder$append(l0, 3559u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2064u)) {
		std_string__builder$append(l0, 3563u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2059u)) {
		std_string__builder$append(l0, 3557u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2057u)) {
		std_string__builder$append(l0, 3555u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2056u)) {
		std_string__builder$append(l0, 3554u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2058u)) {
		std_string__builder$append(l0, 3556u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2063u)) {
		std_string__builder$append(l0, 3562u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2062u)) {
		std_string__builder$append(l0, 3561u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2045u)) {
		std_string__builder$append(l0, 3407u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2046u)) {
		std_string__builder$append(l0, 3408u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1964u)) {
		std_string__builder$append(l0, 2580u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1963u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2578u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1948u)) {
		std_string__builder$append(l0, 2337u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2036u)) {
		std_string__builder$append(l0, 3120u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2055u)) {
		std_string__builder$append(l0, 3547u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2034u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3118u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2035u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3119u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2033u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3117u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2053u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3545u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2054u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3546u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2052u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3544u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2042u)) {
		std_string__builder$append(l0, 3185u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1949u)) {
		std_string__builder$append(l0, 2344u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1950u)) {
		std_string__builder$append(l0, 2347u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1985u)) {
		std_string__builder$append(l0, 2756u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1940u)) {
		std_string__builder$append(l0, 2309u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1972u)) {
		std_string__builder$append(l0, 2742u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1939u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2308u);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_virt$write_results(void* l0, void* l1) {
	vader_string_t l2 = 0;
	int64_t l3, l4;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &t1, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1129u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 466u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1129u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
