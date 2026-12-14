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
		return 268u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2840u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2862u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2678u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2672u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2404u;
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
		.prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots, .natoms = 2u, .atoms = gc_atom_roots,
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
		.prev = vader_gc_top, .nraw = 6u, .raw = gc_raw_roots, .natoms = 2u, .atoms = gc_atom_roots,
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
	void** gc_raw_roots[2] = { &l1, &t0 };
	vader_string_t* gc_atom_roots[3] = { &l0, &l6, &t1 };
	vader_gc_frame_t gc_frame = {
		.prev = vader_gc_top, .nraw = 2u, .raw = gc_raw_roots, .natoms = 3u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, 0u, 1102u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1667u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 320u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1297u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1294u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1298u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1299u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1300u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1296u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 320u);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_virt$reason_word(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	vader_string_t* gc_atom_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .natoms = 3u, .atoms = gc_atom_roots };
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
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 2196u);
	_a0_obj->f_kind = l0;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = INT32_C(-1);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_virt$refer_field(int32_t l0, int32_t l1) {
	void* t0 = NULL;
	void** gc_raw_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 1u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_virt$OperandRef_t* _a0_obj = (vader_struct_vader_emit_virt$OperandRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_virt$OperandRef_t));
	vader_obj_header_init(_a0_obj, 2196u);
	_a0_obj->f_kind = (uint8_t) 2;
	_a0_obj->f_index = l1;
	_a0_obj->f_owner = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_emit_virt$write_op(void* l0, void* l1) {
	void* l2 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .nraw = 3u, .raw = gc_raw_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(673u, 0u, 13u, 2196u);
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
		.prev = vader_gc_top, .nraw = 6u, .raw = gc_raw_roots, .natoms = 3u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1929u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2846u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1949u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2868u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1908u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2680u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1876u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2264u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1891u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2407u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1976u)) {
		std_string__builder$append(l0, 3226u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2019u)) {
		std_string__builder$append(l0, 3969u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1993u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3488u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1970u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3062u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1971u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3063u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1972u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3064u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1981u)) {
		std_string__builder$append(l0, 3369u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1899u)) {
		std_string__builder$append(l0, 2534u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1888u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2354u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1889u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2357u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1890u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2358u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2018u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3962u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 19u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 70u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1921u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2745u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1920u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2744u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1892u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 518u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1893u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 519u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1974u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3096u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1964u)) {
		std_string__builder$append(l0, 2890u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1900u)) {
		std_string__builder$append(l0, 2554u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1901u)) {
		std_string__builder$append(l0, 2575u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1875u)) {
		std_string__builder$append(l0, 2257u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1973u)) {
		std_string__builder$append(l0, 3067u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1880u)) {
		std_string__builder$append(l0, 2272u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1881u)) {
		std_string__builder$append(l0, 2273u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1879u)) {
		std_string__builder$append(l0, 2267u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1999u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3511u;
		} else {
			l6 = 3508u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1998u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3507u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2000u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3516u;
		} else {
			l6 = 3512u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2015u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 3724u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2016u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 3725u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1843u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2192u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 19u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1842u)) {
		std_string__builder$append(l0, 2191u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1844u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(673u, 2u, 13u, 2196u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2194u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(673u, 1u, 13u, 2196u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2194u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1841u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2190u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1849u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2205u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1850u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2206u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1848u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2203u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1847u)) {
		std_string__builder$append(l0, 2200u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1845u)) {
		std_string__builder$append(l0, 2195u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1840u)) {
		std_string__builder$append(l0, 2182u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1846u)) {
		std_string__builder$append(l0, 2198u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1839u)) {
		std_string__builder$append(l0, 2180u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1895u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(673u, 2u, 13u, 2196u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2492u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1922u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 2813u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1923u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 2814u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2002u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3663u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2001u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3667u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1977u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3338u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1980u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a28_arr = vader_array_new(673u, 1u, 13u, 2196u);
		((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t4;
		l3 = (void*) _a28_arr;
		vader_emit_virt$printed(l0, l1, 3366u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2017u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(3741u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1894u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 555u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1983u)) {
		std_string__builder$append(l0, 2961u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1924u)) {
		std_string__builder$append(l0, 2841u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1943u)) {
		std_string__builder$append(l0, 2861u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1937u)) {
		std_string__builder$append(l0, 2855u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1930u)) {
		std_string__builder$append(l0, 2847u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1936u)) {
		std_string__builder$append(l0, 2858u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1939u)) {
		std_string__builder$append(l0, 2857u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1926u)) {
		std_string__builder$append(l0, 2843u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1925u)) {
		std_string__builder$append(l0, 2842u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1927u)) {
		std_string__builder$append(l0, 2844u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1928u)) {
		std_string__builder$append(l0, 2845u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1940u)) {
		std_string__builder$append(l0, 2859u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1941u)) {
		std_string__builder$append(l0, 2860u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1942u)) {
		std_string__builder$append(l0, 3696u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1931u)) {
		std_string__builder$append(l0, 2849u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1938u)) {
		std_string__builder$append(l0, 2856u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1935u)) {
		std_string__builder$append(l0, 2853u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1934u)) {
		std_string__builder$append(l0, 2852u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1933u)) {
		std_string__builder$append(l0, 2851u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1932u)) {
		std_string__builder$append(l0, 2850u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1944u)) {
		std_string__builder$append(l0, 2863u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1963u)) {
		std_string__builder$append(l0, 2883u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1957u)) {
		std_string__builder$append(l0, 2876u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1950u)) {
		std_string__builder$append(l0, 2869u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1956u)) {
		std_string__builder$append(l0, 2879u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1959u)) {
		std_string__builder$append(l0, 2878u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1945u)) {
		std_string__builder$append(l0, 2864u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1947u)) {
		std_string__builder$append(l0, 2866u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1948u)) {
		std_string__builder$append(l0, 2867u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1946u)) {
		std_string__builder$append(l0, 2865u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1960u)) {
		std_string__builder$append(l0, 2881u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1961u)) {
		std_string__builder$append(l0, 2882u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1962u)) {
		std_string__builder$append(l0, 3706u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1951u)) {
		std_string__builder$append(l0, 2871u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1958u)) {
		std_string__builder$append(l0, 2877u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1955u)) {
		std_string__builder$append(l0, 2875u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1954u)) {
		std_string__builder$append(l0, 2874u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1953u)) {
		std_string__builder$append(l0, 2873u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1952u)) {
		std_string__builder$append(l0, 2872u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2003u)) {
		std_string__builder$append(l0, 3688u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2008u)) {
		std_string__builder$append(l0, 3694u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2007u)) {
		std_string__builder$append(l0, 3693u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2006u)) {
		std_string__builder$append(l0, 3692u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2005u)) {
		std_string__builder$append(l0, 3691u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2004u)) {
		std_string__builder$append(l0, 3690u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2009u)) {
		std_string__builder$append(l0, 3698u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2014u)) {
		std_string__builder$append(l0, 3704u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2013u)) {
		std_string__builder$append(l0, 3703u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2012u)) {
		std_string__builder$append(l0, 3702u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2011u)) {
		std_string__builder$append(l0, 3701u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2010u)) {
		std_string__builder$append(l0, 3700u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1907u)) {
		std_string__builder$append(l0, 2679u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1918u)) {
		std_string__builder$append(l0, 2690u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1915u)) {
		std_string__builder$append(l0, 2687u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1909u)) {
		std_string__builder$append(l0, 2681u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1917u)) {
		std_string__builder$append(l0, 2689u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1910u)) {
		std_string__builder$append(l0, 2682u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1916u)) {
		std_string__builder$append(l0, 2688u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1914u)) {
		std_string__builder$append(l0, 2686u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1913u)) {
		std_string__builder$append(l0, 2685u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1912u)) {
		std_string__builder$append(l0, 2684u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1911u)) {
		std_string__builder$append(l0, 2683u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1902u)) {
		std_string__builder$append(l0, 2673u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1905u)) {
		std_string__builder$append(l0, 2676u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1904u)) {
		std_string__builder$append(l0, 2675u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1903u)) {
		std_string__builder$append(l0, 2674u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1877u)) {
		std_string__builder$append(l0, 2265u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1878u)) {
		std_string__builder$append(l0, 2266u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1994u)) {
		std_string__builder$append(l0, 3489u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1997u)) {
		std_string__builder$append(l0, 3493u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1992u)) {
		std_string__builder$append(l0, 3487u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1990u)) {
		std_string__builder$append(l0, 3485u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1989u)) {
		std_string__builder$append(l0, 3484u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1991u)) {
		std_string__builder$append(l0, 3486u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1996u)) {
		std_string__builder$append(l0, 3492u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1995u)) {
		std_string__builder$append(l0, 3491u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1978u)) {
		std_string__builder$append(l0, 3339u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1979u)) {
		std_string__builder$append(l0, 3340u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1898u)) {
		std_string__builder$append(l0, 2515u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1897u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2513u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1882u)) {
		std_string__builder$append(l0, 2283u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1969u)) {
		std_string__builder$append(l0, 3056u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1988u)) {
		std_string__builder$append(l0, 3477u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1967u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3054u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1968u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3055u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1966u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3053u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1986u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3475u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1987u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3476u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1985u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3474u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1975u)) {
		std_string__builder$append(l0, 3120u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1883u)) {
		std_string__builder$append(l0, 2290u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1884u)) {
		std_string__builder$append(l0, 2293u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1919u)) {
		std_string__builder$append(l0, 2691u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1874u)) {
		std_string__builder$append(l0, 2255u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1906u)) {
		std_string__builder$append(l0, 2677u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1873u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2254u);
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
		.prev = vader_gc_top, .nrefs = 1u, .ptrs = gc_roots, .nraw = 2u, .raw = gc_raw_roots,
		.natoms = 1u, .atoms = gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1107u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 449u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1107u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
