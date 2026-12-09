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
		return 262u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2757u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2779u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2597u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2591u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2327u;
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
	vader_array_t* _a0_arr = vader_array_new(32u, 0u, 0u, 699u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1248u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 313u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1263u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1260u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1264u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1265u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1266u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1262u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append(l1, 313u);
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
	vader_obj_header_init(_a0_obj, 1771u);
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
	vader_obj_header_init(_a0_obj, 1771u);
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
	vader_array_t* _a0_arr = vader_array_new(291u, 0u, 13u, 1771u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1504u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2763u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1524u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2785u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1483u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2599u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1452u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2192u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1466u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2330u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1551u)) {
		std_string__builder$append(l0, 3138u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1594u)) {
		std_string__builder$append(l0, 3864u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1568u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3397u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1545u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 2973u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1546u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 2974u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1547u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 2975u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1556u)) {
		std_string__builder$append(l0, 3279u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1474u)) {
		std_string__builder$append(l0, 2455u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1463u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2278u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1464u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2281u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1465u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2282u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1593u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3858u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 70u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1496u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2663u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1495u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2662u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1467u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 504u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1468u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 505u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1549u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3005u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1539u)) {
		std_string__builder$append(l0, 2807u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1475u)) {
		std_string__builder$append(l0, 2474u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1476u)) {
		std_string__builder$append(l0, 2494u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1451u)) {
		std_string__builder$append(l0, 2185u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1548u)) {
		std_string__builder$append(l0, 2978u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1456u)) {
		std_string__builder$append(l0, 2200u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1457u)) {
		std_string__builder$append(l0, 2202u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1455u)) {
		std_string__builder$append(l0, 2195u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1574u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3420u;
		} else {
			l6 = 3417u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1573u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3416u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1575u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3425u;
		} else {
			l6 = 3421u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1590u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3628u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1591u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3629u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1419u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2129u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1418u)) {
		std_string__builder$append(l0, 2128u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1420u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(291u, 2u, 13u, 1771u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2131u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(291u, 1u, 13u, 1771u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2131u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1417u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2127u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1425u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2142u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1426u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2143u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1424u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2140u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1423u)) {
		std_string__builder$append(l0, 2137u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1421u)) {
		std_string__builder$append(l0, 2132u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1416u)) {
		std_string__builder$append(l0, 2119u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1422u)) {
		std_string__builder$append(l0, 2135u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1415u)) {
		std_string__builder$append(l0, 2117u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1470u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(291u, 2u, 13u, 1771u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2414u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1497u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2731u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1498u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2732u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1577u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3567u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1576u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3571u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1552u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3248u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1555u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(291u, 1u, 13u, 1771u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3276u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1592u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3645u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1469u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 533u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1558u)) {
		std_string__builder$append(l0, 2878u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1499u)) {
		std_string__builder$append(l0, 2758u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1518u)) {
		std_string__builder$append(l0, 2778u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1512u)) {
		std_string__builder$append(l0, 2772u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1505u)) {
		std_string__builder$append(l0, 2764u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1511u)) {
		std_string__builder$append(l0, 2775u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1514u)) {
		std_string__builder$append(l0, 2774u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1501u)) {
		std_string__builder$append(l0, 2760u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1500u)) {
		std_string__builder$append(l0, 2759u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1502u)) {
		std_string__builder$append(l0, 2761u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1503u)) {
		std_string__builder$append(l0, 2762u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1515u)) {
		std_string__builder$append(l0, 2776u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1516u)) {
		std_string__builder$append(l0, 2777u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1517u)) {
		std_string__builder$append(l0, 3600u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1506u)) {
		std_string__builder$append(l0, 2766u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1513u)) {
		std_string__builder$append(l0, 2773u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1510u)) {
		std_string__builder$append(l0, 2770u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1509u)) {
		std_string__builder$append(l0, 2769u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1508u)) {
		std_string__builder$append(l0, 2768u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1507u)) {
		std_string__builder$append(l0, 2767u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1519u)) {
		std_string__builder$append(l0, 2780u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1538u)) {
		std_string__builder$append(l0, 2800u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1532u)) {
		std_string__builder$append(l0, 2793u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1525u)) {
		std_string__builder$append(l0, 2786u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1531u)) {
		std_string__builder$append(l0, 2796u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1534u)) {
		std_string__builder$append(l0, 2795u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1520u)) {
		std_string__builder$append(l0, 2781u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1522u)) {
		std_string__builder$append(l0, 2783u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1523u)) {
		std_string__builder$append(l0, 2784u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1521u)) {
		std_string__builder$append(l0, 2782u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1535u)) {
		std_string__builder$append(l0, 2798u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1536u)) {
		std_string__builder$append(l0, 2799u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1537u)) {
		std_string__builder$append(l0, 3610u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1526u)) {
		std_string__builder$append(l0, 2788u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1533u)) {
		std_string__builder$append(l0, 2794u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1530u)) {
		std_string__builder$append(l0, 2792u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1529u)) {
		std_string__builder$append(l0, 2791u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1528u)) {
		std_string__builder$append(l0, 2790u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1527u)) {
		std_string__builder$append(l0, 2789u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1578u)) {
		std_string__builder$append(l0, 3592u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1583u)) {
		std_string__builder$append(l0, 3598u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1582u)) {
		std_string__builder$append(l0, 3597u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1581u)) {
		std_string__builder$append(l0, 3596u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1580u)) {
		std_string__builder$append(l0, 3595u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1579u)) {
		std_string__builder$append(l0, 3594u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1584u)) {
		std_string__builder$append(l0, 3602u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1589u)) {
		std_string__builder$append(l0, 3608u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1588u)) {
		std_string__builder$append(l0, 3607u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1587u)) {
		std_string__builder$append(l0, 3606u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1586u)) {
		std_string__builder$append(l0, 3605u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1585u)) {
		std_string__builder$append(l0, 3604u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1482u)) {
		std_string__builder$append(l0, 2598u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1493u)) {
		std_string__builder$append(l0, 2609u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1490u)) {
		std_string__builder$append(l0, 2606u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1484u)) {
		std_string__builder$append(l0, 2600u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1492u)) {
		std_string__builder$append(l0, 2608u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1485u)) {
		std_string__builder$append(l0, 2601u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1491u)) {
		std_string__builder$append(l0, 2607u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1489u)) {
		std_string__builder$append(l0, 2605u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1488u)) {
		std_string__builder$append(l0, 2604u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1487u)) {
		std_string__builder$append(l0, 2603u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1486u)) {
		std_string__builder$append(l0, 2602u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1477u)) {
		std_string__builder$append(l0, 2592u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1480u)) {
		std_string__builder$append(l0, 2595u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1479u)) {
		std_string__builder$append(l0, 2594u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1478u)) {
		std_string__builder$append(l0, 2593u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1453u)) {
		std_string__builder$append(l0, 2193u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1454u)) {
		std_string__builder$append(l0, 2194u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1569u)) {
		std_string__builder$append(l0, 3398u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1572u)) {
		std_string__builder$append(l0, 3402u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1567u)) {
		std_string__builder$append(l0, 3396u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1565u)) {
		std_string__builder$append(l0, 3394u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1564u)) {
		std_string__builder$append(l0, 3393u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1566u)) {
		std_string__builder$append(l0, 3395u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1571u)) {
		std_string__builder$append(l0, 3401u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1570u)) {
		std_string__builder$append(l0, 3400u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1553u)) {
		std_string__builder$append(l0, 3249u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1554u)) {
		std_string__builder$append(l0, 3250u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1473u)) {
		std_string__builder$append(l0, 2436u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1472u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2434u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1458u)) {
		std_string__builder$append(l0, 2212u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1544u)) {
		std_string__builder$append(l0, 2967u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1563u)) {
		std_string__builder$append(l0, 3386u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1542u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2965u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1543u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2966u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1541u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2964u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1561u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3384u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1562u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3385u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1560u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3383u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1550u)) {
		std_string__builder$append(l0, 3029u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1459u)) {
		std_string__builder$append(l0, 2219u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1460u)) {
		std_string__builder$append(l0, 2222u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1494u)) {
		std_string__builder$append(l0, 2610u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1450u)) {
		std_string__builder$append(l0, 2183u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1481u)) {
		std_string__builder$append(l0, 2596u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1449u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2182u);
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 704u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 440u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 704u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
