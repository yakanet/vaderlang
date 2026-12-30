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
		return 301u;
	}
	return 0u;
}

static vader_string_t vader_emit_virt$convert_target_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3070u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3091u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2905u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2899u;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2624u;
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
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 358u);
	l2 = (int64_t) vader_string_byte_len(l0);
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			std_string__builder$append(l1, 1383u);
		} else if (l4 == INT32_C(34)) {
			std_string__builder$append(l1, 1380u);
		} else if (l4 == INT32_C(10)) {
			std_string__builder$append(l1, 1384u);
		} else if (l4 == INT32_C(13)) {
			std_string__builder$append(l1, 1385u);
		} else if (l4 == INT32_C(9)) {
			std_string__builder$append(l1, 1386u);
		} else if (l4 == INT32_C(0)) {
			std_string__builder$append(l1, 1382u);
		} else {
			l5 = vader_chk_add(i64, l3, INT64_C(1));
			l6 = vader_string_byte_slice(l0, l3, l5);
			std_string__builder$append(l1, l6);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 358u);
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
	vader_obj_header_init(_a0_obj, 2352u);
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
	vader_obj_header_init(_a0_obj, 2352u);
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
	vader_array_t* _a0_arr = vader_array_new(678u, 0u, VADER_ARRAY_KIND_REF, 2352u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2083u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3076u);
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l2)->f_value;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2103u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(30));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3097u);
		l5 = ((vader_struct_vader_core_bytecode$I64Const_t*) l2)->f_value;
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2062u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l2)->f_value;
		l6 = vader_emit_virt$f64_const_operands(t1);
		l6 = concat_2(2907u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2028u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(16));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2471u);
		l7 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l2)->f_value;
		l4 = std_core$write_bool(l3, l4, l7);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2043u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2627u);
		t2 = ((vader_struct_vader_core_bytecode$CharConst_t*) l2)->f_value;
		t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2));
		l8 = (uint64_t) (int64_t) t3;
		l4 = std_core$write_unsigned(l3, l4, l8);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2131u)) {
		std_string__builder$append(l0, 3484u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2172u)) {
		std_string__builder$append(l0, 4277u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2147u)) {
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 3, l9);
		vader_array_t* _a0_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t4;
		l3 = (void*) _a0_arr;
		vader_emit_virt$printed(l0, l1, 3779u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2125u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a1_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t4;
		l3 = (void*) _a1_arr;
		vader_emit_virt$printed(l0, l1, 3306u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2126u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a2_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t4;
		l3 = (void*) _a2_arr;
		vader_emit_virt$printed(l0, l1, 3307u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2127u)) {
		l9 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		t4 = vader_emit_virt$refer((uint8_t) 6, l9);
		vader_array_t* _a3_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t4;
		l3 = (void*) _a3_arr;
		vader_emit_virt$printed(l0, l1, 3308u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2136u)) {
		std_string__builder$append(l0, 3641u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2053u)) {
		std_string__builder$append(l0, 2757u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2040u)) {
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a4_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t4;
		l3 = (void*) _a4_arr;
		vader_emit_virt$printed(l0, l1, 2564u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2041u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 4, l9);
		vader_array_t* _a5_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t4;
		l3 = (void*) _a5_arr;
		vader_emit_virt$printed(l0, l1, 2568u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2042u)) {
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a6_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t4;
		l3 = (void*) _a6_arr;
		vader_emit_virt$printed(l0, l1, 2569u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2171u)) {
		l9 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_vtable_key;
		l4 = (int64_t) vader_string_byte_len(l6);
		l3 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 4270u);
		l5 = ((int64_t) (int32_t) l9);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 22u);
		l4 = std_core$write_string_at(l3, l4, l6);
		l4 = std_core$write_string_at(l3, l4, 81u);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results;
		vader_emit_virt$write_results(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2075u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a7_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l10;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
		l3 = (void*) _a7_arr;
		vader_emit_virt$printed(l0, l1, 2973u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2074u)) {
		l9 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		t4 = vader_emit_virt$refer((uint8_t) 0, l9);
		vader_array_t* _a8_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t4;
		l3 = (void*) _a8_arr;
		vader_emit_virt$printed(l0, l1, 2972u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2044u)) {
		l6 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		l11 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_op);
		l6 = concat_3(l6, 571u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2045u)) {
		t5 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		l6 = concat_2(t5, 572u);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2129u)) {
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_emit_virt$refer((uint8_t) 0, l9);
		l9 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a9_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l10;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l3;
		l3 = (void*) _a9_arr;
		vader_emit_virt$printed(l0, l1, 3343u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2118u)) {
		std_string__builder$append(l0, 3117u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2054u)) {
		std_string__builder$append(l0, 2777u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2055u)) {
		std_string__builder$append(l0, 2798u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2027u)) {
		std_string__builder$append(l0, 2464u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2128u)) {
		std_string__builder$append(l0, 3312u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2032u)) {
		std_string__builder$append(l0, 2479u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2033u)) {
		std_string__builder$append(l0, 2480u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2031u)) {
		std_string__builder$append(l0, 2474u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2153u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		if (t6) {
			l6 = 3802u;
		} else {
			l6 = 3799u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a10_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t4;
		l3 = (void*) _a10_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2152u)) {
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a11_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l10;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l3;
		l3 = (void*) _a11_arr;
		vader_emit_virt$printed(l0, l1, 3798u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2154u)) {
		t6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_stack;
		if (t6) {
			l6 = 3807u;
		} else {
			l6 = 3803u;
		}
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$StructSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a12_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l10;
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l3;
		l3 = (void*) _a12_arr;
		vader_emit_virt$printed(l0, l1, l6, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2168u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a13_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l10;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l3;
		l3 = (void*) _a13_arr;
		vader_emit_virt$printed(l0, l1, 4022u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2169u)) {
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l3 = vader_emit_virt$refer((uint8_t) 1, l9);
		l9 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_type_id;
		l12 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l2)->f_field_index;
		l10 = vader_emit_virt$refer_field(l9, l12);
		vader_array_t* _a14_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l10;
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l3;
		l3 = (void*) _a14_arr;
		vader_emit_virt$printed(l0, l1, 4023u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1995u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a15_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t4;
		l3 = (void*) _a15_arr;
		vader_emit_virt$printed(l0, l1, 2398u, l3);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 22u);
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1994u)) {
		std_string__builder$append(l0, 2397u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1996u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
		if ((t0 >= INT32_C(0))) {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			l3 = vader_emit_virt$refer((uint8_t) 1, l9);
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_cache_slot;
			l10 = vader_emit_virt$refer((uint8_t) 6, l9);
			vader_array_t* _a16_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 1u] = l10;
			((void**) _a16_arr->buf->slots)[vader_array_offset(_a16_arr) + 0u] = l3;
			l3 = (void*) _a16_arr;
			vader_emit_virt$printed(l0, l1, 2400u, l3);
		} else {
			l9 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l2)->f_type_id;
			t4 = vader_emit_virt$refer((uint8_t) 1, l9);
			vader_array_t* _a17_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
			((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t4;
			l3 = (void*) _a17_arr;
			vader_emit_virt$printed(l0, l1, 2400u, l3);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1993u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a18_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t4;
		l3 = (void*) _a18_arr;
		vader_emit_virt$printed(l0, l1, 2396u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2001u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a19_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t4;
		l3 = (void*) _a19_arr;
		vader_emit_virt$printed(l0, l1, 2411u, l3);
		t6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2002u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a20_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = t4;
		l3 = (void*) _a20_arr;
		vader_emit_virt$printed(l0, l1, 2412u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2000u)) {
		l9 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a21_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t4;
		l3 = (void*) _a21_arr;
		vader_emit_virt$printed(l0, l1, 2409u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1999u)) {
		std_string__builder$append(l0, 2406u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1997u)) {
		std_string__builder$append(l0, 2401u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1992u)) {
		std_string__builder$append(l0, 2388u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1998u)) {
		std_string__builder$append(l0, 2404u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1991u)) {
		std_string__builder$append(l0, 2386u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2047u)) {
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_emit_virt$refer((uint8_t) 5, l9);
		l9 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		l10 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a22_arr = vader_array_new(678u, 2u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l10;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l3;
		l3 = (void*) _a22_arr;
		vader_emit_virt$printed(l0, l1, 2715u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2076u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a23_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t4;
		l3 = (void*) _a23_arr;
		vader_emit_virt$printed(l0, l1, 3043u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2077u)) {
		l9 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t4 = vader_emit_virt$refer((uint8_t) 7, l9);
		vader_array_t* _a24_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = t4;
		l3 = (void*) _a24_arr;
		vader_emit_virt$printed(l0, l1, 3044u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2155u)) {
		l9 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a25_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t4;
		l3 = (void*) _a25_arr;
		vader_emit_virt$printed(l0, l1, 3971u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2132u)) {
		l9 = ((vader_struct_vader_core_bytecode$RefCast_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a26_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a26_arr->buf->slots)[vader_array_offset(_a26_arr) + 0u] = t4;
		l3 = (void*) _a26_arr;
		vader_emit_virt$printed(l0, l1, 3607u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2135u)) {
		l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l2)->f_type_id;
		t4 = vader_emit_virt$refer((uint8_t) 1, l9);
		vader_array_t* _a27_arr = vader_array_new(678u, 1u, VADER_ARRAY_KIND_REF, 2352u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t4;
		l3 = (void*) _a27_arr;
		vader_emit_virt$printed(l0, l1, 3638u, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2170u)) {
		t5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		l6 = vader_emit_virt$reason_word(t5);
		l6 = concat_2(4040u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2046u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		l11 = vader_emit_virt$convert_target_name(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l6 = concat_3(l6, 602u, l11);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2078u)) {
		std_string__builder$append(l0, 3071u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2097u)) {
		std_string__builder$append(l0, 3090u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2091u)) {
		std_string__builder$append(l0, 3084u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		std_string__builder$append(l0, 3077u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2090u)) {
		std_string__builder$append(l0, 3087u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2093u)) {
		std_string__builder$append(l0, 3086u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2080u)) {
		std_string__builder$append(l0, 3073u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2079u)) {
		std_string__builder$append(l0, 3072u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2081u)) {
		std_string__builder$append(l0, 3074u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2082u)) {
		std_string__builder$append(l0, 3075u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2094u)) {
		std_string__builder$append(l0, 3088u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2095u)) {
		std_string__builder$append(l0, 3089u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2096u)) {
		std_string__builder$append(l0, 3996u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2085u)) {
		std_string__builder$append(l0, 3078u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2092u)) {
		std_string__builder$append(l0, 3085u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2089u)) {
		std_string__builder$append(l0, 3082u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2088u)) {
		std_string__builder$append(l0, 3081u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u)) {
		std_string__builder$append(l0, 3080u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2086u)) {
		std_string__builder$append(l0, 3079u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2098u)) {
		std_string__builder$append(l0, 3092u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2117u)) {
		std_string__builder$append(l0, 3110u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2111u)) {
		std_string__builder$append(l0, 3104u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2104u)) {
		std_string__builder$append(l0, 3098u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2110u)) {
		std_string__builder$append(l0, 3107u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2113u)) {
		std_string__builder$append(l0, 3106u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2099u)) {
		std_string__builder$append(l0, 3093u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2101u)) {
		std_string__builder$append(l0, 3095u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2102u)) {
		std_string__builder$append(l0, 3096u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2100u)) {
		std_string__builder$append(l0, 3094u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2114u)) {
		std_string__builder$append(l0, 3108u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2115u)) {
		std_string__builder$append(l0, 3109u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2116u)) {
		std_string__builder$append(l0, 4004u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2105u)) {
		std_string__builder$append(l0, 3099u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2112u)) {
		std_string__builder$append(l0, 3105u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2109u)) {
		std_string__builder$append(l0, 3103u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2108u)) {
		std_string__builder$append(l0, 3102u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2107u)) {
		std_string__builder$append(l0, 3101u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2106u)) {
		std_string__builder$append(l0, 3100u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2156u)) {
		std_string__builder$append(l0, 3990u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2161u)) {
		std_string__builder$append(l0, 3995u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2160u)) {
		std_string__builder$append(l0, 3994u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2159u)) {
		std_string__builder$append(l0, 3993u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2158u)) {
		std_string__builder$append(l0, 3992u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2157u)) {
		std_string__builder$append(l0, 3991u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2162u)) {
		std_string__builder$append(l0, 3998u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2167u)) {
		std_string__builder$append(l0, 4003u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2166u)) {
		std_string__builder$append(l0, 4002u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2165u)) {
		std_string__builder$append(l0, 4001u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2164u)) {
		std_string__builder$append(l0, 4000u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2163u)) {
		std_string__builder$append(l0, 3999u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2061u)) {
		std_string__builder$append(l0, 2906u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2072u)) {
		std_string__builder$append(l0, 2917u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2069u)) {
		std_string__builder$append(l0, 2914u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2063u)) {
		std_string__builder$append(l0, 2908u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2071u)) {
		std_string__builder$append(l0, 2916u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2064u)) {
		std_string__builder$append(l0, 2909u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2070u)) {
		std_string__builder$append(l0, 2915u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2068u)) {
		std_string__builder$append(l0, 2913u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2067u)) {
		std_string__builder$append(l0, 2912u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2066u)) {
		std_string__builder$append(l0, 2911u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2065u)) {
		std_string__builder$append(l0, 2910u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2056u)) {
		std_string__builder$append(l0, 2900u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2059u)) {
		std_string__builder$append(l0, 2903u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2058u)) {
		std_string__builder$append(l0, 2902u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2057u)) {
		std_string__builder$append(l0, 2901u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2029u)) {
		std_string__builder$append(l0, 2472u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2030u)) {
		std_string__builder$append(l0, 2473u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2148u)) {
		std_string__builder$append(l0, 3780u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2151u)) {
		std_string__builder$append(l0, 3784u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2146u)) {
		std_string__builder$append(l0, 3778u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2144u)) {
		std_string__builder$append(l0, 3776u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2143u)) {
		std_string__builder$append(l0, 3775u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2145u)) {
		std_string__builder$append(l0, 3777u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2150u)) {
		std_string__builder$append(l0, 3783u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2149u)) {
		std_string__builder$append(l0, 3782u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2133u)) {
		std_string__builder$append(l0, 3608u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2134u)) {
		std_string__builder$append(l0, 3609u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2052u)) {
		std_string__builder$append(l0, 2739u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2051u)) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2737u);
		t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l2)->f_count;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2034u)) {
		std_string__builder$append(l0, 2490u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2124u)) {
		std_string__builder$append(l0, 3300u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2142u)) {
		std_string__builder$append(l0, 3768u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2122u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3298u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2123u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3299u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2121u)) {
		t6 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3297u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2140u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3766u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2141u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3767u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2139u)) {
		t6 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		l6 = vader_emit_virt$bounds_safe_word(t6);
		l6 = concat_2(3765u, l6);
		std_string__builder$append(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2130u)) {
		std_string__builder$append(l0, 3367u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2035u)) {
		std_string__builder$append(l0, 2497u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2036u)) {
		std_string__builder$append(l0, 2500u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2073u)) {
		std_string__builder$append(l0, 2918u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2026u)) {
		std_string__builder$append(l0, 2462u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2060u)) {
		std_string__builder$append(l0, 2904u);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2025u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 2461u);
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1158u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append_char(l0, 40u);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l0, 497u);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1158u);
		l2 = vader_core_bytecode$val_type_name(((uint8_t) t1.payload.i));
		std_string__builder$append(l0, l2);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append_char(l0, 41u);
	{ vader_gc_top = gc_frame.prev; return; }
}
