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
		return 303u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3090u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3111u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2915u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2909u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2634u;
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
	l2 = std_core$write_string_at(l3, l2, 22u);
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
		l9 = std_core$write_string_at(l8, l9, 22u);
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
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1870u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 360u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1385u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1382u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1386u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1387u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1388u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1384u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 360u);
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
	t0 = concat_2(22u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer(uint8_t l0, int32_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 2421u);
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
	vader_obj_header_init(_a0_obj, 2421u);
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
	vader_array_t* _a0_arr = vader_array_new(695u, 0u, VADER_ARRAY_KIND_REF, 2421u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2149u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3096u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2169u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3117u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2125u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2918u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2090u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2480u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2105u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2637u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2197u)) {
		std_string__builder$append(l0, 3506u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2238u)) {
		std_string__builder$append(l0, 4303u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2213u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3802u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2191u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3326u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2192u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3327u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2193u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3328u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2202u)) {
		std_string__builder$append(l0, 3663u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2115u)) {
		std_string__builder$append(l0, 2767u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2102u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2573u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2103u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2577u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2104u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2578u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2237u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 4296u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 22u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 81u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2141u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2993u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2140u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2992u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2106u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 573u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2107u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 574u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2195u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3364u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2184u)) {
		std_string__builder$append(l0, 3137u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2116u)) {
		std_string__builder$append(l0, 2787u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2117u)) {
		std_string__builder$append(l0, 2808u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2089u)) {
		std_string__builder$append(l0, 2473u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2194u)) {
		std_string__builder$append(l0, 3332u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2094u)) {
		std_string__builder$append(l0, 2488u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2095u)) {
		std_string__builder$append(l0, 2489u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2093u)) {
		std_string__builder$append(l0, 2483u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2219u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3825u;
		} else {
			l6 = 3822u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2218u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3821u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2220u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3830u;
		} else {
			l6 = 3826u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2234u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 4048u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2235u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 4049u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2057u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2407u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 22u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2056u)) {
		std_string__builder$append(l0, 2406u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2058u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2409u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2409u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2055u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2405u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2063u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2420u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2064u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2421u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2062u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2418u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2061u)) {
		std_string__builder$append(l0, 2415u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2059u)) {
		std_string__builder$append(l0, 2410u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2054u)) {
		std_string__builder$append(l0, 2397u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2060u)) {
		std_string__builder$append(l0, 2413u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2053u)) {
		std_string__builder$append(l0, 2395u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2109u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(695u, 2u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2725u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2142u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 3063u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2143u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 3064u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2221u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3996u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2198u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3629u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2201u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(695u, 1u, VADER_ARRAY_KIND_REF, 2421u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3660u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2236u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(4066u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2108u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 604u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2144u)) {
		std_string__builder$append(l0, 3091u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2163u)) {
		std_string__builder$append(l0, 3110u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2157u)) {
		std_string__builder$append(l0, 3104u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2150u)) {
		std_string__builder$append(l0, 3097u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2156u)) {
		std_string__builder$append(l0, 3107u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2159u)) {
		std_string__builder$append(l0, 3106u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2146u)) {
		std_string__builder$append(l0, 3093u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2145u)) {
		std_string__builder$append(l0, 3092u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2147u)) {
		std_string__builder$append(l0, 3094u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2148u)) {
		std_string__builder$append(l0, 3095u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2160u)) {
		std_string__builder$append(l0, 3108u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2161u)) {
		std_string__builder$append(l0, 3109u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2162u)) {
		std_string__builder$append(l0, 4022u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2151u)) {
		std_string__builder$append(l0, 3098u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2158u)) {
		std_string__builder$append(l0, 3105u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2155u)) {
		std_string__builder$append(l0, 3102u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2154u)) {
		std_string__builder$append(l0, 3101u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2153u)) {
		std_string__builder$append(l0, 3100u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2152u)) {
		std_string__builder$append(l0, 3099u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2164u)) {
		std_string__builder$append(l0, 3112u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2183u)) {
		std_string__builder$append(l0, 3130u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2177u)) {
		std_string__builder$append(l0, 3124u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2170u)) {
		std_string__builder$append(l0, 3118u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2176u)) {
		std_string__builder$append(l0, 3127u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2179u)) {
		std_string__builder$append(l0, 3126u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2165u)) {
		std_string__builder$append(l0, 3113u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2167u)) {
		std_string__builder$append(l0, 3115u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2168u)) {
		std_string__builder$append(l0, 3116u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2166u)) {
		std_string__builder$append(l0, 3114u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2180u)) {
		std_string__builder$append(l0, 3128u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2181u)) {
		std_string__builder$append(l0, 3129u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2182u)) {
		std_string__builder$append(l0, 4030u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2171u)) {
		std_string__builder$append(l0, 3119u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2178u)) {
		std_string__builder$append(l0, 3125u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2175u)) {
		std_string__builder$append(l0, 3123u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2174u)) {
		std_string__builder$append(l0, 3122u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2173u)) {
		std_string__builder$append(l0, 3121u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2172u)) {
		std_string__builder$append(l0, 3120u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2222u)) {
		std_string__builder$append(l0, 4016u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2227u)) {
		std_string__builder$append(l0, 4021u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2226u)) {
		std_string__builder$append(l0, 4020u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2225u)) {
		std_string__builder$append(l0, 4019u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2224u)) {
		std_string__builder$append(l0, 4018u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2223u)) {
		std_string__builder$append(l0, 4017u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2228u)) {
		std_string__builder$append(l0, 4024u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2233u)) {
		std_string__builder$append(l0, 4029u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2232u)) {
		std_string__builder$append(l0, 4028u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2231u)) {
		std_string__builder$append(l0, 4027u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2230u)) {
		std_string__builder$append(l0, 4026u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2229u)) {
		std_string__builder$append(l0, 4025u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2123u)) {
		std_string__builder$append(l0, 2916u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2137u)) {
		std_string__builder$append(l0, 2930u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2133u)) {
		std_string__builder$append(l0, 2926u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2126u)) {
		std_string__builder$append(l0, 2919u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2135u)) {
		std_string__builder$append(l0, 2928u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2127u)) {
		std_string__builder$append(l0, 2920u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2134u)) {
		std_string__builder$append(l0, 2927u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2132u)) {
		std_string__builder$append(l0, 2925u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2131u)) {
		std_string__builder$append(l0, 2924u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2130u)) {
		std_string__builder$append(l0, 2923u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2129u)) {
		std_string__builder$append(l0, 2922u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2118u)) {
		std_string__builder$append(l0, 2910u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2121u)) {
		std_string__builder$append(l0, 2913u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2120u)) {
		std_string__builder$append(l0, 2912u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2119u)) {
		std_string__builder$append(l0, 2911u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2091u)) {
		std_string__builder$append(l0, 2481u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2092u)) {
		std_string__builder$append(l0, 2482u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2214u)) {
		std_string__builder$append(l0, 3803u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2217u)) {
		std_string__builder$append(l0, 3807u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2212u)) {
		std_string__builder$append(l0, 3801u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2210u)) {
		std_string__builder$append(l0, 3799u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2209u)) {
		std_string__builder$append(l0, 3798u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2211u)) {
		std_string__builder$append(l0, 3800u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2216u)) {
		std_string__builder$append(l0, 3806u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2215u)) {
		std_string__builder$append(l0, 3805u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2199u)) {
		std_string__builder$append(l0, 3630u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2200u)) {
		std_string__builder$append(l0, 3631u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2114u)) {
		std_string__builder$append(l0, 2749u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2113u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2747u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2096u)) {
		std_string__builder$append(l0, 2499u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2190u)) {
		std_string__builder$append(l0, 3320u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2208u)) {
		std_string__builder$append(l0, 3791u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2188u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3318u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2189u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3319u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2187u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3317u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2206u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3789u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2207u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3790u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2205u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3788u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2196u)) {
		std_string__builder$append(l0, 3388u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2097u)) {
		std_string__builder$append(l0, 2506u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2098u)) {
		std_string__builder$append(l0, 2509u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2138u)) {
		std_string__builder$append(l0, 2935u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2088u)) {
		std_string__builder$append(l0, 2471u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2128u)) {
		std_string__builder$append(l0, 2921u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2124u)) {
		std_string__builder$append(l0, 2917u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2139u)) {
		std_string__builder$append(l0, 2931u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2136u)) {
		std_string__builder$append(l0, 2929u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2122u)) {
		std_string__builder$append(l0, 2914u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2470u);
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1182u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 499u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1182u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
