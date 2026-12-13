#include "bootstrap.split.h"

static bool vader_core_bytecode$ConvertTarget$Equals$equals(uint8_t l0, uint8_t l1);
static bool vader_core_bytecode$IntrinsicId$Equals$equals(uint8_t l0, uint8_t l1);
static bool vader_core_bytecode$RuntimeService$Equals$equals(uint8_t l0, uint8_t l1);
static bool vader_core_bytecode$ValType$Equals$equals(uint8_t l0, uint8_t l1);
static vader_box_t vader_core_bytecode$c_field_align_at(void* l0, void* l1, int32_t l2);
static vader_box_t vader_core_bytecode$c_field_width_at(void* l0, void* l1, int32_t l2);
static void* vader_core_bytecode$c_struct_layout_at(void* l0, void* l1, int32_t l2);
static int64_t vader_core_bytecode$cell_value(uint8_t l0, int64_t l1);
static uint8_t vader_core_bytecode$during_call_of(vader_box_t l0);
static void* vader_core_bytecode$effect(int64_t l0, int64_t l1);
static vader_box_t vader_core_bytecode$function_named(void* l0, vader_string_t l1);
static bool vader_core_bytecode$in_range(int32_t l0, int64_t l1);
static void* vader_core_bytecode$indexed_effect(int32_t l0, int64_t l1, int64_t l2, int64_t l3);
static void* vader_core_bytecode$indirect_effect(void* l0, int32_t l1);
static int64_t vader_core_bytecode$integer_bits(uint8_t l0);
static vader_box_t vader_core_bytecode$integer_op(uint8_t l0, int64_t l1, bool l2, int64_t l3, int64_t l4);
static vader_string_t vader_core_bytecode$key_join(void* l0, void* l1, vader_string_t l2);
static void* vader_core_bytecode$resource_struct_at(void* l0, int32_t l1);
static void* vader_core_bytecode$struct_new_effect(void* l0, int32_t l1);
static int64_t vader_core_bytecode$value_cell(uint8_t l0, int64_t l1);

static bool vader_core_bytecode$ConvertTarget$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_core_bytecode$ConvertTarget$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 672u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_core_bytecode$ConvertTarget$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool vader_core_bytecode$IntrinsicId$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_core_bytecode$IntrinsicId$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 673u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_core_bytecode$IntrinsicId$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool vader_core_bytecode$RuntimeService$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_core_bytecode$RuntimeService$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 674u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_core_bytecode$RuntimeService$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static bool vader_core_bytecode$ValType$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_core_bytecode$ValType$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 675u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_core_bytecode$ValType$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

uint8_t vader_core_bytecode$array_kind_from_name(vader_string_t l0) {
	uint8_t l1;
	if (l0 == 3661u) {
		l1 = (uint8_t) 1;
		return l1;
	}
	if (l0 == 3640u) {
		l1 = (uint8_t) 2;
	} else if (l0 == 3641u) {
		l1 = (uint8_t) 3;
	} else if (l0 == 3651u) {
		l1 = (uint8_t) 4;
	} else if (l0 == 2842u) {
		l1 = (uint8_t) 5;
	} else if (l0 == 2797u) {
		l1 = (uint8_t) 6;
	} else if (l0 == 2798u) {
		l1 = (uint8_t) 7;
	} else if (l0 == 2820u) {
		l1 = (uint8_t) 8;
	} else if (l0 == 2630u) {
		l1 = (uint8_t) 9;
	} else if (l0 == 2636u) {
		l1 = (uint8_t) 10;
	} else if (l0 == 2363u) {
		l1 = (uint8_t) 11;
	} else if (l0 == 2225u) {
		l1 = (uint8_t) 12;
	} else if (l0 == 3294u) {
		l1 = (uint8_t) 13;
	} else {
		l1 = (uint8_t) 0;
	}
	return l1;
}

int32_t vader_core_bytecode$array_kind_index(uint8_t l0) {
	int32_t l1;
	if (l0 == INT32_C(0)) {
		l1 = INT32_C(0);
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = INT32_C(1);
	} else if (l0 == INT32_C(2)) {
		l1 = INT32_C(2);
	} else if (l0 == INT32_C(3)) {
		l1 = INT32_C(3);
	} else if (l0 == INT32_C(4)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(5)) {
		l1 = INT32_C(5);
	} else if (l0 == INT32_C(6)) {
		l1 = INT32_C(6);
	} else if (l0 == INT32_C(7)) {
		l1 = INT32_C(7);
	} else if (l0 == INT32_C(8)) {
		l1 = INT32_C(8);
	} else if (l0 == INT32_C(9)) {
		l1 = INT32_C(9);
	} else if (l0 == INT32_C(10)) {
		l1 = INT32_C(10);
	} else if (l0 == INT32_C(11)) {
		l1 = INT32_C(11);
	} else if (l0 == INT32_C(12)) {
		l1 = INT32_C(12);
	} else {
		if (!(l0 == INT32_C(13))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = INT32_C(13);
	}
	return l1;
}

vader_string_t vader_core_bytecode$array_kind_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(1)) {
		l1 = 3661u;
		return l1;
	}
	if (l0 == INT32_C(5)) {
		l1 = 2842u;
	} else if (l0 == INT32_C(12)) {
		l1 = 2225u;
	} else if (l0 == INT32_C(2)) {
		l1 = 3640u;
	} else if (l0 == INT32_C(6)) {
		l1 = 2797u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3641u;
	} else if (l0 == INT32_C(7)) {
		l1 = 2798u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2630u;
	} else if (l0 == INT32_C(11)) {
		l1 = 2363u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3651u;
	} else if (l0 == INT32_C(8)) {
		l1 = 2820u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2636u;
	} else if (l0 == INT32_C(13)) {
		l1 = 3294u;
	} else {
		if (!(l0 == INT32_C(0))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2233u;
	}
	return l1;
}

uint8_t vader_core_bytecode$array_kind_of(void* l0) {
	uint8_t l1;
	uint8_t t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1446u || ((vader_obj_header_t*) l0)->type_index == 1449u || ((vader_obj_header_t*) l0)->type_index == 1453u))) {
		l1 = vader_core_bytecode$array_kind_of_val(VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l0));
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1452u)) {
		l1 = (uint8_t) 13;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1438u)) {
		l1 = (uint8_t) 13;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1441u)) {
		l1 = (uint8_t) 13;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1448u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t0 = vader_core_bytecode$class_of_row(l0);
		l1 = vader_core_bytecode$array_kind_of_val(t0);
	}
	return l1;
}

uint8_t vader_core_bytecode$array_kind_of_val(uint8_t l0) {
	uint8_t l1;
	if (l0 == INT32_C(4)) {
		l1 = (uint8_t) 1;
		return l1;
	}
	if (l0 == INT32_C(5)) {
		l1 = (uint8_t) 2;
	} else if (l0 == INT32_C(6)) {
		l1 = (uint8_t) 3;
	} else if (l0 == INT32_C(7)) {
		l1 = (uint8_t) 4;
	} else if (l0 == INT32_C(0)) {
		l1 = (uint8_t) 5;
	} else if (l0 == INT32_C(1)) {
		l1 = (uint8_t) 6;
	} else if (l0 == INT32_C(2)) {
		l1 = (uint8_t) 7;
	} else if (l0 == INT32_C(3)) {
		l1 = (uint8_t) 8;
	} else if (l0 == INT32_C(8)) {
		l1 = (uint8_t) 9;
	} else if (l0 == INT32_C(9)) {
		l1 = (uint8_t) 10;
	} else if (l0 == INT32_C(11)) {
		l1 = (uint8_t) 11;
	} else if (l0 == INT32_C(10)) {
		l1 = (uint8_t) 12;
	} else if (l0 == INT32_C(12)) {
		l1 = (uint8_t) 0;
	} else if (l0 == INT32_C(13)) {
		l1 = (uint8_t) 0;
	} else if (l0 == INT32_C(14)) {
		l1 = (uint8_t) 0;
	} else if (l0 == INT32_C(15)) {
		l1 = (uint8_t) 4;
	} else if (l0 == INT32_C(16)) {
		l1 = (uint8_t) 13;
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint8_t) 0;
	}
	return l1;
}

vader_box_t vader_core_bytecode$array_type_index(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	int32_t t0;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1438u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
			if (t0 == l1) {
				return vader_box_i32(704u, ((int32_t) (int64_t) l2));
			}
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

int64_t vader_core_bytecode$bc_result_arity(void* l0) {
	int64_t t0;
	t0 = vader_core_bytecode$bc_results_arity(((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_results);
	return t0;
}

int64_t vader_core_bytecode$bc_results_arity(void* l0) {
	int64_t t0;
	vader_box_t t1;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 706u);
		if (((int32_t) t1.payload.i) == INT32_C(14)) {
			return INT64_C(0);
		}
		t0 = vader_array_length(((vader_array_t*) l0));
		return t0;
	}
	t0 = vader_array_length(((vader_array_t*) l0));
	return t0;
}

uint8_t vader_core_bytecode$bc_single_result(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	vader_box_t* gc_roots[1] = { &t1 };
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t2 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 1u, 2u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_results));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 14; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_results));
	if (!((t0 > INT64_C(1)))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_results);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 706u);
		{ uint8_t __vret = ((uint8_t) t1.payload.i); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(125));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2284u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_results));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 259u);
	t2 = std_core$finish_buffer(l1, l2);
	vader_host_std_core$Runtime$panic(t2);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

int32_t vader_core_bytecode$bc_single_result_type(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int64_t t0;
	int32_t t1;
	vader_string_t t2 = 0;
	void** gc_raw_roots[2] = { &l0, &l1 };
	vader_string_t* gc_atom_roots[1] = { &t2 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_result_types));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(0); }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_result_types));
	if (!((t0 > INT64_C(1)))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_result_types);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		{ int32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(130));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2283u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_result_types));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 259u);
	t2 = std_core$finish_buffer(l1, l2);
	vader_host_std_core$Runtime$panic(t2);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

vader_string_t vader_core_bytecode$bc_type_key(void* l0, int32_t l1) {
	bool l2;
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	int32_t l10;
	bool t0;
	void** gc_raw_roots[4] = { &l0, &l5, &l6, &l8 };
	vader_string_t* gc_atom_roots[3] = { &l7, &l9, &l11 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l2 = true;
	} else {
		l3 = ((int64_t) (int32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return 652u; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1449u)) {
		l8 = (void*) vader_buffer_new((size_t) INT64_C(22));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l8, l3, 3230u);
		l4 = ((int64_t) (int32_t) ((int32_t) (uint8_t) ((vader_struct_vader_core_bytecode$BcScalar_t*) l6)->f_val));
		l3 = std_core$write_int(l8, l3, l4);
		l7 = std_core$finish_buffer(l8, l3);
		{ vader_string_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1446u)) {
		l9 = ((vader_struct_vader_core_bytecode$BcNominal_t*) l6)->f_name;
		l7 = concat_2(3116u, l9);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1452u)) {
		l9 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l6)->f_name;
		l7 = concat_2(3346u, l9);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1448u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l6)->f_object;
		if (t0) {
			l7 = 3275u;
		} else {
			l9 = ((vader_struct_vader_core_bytecode$BcRef_t*) l6)->f_trait_name;
			l7 = concat_2(3274u, l9);
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1438u)) {
		l10 = ((vader_struct_vader_core_bytecode$BcArray_t*) l6)->f_element;
		l9 = vader_core_bytecode$bc_type_key(l0, l10);
		l7 = concat_3(2063u, l9, 644u);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1453u)) {
		l8 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l6)->f_variants;
		l9 = vader_core_bytecode$key_join(l0, l8, 4014u);
		l7 = concat_3(3662u, l9, 644u);
	} else {
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1441u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = ((vader_struct_vader_core_bytecode$BcFn_t*) l6)->f_params;
		l9 = vader_core_bytecode$key_join(l0, l5, 4014u);
		l10 = ((vader_struct_vader_core_bytecode$BcFn_t*) l6)->f_return_type;
		l11 = vader_core_bytecode$bc_type_key(l0, l10);
		l7 = concat_4(2650u, l9, 427u, l11);
	}
	{ vader_string_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_bytecode$c_field_align_at(void* l0, void* l1, int32_t l2) {
	vader_box_t l3;
	void* l4;
	void* l8;
	int64_t l5, l6, l7, l9;
	int32_t l10;
	uint8_t t0;
	int32_t t1;
	l3 = vader_core_bytecode$c_field_val_type(l0, l1);
	if (!(l3.tag == 0u)) {
		t0 = ((uint8_t) l3.payload.i);
		t1 = vader_core_bytecode$size_of_val_type(t0);
		return vader_box_i64(705u, ((int64_t) (int32_t) t1));
	}
	if ((l2 >= INT32_C(16))) {
		return vader_box_obj(0u, NULL);
	}
	l4 = vader_core_bytecode$nested_mirror(l0, l1);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	l5 = INT64_C(1);
	l4 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_fields;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l10 = vader_chk_add(i32, l2, INT32_C(1));
		l3 = vader_core_bytecode$c_field_align_at(l8, l1, l10);
		if (l3.tag == 0u) {
			return vader_box_obj(0u, NULL);
		}
		l9 = ((int64_t) l3.payload.i);
		if ((l9 > l5)) {
			l5 = l9;
		}
		l7 = (l7 + INT64_C(1));
	}
	return vader_box_i64(705u, l5);
}

vader_box_t vader_core_bytecode$c_field_val_type(void* l0, void* l1) {
	int64_t l2, l3;
	int32_t l4;
	void* l5;
	int32_t t0;
	bool t1;
	void* t2;
	t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	if ((t0 < INT32_C(0))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	l2 = ((int64_t) (int32_t) t0);
	l3 = vader_array_length(((vader_array_t*) l1));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL);
	}
	l4 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1449u)) {
		return vader_box_i32(675u, (int32_t)(uint32_t) ((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val);
	}
	t1 = vader_core_bytecode$is_nullable_pointer_field(l0, l1);
	if (t1) {
		return vader_box_i32(675u, INT32_C(15));
	}
	t2 = vader_core_bytecode$resource_at(l0, l1);
	if (t2 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_i32(675u, INT32_C(15));
}

vader_box_t vader_core_bytecode$c_field_width(void* l0, void* l1) {
	vader_box_t t0;
	t0 = vader_core_bytecode$c_field_width_at(l0, l1, INT32_C(0));
	return t0;
}

static vader_box_t vader_core_bytecode$c_field_width_at(void* l0, void* l1, int32_t l2) {
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	int32_t l5;
	uint8_t t0;
	int32_t t1;
	int64_t t2;
	vader_box_t* gc_roots[1] = { &l3 };
	void** gc_raw_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 1u, 3u, gc_roots, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l3 = vader_core_bytecode$c_field_val_type(l0, l1);
	if (!(l3.tag == 0u)) {
		t0 = ((uint8_t) l3.payload.i);
		t1 = vader_core_bytecode$size_of_val_type(t0);
		{ vader_box_t __vret = vader_box_i64(705u, ((int64_t) (int32_t) t1)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 >= INT32_C(16))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = vader_core_bytecode$nested_mirror(l0, l1);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l4 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_fields;
	l5 = vader_chk_add(i32, l2, INT32_C(1));
	l4 = vader_core_bytecode$c_struct_layout_at(l4, l1, l5);
	if (!(((vader_struct_vader_core_bytecode$CLayout_t*) l4)->f_unknown_field.tag == 0u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t2 = ((vader_struct_vader_core_bytecode$CLayout_t*) l4)->f_size;
	{ vader_box_t __vret = vader_box_i64(705u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_core_bytecode$c_result_type(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_result_c_type;
	if (!(t0 == 0u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_result_c_type;
		return vader_box_string(701u, t0);
	}
	return vader_box_obj(0u, NULL);
}

void* vader_core_bytecode$c_struct_layout(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_bytecode$c_struct_layout_at(l0, l1, INT32_C(0));
	return t0;
}

static void* vader_core_bytecode$c_struct_layout_at(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	int64_t l4, l5, l8, l9, l13, l14, l15, l16;
	vader_box_t l6 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int64_t t2;
	vader_box_t* gc_roots[3] = { &l6, &l11, &l12 };
	void** gc_raw_roots[6] = { &l0, &l1, &l3, &l7, &l10, &t1 };
	vader_string_t* gc_atom_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 3u, 6u, gc_roots, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(36u, 0u, 8u, 705u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = INT64_C(1);
	l6 = vader_box_obj(0u, NULL);
	l7 = l0;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l11 = vader_core_bytecode$c_field_width_at(l10, l1, l2);
		l12 = vader_core_bytecode$c_field_align_at(l10, l1, l2);
		if (l11.tag == 0u) {
			if (l6.tag == 0u) {
				t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l10)->f_name;
				l6 = vader_box_string(701u, t0);
			}
			vader_array_push_i64((vader_array_t*) l3, l4);
			l9 = (l9 + INT64_C(1));
			continue;
		}
		if (l12.tag == 0u) {
			if (l6.tag == 0u) {
				t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l10)->f_name;
				l6 = vader_box_string(701u, t0);
			}
			vader_array_push_i64((vader_array_t*) l3, l4);
			l9 = (l9 + INT64_C(1));
			continue;
		}
		l13 = ((int64_t) l12.payload.i);
		if ((l13 > l5)) {
			l5 = l13;
		}
		l14 = vader_mod_i64(l4, l13);
		if (l14 != INT64_C(0)) {
			l15 = vader_chk_sub(i64, l13, l14);
			l4 = vader_chk_add(i64, l4, l15);
		}
		vader_array_push_i64((vader_array_t*) l3, l4);
		l16 = ((int64_t) l11.payload.i);
		l4 = vader_chk_add(i64, l4, l16);
		l9 = (l9 + INT64_C(1));
	}
	l8 = vader_mod_i64(l4, l5);
	if (l8 == INT64_C(0)) {
		l9 = l4;
		vader_struct_vader_core_bytecode$CLayout_t* _a2_obj = (vader_struct_vader_core_bytecode$CLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CLayout_t));
		vader_obj_header_init(_a2_obj, 1472u);
		_a2_obj->f_offsets = l3;
		_a2_obj->f_size = l9;
		_a2_obj->f_unknown_field = l6;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_chk_add(i64, l4, l5);
	l9 = vader_chk_sub(i64, t2, l8);
	vader_struct_vader_core_bytecode$CLayout_t* _a3_obj = (vader_struct_vader_core_bytecode$CLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CLayout_t));
	vader_obj_header_init(_a3_obj, 1472u);
	_a3_obj->f_offsets = l3;
	_a3_obj->f_size = l9;
	_a3_obj->f_unknown_field = l6;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_core_bytecode$cell_value(uint8_t l0, int64_t l1) {
	bool t0;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t0) {
		return l1;
	}
	if (!(l0 == INT32_C(6))) {
		return ((int64_t) (int32_t) ((int32_t) (int64_t) l1));
	}
	return (l1 & INT64_C(4294967295));
}

vader_box_t vader_core_bytecode$checked_arith(uint8_t l0, uint8_t l1, int64_t l2, int64_t l3) {
	int64_t l4, l6, l7;
	bool l5;
	vader_box_t l8;
	int64_t t0;
	l4 = vader_core_bytecode$integer_bits(l1);
	l5 = vader_core_bytecode$is_unsigned_val(l1);
	l6 = vader_core_bytecode$cell_value(l1, l2);
	l7 = vader_core_bytecode$cell_value(l1, l3);
	l8 = vader_core_bytecode$integer_op(l0, l4, l5, l6, l7);
	if (l8.tag == 0u) {
		return vader_box_obj(0u, NULL);
	}
	l4 = ((int64_t) l8.payload.i);
	t0 = vader_core_bytecode$value_cell(l1, l4);
	return vader_box_i64(705u, t0);
}

vader_box_t vader_core_bytecode$checked_neg(uint8_t l0, int64_t l1) {
	int64_t l2, l3;
	bool l4;
	vader_box_t l5;
	int64_t t0;
	l2 = vader_core_bytecode$integer_bits(l0);
	l3 = vader_core_bytecode$cell_value(l0, l1);
	l4 = vader_core_bytecode$is_unsigned_val(l0);
	l5 = vader_support_integer$checked_negation(l2, l4, l3);
	if (l5.tag == 0u) {
		return vader_box_obj(0u, NULL);
	}
	l2 = ((int64_t) l5.payload.i);
	t0 = vader_core_bytecode$value_cell(l0, l2);
	return vader_box_i64(705u, t0);
}

vader_string_t vader_core_bytecode$checked_neg_message(uint8_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	vader_string_t* gc_atom_roots[2] = { &t0, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 0u, NULL, NULL, 0u, NULL, 2u, gc_atom_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$val_type_name(l0);
	t1 = concat_2(t0, 528u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_bytecode$checked_op_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2070u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3476u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3111u;
	}
	return l1;
}

vader_string_t vader_core_bytecode$checked_overflow_message(uint8_t l0, uint8_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t* gc_atom_roots[3] = { &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 0u, NULL, NULL, 0u, NULL, 3u, gc_atom_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$val_type_name(l0);
	l3 = vader_core_bytecode$checked_op_name(l1);
	t0 = concat_4(l2, 498u, l3, 243u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

uint8_t vader_core_bytecode$class_of_kind(uint8_t l0) {
	uint8_t l1;
	bool l2;
	if (l0 == INT32_C(1)) {
		l1 = (uint8_t) 4;
		return l1;
	}
	if (l0 == INT32_C(2)) {
		l1 = (uint8_t) 5;
	} else if (l0 == INT32_C(3)) {
		l1 = (uint8_t) 6;
	} else if (l0 == INT32_C(4)) {
		l1 = (uint8_t) 7;
	} else if (l0 == INT32_C(5)) {
		l1 = (uint8_t) 0;
	} else if (l0 == INT32_C(6)) {
		l1 = (uint8_t) 1;
	} else if (l0 == INT32_C(7)) {
		l1 = (uint8_t) 2;
	} else if (l0 == INT32_C(8)) {
		l1 = (uint8_t) 3;
	} else if (l0 == INT32_C(9)) {
		l1 = (uint8_t) 8;
	} else if (l0 == INT32_C(10)) {
		l1 = (uint8_t) 9;
	} else if (l0 == INT32_C(11)) {
		l1 = (uint8_t) 11;
	} else if (l0 == INT32_C(12)) {
		l1 = (uint8_t) 10;
	} else {
		if (l0 == INT32_C(0)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(13);
		}
		if (!(l2)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint8_t) 17;
	}
	return l1;
}

uint8_t vader_core_bytecode$class_of_row(void* l0) {
	uint8_t l1;
	bool t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1446u || ((vader_obj_header_t*) l0)->type_index == 1449u || ((vader_obj_header_t*) l0)->type_index == 1453u))) {
		l1 = VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l0);
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1438u || ((vader_obj_header_t*) l0)->type_index == 1441u || ((vader_obj_header_t*) l0)->type_index == 1452u))) {
		l1 = (uint8_t) 16;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1448u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l0)->f_object;
		if (t0) {
			l1 = (uint8_t) 16;
		} else {
			l1 = (uint8_t) 17;
		}
	}
	return l1;
}

void* vader_core_bytecode$const_op_of(void* l0) {
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1462u || ((vader_obj_header_t*) l0)->type_index == 1476u || ((vader_obj_header_t*) l0)->type_index == 1493u || ((vader_obj_header_t*) l0)->type_index == 1514u || ((vader_obj_header_t*) l0)->type_index == 1534u || ((vader_obj_header_t*) l0)->type_index == 1561u || ((vader_obj_header_t*) l0)->type_index == 1578u)))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l0;
}

vader_box_t vader_core_bytecode$convert_target_of(uint8_t l0) {
	vader_box_t l1;
	if (l0 == INT32_C(0)) {
		l1 = vader_box_i32(672u, INT32_C(0));
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = vader_box_i32(672u, INT32_C(0));
	} else if (l0 == INT32_C(2)) {
		l1 = vader_box_i32(672u, INT32_C(0));
	} else if (l0 == INT32_C(4)) {
		l1 = vader_box_i32(672u, INT32_C(0));
	} else if (l0 == INT32_C(5)) {
		l1 = vader_box_i32(672u, INT32_C(0));
	} else if (l0 == INT32_C(6)) {
		l1 = vader_box_i32(672u, INT32_C(0));
	} else if (l0 == INT32_C(3)) {
		l1 = vader_box_i32(672u, INT32_C(1));
	} else if (l0 == INT32_C(7)) {
		l1 = vader_box_i32(672u, INT32_C(1));
	} else if (l0 == INT32_C(8)) {
		l1 = vader_box_i32(672u, INT32_C(3));
	} else if (l0 == INT32_C(9)) {
		l1 = vader_box_i32(672u, INT32_C(2));
	} else if (l0 == INT32_C(11)) {
		l1 = vader_box_i32(672u, INT32_C(4));
	} else if (l0 == INT32_C(10)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(12)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(13)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(14)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(15)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(16)) {
		l1 = vader_box_obj(0u, NULL);
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

void* vader_core_bytecode$data_pool_type_ids(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l2, l4, l6, l7, l10, l11;
	int32_t l12, l13;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	void** gc_raw_roots[7] = { &l0, &l1, &l3, &l5, &l8, &l9, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 7u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(35u, 1u, 7u, 704u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	l1 = (void*) _a0_arr;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_data_pool));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l2);
	l1 = (void*) _a1_arr;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t1)->f_body;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1480u)) {
				l9 = l8;
				t2 = ((vader_struct_vader_core_bytecode$DataConst_t*) l9)->f_pool_index;
				if ((t2 >= INT32_C(0))) {
					t2 = ((vader_struct_vader_core_bytecode$DataConst_t*) l9)->f_pool_index;
					l10 = ((int64_t) (int32_t) t2);
					l11 = vader_array_length(((vader_array_t*) l1));
					if ((l10 < l11)) {
						l12 = ((vader_struct_vader_core_bytecode$DataConst_t*) l9)->f_pool_index;
						l13 = ((vader_struct_vader_core_bytecode$DataConst_t*) l9)->f_type_id;
						vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
						VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l12)
						((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l12] = (int32_t) l13;
					}
				}
			}
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_bytecode$display_service(uint8_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	vader_string_t* gc_atom_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 0u, NULL, NULL, 0u, NULL, 2u, gc_atom_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_bytecode$service_member(l0);
	t0 = concat_2(1023u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_core_bytecode$during_call_of(vader_box_t l0) {
	uint8_t l1;
	vader_box_t l2;
	void* l3;
	int64_t l4;
	void* t0;
	l2 = l0;
	if (l2.tag == 0u) {
		return (uint8_t) 2;
	}
	l1 = ((uint8_t) l2.payload.i);
	l3 = (void*) &vader_data_32;
	l4 = ((int64_t) (uint8_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	return ((vader_struct_vader_core_bytecode$ServiceFacts_t*) t0)->f_during_call;
}

static void* vader_core_bytecode$effect(int64_t l0, int64_t l1) {
	void* t0 = NULL;
	void** gc_raw_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_bytecode$StackEffect_t* _a0_obj = (vader_struct_vader_core_bytecode$StackEffect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StackEffect_t));
	vader_obj_header_init(_a0_obj, 1569u);
	_a0_obj->f_pops = l0;
	_a0_obj->f_pushes = l1;
	_a0_obj->f_flow = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_core_bytecode$entry_function_index(void* l0, vader_string_t l1) {
	vader_box_t l2;
	int64_t l3, l4;
	void* l5;
	int32_t t0;
	bool t1;
	int64_t t2;
	l2 = vader_core_bytecode$function_named(l0, l1);
	if (!(l2.tag == 0u)) {
		t0 = ((int32_t) l2.payload.i);
		return vader_box_i32(704u, t0);
	}
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_is_main;
		if (t1) {
			t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_body));
			if ((t2 > INT64_C(0))) {
				return vader_box_i32(704u, ((int32_t) (int64_t) l3));
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

int32_t vader_core_bytecode$find_string_array_type_id(void* l0) {
	int32_t l1;
	vader_box_t l2;
	int32_t t0;
	l2 = vader_core_bytecode$scalar_type_index(l0, (uint8_t) 12);
	if (l2.tag == 0u) {
		return INT32_C(0);
	}
	l1 = ((int32_t) l2.payload.i);
	l2 = vader_core_bytecode$array_type_index(l0, l1);
	if (l2.tag == 0u) {
		return INT32_C(0);
	}
	t0 = ((int32_t) l2.payload.i);
	return t0;
}

void* vader_core_bytecode$fn_at(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	if ((l1 < INT32_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1441u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l4;
}

vader_box_t vader_core_bytecode$framework_bundle(vader_string_t l0) {
	bool t0;
	vader_string_t t1;
	t0 = std_string$ends_with(l0, 519u);
	if (!(t0)) {
		return vader_box_obj(0u, NULL);
	}
	t1 = std_string$trim_suffix(l0, 519u);
	return vader_box_string(701u, t1);
}

static vader_box_t vader_core_bytecode$function_named(void* l0, vader_string_t l1) {
	int64_t l2, l3;
	void* l4;
	vader_string_t t0;
	int64_t t1;
	if (l1 == 0u) {
		return vader_box_obj(0u, NULL);
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_name;
		if (t0 == l1) {
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body));
			if ((t1 > INT64_C(0))) {
				return vader_box_i32(704u, ((int32_t) (int64_t) l2));
			}
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

vader_box_t vader_core_bytecode$import_intrinsic(bool l0, vader_string_t l1) {
	vader_box_t t0;
	if (!(l0)) {
		t0 = vader_core_bytecode$intrinsic_id(l1);
		return t0;
	}
	return vader_box_obj(0u, NULL);
}

vader_box_t vader_core_bytecode$import_service(bool l0, vader_string_t l1) {
	vader_box_t t0;
	if (!(l0)) {
		t0 = vader_core_bytecode$runtime_service(l1);
		return t0;
	}
	return vader_box_obj(0u, NULL);
}

static bool vader_core_bytecode$in_range(int32_t l0, int64_t l1) {
	int64_t l2;
	l2 = ((int64_t) (int32_t) l0);
	if ((INT64_C(0) <= l2)) {
		return (l2 < l1);
	}
	return false;
}

static void* vader_core_bytecode$indexed_effect(int32_t l0, int64_t l1, int64_t l2, int64_t l3) {
	bool t0;
	void* t1 = NULL;
	void** gc_raw_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$in_range(l0, l1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_core_bytecode$effect(l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_bytecode$indirect_effect(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	int32_t l5;
	bool t0;
	int64_t t1, t2;
	void* t3 = NULL;
	void** gc_raw_roots[4] = { &l0, &l2, &l4, &t3 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$fn_at(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
	l5 = ((vader_struct_vader_core_bytecode$BcFn_t*) l2)->f_return_type;
	t0 = vader_core_bytecode$is_void_at(l4, l5);
	if (t0) {
		l3 = INT64_C(0);
	} else {
		l3 = INT64_C(1);
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFn_t*) l2)->f_params));
	t2 = vader_chk_add(i64, t1, INT64_C(1));
	t3 = vader_core_bytecode$effect(t2, l3);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_core_bytecode$integer_bits(uint8_t l0) {
	int32_t t0;
	int64_t t1;
	t0 = vader_core_bytecode$size_of_val_type(l0);
	t1 = vader_chk_mul(i64, ((int64_t) (int32_t) t0), INT64_C(8));
	return t1;
}

static vader_box_t vader_core_bytecode$integer_op(uint8_t l0, int64_t l1, bool l2, int64_t l3, int64_t l4) {
	vader_box_t l5;
	if (l0 == INT32_C(0)) {
		l5 = vader_support_integer$checked_add(l1, l2, l3, l4);
		return l5;
	}
	if (l0 == INT32_C(1)) {
		l5 = vader_support_integer$checked_sub(l1, l2, l3, l4);
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = vader_support_integer$checked_mul(l1, l2, l3, l4);
	}
	return l5;
}

vader_box_t vader_core_bytecode$intrinsic_id(vader_string_t l0) {
	void* t0;
	vader_box_t t1;
	t0 = (void*) &vader_data_30;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t1 = std_collections$Map$std_core$Index$at__string__vader_core_bytecode_IntrinsicId(t0, l0);
	return t1;
}

bool vader_core_bytecode$is_64_bit_int_val(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(3)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(7);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(8);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool vader_core_bytecode$is_boxed_ref(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1448u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l0)->f_object;
		return !(t0);
	}
	return false;
}

bool vader_core_bytecode$is_boxed_row(void* l0, int32_t l1) {
	void* t0;
	uint8_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	t1 = vader_core_bytecode$class_of_row(t0);
	return t1 == INT32_C(17);
}

bool vader_core_bytecode$is_float_val(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(8)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(7);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool vader_core_bytecode$is_integer_val(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(7);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(8)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool vader_core_bytecode$is_narrow_valtype(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(4)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(0);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(1);
}

bool vader_core_bytecode$is_nullable_pointer_field(void* l0, void* l1) {
	int32_t l2;
	vader_box_t t0;
	l2 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	t0 = vader_core_bytecode$nullable_variant(l1, l2, (uint8_t) 15);
	return !(t0.tag == 0u);
}

bool vader_core_bytecode$is_scalar_at(void* l0, int32_t l1, uint8_t l2) {
	int64_t l3, l4;
	void* l5;
	if ((l1 < INT32_C(0))) {
		return false;
	}
	l3 = ((int64_t) (int32_t) l1);
	l4 = vader_array_length(((vader_array_t*) l0));
	if ((l3 >= l4)) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1449u)) {
		return ((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val == l2;
	}
	return false;
}

bool vader_core_bytecode$is_u32_class(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(4)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(7);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(8);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool vader_core_bytecode$is_u64_class(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(7)) {
		return true;
	}
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(2);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(8);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

bool vader_core_bytecode$is_unsigned_val(uint8_t l0) {
	bool t0;
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		return true;
	}
	t0 = vader_core_bytecode$is_u64_class(l0);
	return t0;
}

bool vader_core_bytecode$is_void_at(void* l0, int32_t l1) {
	bool t0;
	t0 = vader_core_bytecode$is_scalar_at(l0, l1, (uint8_t) 14);
	return t0;
}

static vader_string_t vader_core_bytecode$key_join(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	int32_t l7;
	vader_string_t l8 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	void** gc_raw_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_string_t* gc_atom_roots[3] = { &l2, &l8, &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL, 3u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(34u, (int64_t) t0, 0u, 701u);
	l3 = (void*) _a0_arr;
	l4 = l1;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l8 = vader_core_bytecode$bc_type_key(l0, l7);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(701u, l8));
		l6 = (l6 + INT64_C(1));
	}
	t1 = std_string$join(l3, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_bytecode$lends_strings(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	int32_t l5;
	bool t0;
	if ((l1 < INT32_C(0))) {
		return false;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1438u)) {
		l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
		t0 = vader_core_bytecode$is_scalar_at(l0, l5, (uint8_t) 12);
		return t0;
	}
	return false;
}

void* vader_core_bytecode$library_headers(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_library;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(34u, 0u, 0u, 701u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_std_core$CLibrary_t*) l1)->f_headers; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_bytecode$library_name(void* l0) {
	void* l1;
	vader_string_t t0;
	l1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_library;
	if (l1 == NULL) {
		return 0u;
	}
	t0 = ((vader_struct_std_core$CLibrary_t*) l1)->f_name;
	return t0;
}

int32_t vader_core_bytecode$main_function_index(void* l0) {
	int64_t l1, l2;
	void* t0;
	bool t1;
	l1 = INT64_C(0);
	l2 = vader_array_length(((vader_array_t*) l0));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_is_main;
		if (t1) {
			return ((int32_t) (int64_t) l1);
		}
		l1 = (l1 + INT64_C(1));
	}
	return INT32_C(-1);
}

void* vader_core_bytecode$mark_jump_targets(void* l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t l5;
	void* t0 = NULL;
	void** gc_raw_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(32u, 1u, 12u, 699u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		if ((l5 >= INT32_C(0))) {
			if ((((int64_t) (int32_t) l5) < l1)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
				((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5] = (uint8_t) true;
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_bytecode$mirror_at(void* l0, int32_t l1) {
	void* l2;
	vader_string_t t0;
	l2 = vader_core_bytecode$struct_at(l0, l1);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_c_name;
	if (!(t0 == 0u)) {
		return l2;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

void* vader_core_bytecode$nested_mirror(void* l0, void* l1) {
	int32_t l2;
	void* t0;
	l2 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	t0 = vader_core_bytecode$mirror_at(l1, l2);
	return t0;
}

vader_box_t vader_core_bytecode$nullable_variant(void* l0, int32_t l1, uint8_t l2) {
	int64_t l3, l4, l9, l10;
	void* l5;
	void* l11;
	bool l6, l12;
	vader_box_t l7;
	int32_t l8;
	int64_t t0;
	if ((l1 < INT32_C(0))) {
		return vader_box_obj(0u, NULL);
	}
	l3 = ((int64_t) (int32_t) l1);
	l4 = vader_array_length(((vader_array_t*) l0));
	if ((l3 >= l4)) {
		return vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1453u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants));
		if (t0 != INT64_C(2)) {
			return vader_box_obj(0u, NULL);
		}
		l6 = false;
		l7 = vader_box_obj(0u, NULL);
		l5 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l5));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
			if (!((l8 < INT32_C(0)))) {
				l9 = ((int64_t) (int32_t) l8);
				l10 = vader_array_length(((vader_array_t*) l0));
				if (!((l9 >= l10))) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
					l11 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
					if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 1449u)) {
						l12 = ((vader_struct_vader_core_bytecode$BcScalar_t*) l11)->f_val == INT32_C(13);
					} else {
						l12 = false;
					}
					if (l12) {
						l6 = true;
					} else if ((l11 != NULL && (((vader_obj_header_t*) l11)->type_index == 1446u || ((vader_obj_header_t*) l11)->type_index == 1449u))) {
						if (VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l11) == l2) {
							l7 = vader_box_i32(704u, l8);
						}
					}
					l4 = (l4 + INT64_C(1));
					continue;
				}
			}
			l4 = (l4 + INT64_C(1));
		}
		if (l6) {
			return l7;
		}
		return vader_box_obj(0u, NULL);
	}
	return vader_box_obj(0u, NULL);
}

bool vader_core_bytecode$op_shortens_array(void* l0) {
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1425u || ((vader_obj_header_t*) l0)->type_index == 1432u));
}

vader_box_t vader_core_bytecode$param_c_type(void* l0, int64_t l1) {
	int64_t l2;
	vader_box_t t0;
	vader_string_t t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_param_c_types));
	if ((l1 >= l2)) {
		return vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_param_c_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	t1 = t0.payload.s;
	if (!(t1 == 0u)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_param_c_types);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		t1 = t0.payload.s;
		return vader_box_string(701u, t1);
	}
	return vader_box_obj(0u, NULL);
}

bool vader_core_bytecode$param_is_by_address(void* l0, int64_t l1) {
	int64_t l2;
	bool t0, t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_by_address));
	if ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_by_address);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		t1 = t0;
		return t1;
	}
	return false;
}

bool vader_core_bytecode$param_is_c_out(void* l0, int64_t l1) {
	int64_t l2;
	bool t0, t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_c_out));
	if ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_c_out);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		t1 = t0;
		return t1;
	}
	return false;
}

bool vader_core_bytecode$param_reads_without_const(void* l0, int64_t l1) {
	int64_t l2;
	bool t0, t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_reads_without_const));
	if ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_reads_without_const);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		t1 = t0;
		return t1;
	}
	return false;
}

vader_box_t vader_core_bytecode$parse_val_type(vader_string_t l0) {
	vader_box_t l1;
	if (l0 == 2842u) {
		l1 = vader_box_i32(675u, INT32_C(0));
		return l1;
	}
	if (l0 == 2797u) {
		l1 = vader_box_i32(675u, INT32_C(1));
	} else if (l0 == 2798u) {
		l1 = vader_box_i32(675u, INT32_C(2));
	} else if (l0 == 2820u) {
		l1 = vader_box_i32(675u, INT32_C(3));
	} else if (l0 == 3661u) {
		l1 = vader_box_i32(675u, INT32_C(4));
	} else if (l0 == 3640u) {
		l1 = vader_box_i32(675u, INT32_C(5));
	} else if (l0 == 3641u) {
		l1 = vader_box_i32(675u, INT32_C(6));
	} else if (l0 == 3651u) {
		l1 = vader_box_i32(675u, INT32_C(7));
	} else if (l0 == 2630u) {
		l1 = vader_box_i32(675u, INT32_C(8));
	} else if (l0 == 2636u) {
		l1 = vader_box_i32(675u, INT32_C(9));
	} else if (l0 == 2225u) {
		l1 = vader_box_i32(675u, INT32_C(10));
	} else if (l0 == 2363u) {
		l1 = vader_box_i32(675u, INT32_C(11));
	} else if (l0 == 3438u) {
		l1 = vader_box_i32(675u, INT32_C(12));
	} else if (l0 == 3182u) {
		l1 = vader_box_i32(675u, INT32_C(13));
	} else if (l0 == 3919u) {
		l1 = vader_box_i32(675u, INT32_C(14));
	} else if (l0 == 3259u) {
		l1 = vader_box_i32(675u, INT32_C(15));
	} else if (l0 == 3294u) {
		l1 = vader_box_i32(675u, INT32_C(16));
	} else if (l0 == 2126u) {
		l1 = vader_box_i32(675u, INT32_C(17));
	} else {
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

vader_string_t vader_core_bytecode$qualified_interface_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	void** gc_raw_roots[1] = { &l0 };
	vader_string_t* gc_atom_roots[4] = { &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 1u, NULL, gc_raw_roots, 0u, NULL, 4u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_version;
	if (!(t0 == 0u)) {
		l1 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_package;
		l2 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_name;
		l3 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_version;
		t0 = concat_5(l1, 544u, l2, 653u, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_package;
	l2 = ((vader_struct_std_core$WasmInterface_t*) l0)->f_name;
	t0 = concat_3(l1, 544u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

uint64_t vader_core_bytecode$read_le(void* l0, int64_t l1, int64_t l2) {
	uint64_t l3, l5, l7;
	int64_t l4, l6;
	int64_t t0, t1;
	vader_box_t t2;
	uint8_t t3;
	l3 = (uint64_t) 0;
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		t0 = (l3 << INT64_C(8));
		l5 = (uint64_t) (int64_t) t0;
		t0 = vader_chk_add(i64, l1, l2);
		t1 = vader_chk_sub(i64, t0, INT64_C(1));
		l6 = vader_chk_sub(i64, t1, l4);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t2 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l6, 706u);
		t3 = ((uint8_t) t2.payload.i);
		t0 = ((int64_t) (uint8_t) t3);
		l7 = (uint64_t) (int64_t) t0;
		t0 = (l5 | l7);
		l3 = (uint64_t) (int64_t) t0;
		l4 = (l4 + INT64_C(1));
	}
	return l3;
}

void* vader_core_bytecode$remap_jump_table(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	int64_t l4, l5, l7, l8, l11, l12, l14;
	int32_t l6, l9, l10, l13;
	bool l15;
	void* t0 = NULL;
	void** gc_raw_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 4u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(35u, 1u, 7u, 704u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l0));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l6 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		if ((l6 < INT32_C(0))) {
			l5 = vader_chk_add(i64, l5, INT64_C(1));
			continue;
		}
		l7 = ((int64_t) (int32_t) l6);
		l8 = vader_array_length(((vader_array_t*) l1));
		if ((l7 >= l8)) {
			l5 = vader_chk_add(i64, l5, INT64_C(1));
			continue;
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l9 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		if ((l9 < INT32_C(0))) {
			l5 = vader_chk_add(i64, l5, INT64_C(1));
			continue;
		}
		l10 = INT32_C(-1);
		l11 = ((int64_t) (int32_t) l6);
		l12 = vader_array_length(((vader_array_t*) l1));
		while ((l11 < l12)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			l13 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l11];
			if ((l13 >= INT32_C(0))) {
				l10 = l13;
				break;
			}
			l11 = (l11 + INT64_C(1));
		}
		if ((l10 < INT32_C(0))) {
			l10 = ((int32_t) (int64_t) l2);
		}
		l14 = ((int64_t) (int32_t) l9);
		if ((INT64_C(0) <= l14)) {
			l15 = (l14 < l2);
		} else {
			l15 = false;
		}
		if (l15) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
			((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l9] = (int32_t) l10;
		}
		l5 = vader_chk_add(i64, l5, INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_core_bytecode$resource_address_rank(void* l0) {
	int64_t l1, l2;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_string_t* gc_atom_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = {
		vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL, 1u, gc_atom_roots,
	};
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l0)->f_fields));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		t1 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_name;
		if (t1 == 2073u) {
			{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l1 = (l1 + INT64_C(1));
	}
	vader_host_std_core$Runtime$panic(2282u);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

void* vader_core_bytecode$resource_at(void* l0, void* l1) {
	int64_t l2, l3;
	int32_t l4, l7;
	void* l5;
	void* l6;
	int32_t t0;
	void* t1;
	t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	if ((t0 < INT32_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	l2 = ((int64_t) (int32_t) t0);
	l3 = vader_array_length(((vader_array_t*) l1));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l4 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1453u))) {
		l7 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_type_index;
		t1 = vader_core_bytecode$resource_struct_at(l1, l7);
		return t1;
	}
	l5 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants;
	l2 = vader_array_length(((vader_array_t*) l5));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l4 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3];
		l6 = vader_core_bytecode$resource_struct_at(l1, l4);
		if (!(l6 == NULL)) {
			return l6;
		}
		l3 = (l3 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_core_bytecode$resource_struct_at(void* l0, int32_t l1) {
	void* l2;
	bool t0;
	l2 = vader_core_bytecode$struct_at(l0, l1);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_c_resource;
	if (!(t0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l2;
}

vader_box_t vader_core_bytecode$runtime_service(vader_string_t l0) {
	void* t0;
	vader_box_t t1;
	t0 = (void*) &vader_data_31;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t1 = std_collections$Map$std_core$Index$at__string__vader_core_bytecode_RuntimeService(t0, l0);
	return t1;
}

vader_box_t vader_core_bytecode$scalar_type_index(void* l0, uint8_t l1) {
	int64_t l2, l3;
	void* l4;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1449u)) {
			if (((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val == l1) {
				return vader_box_i32(704u, ((int32_t) (int64_t) l2));
			}
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL);
}

bool vader_core_bytecode$service_may_collect(vader_box_t l0) {
	uint8_t t0;
	t0 = vader_core_bytecode$during_call_of(l0);
	return t0 != INT32_C(0);
}

bool vader_core_bytecode$service_may_shorten_array(vader_box_t l0) {
	uint8_t l1;
	bool l2;
	l1 = vader_core_bytecode$during_call_of(l0);
	if (l1 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(1);
	}
	if (l2) {
		return false;
	}
	if (l1 == INT32_C(2)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(3);
	}
	if (!(l2)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return true;
}

vader_string_t vader_core_bytecode$service_member(uint8_t l0) {
	void* l1;
	int64_t l2;
	void* t0;
	vader_string_t t1;
	l1 = (void*) &vader_data_32;
	l2 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t1 = ((vader_struct_vader_core_bytecode$ServiceFacts_t*) t0)->f_member;
	return t1;
}

bool vader_core_bytecode$service_suspends(vader_box_t l0) {
	uint8_t t0;
	t0 = vader_core_bytecode$during_call_of(l0);
	return t0 == INT32_C(3);
}

int32_t vader_core_bytecode$size_of_bc_type(void* l0) {
	uint8_t t0;
	int32_t t1;
	t0 = vader_core_bytecode$class_of_row(l0);
	t1 = vader_core_bytecode$size_of_val_type(t0);
	return t1;
}

int32_t vader_core_bytecode$size_of_val_type(uint8_t l0) {
	int32_t l1;
	if (l0 == INT32_C(0)) {
		l1 = INT32_C(1);
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = INT32_C(2);
	} else if (l0 == INT32_C(2)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(3)) {
		l1 = INT32_C(8);
	} else if (l0 == INT32_C(4)) {
		l1 = INT32_C(1);
	} else if (l0 == INT32_C(5)) {
		l1 = INT32_C(2);
	} else if (l0 == INT32_C(6)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(7)) {
		l1 = INT32_C(8);
	} else if (l0 == INT32_C(8)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(9)) {
		l1 = INT32_C(8);
	} else if (l0 == INT32_C(10)) {
		l1 = INT32_C(1);
	} else if (l0 == INT32_C(11)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(12)) {
		l1 = INT32_C(4);
	} else if (l0 == INT32_C(13)) {
		l1 = INT32_C(0);
	} else if (l0 == INT32_C(14)) {
		l1 = INT32_C(0);
	} else if (l0 == INT32_C(15)) {
		l1 = INT32_C(8);
	} else if (l0 == INT32_C(16)) {
		l1 = ((int32_t) 8);
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((int32_t) 16);
	}
	return l1;
}

int32_t vader_core_bytecode$slot_touched(void* l0) {
	int32_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1555u)) {
		t0 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l0)->f_slot;
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1556u)) {
		t0 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l0)->f_slot;
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1557u))) {
		return INT32_C(-1);
	}
	t0 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l0)->f_slot;
	return t0;
}

uint8_t vader_core_bytecode$slot_val_type(void* l0, int32_t l1) {
	void* l2;
	void* l4;
	int32_t l3;
	int64_t l5, l6;
	int64_t t0;
	void* t1;
	vader_box_t t2;
	l2 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params;
	t0 = vader_array_length(((vader_array_t*) l2));
	l3 = ((int32_t) (int64_t) t0);
	if (!((l1 < l3))) {
		l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
		l5 = ((int64_t) (int32_t) l1);
		l6 = vader_array_length(((vader_array_t*) l2));
		l5 = vader_chk_sub(i64, l5, l6);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		return ((vader_struct_vader_core_bytecode$BcLocal_t*) t1)->f_val;
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t2 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l1, 706u);
	return ((uint8_t) t2.payload.i);
}

void* vader_core_bytecode$stack_effect(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l7 = NULL;
	int32_t l6;
	int32_t t0;
	bool t1;
	void* t2 = NULL;
	void** gc_raw_roots[6] = { &l0, &l1, &l2, &l5, &l7, &t2 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 6u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature)->f_params));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_locals));
	l3 = vader_chk_add(i64, l3, l4);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1555u)) {
		t0 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l2)->f_slot;
		l5 = vader_core_bytecode$indexed_effect(t0, l3, INT64_C(0), INT64_C(1));
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1556u)) {
		t0 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		l5 = vader_core_bytecode$indexed_effect(t0, l3, INT64_C(1), INT64_C(0));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1557u)) {
		t0 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		l5 = vader_core_bytecode$indexed_effect(t0, l3, INT64_C(1), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1578u)) {
		l6 = ((vader_struct_vader_core_bytecode$StringConst_t*) l2)->f_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_strings));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1480u)) {
		l6 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_data_pool));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1507u)) {
		l6 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_globals));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1508u)) {
		l6 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_globals));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(1), INT64_C(0));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1473u)) {
		l6 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
		t1 = vader_core_bytecode$in_range(l6, l3);
		if (t1) {
			l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions;
			l6 = ((vader_struct_vader_core_bytecode$Call_t*) l2)->f_function_index;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_signature;
			l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l7)->f_params));
			l4 = vader_core_bytecode$bc_result_arity(l7);
			l5 = vader_core_bytecode$effect(l3, l4);
		} else {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1474u)) {
		l6 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports));
		t1 = vader_core_bytecode$in_range(l6, l3);
		if (t1) {
			l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports;
			l6 = ((vader_struct_vader_core_bytecode$CallImport_t*) l2)->f_index;
			vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			l7 = ((vader_struct_vader_core_bytecode$BcImport_t*) t2)->f_signature;
			l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l7)->f_params));
			l4 = vader_core_bytecode$bc_result_arity(l7);
			l5 = vader_core_bytecode$effect(l3, l4);
		} else {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1475u)) {
		l6 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l2)->f_type_id;
		l5 = vader_core_bytecode$indirect_effect(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1603u)) {
		t0 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
		if ((t0 < INT32_C(0))) {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		} else {
			t0 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_parameter_count;
			l3 = ((int64_t) (int32_t) t0);
			l4 = vader_core_bytecode$bc_results_arity(((vader_struct_vader_core_bytecode$VirtualCall_t*) l2)->f_results);
			l5 = vader_core_bytecode$effect(l3, l4);
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1506u)) {
		l6 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1505u)) {
		l6 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l2)->f_function_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1559u)) {
		l6 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(1), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1584u)) {
		l6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		l5 = vader_core_bytecode$struct_new_effect(l0, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1429u)) {
		t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		if ((t0 >= INT32_C(0))) {
			t0 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
			l5 = vader_core_bytecode$effect(((int64_t) (int32_t) t0), INT64_C(1));
		} else {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1587u)) {
		l6 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1434u)) {
		l6 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l2)->f_type_id;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(1), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1586u)) {
		l6 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
		l5 = vader_core_bytecode$indexed_effect(l6, l3, INT64_C(1), INT64_C(1));
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1477u)) {
		t1 = vader_core_bytecode$is_integer_val(((vader_struct_vader_core_bytecode$CheckedArith_t*) l2)->f_kind);
		if (t1) {
			l5 = vader_core_bytecode$effect(INT64_C(2), INT64_C(1));
		} else {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1478u)) {
		t1 = vader_core_bytecode$is_integer_val(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l2)->f_kind);
		if (t1) {
			l5 = vader_core_bytecode$effect(INT64_C(1), INT64_C(1));
		} else {
			l5 = vader_box_obj(0u, NULL).payload.obj;
		}
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1462u || ((vader_obj_header_t*) l2)->type_index == 1476u || ((vader_obj_header_t*) l2)->type_index == 1493u || ((vader_obj_header_t*) l2)->type_index == 1514u || ((vader_obj_header_t*) l2)->type_index == 1534u || ((vader_obj_header_t*) l2)->type_index == 1561u || ((vader_obj_header_t*) l2)->type_index == 1604u))) {
		l5 = vader_core_bytecode$effect(INT64_C(0), INT64_C(1));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1428u || ((vader_obj_header_t*) l2)->type_index == 1432u || ((vader_obj_header_t*) l2)->type_index == 1459u || ((vader_obj_header_t*) l2)->type_index == 1460u || ((vader_obj_header_t*) l2)->type_index == 1465u || ((vader_obj_header_t*) l2)->type_index == 1468u || ((vader_obj_header_t*) l2)->type_index == 1479u || ((vader_obj_header_t*) l2)->type_index == 1491u || ((vader_obj_header_t*) l2)->type_index == 1502u || ((vader_obj_header_t*) l2)->type_index == 1504u || ((vader_obj_header_t*) l2)->type_index == 1511u || ((vader_obj_header_t*) l2)->type_index == 1524u || ((vader_obj_header_t*) l2)->type_index == 1531u || ((vader_obj_header_t*) l2)->type_index == 1544u || ((vader_obj_header_t*) l2)->type_index == 1562u || ((vader_obj_header_t*) l2)->type_index == 1565u || ((vader_obj_header_t*) l2)->type_index == 1568u || ((vader_obj_header_t*) l2)->type_index == 1575u || ((vader_obj_header_t*) l2)->type_index == 1580u || ((vader_obj_header_t*) l2)->type_index == 1581u || ((vader_obj_header_t*) l2)->type_index == 1583u || ((vader_obj_header_t*) l2)->type_index == 1600u))) {
		l5 = vader_core_bytecode$effect(INT64_C(1), INT64_C(1));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1427u || ((vader_obj_header_t*) l2)->type_index == 1433u || ((vader_obj_header_t*) l2)->type_index == 1463u || ((vader_obj_header_t*) l2)->type_index == 1464u || ((vader_obj_header_t*) l2)->type_index == 1469u || ((vader_obj_header_t*) l2)->type_index == 1487u || ((vader_obj_header_t*) l2)->type_index == 1488u || ((vader_obj_header_t*) l2)->type_index == 1489u || ((vader_obj_header_t*) l2)->type_index == 1490u || ((vader_obj_header_t*) l2)->type_index == 1492u || ((vader_obj_header_t*) l2)->type_index == 1494u || ((vader_obj_header_t*) l2)->type_index == 1495u || ((vader_obj_header_t*) l2)->type_index == 1496u || ((vader_obj_header_t*) l2)->type_index == 1497u || ((vader_obj_header_t*) l2)->type_index == 1498u || ((vader_obj_header_t*) l2)->type_index == 1499u || ((vader_obj_header_t*) l2)->type_index == 1500u || ((vader_obj_header_t*) l2)->type_index == 1501u || ((vader_obj_header_t*) l2)->type_index == 1503u || ((vader_obj_header_t*) l2)->type_index == 1509u || ((vader_obj_header_t*) l2)->type_index == 1510u || ((vader_obj_header_t*) l2)->type_index == 1512u || ((vader_obj_header_t*) l2)->type_index == 1513u || ((vader_obj_header_t*) l2)->type_index == 1515u || ((vader_obj_header_t*) l2)->type_index == 1516u || ((vader_obj_header_t*) l2)->type_index == 1517u || ((vader_obj_header_t*) l2)->type_index == 1518u || ((vader_obj_header_t*) l2)->type_index == 1519u || ((vader_obj_header_t*) l2)->type_index == 1520u || ((vader_obj_header_t*) l2)->type_index == 1521u || ((vader_obj_header_t*) l2)->type_index == 1522u || ((vader_obj_header_t*) l2)->type_index == 1523u || ((vader_obj_header_t*) l2)->type_index == 1525u || ((vader_obj_header_t*) l2)->type_index == 1526u || ((vader_obj_header_t*) l2)->type_index == 1527u || ((vader_obj_header_t*) l2)->type_index == 1528u || ((vader_obj_header_t*) l2)->type_index == 1529u || ((vader_obj_header_t*) l2)->type_index == 1530u || ((vader_obj_header_t*) l2)->type_index == 1532u || ((vader_obj_header_t*) l2)->type_index == 1533u || ((vader_obj_header_t*) l2)->type_index == 1535u || ((vader_obj_header_t*) l2)->type_index == 1536u || ((vader_obj_header_t*) l2)->type_index == 1537u || ((vader_obj_header_t*) l2)->type_index == 1538u || ((vader_obj_header_t*) l2)->type_index == 1539u || ((vader_obj_header_t*) l2)->type_index == 1540u || ((vader_obj_header_t*) l2)->type_index == 1541u || ((vader_obj_header_t*) l2)->type_index == 1542u || ((vader_obj_header_t*) l2)->type_index == 1543u || ((vader_obj_header_t*) l2)->type_index == 1545u || ((vader_obj_header_t*) l2)->type_index == 1546u || ((vader_obj_header_t*) l2)->type_index == 1547u || ((vader_obj_header_t*) l2)->type_index == 1548u || ((vader_obj_header_t*) l2)->type_index == 1551u || ((vader_obj_header_t*) l2)->type_index == 1552u || ((vader_obj_header_t*) l2)->type_index == 1553u || ((vader_obj_header_t*) l2)->type_index == 1554u || ((vader_obj_header_t*) l2)->type_index == 1563u || ((vader_obj_header_t*) l2)->type_index == 1564u || ((vader_obj_header_t*) l2)->type_index == 1574u || ((vader_obj_header_t*) l2)->type_index == 1577u || ((vader_obj_header_t*) l2)->type_index == 1579u || ((vader_obj_header_t*) l2)->type_index == 1582u || ((vader_obj_header_t*) l2)->type_index == 1588u || ((vader_obj_header_t*) l2)->type_index == 1589u || ((vader_obj_header_t*) l2)->type_index == 1590u || ((vader_obj_header_t*) l2)->type_index == 1591u || ((vader_obj_header_t*) l2)->type_index == 1592u || ((vader_obj_header_t*) l2)->type_index == 1593u || ((vader_obj_header_t*) l2)->type_index == 1594u || ((vader_obj_header_t*) l2)->type_index == 1595u || ((vader_obj_header_t*) l2)->type_index == 1596u || ((vader_obj_header_t*) l2)->type_index == 1597u || ((vader_obj_header_t*) l2)->type_index == 1598u || ((vader_obj_header_t*) l2)->type_index == 1599u))) {
		l5 = vader_core_bytecode$effect(INT64_C(2), INT64_C(1));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1430u || ((vader_obj_header_t*) l2)->type_index == 1431u || ((vader_obj_header_t*) l2)->type_index == 1585u || ((vader_obj_header_t*) l2)->type_index == 1601u))) {
		l5 = vader_core_bytecode$effect(INT64_C(2), INT64_C(0));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1435u || ((vader_obj_header_t*) l2)->type_index == 1470u || ((vader_obj_header_t*) l2)->type_index == 1570u || ((vader_obj_header_t*) l2)->type_index == 1571u || ((vader_obj_header_t*) l2)->type_index == 1572u || ((vader_obj_header_t*) l2)->type_index == 1573u))) {
		l5 = vader_core_bytecode$effect(INT64_C(3), INT64_C(0));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1436u || ((vader_obj_header_t*) l2)->type_index == 1576u))) {
		l5 = vader_core_bytecode$effect(INT64_C(3), INT64_C(1));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1426u || ((vader_obj_header_t*) l2)->type_index == 1560u))) {
		l5 = vader_core_bytecode$effect(INT64_C(5), INT64_C(0));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1425u || ((vader_obj_header_t*) l2)->type_index == 1483u || ((vader_obj_header_t*) l2)->type_index == 1484u))) {
		l5 = vader_core_bytecode$effect(INT64_C(1), INT64_C(0));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1461u || ((vader_obj_header_t*) l2)->type_index == 1482u || ((vader_obj_header_t*) l2)->type_index == 1486u || ((vader_obj_header_t*) l2)->type_index == 1558u))) {
		l5 = vader_core_bytecode$effect(INT64_C(0), INT64_C(0));
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1467u || ((vader_obj_header_t*) l2)->type_index == 1549u))) {
		vader_struct_vader_core_bytecode$StackEffect_t* _a2_obj = (vader_struct_vader_core_bytecode$StackEffect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StackEffect_t));
		vader_obj_header_init(_a2_obj, 1569u);
		_a2_obj->f_pops = INT64_C(1);
		_a2_obj->f_pushes = INT64_C(0);
		_a2_obj->f_flow = (uint8_t) 2;
		l5 = (void*) _a2_obj;
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1466u || ((vader_obj_header_t*) l2)->type_index == 1485u))) {
		vader_struct_vader_core_bytecode$StackEffect_t* _a3_obj = (vader_struct_vader_core_bytecode$StackEffect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StackEffect_t));
		vader_obj_header_init(_a3_obj, 1569u);
		_a3_obj->f_pops = INT64_C(0);
		_a3_obj->f_pushes = INT64_C(0);
		_a3_obj->f_flow = (uint8_t) 1;
		l5 = (void*) _a3_obj;
	} else {
		if (!((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 1566u || ((vader_obj_header_t*) l2)->type_index == 1602u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_struct_vader_core_bytecode$StackEffect_t* _a4_obj = (vader_struct_vader_core_bytecode$StackEffect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StackEffect_t));
		vader_obj_header_init(_a4_obj, 1569u);
		_a4_obj->f_pops = INT64_C(0);
		_a4_obj->f_pushes = INT64_C(0);
		_a4_obj->f_flow = (uint8_t) 3;
		l5 = (void*) _a4_obj;
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_bytecode$struct_at(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	if ((l1 < INT32_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1452u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l4;
}

static void* vader_core_bytecode$struct_new_effect(void* l0, int32_t l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void** gc_raw_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 3u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$struct_at(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields));
	t1 = vader_core_bytecode$effect(t0, INT64_C(1));
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_bytecode$undeclared_null_message(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_3(1355u, l0, 1652u);
	return t0;
}

vader_box_t vader_core_bytecode$union_layout_struct(void* l0, int32_t l1) {
	void* l2;
	int32_t l3;
	int64_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1453u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcUnion_t*) l2)->f_variants));
		if (t0 == INT64_C(0)) {
			return vader_box_obj(0u, NULL);
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcUnion_t*) l2)->f_variants);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		l3 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0)];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
		if (!((t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 1452u))) {
			return vader_box_obj(0u, NULL);
		}
		return vader_box_i32(704u, l3);
	}
	return vader_box_obj(0u, NULL);
}

vader_string_t vader_core_bytecode$val_type_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2842u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2797u;
	} else if (l0 == INT32_C(2)) {
		l1 = 2798u;
	} else if (l0 == INT32_C(3)) {
		l1 = 2820u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3661u;
	} else if (l0 == INT32_C(5)) {
		l1 = 3640u;
	} else if (l0 == INT32_C(6)) {
		l1 = 3641u;
	} else if (l0 == INT32_C(7)) {
		l1 = 3651u;
	} else if (l0 == INT32_C(8)) {
		l1 = 2630u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2636u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2225u;
	} else if (l0 == INT32_C(11)) {
		l1 = 2363u;
	} else if (l0 == INT32_C(12)) {
		l1 = 3438u;
	} else if (l0 == INT32_C(13)) {
		l1 = 3182u;
	} else if (l0 == INT32_C(14)) {
		l1 = 3919u;
	} else if (l0 == INT32_C(15)) {
		l1 = 3259u;
	} else if (l0 == INT32_C(16)) {
		l1 = 3294u;
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2126u;
	}
	return l1;
}

static int64_t vader_core_bytecode$value_cell(uint8_t l0, int64_t l1) {
	if (!(l0 == INT32_C(6))) {
		return l1;
	}
	return ((int64_t) (int32_t) ((int32_t) (int64_t) l1));
}

void* vader_core_bytecode$with_remapped_slot(void* l0, int32_t l1) {
	void* t0 = NULL;
	void** gc_raw_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { vader_gc_top, 0u, 2u, NULL, gc_raw_roots, 0u, NULL };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1555u)) {
		vader_struct_vader_core_bytecode$LocalGet_t* _a0_obj = (vader_struct_vader_core_bytecode$LocalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalGet_t));
		vader_obj_header_init(_a0_obj, 1555u);
		_a0_obj->f_slot = l1;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1556u)) {
		vader_struct_vader_core_bytecode$LocalSet_t* _a1_obj = (vader_struct_vader_core_bytecode$LocalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalSet_t));
		vader_obj_header_init(_a1_obj, 1556u);
		_a1_obj->f_slot = l1;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1557u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_bytecode$LocalTee_t* _a2_obj = (vader_struct_vader_core_bytecode$LocalTee_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalTee_t));
	vader_obj_header_init(_a2_obj, 1557u);
	_a2_obj->f_slot = l1;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_core_bytecode$write_le(void* l0, int64_t l1, int64_t l2, uint64_t l3) {
	uint64_t l4;
	int64_t l5, l6;
	uint8_t l7;
	int32_t t0;
	l4 = l3;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		l6 = vader_chk_add(i64, l1, l5);
		t0 = (((int32_t) (int64_t) (l4 & INT64_C(255))) & INT32_C(255));
		l7 = (uint8_t) (int32_t) t0;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6] = (uint8_t) (int32_t) (uint8_t) l7;
		l4 = (l4 >> INT64_C(8));
		l5 = (l5 + INT64_C(1));
	}
	return;
}
