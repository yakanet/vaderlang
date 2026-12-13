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
		return 263u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2792u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2814u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2631u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2625u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2359u;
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
	void** gc_raw_roots[1] = { &l3 };
	vader_string_t* gc_atom_roots[2] = { &l1, &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL, 2u, gc_atom_roots,
	};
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
	l2 = std_core$write_string_at(l3, l2, 19u);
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
	void** gc_raw_roots[6] = { &l0, &l1, &l3, &l4, &l7, &l8 };
	vader_string_t* gc_atom_roots[2] = { &l2, &l11 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL, 2u, gc_atom_roots,
	};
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
		l9 = std_core$write_string_at(l8, l9, 19u);
		t0 = ((vader_struct_vader_emit_virt$OperandRef_t*) l7)->f_index;
		l10 = ((int64_t) (int32_t) t0);
		l9 = std_core$write_int(l8, l9, l10);
		l11 = std_core$finish_buffer(l8, l9);
		std_string__builder$append(l0, l11);
		vader_array_push_ref((vader_array_t*) l1, l7);
		l6 = (l6 + INT64_C(1));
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
	void** gc_raw_roots[2] = { &l1, &t0 };
	vader_string_t* gc_atom_roots[3] = { &l0, &l6, &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(34u, 0u, 0u, 702u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1257u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 314u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1276u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1273u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1277u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1278u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1279u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1275u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append(l1, 314u);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_virt$reason_word(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	vader_string_t* gc_atom_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 0u, NULL, NULL, 0u, NULL, 3u, gc_atom_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 0u) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l1 = vader_emit_virt$quote_string(l0);
	t0 = concat_2(19u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer(uint8_t l0, int32_t l1) {
	void* t0 = NULL;
	void** gc_raw_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 1783u);
	_a0_obj->f_kind = l0;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = INT32_C(-1);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer_field(int32_t l0, int32_t l1) {
	void* t0 = NULL;
	void** gc_raw_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 1783u);
	_a0_obj->f_kind = (uint8_t) 2;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_emit_virt$write_op(void* l0, void* l1) {
	void* l2 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(290u, 0u, 13u, 1783u);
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
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l3, &l10, &t4 };
	vader_string_t* gc_atom_roots[3] = { &l6, &l11, &t5 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1516u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2798u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1536u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2820u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1495u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2633u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1464u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2222u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1478u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2362u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1563u)) {
		std_string__builder$append(l0, 3178u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1606u)) {
		std_string__builder$append(l0, 3918u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1580u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3440u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1557u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3011u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1558u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3012u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1559u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3013u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1568u)) {
		std_string__builder$append(l0, 3321u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1486u)) {
		std_string__builder$append(l0, 2488u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1475u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2310u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1476u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2313u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1477u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2314u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1605u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3911u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 70u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1508u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2697u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1507u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2696u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1479u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 510u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1480u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 511u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1561u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3045u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1551u)) {
		std_string__builder$append(l0, 2842u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1487u)) {
		std_string__builder$append(l0, 2507u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1488u)) {
		std_string__builder$append(l0, 2528u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1463u)) {
		std_string__builder$append(l0, 2215u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1560u)) {
		std_string__builder$append(l0, 3016u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1468u)) {
		std_string__builder$append(l0, 2230u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1469u)) {
		std_string__builder$append(l0, 2232u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1467u)) {
		std_string__builder$append(l0, 2225u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1586u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3463u;
		} else {
			l6 = 3460u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1585u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3459u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1587u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3468u;
		} else {
			l6 = 3464u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1602u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3673u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1603u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3674u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1431u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2153u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1430u)) {
		std_string__builder$append(l0, 2152u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1432u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(290u, 2u, 13u, 1783u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2155u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(290u, 1u, 13u, 1783u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2155u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1429u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2151u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1437u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2166u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1438u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2167u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1436u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2164u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1435u)) {
		std_string__builder$append(l0, 2161u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1433u)) {
		std_string__builder$append(l0, 2156u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1428u)) {
		std_string__builder$append(l0, 2143u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1434u)) {
		std_string__builder$append(l0, 2159u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1427u)) {
		std_string__builder$append(l0, 2141u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1482u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(290u, 2u, 13u, 1783u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2447u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1509u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2765u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1510u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2766u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1589u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3612u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1588u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3616u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1564u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3290u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1567u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(290u, 1u, 13u, 1783u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3318u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1604u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3690u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1481u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 539u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1570u)) {
		std_string__builder$append(l0, 2913u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1511u)) {
		std_string__builder$append(l0, 2793u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1530u)) {
		std_string__builder$append(l0, 2813u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1524u)) {
		std_string__builder$append(l0, 2807u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1517u)) {
		std_string__builder$append(l0, 2799u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1523u)) {
		std_string__builder$append(l0, 2810u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1526u)) {
		std_string__builder$append(l0, 2809u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1513u)) {
		std_string__builder$append(l0, 2795u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1512u)) {
		std_string__builder$append(l0, 2794u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1514u)) {
		std_string__builder$append(l0, 2796u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1515u)) {
		std_string__builder$append(l0, 2797u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1527u)) {
		std_string__builder$append(l0, 2811u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1528u)) {
		std_string__builder$append(l0, 2812u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1529u)) {
		std_string__builder$append(l0, 3645u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1518u)) {
		std_string__builder$append(l0, 2801u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1525u)) {
		std_string__builder$append(l0, 2808u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1522u)) {
		std_string__builder$append(l0, 2805u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1521u)) {
		std_string__builder$append(l0, 2804u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1520u)) {
		std_string__builder$append(l0, 2803u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1519u)) {
		std_string__builder$append(l0, 2802u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1531u)) {
		std_string__builder$append(l0, 2815u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1550u)) {
		std_string__builder$append(l0, 2835u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1544u)) {
		std_string__builder$append(l0, 2828u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1537u)) {
		std_string__builder$append(l0, 2821u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1543u)) {
		std_string__builder$append(l0, 2831u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1546u)) {
		std_string__builder$append(l0, 2830u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1532u)) {
		std_string__builder$append(l0, 2816u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1534u)) {
		std_string__builder$append(l0, 2818u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1535u)) {
		std_string__builder$append(l0, 2819u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1533u)) {
		std_string__builder$append(l0, 2817u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1547u)) {
		std_string__builder$append(l0, 2833u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1548u)) {
		std_string__builder$append(l0, 2834u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1549u)) {
		std_string__builder$append(l0, 3655u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1538u)) {
		std_string__builder$append(l0, 2823u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1545u)) {
		std_string__builder$append(l0, 2829u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1542u)) {
		std_string__builder$append(l0, 2827u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1541u)) {
		std_string__builder$append(l0, 2826u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1540u)) {
		std_string__builder$append(l0, 2825u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1539u)) {
		std_string__builder$append(l0, 2824u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1590u)) {
		std_string__builder$append(l0, 3637u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1595u)) {
		std_string__builder$append(l0, 3643u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1594u)) {
		std_string__builder$append(l0, 3642u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1593u)) {
		std_string__builder$append(l0, 3641u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1592u)) {
		std_string__builder$append(l0, 3640u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1591u)) {
		std_string__builder$append(l0, 3639u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1596u)) {
		std_string__builder$append(l0, 3647u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1601u)) {
		std_string__builder$append(l0, 3653u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1600u)) {
		std_string__builder$append(l0, 3652u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1599u)) {
		std_string__builder$append(l0, 3651u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1598u)) {
		std_string__builder$append(l0, 3650u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1597u)) {
		std_string__builder$append(l0, 3649u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1494u)) {
		std_string__builder$append(l0, 2632u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1505u)) {
		std_string__builder$append(l0, 2643u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1502u)) {
		std_string__builder$append(l0, 2640u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1496u)) {
		std_string__builder$append(l0, 2634u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1504u)) {
		std_string__builder$append(l0, 2642u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1497u)) {
		std_string__builder$append(l0, 2635u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1503u)) {
		std_string__builder$append(l0, 2641u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1501u)) {
		std_string__builder$append(l0, 2639u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1500u)) {
		std_string__builder$append(l0, 2638u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1499u)) {
		std_string__builder$append(l0, 2637u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1498u)) {
		std_string__builder$append(l0, 2636u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1489u)) {
		std_string__builder$append(l0, 2626u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1492u)) {
		std_string__builder$append(l0, 2629u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1491u)) {
		std_string__builder$append(l0, 2628u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1490u)) {
		std_string__builder$append(l0, 2627u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1465u)) {
		std_string__builder$append(l0, 2223u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1466u)) {
		std_string__builder$append(l0, 2224u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1581u)) {
		std_string__builder$append(l0, 3441u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1584u)) {
		std_string__builder$append(l0, 3445u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1579u)) {
		std_string__builder$append(l0, 3439u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1577u)) {
		std_string__builder$append(l0, 3437u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1576u)) {
		std_string__builder$append(l0, 3436u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1578u)) {
		std_string__builder$append(l0, 3438u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1583u)) {
		std_string__builder$append(l0, 3444u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1582u)) {
		std_string__builder$append(l0, 3443u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1565u)) {
		std_string__builder$append(l0, 3291u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1566u)) {
		std_string__builder$append(l0, 3292u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1485u)) {
		std_string__builder$append(l0, 2469u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1484u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2467u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1470u)) {
		std_string__builder$append(l0, 2242u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1556u)) {
		std_string__builder$append(l0, 3005u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1575u)) {
		std_string__builder$append(l0, 3429u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1554u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3003u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1555u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3004u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1553u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3002u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1573u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3427u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1574u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3428u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1572u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3426u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1562u)) {
		std_string__builder$append(l0, 3069u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1471u)) {
		std_string__builder$append(l0, 2249u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1472u)) {
		std_string__builder$append(l0, 2252u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1506u)) {
		std_string__builder$append(l0, 2644u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1462u)) {
		std_string__builder$append(l0, 2213u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1493u)) {
		std_string__builder$append(l0, 2630u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1461u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2212u);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_virt$write_results(void* l0, void* l1) {
	vader_string_t l2 = 0;
	int64_t l3, l4;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_box_t* gc_roots[1] = { &t1 };
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 707u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 443u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 707u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
