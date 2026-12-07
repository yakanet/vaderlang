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
		l1 = 2744u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2766u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2586u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2580u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2317u;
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
	vader_obj_header_init(_a1_obj, 1247u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 313u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1260u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1257u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1261u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1262u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1263u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1259u);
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
	vader_obj_header_init(_a0_obj, 1770u);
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
	vader_obj_header_init(_a0_obj, 1770u);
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
	vader_array_t* _a0_arr = vader_array_new(291u, 0u, 13u, 1770u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1503u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2750u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1523u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2772u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1482u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2588u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1451u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2182u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1465u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2319u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1550u)) {
		std_string__builder$append(l0, 3124u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1593u)) {
		std_string__builder$append(l0, 3850u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1567u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3383u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1544u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 2959u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1545u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 2960u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1546u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 2961u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1555u)) {
		std_string__builder$append(l0, 3265u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1473u)) {
		std_string__builder$append(l0, 2444u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1462u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2268u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1463u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2271u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1464u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2272u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1592u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3844u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 70u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1495u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2652u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1494u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2651u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1466u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 503u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1467u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 504u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1548u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 2991u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1538u)) {
		std_string__builder$append(l0, 2794u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1474u)) {
		std_string__builder$append(l0, 2463u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1475u)) {
		std_string__builder$append(l0, 2483u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1450u)) {
		std_string__builder$append(l0, 2175u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1547u)) {
		std_string__builder$append(l0, 2964u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1455u)) {
		std_string__builder$append(l0, 2190u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1456u)) {
		std_string__builder$append(l0, 2192u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1454u)) {
		std_string__builder$append(l0, 2185u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1573u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3406u;
		} else {
			l6 = 3403u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1572u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3402u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1574u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3411u;
		} else {
			l6 = 3407u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1589u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3614u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1590u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3615u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1418u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2119u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1417u)) {
		std_string__builder$append(l0, 2118u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1419u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(291u, 2u, 13u, 1770u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2121u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(291u, 1u, 13u, 1770u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2121u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1416u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2117u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1424u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2132u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1425u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2133u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1423u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2130u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1422u)) {
		std_string__builder$append(l0, 2127u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1420u)) {
		std_string__builder$append(l0, 2122u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1415u)) {
		std_string__builder$append(l0, 2109u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1421u)) {
		std_string__builder$append(l0, 2125u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1414u)) {
		std_string__builder$append(l0, 2107u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1469u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(291u, 2u, 13u, 1770u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2403u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1496u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2719u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1497u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2720u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1576u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3553u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1575u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3557u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1551u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3234u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1554u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(291u, 1u, 13u, 1770u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3262u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1591u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3631u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1468u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 532u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1557u)) {
		std_string__builder$append(l0, 2865u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1498u)) {
		std_string__builder$append(l0, 2745u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1517u)) {
		std_string__builder$append(l0, 2765u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1511u)) {
		std_string__builder$append(l0, 2759u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1504u)) {
		std_string__builder$append(l0, 2751u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1510u)) {
		std_string__builder$append(l0, 2762u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1513u)) {
		std_string__builder$append(l0, 2761u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1500u)) {
		std_string__builder$append(l0, 2747u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1499u)) {
		std_string__builder$append(l0, 2746u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1501u)) {
		std_string__builder$append(l0, 2748u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1502u)) {
		std_string__builder$append(l0, 2749u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1514u)) {
		std_string__builder$append(l0, 2763u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1515u)) {
		std_string__builder$append(l0, 2764u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1516u)) {
		std_string__builder$append(l0, 3586u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1505u)) {
		std_string__builder$append(l0, 2753u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1512u)) {
		std_string__builder$append(l0, 2760u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1509u)) {
		std_string__builder$append(l0, 2757u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1508u)) {
		std_string__builder$append(l0, 2756u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1507u)) {
		std_string__builder$append(l0, 2755u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1506u)) {
		std_string__builder$append(l0, 2754u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1518u)) {
		std_string__builder$append(l0, 2767u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1537u)) {
		std_string__builder$append(l0, 2787u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1531u)) {
		std_string__builder$append(l0, 2780u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1524u)) {
		std_string__builder$append(l0, 2773u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1530u)) {
		std_string__builder$append(l0, 2783u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1533u)) {
		std_string__builder$append(l0, 2782u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1519u)) {
		std_string__builder$append(l0, 2768u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1521u)) {
		std_string__builder$append(l0, 2770u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1522u)) {
		std_string__builder$append(l0, 2771u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1520u)) {
		std_string__builder$append(l0, 2769u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1534u)) {
		std_string__builder$append(l0, 2785u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1535u)) {
		std_string__builder$append(l0, 2786u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1536u)) {
		std_string__builder$append(l0, 3596u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1525u)) {
		std_string__builder$append(l0, 2775u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1532u)) {
		std_string__builder$append(l0, 2781u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1529u)) {
		std_string__builder$append(l0, 2779u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1528u)) {
		std_string__builder$append(l0, 2778u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1527u)) {
		std_string__builder$append(l0, 2777u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1526u)) {
		std_string__builder$append(l0, 2776u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1577u)) {
		std_string__builder$append(l0, 3578u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1582u)) {
		std_string__builder$append(l0, 3584u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1581u)) {
		std_string__builder$append(l0, 3583u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1580u)) {
		std_string__builder$append(l0, 3582u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1579u)) {
		std_string__builder$append(l0, 3581u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1578u)) {
		std_string__builder$append(l0, 3580u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1583u)) {
		std_string__builder$append(l0, 3588u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1588u)) {
		std_string__builder$append(l0, 3594u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1587u)) {
		std_string__builder$append(l0, 3593u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1586u)) {
		std_string__builder$append(l0, 3592u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1585u)) {
		std_string__builder$append(l0, 3591u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1584u)) {
		std_string__builder$append(l0, 3590u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1481u)) {
		std_string__builder$append(l0, 2587u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1492u)) {
		std_string__builder$append(l0, 2598u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1489u)) {
		std_string__builder$append(l0, 2595u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1483u)) {
		std_string__builder$append(l0, 2589u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1491u)) {
		std_string__builder$append(l0, 2597u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1484u)) {
		std_string__builder$append(l0, 2590u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1490u)) {
		std_string__builder$append(l0, 2596u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1488u)) {
		std_string__builder$append(l0, 2594u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1487u)) {
		std_string__builder$append(l0, 2593u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1486u)) {
		std_string__builder$append(l0, 2592u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1485u)) {
		std_string__builder$append(l0, 2591u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1476u)) {
		std_string__builder$append(l0, 2581u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1479u)) {
		std_string__builder$append(l0, 2584u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1478u)) {
		std_string__builder$append(l0, 2583u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1477u)) {
		std_string__builder$append(l0, 2582u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1452u)) {
		std_string__builder$append(l0, 2183u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1453u)) {
		std_string__builder$append(l0, 2184u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1568u)) {
		std_string__builder$append(l0, 3384u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1571u)) {
		std_string__builder$append(l0, 3388u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1566u)) {
		std_string__builder$append(l0, 3382u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1564u)) {
		std_string__builder$append(l0, 3380u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1563u)) {
		std_string__builder$append(l0, 3379u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1565u)) {
		std_string__builder$append(l0, 3381u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1570u)) {
		std_string__builder$append(l0, 3387u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1569u)) {
		std_string__builder$append(l0, 3386u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1552u)) {
		std_string__builder$append(l0, 3235u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1553u)) {
		std_string__builder$append(l0, 3236u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1472u)) {
		std_string__builder$append(l0, 2425u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1471u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2423u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1457u)) {
		std_string__builder$append(l0, 2202u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1543u)) {
		std_string__builder$append(l0, 2953u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1562u)) {
		std_string__builder$append(l0, 3372u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1541u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2951u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1542u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2952u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1540u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2950u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1560u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3370u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1561u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3371u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1559u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3369u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1549u)) {
		std_string__builder$append(l0, 3015u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1458u)) {
		std_string__builder$append(l0, 2209u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1459u)) {
		std_string__builder$append(l0, 2212u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1493u)) {
		std_string__builder$append(l0, 2599u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1449u)) {
		std_string__builder$append(l0, 2173u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1480u)) {
		std_string__builder$append(l0, 2585u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1448u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2172u);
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
