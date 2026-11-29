#include "bootstrap.split.h"

static vader_string_t vader_emit_virt$bounds_safe_word(bool l0);
static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0);
static vader_string_t vader_emit_virt$f64_const_operands(double l0);
static void vader_emit_virt$printed(void* l0, void* l1, vader_string_t l2, void* l3);
static vader_string_t vader_emit_virt$quote_string(vader_string_t l0);
static vader_string_t vader_emit_virt$reason_word(vader_string_t l0);
static void* vader_emit_virt$refer(uint8_t l0, int32_t l1);
static void* vader_emit_virt$refer_field(int32_t l0, int32_t l1);
static void vader_emit_virt$write_op_refs(void* l0, void* l1, vader_box_t l2);
static void vader_emit_virt$write_results(void* l0, void* l1);

static vader_string_t vader_emit_virt$bounds_safe_word(bool l0) {
	if (l0) {
		return 256u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2657u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2679u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2502u;
	} else {
		if (!(l0 == INT32_C(3))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2242u;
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
	vader_array_t* _a0_arr = vader_array_new(31u, 0u, 0u, 679u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1197u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 307u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1232u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1229u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1233u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1234u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1235u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1231u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append(l1, 307u);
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
	vader_obj_header_init(_a0_obj, 1713u);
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
	vader_obj_header_init(_a0_obj, 1713u);
	_a0_obj->f_kind = (uint8_t) 2;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_emit_virt$write_op(void* l0, vader_box_t l1) {
	void* l2 = NULL;
	vader_box_t* gc_roots[1] = { &l1 };
	void** gc_raw_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(282u, 0u, 13u, 1713u);
	l2 = (void*) _a0_arr;
	vader_emit_virt$write_op_refs(l0, l2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_virt$write_op_refs(void* l0, void* l1, vader_box_t l2) {
	void* l3 = NULL;
	void* l10 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l11 = 0;
	bool l7;
	uint64_t l8;
	int32_t l9, l12;
	void* t0 = NULL;
	int32_t t1;
	double t2;
	uint32_t t3;
	int64_t t4;
	vader_string_t t5 = 0;
	bool t6;
	vader_box_t* gc_roots[1] = { &l2 };
	void** gc_raw_roots[5] = { &l0, &l1, &l3, &l10, &t0 };
	vader_string_t* gc_atom_roots[3] = { &l6, &l11, &t5 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 5u, gc_roots, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	if (l2.tag == 1447u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2663u);
		t0 = l2.payload.obj;
		t1 = ((vader_struct_vader_core_bytecode$I32Const_t*) t0)->f_value;
		l5 = ((int64_t) (int32_t) t1);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l2.tag == 1467u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2685u);
		t0 = l2.payload.obj;
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) t0)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1426u) {
		t0 = l2.payload.obj;
		t2 = ((vader_struct_vader_core_bytecode$F64Const_t*) t0)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t2);
		l6 = concat_2(2504u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1399u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2106u);
		t0 = l2.payload.obj;
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) t0)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1413u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2244u);
		t0 = l2.payload.obj;
		t3 = ((vader_struct_vader_core_bytecode$CharConst_t*) t0)->f_value;
		t4 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t3));
		l8 = (uint64_t) (int64_t) t4;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1494u) {
		std_string__builder$append(l0, 3028u);
	} else if (l2.tag == 1537u) {
		std_string__builder$append(l0, 3731u);
	} else if (l2.tag == 1511u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) t0)->f_index;
		t0 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3277u, l3);
	} else if (l2.tag == 1488u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) t0)->f_slot;
		t0 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 2869u, l3);
	} else if (l2.tag == 1489u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) t0)->f_slot;
		t0 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 2870u, l3);
	} else if (l2.tag == 1490u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) t0)->f_slot;
		t0 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t0;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 2871u, l3);
	} else if (l2.tag == 1499u) {
		std_string__builder$append(l0, 3160u);
	} else if (l2.tag == 1421u) {
		std_string__builder$append(l0, 2365u);
	} else if (l2.tag == 1410u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) t0)->f_function_index;
		t0 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t0;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2191u, l3);
	} else if (l2.tag == 1411u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) t0)->f_index;
		t0 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t0;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2194u, l3);
	} else if (l2.tag == 1412u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t0;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2195u, l3);
	} else if (l2.tag == 1536u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) t0)->f_parameter_count;
		t0 = l2.payload.obj;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) t0)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3725u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 71u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		t0 = l2.payload.obj;
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) t0)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if (l2.tag == 1439u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) t0)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) t0)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2569u, l3);
	} else if (l2.tag == 1438u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) t0)->f_function_index;
		t0 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t0;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2567u, l3);
	} else if (l2.tag == 1414u) {
		t0 = l2.payload.obj;
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) t0)->f_kind);
		t0 = l2.payload.obj;
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) t0)->f_op);
		l6 = concat_3(l6, 495u, l11);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1415u) {
		t0 = l2.payload.obj;
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) t0)->f_kind);
		l6 = concat_2(t5, 496u);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1492u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) t0)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) t0)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 2897u, l3);
	} else if (l2.tag == 1482u) {
		std_string__builder$append(l0, 2707u);
	} else if (l2.tag == 1422u) {
		std_string__builder$append(l0, 2384u);
	} else if (l2.tag == 1423u) {
		std_string__builder$append(l0, 2404u);
	} else if (l2.tag == 1398u) {
		std_string__builder$append(l0, 2099u);
	} else if (l2.tag == 1491u) {
		std_string__builder$append(l0, 2874u);
	} else if (l2.tag == 1403u) {
		std_string__builder$append(l0, 2114u);
	} else if (l2.tag == 1404u) {
		std_string__builder$append(l0, 2116u);
	} else if (l2.tag == 1402u) {
		std_string__builder$append(l0, 2109u);
	} else if (l2.tag == 1517u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) t0)->f_stack;
		if (t6) {
			l6 = 3300u;
		} else {
			l6 = 3297u;
		}
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t0;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if (l2.tag == 1516u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) t0)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) t0)->f_type_id;
		t0 = l2.payload.obj;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) t0)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3296u, l3);
	} else if (l2.tag == 1518u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) t0)->f_stack;
		if (t6) {
			l6 = 3305u;
		} else {
			l6 = 3301u;
		}
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) t0)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) t0)->f_type_id;
		t0 = l2.payload.obj;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) t0)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if (l2.tag == 1533u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) t0)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) t0)->f_type_id;
		t0 = l2.payload.obj;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) t0)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3501u, l3);
	} else if (l2.tag == 1534u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) t0)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) t0)->f_type_id;
		t0 = l2.payload.obj;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) t0)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3502u, l3);
	} else if (l2.tag == 1367u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t0;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2043u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = l2.payload.obj;
		t1 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) t0)->f_length;
		l5 = ((int64_t) (int32_t) t1);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1366u) {
		std_string__builder$append(l0, 2042u);
	} else if (l2.tag == 1368u) {
		t0 = l2.payload.obj;
		t1 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) t0)->f_cache_slot;
		if ((t1 >= INT32_C(0))) {
			t0 = l2.payload.obj;
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) t0)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			t0 = l2.payload.obj;
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) t0)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(282u, 2u, 13u, 1713u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2045u, l3);
		} else {
			t0 = l2.payload.obj;
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) t0)->f_type_id;
			t0 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(282u, 1u, 13u, 1713u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t0;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2045u, l3);
		}
	} else if (l2.tag == 1365u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t0;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2041u, l3);
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1373u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t0;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2056u, l3);
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1374u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t0;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2057u, l3);
	} else if (l2.tag == 1372u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t0;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2054u, l3);
	} else if (l2.tag == 1371u) {
		std_string__builder$append(l0, 2051u);
	} else if (l2.tag == 1369u) {
		std_string__builder$append(l0, 2046u);
	} else if (l2.tag == 1364u) {
		std_string__builder$append(l0, 2033u);
	} else if (l2.tag == 1370u) {
		std_string__builder$append(l0, 2049u);
	} else if (l2.tag == 1363u) {
		std_string__builder$append(l0, 2031u);
	} else if (l2.tag == 1417u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) t0)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) t0)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(282u, 2u, 13u, 1713u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2325u, l3);
	} else if (l2.tag == 1440u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) t0)->f_index;
		t0 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t0;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2632u, l3);
	} else if (l2.tag == 1441u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) t0)->f_index;
		t0 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t0;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2633u, l3);
	} else if (l2.tag == 1520u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t0;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3440u, l3);
	} else if (l2.tag == 1519u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t0;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3444u, l3);
	} else if (l2.tag == 1495u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t0;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3130u, l3);
	} else if (l2.tag == 1498u) {
		t0 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) t0)->f_type_id;
		t0 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(282u, 1u, 13u, 1713u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t0;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3157u, l3);
	} else if (l2.tag == 1535u) {
		t0 = l2.payload.obj;
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) t0)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3518u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1416u) {
		t0 = l2.payload.obj;
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) t0)->f_from_name;
		t0 = l2.payload.obj;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) t0)->f_target);
		l6 = concat_3(l6, 523u, l11);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1501u) {
		std_string__builder$append(l0, 2776u);
	} else if (l2.tag == 1442u) {
		std_string__builder$append(l0, 2658u);
	} else if (l2.tag == 1461u) {
		std_string__builder$append(l0, 2678u);
	} else if (l2.tag == 1455u) {
		std_string__builder$append(l0, 2672u);
	} else if (l2.tag == 1448u) {
		std_string__builder$append(l0, 2664u);
	} else if (l2.tag == 1454u) {
		std_string__builder$append(l0, 2675u);
	} else if (l2.tag == 1457u) {
		std_string__builder$append(l0, 2674u);
	} else if (l2.tag == 1444u) {
		std_string__builder$append(l0, 2660u);
	} else if (l2.tag == 1443u) {
		std_string__builder$append(l0, 2659u);
	} else if (l2.tag == 1445u) {
		std_string__builder$append(l0, 2661u);
	} else if (l2.tag == 1446u) {
		std_string__builder$append(l0, 2662u);
	} else if (l2.tag == 1458u) {
		std_string__builder$append(l0, 2676u);
	} else if (l2.tag == 1459u) {
		std_string__builder$append(l0, 2677u);
	} else if (l2.tag == 1460u) {
		std_string__builder$append(l0, 3473u);
	} else if (l2.tag == 1449u) {
		std_string__builder$append(l0, 2666u);
	} else if (l2.tag == 1456u) {
		std_string__builder$append(l0, 2673u);
	} else if (l2.tag == 1453u) {
		std_string__builder$append(l0, 2670u);
	} else if (l2.tag == 1452u) {
		std_string__builder$append(l0, 2669u);
	} else if (l2.tag == 1451u) {
		std_string__builder$append(l0, 2668u);
	} else if (l2.tag == 1450u) {
		std_string__builder$append(l0, 2667u);
	} else if (l2.tag == 1462u) {
		std_string__builder$append(l0, 2680u);
	} else if (l2.tag == 1481u) {
		std_string__builder$append(l0, 2700u);
	} else if (l2.tag == 1475u) {
		std_string__builder$append(l0, 2693u);
	} else if (l2.tag == 1468u) {
		std_string__builder$append(l0, 2686u);
	} else if (l2.tag == 1474u) {
		std_string__builder$append(l0, 2696u);
	} else if (l2.tag == 1477u) {
		std_string__builder$append(l0, 2695u);
	} else if (l2.tag == 1463u) {
		std_string__builder$append(l0, 2681u);
	} else if (l2.tag == 1465u) {
		std_string__builder$append(l0, 2683u);
	} else if (l2.tag == 1466u) {
		std_string__builder$append(l0, 2684u);
	} else if (l2.tag == 1464u) {
		std_string__builder$append(l0, 2682u);
	} else if (l2.tag == 1478u) {
		std_string__builder$append(l0, 2698u);
	} else if (l2.tag == 1479u) {
		std_string__builder$append(l0, 2699u);
	} else if (l2.tag == 1480u) {
		std_string__builder$append(l0, 3483u);
	} else if (l2.tag == 1469u) {
		std_string__builder$append(l0, 2688u);
	} else if (l2.tag == 1476u) {
		std_string__builder$append(l0, 2694u);
	} else if (l2.tag == 1473u) {
		std_string__builder$append(l0, 2692u);
	} else if (l2.tag == 1472u) {
		std_string__builder$append(l0, 2691u);
	} else if (l2.tag == 1471u) {
		std_string__builder$append(l0, 2690u);
	} else if (l2.tag == 1470u) {
		std_string__builder$append(l0, 2689u);
	} else if (l2.tag == 1521u) {
		std_string__builder$append(l0, 3465u);
	} else if (l2.tag == 1526u) {
		std_string__builder$append(l0, 3471u);
	} else if (l2.tag == 1525u) {
		std_string__builder$append(l0, 3470u);
	} else if (l2.tag == 1524u) {
		std_string__builder$append(l0, 3469u);
	} else if (l2.tag == 1523u) {
		std_string__builder$append(l0, 3468u);
	} else if (l2.tag == 1522u) {
		std_string__builder$append(l0, 3467u);
	} else if (l2.tag == 1527u) {
		std_string__builder$append(l0, 3475u);
	} else if (l2.tag == 1532u) {
		std_string__builder$append(l0, 3481u);
	} else if (l2.tag == 1531u) {
		std_string__builder$append(l0, 3480u);
	} else if (l2.tag == 1530u) {
		std_string__builder$append(l0, 3479u);
	} else if (l2.tag == 1529u) {
		std_string__builder$append(l0, 3478u);
	} else if (l2.tag == 1528u) {
		std_string__builder$append(l0, 3477u);
	} else if (l2.tag == 1425u) {
		std_string__builder$append(l0, 2503u);
	} else if (l2.tag == 1436u) {
		std_string__builder$append(l0, 2514u);
	} else if (l2.tag == 1433u) {
		std_string__builder$append(l0, 2511u);
	} else if (l2.tag == 1427u) {
		std_string__builder$append(l0, 2505u);
	} else if (l2.tag == 1435u) {
		std_string__builder$append(l0, 2513u);
	} else if (l2.tag == 1428u) {
		std_string__builder$append(l0, 2506u);
	} else if (l2.tag == 1434u) {
		std_string__builder$append(l0, 2512u);
	} else if (l2.tag == 1432u) {
		std_string__builder$append(l0, 2510u);
	} else if (l2.tag == 1431u) {
		std_string__builder$append(l0, 2509u);
	} else if (l2.tag == 1430u) {
		std_string__builder$append(l0, 2508u);
	} else if (l2.tag == 1429u) {
		std_string__builder$append(l0, 2507u);
	} else if (l2.tag == 1400u) {
		std_string__builder$append(l0, 2107u);
	} else if (l2.tag == 1401u) {
		std_string__builder$append(l0, 2108u);
	} else if (l2.tag == 1512u) {
		std_string__builder$append(l0, 3278u);
	} else if (l2.tag == 1515u) {
		std_string__builder$append(l0, 3282u);
	} else if (l2.tag == 1510u) {
		std_string__builder$append(l0, 3276u);
	} else if (l2.tag == 1508u) {
		std_string__builder$append(l0, 3274u);
	} else if (l2.tag == 1507u) {
		std_string__builder$append(l0, 3273u);
	} else if (l2.tag == 1509u) {
		std_string__builder$append(l0, 3275u);
	} else if (l2.tag == 1514u) {
		std_string__builder$append(l0, 3281u);
	} else if (l2.tag == 1513u) {
		std_string__builder$append(l0, 3280u);
	} else if (l2.tag == 1496u) {
		std_string__builder$append(l0, 3131u);
	} else if (l2.tag == 1497u) {
		std_string__builder$append(l0, 3132u);
	} else if (l2.tag == 1420u) {
		std_string__builder$append(l0, 2347u);
	} else if (l2.tag == 1419u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2345u);
		t0 = l2.payload.obj;
		t1 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) t0)->f_count;
		l5 = ((int64_t) (int32_t) t1);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1405u) {
		std_string__builder$append(l0, 2126u);
	} else if (l2.tag == 1487u) {
		std_string__builder$append(l0, 2863u);
	} else if (l2.tag == 1506u) {
		std_string__builder$append(l0, 3266u);
	} else if (l2.tag == 1485u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2861u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1486u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2862u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1484u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(2860u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1504u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3264u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1505u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3265u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1503u) {
		t0 = l2.payload.obj;
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) t0)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3263u, l6);
		std_string__builder$append(l0, l6);
	} else if (l2.tag == 1493u) {
		std_string__builder$append(l0, 2920u);
	} else if (l2.tag == 1406u) {
		std_string__builder$append(l0, 2133u);
	} else if (l2.tag == 1407u) {
		std_string__builder$append(l0, 2136u);
	} else if (l2.tag == 1437u) {
		std_string__builder$append(l0, 2515u);
	} else if (l2.tag == 1397u) {
		std_string__builder$append(l0, 2097u);
	} else if (l2.tag == 1424u) {
		std_string__builder$append(l0, 2501u);
	} else {
		if (!(l2.tag == 1396u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2096u);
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 684u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 432u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 684u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
