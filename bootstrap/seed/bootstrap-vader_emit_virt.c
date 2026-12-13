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
		return 264u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2812u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2834u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2650u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2644u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2377u;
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
	vader_array_t* _a0_arr = vader_array_new(415u, 0u, 0u, 1096u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1650u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 315u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1280u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1277u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1281u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1282u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1283u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1279u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append(l1, 315u);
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
	vader_obj_header_init(_a0_obj, 2179u);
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
	vader_obj_header_init(_a0_obj, 2179u);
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
	vader_array_t* _a0_arr = vader_array_new(671u, 0u, 13u, 2179u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1912u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2818u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1932u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2840u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1891u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2652u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1859u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2237u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1874u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2380u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1959u)) {
		std_string__builder$append(l0, 3197u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2002u)) {
		std_string__builder$append(l0, 3938u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1976u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3459u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1953u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3031u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1954u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3032u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1955u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3033u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1964u)) {
		std_string__builder$append(l0, 3340u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1882u)) {
		std_string__builder$append(l0, 2506u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1871u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2328u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1872u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2331u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1873u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2332u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2001u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3931u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 70u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1904u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2717u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1903u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2716u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1875u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 511u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1876u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 512u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1957u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3065u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1947u)) {
		std_string__builder$append(l0, 2862u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1883u)) {
		std_string__builder$append(l0, 2526u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1884u)) {
		std_string__builder$append(l0, 2547u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1858u)) {
		std_string__builder$append(l0, 2230u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1956u)) {
		std_string__builder$append(l0, 3036u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1863u)) {
		std_string__builder$append(l0, 2245u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1864u)) {
		std_string__builder$append(l0, 2247u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1862u)) {
		std_string__builder$append(l0, 2240u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1982u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3482u;
		} else {
			l6 = 3479u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1981u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3478u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1983u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3487u;
		} else {
			l6 = 3483u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1998u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3692u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1999u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3693u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1826u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2168u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1825u)) {
		std_string__builder$append(l0, 2167u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1827u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(671u, 2u, 13u, 2179u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2170u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(671u, 1u, 13u, 2179u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2170u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1824u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2166u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1832u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2181u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1833u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2182u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1831u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2179u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1830u)) {
		std_string__builder$append(l0, 2176u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1828u)) {
		std_string__builder$append(l0, 2171u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1823u)) {
		std_string__builder$append(l0, 2158u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1829u)) {
		std_string__builder$append(l0, 2174u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1822u)) {
		std_string__builder$append(l0, 2156u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1878u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(671u, 2u, 13u, 2179u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2465u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1905u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2785u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1906u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2786u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1985u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3631u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1984u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3635u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1960u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3309u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1963u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(671u, 1u, 13u, 2179u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3337u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2000u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3709u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1877u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 540u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1966u)) {
		std_string__builder$append(l0, 2933u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1907u)) {
		std_string__builder$append(l0, 2813u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1926u)) {
		std_string__builder$append(l0, 2833u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1920u)) {
		std_string__builder$append(l0, 2827u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1913u)) {
		std_string__builder$append(l0, 2819u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1919u)) {
		std_string__builder$append(l0, 2830u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1922u)) {
		std_string__builder$append(l0, 2829u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1909u)) {
		std_string__builder$append(l0, 2815u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1908u)) {
		std_string__builder$append(l0, 2814u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1910u)) {
		std_string__builder$append(l0, 2816u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1911u)) {
		std_string__builder$append(l0, 2817u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1923u)) {
		std_string__builder$append(l0, 2831u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1924u)) {
		std_string__builder$append(l0, 2832u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1925u)) {
		std_string__builder$append(l0, 3664u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1914u)) {
		std_string__builder$append(l0, 2821u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1921u)) {
		std_string__builder$append(l0, 2828u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1918u)) {
		std_string__builder$append(l0, 2825u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1917u)) {
		std_string__builder$append(l0, 2824u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1916u)) {
		std_string__builder$append(l0, 2823u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1915u)) {
		std_string__builder$append(l0, 2822u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1927u)) {
		std_string__builder$append(l0, 2835u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1946u)) {
		std_string__builder$append(l0, 2855u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1940u)) {
		std_string__builder$append(l0, 2848u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1933u)) {
		std_string__builder$append(l0, 2841u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1939u)) {
		std_string__builder$append(l0, 2851u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1942u)) {
		std_string__builder$append(l0, 2850u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1928u)) {
		std_string__builder$append(l0, 2836u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1930u)) {
		std_string__builder$append(l0, 2838u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1931u)) {
		std_string__builder$append(l0, 2839u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1929u)) {
		std_string__builder$append(l0, 2837u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1943u)) {
		std_string__builder$append(l0, 2853u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1944u)) {
		std_string__builder$append(l0, 2854u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1945u)) {
		std_string__builder$append(l0, 3674u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1934u)) {
		std_string__builder$append(l0, 2843u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1941u)) {
		std_string__builder$append(l0, 2849u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1938u)) {
		std_string__builder$append(l0, 2847u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1937u)) {
		std_string__builder$append(l0, 2846u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1936u)) {
		std_string__builder$append(l0, 2845u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1935u)) {
		std_string__builder$append(l0, 2844u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1986u)) {
		std_string__builder$append(l0, 3656u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1991u)) {
		std_string__builder$append(l0, 3662u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1990u)) {
		std_string__builder$append(l0, 3661u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1989u)) {
		std_string__builder$append(l0, 3660u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1988u)) {
		std_string__builder$append(l0, 3659u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1987u)) {
		std_string__builder$append(l0, 3658u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1992u)) {
		std_string__builder$append(l0, 3666u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1997u)) {
		std_string__builder$append(l0, 3672u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1996u)) {
		std_string__builder$append(l0, 3671u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1995u)) {
		std_string__builder$append(l0, 3670u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1994u)) {
		std_string__builder$append(l0, 3669u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1993u)) {
		std_string__builder$append(l0, 3668u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1890u)) {
		std_string__builder$append(l0, 2651u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1901u)) {
		std_string__builder$append(l0, 2662u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1898u)) {
		std_string__builder$append(l0, 2659u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1892u)) {
		std_string__builder$append(l0, 2653u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1900u)) {
		std_string__builder$append(l0, 2661u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1893u)) {
		std_string__builder$append(l0, 2654u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1899u)) {
		std_string__builder$append(l0, 2660u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1897u)) {
		std_string__builder$append(l0, 2658u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1896u)) {
		std_string__builder$append(l0, 2657u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1895u)) {
		std_string__builder$append(l0, 2656u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1894u)) {
		std_string__builder$append(l0, 2655u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1885u)) {
		std_string__builder$append(l0, 2645u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1888u)) {
		std_string__builder$append(l0, 2648u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1887u)) {
		std_string__builder$append(l0, 2647u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1886u)) {
		std_string__builder$append(l0, 2646u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1860u)) {
		std_string__builder$append(l0, 2238u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1861u)) {
		std_string__builder$append(l0, 2239u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1977u)) {
		std_string__builder$append(l0, 3460u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1980u)) {
		std_string__builder$append(l0, 3464u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1975u)) {
		std_string__builder$append(l0, 3458u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1973u)) {
		std_string__builder$append(l0, 3456u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1972u)) {
		std_string__builder$append(l0, 3455u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1974u)) {
		std_string__builder$append(l0, 3457u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1979u)) {
		std_string__builder$append(l0, 3463u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1978u)) {
		std_string__builder$append(l0, 3462u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1961u)) {
		std_string__builder$append(l0, 3310u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1962u)) {
		std_string__builder$append(l0, 3311u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1881u)) {
		std_string__builder$append(l0, 2487u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1880u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2485u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1865u)) {
		std_string__builder$append(l0, 2257u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1952u)) {
		std_string__builder$append(l0, 3025u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1971u)) {
		std_string__builder$append(l0, 3448u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1950u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3023u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1951u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3024u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1949u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3022u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1969u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3446u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1970u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3447u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1968u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3445u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1958u)) {
		std_string__builder$append(l0, 3089u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1866u)) {
		std_string__builder$append(l0, 2264u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1867u)) {
		std_string__builder$append(l0, 2267u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1902u)) {
		std_string__builder$append(l0, 2663u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1857u)) {
		std_string__builder$append(l0, 2228u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1889u)) {
		std_string__builder$append(l0, 2649u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1856u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2227u);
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1101u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 444u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1101u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
