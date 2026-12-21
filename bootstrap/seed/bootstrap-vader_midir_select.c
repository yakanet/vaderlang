#include "bootstrap.split.h"

static bool vader_midir_select$SlotWidth$Equals$equals(uint8_t l0, uint8_t l1);
static uint64_t vader_midir_select$argument_hash(void* l0);
static uint64_t vader_midir_select$argument_hashes(uint64_t l0, void* l1);
static vader_string_t vader_midir_select$argument_key(void* l0);
static vader_string_t vader_midir_select$argument_keys(void* l0);
static void* vader_midir_select$arith_op(uint8_t l0, vader_string_t l1);
static uint64_t vader_midir_select$array_kind_hash(void* l0);
static uint64_t vader_midir_select$bare_hash(vader_string_t l0);
static vader_string_t vader_midir_select$bare_intern_name(void* l0);
static void* vader_midir_select$bit_op(uint8_t l0, vader_string_t l1);
static void* vader_midir_select$bitnot_op(uint8_t l0);
static vader_string_t vader_midir_select$c_safe_key(vader_string_t l0);
static void* vader_midir_select$checked_arith_op(uint8_t l0, uint8_t l1);
static void* vader_midir_select$checked_neg_op(uint8_t l0);
static void* vader_midir_select$cmp_eq(uint8_t l0);
static void* vader_midir_select$cmp_ge(uint8_t l0);
static void* vader_midir_select$cmp_gt(uint8_t l0);
static void* vader_midir_select$cmp_le(uint8_t l0);
static void* vader_midir_select$cmp_lt(uint8_t l0);
static void* vader_midir_select$cmp_ne(uint8_t l0);
static void* vader_midir_select$div_op(uint8_t l0);
static vader_string_t vader_midir_select$fnv1a_hex(vader_string_t l0);
static bool vader_midir_select$is_ref_class(uint8_t l0);
static uint64_t vader_midir_select$mix64(uint64_t l0, uint64_t l1);
static void* vader_midir_select$mod_op(uint8_t l0);
static void* vader_midir_select$neg_op(uint8_t l0);
static bool vader_midir_select$same_argument_class(void* l0, void* l1);
static bool vader_midir_select$same_argument_list(void* l0, void* l1);
static bool vader_midir_select$same_class_list(void* l0, void* l1);
static bool vader_midir_select$same_symbol_class(void* l0, void* l1);
static void* vader_midir_select$shl_op(uint8_t l0);
static void* vader_midir_select$shr_op(uint8_t l0);
static vader_box_t vader_midir_select$slot_width_for(uint8_t l0);
static vader_box_t vader_midir_select$spelled_shape(vader_string_t l0);
static uint64_t vader_midir_select$symbol_hash(void* l0);
static vader_string_t vader_midir_select$symbol_key(void* l0);
static uint64_t vader_midir_select$type_args_hash(uint64_t l0, void* l1);
static vader_string_t vader_midir_select$type_key_join(void* l0, vader_string_t l1);

static bool vader_midir_select$SlotWidth$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_midir_select$SlotWidth$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1102u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_midir_select$SlotWidth$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static uint64_t vader_midir_select$argument_hash(void* l0) {
	uint64_t l1, l2, l4;
	void* l3 = NULL;
	void* l5 = NULL;
	bool t0;
	uint64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		t0 = vader_core_types$is_scalar_distinct(l0);
		if (!(t0)) {
			t1 = vader_midir_select$argument_hash(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
			{ uint64_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l1 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 11);
		l2 = vader_midir_select$symbol_hash(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol);
		t1 = vader_midir_select$mix64(l1, l2);
		{ uint64_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l0;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2057u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 7);
		l4 = vader_midir_select$symbol_hash(((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol);
		l1 = vader_midir_select$mix64(l2, l4);
		{ uint64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2055u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 3);
		l4 = vader_midir_select$argument_hash(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l1 = vader_midir_select$mix64(l2, l4);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2074u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 5);
		l5 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
		l1 = vader_midir_select$argument_hashes(l2, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2058u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 6);
		l3 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l2 = vader_midir_select$argument_hashes(l2, l3);
		l4 = vader_midir_select$argument_hash(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		l1 = vader_midir_select$mix64(l2, l4);
	} else {
		l1 = vader_midir_select$type_intern_hash(l0);
	}
	{ uint64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint64_t vader_midir_select$argument_hashes(uint64_t l0, void* l1) {
	uint64_t l2, l6;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	int64_t t1, t2;
	uint64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = vader_midir_select$argument_hash(t0);
		l2 = vader_midir_select$mix64(l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	t2 = t1;
	l6 = (uint64_t) (int64_t) t2;
	t3 = vader_midir_select$mix64(l2, l6);
	{ uint64_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir_select$argument_key(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	vader_string_t l8 = 0;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	bool t0;
	vader_string_t t1 = 0;
	int64_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 4u };
	void* gc_roots[9] = { &l0, &l2, &l4, &l5, &t3, &l1, &l3, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		t0 = vader_core_types$is_scalar_distinct(l0);
		if (!(t0)) {
			t1 = vader_midir_select$argument_key(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l1 = vader_midir_select$symbol_key(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol);
		t1 = concat_2(776u, l1);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l0;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2057u)) {
		l3 = vader_midir_select$symbol_key(((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol);
		l1 = concat_2(782u, l3);
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2055u)) {
		l3 = vader_midir_select$argument_key(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l1 = concat_3(707u, l3, 656u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2074u)) {
		l4 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
		t2 = vader_array_length(((vader_array_t*) l4));
		vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1115u);
		l5 = (void*) _a0_arr;
		l6 = vader_array_length(((vader_array_t*) l4));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
			t3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
			l3 = vader_midir_select$argument_key(t3);
			vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1115u, l3));
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l3 = std_string$join(l5, 4067u);
		l1 = concat_3(1211u, l3, 656u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2058u)) {
		l2 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		t2 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a2_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1115u);
		l4 = (void*) _a2_arr;
		l6 = vader_array_length(((vader_array_t*) l2));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
			t3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
			l3 = vader_midir_select$argument_key(t3);
			vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1115u, l3));
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l3 = std_string$join(l4, 449u);
		l8 = vader_midir_select$argument_key(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		l1 = concat_4(799u, l3, 432u, l8);
	} else {
		l1 = vader_midir_select$type_intern_key(l0);
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir_select$argument_keys(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t l6 = 0;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l3, &t0, &l1, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = 0u;
	l2 = 0u;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = vader_midir_select$argument_key(t0);
		l1 = concat_3(l1, l2, l6);
		l2 = 4067u;
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_select$arith_op(uint8_t l0, vader_string_t l1) {
	void* t0;
	bool t1;
	if (l0 == INT32_C(8)) {
		if (l1 == 2108u) {
			t0 = (void*) &vader_data_199;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (l1 == 3525u) {
			t0 = (void*) &vader_data_200;
			vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (!(l1 == 3159u)) {
			t0 = (void*) &vader_data_202;
			vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		t0 = (void*) &vader_data_201;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_float_val(l0);
	if (t1) {
		if (l1 == 2108u) {
			t0 = (void*) &vader_data_203;
			vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (l1 == 3525u) {
			t0 = (void*) &vader_data_204;
			vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (!(l1 == 3159u)) {
			t0 = (void*) &vader_data_206;
			vader_array_t* _a6_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		t0 = (void*) &vader_data_205;
		vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t1) {
		if (l1 == 2108u) {
			t0 = (void*) &vader_data_207;
			vader_array_t* _a8_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (l1 == 3525u) {
			t0 = (void*) &vader_data_208;
			vader_array_t* _a9_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		if (!(l1 == 3159u)) {
			t0 = (void*) &vader_data_210;
			vader_array_t* _a10_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) INT64_C(0));
			return t0;
		}
		t0 = (void*) &vader_data_209;
		vader_array_t* _a11_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		t0 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (l1 == 2108u) {
		t0 = (void*) &vader_data_211;
		vader_array_t* _a12_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (l1 == 3525u) {
		t0 = (void*) &vader_data_103;
		vader_array_t* _a13_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (!(l1 == 3159u)) {
		t0 = (void*) &vader_data_213;
		vader_array_t* _a14_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		t0 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t0 = (void*) &vader_data_212;
	vader_array_t* _a15_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
	t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) INT64_C(0));
	return t0;
}

static uint64_t vader_midir_select$array_kind_hash(void* l0) {
	uint64_t l1, l2;
	int64_t t0, t1;
	uint64_t t2;
	l1 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 3);
	t0 = ((int64_t) (uint8_t) ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind);
	l2 = (uint64_t) (int64_t) t0;
	l1 = vader_midir_select$mix64(l1, l2);
	t0 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
	t1 = t0;
	l2 = (uint64_t) (int64_t) t1;
	t2 = vader_midir_select$mix64(l1, l2);
	return t2;
}

void vader_midir_select$assert_import_wired(void* l0) {
	vader_string_t l1 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_is_extern;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_intrinsic.tag == 0u) {
		if (((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_service.tag == 0u) {
			l1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
			t1 = concat_3(2323u, l1, 1610u);
			vader_host_std_core$Runtime$panic(t1);
			vader_unreachable("a no-return call returned");
		} else {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	} else {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_gc_top = gc_frame.prev;
}

static uint64_t vader_midir_select$bare_hash(vader_string_t l0) {
	uint64_t l1;
	uint64_t t0;
	l1 = (uint64_t) vader_string_hash(l0);
	t0 = vader_midir_select$mix64((uint64_t) -3750763034362895579, l1);
	return t0;
}

static vader_string_t vader_midir_select$bare_intern_name(void* l0) {
	vader_string_t l1 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2066u)) {
		l1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		l1 = ((vader_struct_vader_support_integer$MachineInteger_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2067u)) {
		t0 = vader_core_types$storage_integer(l0);
		l1 = ((vader_struct_vader_support_integer$MachineInteger_t*) t0)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2054u)) {
		l1 = vader_core_types$any_name(l0);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2080u))) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2055u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2058u || ((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2079u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 0u;
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_select$binary_op_for(uint8_t l0, uint8_t l1) {
	void* l2 = NULL;
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l2 = vader_midir_select$arith_op(l1, 2108u);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		l2 = vader_midir_select$arith_op(l1, 3525u);
	} else if (l0 == INT32_C(2)) {
		l2 = vader_midir_select$arith_op(l1, 3159u);
	} else if (l0 == INT32_C(18)) {
		l2 = vader_midir_select$checked_arith_op(l1, (uint8_t) 0);
	} else if (l0 == INT32_C(19)) {
		l2 = vader_midir_select$checked_arith_op(l1, (uint8_t) 1);
	} else if (l0 == INT32_C(20)) {
		l2 = vader_midir_select$checked_arith_op(l1, (uint8_t) 2);
	} else if (l0 == INT32_C(3)) {
		l2 = vader_midir_select$div_op(l1);
	} else if (l0 == INT32_C(4)) {
		l2 = vader_midir_select$mod_op(l1);
	} else if (l0 == INT32_C(5)) {
		l2 = vader_midir_select$shl_op(l1);
	} else if (l0 == INT32_C(6)) {
		l2 = vader_midir_select$shr_op(l1);
	} else if (l0 == INT32_C(7)) {
		l2 = vader_midir_select$bit_op(l1, 2161u);
	} else if (l0 == INT32_C(8)) {
		l2 = vader_midir_select$bit_op(l1, 3267u);
	} else if (l0 == INT32_C(9)) {
		l2 = vader_midir_select$bit_op(l1, 4053u);
	} else {
		if (l0 == INT32_C(10)) {
			l3 = true;
		} else {
			l3 = l0 == INT32_C(11);
		}
		if (l3) {
			vader_host_std_core$Runtime$panic(3139u);
			vader_unreachable("a no-return call returned");
		} else if (l0 == INT32_C(12)) {
			l2 = vader_midir_select$cmp_eq(l1);
		} else if (l0 == INT32_C(13)) {
			l2 = vader_midir_select$cmp_ne(l1);
		} else if (l0 == INT32_C(14)) {
			l2 = vader_midir_select$cmp_lt(l1);
		} else if (l0 == INT32_C(15)) {
			l2 = vader_midir_select$cmp_le(l1);
		} else if (l0 == INT32_C(16)) {
			l2 = vader_midir_select$cmp_gt(l1);
		} else {
			if (!(l0 == INT32_C(17))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = vader_midir_select$cmp_ge(l1);
		}
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_select$bit_op(uint8_t l0, vader_string_t l1) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t0) {
		if (l1 == 2161u) {
			t1 = (void*) &vader_data_183;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			return t1;
		}
		if (!(l1 == 3267u)) {
			t1 = (void*) &vader_data_185;
			vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
			return t1;
		}
		t1 = (void*) &vader_data_184;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	if (l1 == 2161u) {
		t1 = (void*) &vader_data_101;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	if (!(l1 == 3267u)) {
		t1 = (void*) &vader_data_102;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_186;
	vader_array_t* _a5_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$bitnot_op(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_215;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_214;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static vader_string_t vader_midir_select$c_safe_key(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t l11 = 0;
	bool l2, l6, l7, l8, l9, l10;
	int64_t l3, l4;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = 0u;
	l2 = false;
	l3 = INT64_C(0);
	l4 = (int64_t) vader_string_byte_len(l0);
	while ((l3 < l4)) {
		l5 = vader_string_byte_at(l0, (size_t) l3);
		if ((l5 >= INT32_C(97))) {
			l6 = (l5 <= INT32_C(122));
		} else {
			l6 = false;
		}
		if (l6) {
			l7 = true;
		} else {
			if ((l5 >= INT32_C(65))) {
				l8 = (l5 <= INT32_C(90));
			} else {
				l8 = false;
			}
			l7 = l8;
		}
		if (l7) {
			l9 = true;
		} else {
			if ((l5 >= INT32_C(48))) {
				l10 = (l5 <= INT32_C(57));
			} else {
				l10 = false;
			}
			l9 = l10;
		}
		if (l9) {
			l11 = std_core$char$Display$to_string(((uint32_t) (uint8_t) l5));
			l1 = concat_2(l1, l11);
			l2 = false;
		} else if (!(l2)) {
			l1 = concat_2(l1, 1310u);
			l2 = true;
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_midir_select$cell_shape_name(vader_string_t l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir_select$spelled_shape(l0);
	if (l1.tag == 0u) {
		t0 = vader_midir_select$fnv1a_hex(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l1.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_select$checked_arith_op(uint8_t l0, uint8_t l1) {
	vader_string_t l2 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$is_integer_val(l0);
	if (!(t0)) {
		l2 = vader_core_bytecode$checked_op_name(l1);
		t1 = vader_midir_select$arith_op(l0, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_bytecode$CheckedArith_t* _a0_obj = (vader_struct_vader_core_bytecode$CheckedArith_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CheckedArith_t));
	vader_obj_header_init(_a0_obj, 1919u);
	_a0_obj->f_kind = l0;
	_a0_obj->f_op = l1;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_select$checked_neg_op(uint8_t l0) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$is_integer_val(l0);
	if (!(t0)) {
		t1 = vader_midir_select$neg_op(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_bytecode$CheckedNeg_t* _a0_obj = (vader_struct_vader_core_bytecode$CheckedNeg_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CheckedNeg_t));
	vader_obj_header_init(_a0_obj, 1920u);
	_a0_obj->f_kind = l0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_midir_select$cmp_eq(uint8_t l0) {
	void* t0;
	bool t1;
	if (l0 == INT32_C(10)) {
		t0 = (void*) &vader_data_177;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (l0 == INT32_C(12)) {
		t0 = (void*) &vader_data_178;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_float_val(l0);
	if (t1) {
		t0 = (void*) &vader_data_179;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t1) {
		t0 = (void*) &vader_data_180;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_midir_select$is_ref_class(l0);
	if (!(t1)) {
		t0 = (void*) &vader_data_182;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t0 = (void*) &vader_data_181;
	vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	return t0;
}

static void* vader_midir_select$cmp_ge(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_float_val(l0);
	if (t0) {
		t1 = (void*) &vader_data_151;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_152;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_153;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_155;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_154;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$cmp_gt(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_float_val(l0);
	if (t0) {
		t1 = (void*) &vader_data_156;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_157;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_158;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_160;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_159;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$cmp_le(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_float_val(l0);
	if (t0) {
		t1 = (void*) &vader_data_161;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_162;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_163;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_165;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_164;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$cmp_lt(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_float_val(l0);
	if (t0) {
		t1 = (void*) &vader_data_166;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_167;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_168;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_170;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_169;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$cmp_ne(uint8_t l0) {
	void* t0;
	bool t1;
	if (l0 == INT32_C(10)) {
		t0 = (void*) &vader_data_171;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (l0 == INT32_C(12)) {
		t0 = (void*) &vader_data_172;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_float_val(l0);
	if (t1) {
		t0 = (void*) &vader_data_173;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t1) {
		t0 = (void*) &vader_data_174;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t1 = vader_midir_select$is_ref_class(l0);
	if (!(t1)) {
		t0 = (void*) &vader_data_176;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t0 = (void*) &vader_data_175;
	vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	return t0;
}

static void* vader_midir_select$div_op(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_197;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (!(t0)) {
		t1 = vader_midir_select$arith_op(l0, 2536u);
		return t1;
	}
	t1 = (void*) &vader_data_198;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static vader_string_t vader_midir_select$fnv1a_hex(vader_string_t l0) {
	uint64_t l1, l4, l7;
	int64_t l2, l3;
	vader_string_t l5 = 0;
	vader_string_t l9 = 0;
	int32_t l6;
	void* l8 = NULL;
	int64_t t0;
	int32_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l8, &l0, &l5, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (uint64_t) -3750763034362895579;
	l2 = INT64_C(0);
	l3 = (int64_t) vader_string_byte_len(l0);
	while ((l2 < l3)) {
		t0 = ((int64_t) (uint8_t) vader_string_byte_at(l0, (size_t) l2));
		l4 = (uint64_t) (int64_t) t0;
		t0 = ((l1 ^ l4) * INT64_C(1099511628211));
		l1 = (uint64_t) (int64_t) t0;
		l2 = (l2 + INT64_C(1));
	}
	l5 = 0u;
	l6 = INT32_C(0);
	while ((l6 < INT32_C(16))) {
		t1 = vader_chk_sub(i32, INT32_C(15), l6);
		t2 = vader_chk_mul(i32, t1, INT32_C(4));
		t0 = ((int64_t) (int32_t) t2);
		l4 = (uint64_t) (int64_t) t0;
		t0 = ((l1 >> (l4 & 63)) & INT64_C(15));
		l7 = (uint64_t) (int64_t) t0;
		l2 = ((int64_t) (uint64_t) l7);
		l3 = vader_chk_add(i64, ((int64_t) (uint64_t) l7), INT64_C(1));
		vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
		vader_obj_header_init(_a0_obj, 1648u);
		_a0_obj->f_start = l2;
		_a0_obj->f_end = l3;
		_a0_obj->f_inclusive = false;
		_a0_obj->f_done = false;
		_a0_obj->f_cursor = l2;
		l8 = (void*) _a0_obj;
		l9 = std_core$string$Index$at$1(576u, l8);
		l5 = concat_2(l5, l9);
		l6 = (l6 + INT32_C(1));
		VADER_POLL()
	}
	{ vader_string_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_select$intrinsic_op_for_name(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 3423u) {
		t0 = (void*) &vader_data_128;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 2209u) {
		vader_struct_vader_core_bytecode$ArrayReserve_t* _a1_obj = (vader_struct_vader_core_bytecode$ArrayReserve_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayReserve_t));
		vader_obj_header_init(_a1_obj, 1875u);
		_a1_obj->f_type_id = INT32_C(-1);
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 2206u) {
		t0 = (void*) &vader_data_129;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 2201u) {
		t0 = (void*) &vader_data_130;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 2188u) {
		t0 = (void*) &vader_data_131;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 2204u) {
		t0 = (void*) &vader_data_132;
		vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == 2186u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = (void*) &vader_data_133;
	vader_array_t* _a6_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_midir_select$is_boxed_slot(void* l0) {
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir_select$val_type_of_type(l0);
	{ bool __vret = t0 == INT32_C(17); vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_midir_select$is_ref_class(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(16)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(13);
}

bool vader_midir_select$is_scalar_class(uint8_t l0) {
	bool t0;
	t0 = vader_midir_select$is_ref_class(l0);
	if (!(t0)) {
		return l0 != INT32_C(14);
	}
	return false;
}

void* vader_midir_select$member_op(uint8_t l0) {
	void* l1;
	bool l2;
	void* t0;
	if (l0 == INT32_C(16)) {
		t0 = (void*) &vader_data_134;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return l1;
	}
	if (l0 == INT32_C(17)) {
		t0 = (void*) &vader_data_135;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(18)) {
		t0 = (void*) &vader_data_136;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(19)) {
		t0 = (void*) &vader_data_137;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(20)) {
		t0 = (void*) &vader_data_138;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(21)) {
		t0 = (void*) &vader_data_139;
		vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(5)) {
		t0 = (void*) &vader_data_140;
		vader_array_t* _a6_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(0)) {
		t0 = (void*) &vader_data_141;
		vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		l1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(1)) {
		t0 = (void*) &vader_data_142;
		vader_array_t* _a8_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		l1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(2)) {
		t0 = (void*) &vader_data_143;
		vader_array_t* _a9_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		l1 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(3)) {
		t0 = (void*) &vader_data_144;
		vader_array_t* _a10_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l1 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(4)) {
		t0 = (void*) &vader_data_145;
		vader_array_t* _a11_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		l1 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(6)) {
		t0 = (void*) &vader_data_146;
		vader_array_t* _a12_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		l1 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(7)) {
		t0 = (void*) &vader_data_147;
		vader_array_t* _a13_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		l1 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(8)) {
		t0 = (void*) &vader_data_148;
		vader_array_t* _a14_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		l1 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) INT64_C(0));
	} else if (l0 == INT32_C(9)) {
		t0 = (void*) &vader_data_149;
		vader_array_t* _a15_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		l1 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) INT64_C(0));
	} else {
		if (l0 == INT32_C(10)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(11);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(12);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(13);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(14);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(15);
		}
		if (!(l2)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

static uint64_t vader_midir_select$mix64(uint64_t l0, uint64_t l1) {
	uint64_t l2, l3;
	int64_t t0;
	t0 = ((l0 ^ l1) * INT64_C(1099511628211));
	l2 = (uint64_t) (int64_t) t0;
	l3 = (l2 >> INT64_C(33));
	t0 = ((l2 ^ l3) * INT64_C(-49064778989728563));
	l2 = (uint64_t) (int64_t) t0;
	l3 = (l2 >> INT64_C(29));
	t0 = ((l2 ^ l3) * INT64_C(-4265267296055464877));
	l2 = (uint64_t) (int64_t) t0;
	l3 = (l2 >> INT64_C(32));
	return (uint64_t) (int64_t) (l2 ^ l3);
}

static void* vader_midir_select$mod_op(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_u64_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_193;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_u32_class(l0);
	if (t0) {
		t1 = (void*) &vader_data_194;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_196;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_195;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	return t1;
}

void* vader_midir_select$named_member_op(vader_string_t l0) {
	vader_box_t l1;
	uint8_t t0;
	void* t1;
	l1 = vader_core_bytecode$intrinsic_id(l0);
	if (l1.tag == 0u) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((uint8_t) l1.payload.i);
	t1 = vader_midir_select$member_op(t0);
	return t1;
}

static void* vader_midir_select$neg_op(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_float_val(l0);
	if (t0) {
		t1 = (void*) &vader_data_216;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_218;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_217;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static bool vader_midir_select$same_argument_class(void* l0, void* l1) {
	bool l2;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_scalar_distinct(l0);
	if (t0) {
		l2 = true;
	} else {
		l2 = vader_core_types$is_scalar_distinct(l1);
	}
	if (l2) {
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
			l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2056u);
		} else {
			l2 = false;
		}
		if (l2) {
			l3 = ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
			l4 = ((vader_struct_vader_core_types$DistinctType_t*) l1)->f_symbol;
			t0 = vader_midir_select$same_symbol_class(l3, l4);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		t0 = vader_midir_select$same_argument_class(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2056u)) {
		l3 = l0;
		l4 = ((vader_struct_vader_core_types$DistinctType_t*) l1)->f_backing;
		t0 = vader_midir_select$same_argument_class(l3, l4);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		l2 = true;
	} else {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2057u);
	}
	if (l2) {
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
			l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2057u);
		} else {
			l2 = false;
		}
		if (l2) {
			l3 = ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol;
			l4 = ((vader_struct_vader_core_types$EnumType_t*) l1)->f_symbol;
			t0 = vader_midir_select$same_symbol_class(l3, l4);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2055u)) {
			l3 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
			l4 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
			t0 = vader_midir_select$same_argument_class(l3, l4);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2074u)) {
			l3 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
			l4 = ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements;
			t0 = vader_midir_select$same_argument_list(l3, l4);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u))) {
		l5 = l0;
		l6 = l1;
		t0 = vader_midir_select$same_intern_class(l5, l6);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2058u)) {
		l3 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l4 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_params;
		l2 = vader_midir_select$same_argument_list(l3, l4);
	} else {
		l2 = false;
	}
	if (l2) {
		l3 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
		l4 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
		t0 = vader_midir_select$same_argument_class(l3, l4);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir_select$same_argument_list(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		t0 = vader_midir_select$same_argument_class(l4, l5);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool vader_midir_select$same_class_list(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		t0 = vader_midir_select$same_intern_class(l4, l5);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

bool vader_midir_select$same_intern_class(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	uint8_t l7, l8;
	int64_t l9, l10;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		t0 = vader_midir_select$same_intern_class(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2056u)) {
		l2 = l0;
		l3 = ((vader_struct_vader_core_types$DistinctType_t*) l1)->f_backing;
		t0 = vader_midir_select$same_intern_class(l2, l3);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2067u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2067u)) {
			l2 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
			l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
			t0 = vader_support_integer$same_interval(l2, l3);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2057u || ((vader_obj_header_t*) l0)->type_index == 2066u || ((vader_obj_header_t*) l0)->type_index == 2067u))) {
		l4 = true;
	} else {
		l4 = (l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2057u || ((vader_obj_header_t*) l1)->type_index == 2066u || ((vader_obj_header_t*) l1)->type_index == 2067u));
	}
	if (l4) {
		l5 = vader_midir_select$bare_intern_name(l0);
		if (l5 != 0u) {
			l6 = vader_midir_select$bare_intern_name(l1);
			{ bool __vret = l5 == l6; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2070u)) {
			l2 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
			l3 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol;
			l4 = vader_midir_select$same_symbol_class(l2, l3);
		} else {
			l4 = false;
		}
		if (l4) {
			l2 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
			l3 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$StructType_t*) l1)->f_args);
			t0 = vader_midir_select$same_argument_list(l2, l3);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2073u)) {
			l2 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
			l3 = ((vader_struct_vader_core_types$TraitType_t*) l1)->f_symbol;
			l4 = vader_midir_select$same_symbol_class(l2, l3);
		} else {
			l4 = false;
		}
		if (l4) {
			l2 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
			l3 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TraitType_t*) l1)->f_args);
			t0 = vader_midir_select$same_argument_list(l2, l3);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2055u)) {
			l7 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
			l8 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_kind;
			l4 = l7 == l8;
		} else {
			l4 = false;
		}
		if (l4) {
			l9 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
			l10 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_length;
			l4 = l9 == l10;
		} else {
			l4 = false;
		}
		if (l4) {
			l2 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
			l3 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
			t0 = vader_midir_select$same_intern_class(l2, l3);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2079u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2079u)) {
			l2 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
			l3 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants);
			t0 = vader_midir_select$same_argument_list(l2, l3);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2074u)) {
			l2 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
			l3 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements);
			t0 = vader_midir_select$same_class_list(l2, l3);
			{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u))) {
		l5 = vader_midir_select$bare_intern_name(l0);
		l6 = vader_midir_select$bare_intern_name(l1);
		{ bool __vret = l5 == l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2058u)) {
		l2 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l3 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_params;
		l4 = vader_midir_select$same_class_list(l2, l3);
	} else {
		l4 = false;
	}
	if (l4) {
		l2 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
		l3 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
		t0 = vader_midir_select$same_intern_class(l2, l3);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_midir_select$same_symbol_class(void* l0, void* l1) {
	bool l2;
	vader_string_t l3, l4;
	int32_t l5, l6;
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	if (t0 == 0u) {
		l2 = true;
	} else {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_module_name;
		l2 = t0 == 0u;
	}
	if (l2) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_module_name;
		if (l3 == l4) {
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
			return l5 == l6;
		}
		return false;
	}
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_module_name;
	if (l3 == l4) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
		return l3 == l4;
	}
	return false;
}

static void* vader_midir_select$shl_op(uint8_t l0) {
	bool t0;
	void* t1;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		t1 = (void*) &vader_data_192;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_191;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t1;
}

static void* vader_midir_select$shr_op(uint8_t l0) {
	bool l1;
	bool t0;
	void* t1;
	l1 = vader_core_bytecode$is_unsigned_val(l0);
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (t0) {
		if (!(l1)) {
			t1 = (void*) &vader_data_188;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			return t1;
		}
		t1 = (void*) &vader_data_187;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	if (!(l1)) {
		t1 = (void*) &vader_data_190;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		return t1;
	}
	t1 = (void*) &vader_data_189;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	return t1;
}

void* vader_midir_select$slot_load_op_for(uint8_t l0, bool l1) {
	uint8_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir_select$slot_width_for(l0);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((uint8_t) l3.payload.i);
	if (l2 == INT32_C(1)) {
		vader_struct_vader_core_bytecode$LoadSlotI32_t* _a0_obj = (vader_struct_vader_core_bytecode$LoadSlotI32_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LoadSlotI32_t));
		vader_obj_header_init(_a0_obj, 1994u);
		_a0_obj->f_bounds_safe = l1;
		l4 = (void*) _a0_obj;
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(2)) {
		vader_struct_vader_core_bytecode$LoadSlotI64_t* _a1_obj = (vader_struct_vader_core_bytecode$LoadSlotI64_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LoadSlotI64_t));
		vader_obj_header_init(_a1_obj, 1995u);
		_a1_obj->f_bounds_safe = l1;
		l4 = (void*) _a1_obj;
	} else if (l2 == INT32_C(3)) {
		vader_struct_vader_core_bytecode$LoadSlotF64_t* _a2_obj = (vader_struct_vader_core_bytecode$LoadSlotF64_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LoadSlotF64_t));
		vader_obj_header_init(_a2_obj, 1993u);
		_a2_obj->f_bounds_safe = l1;
		l4 = (void*) _a2_obj;
	} else if (l2 == INT32_C(0)) {
		l4 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!(l2 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_select$slot_store_op_for(uint8_t l0, bool l1) {
	uint8_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir_select$slot_width_for(l0);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((uint8_t) l3.payload.i);
	if (l2 == INT32_C(1)) {
		vader_struct_vader_core_bytecode$StoreSlotI32_t* _a0_obj = (vader_struct_vader_core_bytecode$StoreSlotI32_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StoreSlotI32_t));
		vader_obj_header_init(_a0_obj, 2013u);
		_a0_obj->f_bounds_safe = l1;
		l4 = (void*) _a0_obj;
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(2)) {
		vader_struct_vader_core_bytecode$StoreSlotI64_t* _a1_obj = (vader_struct_vader_core_bytecode$StoreSlotI64_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StoreSlotI64_t));
		vader_obj_header_init(_a1_obj, 2014u);
		_a1_obj->f_bounds_safe = l1;
		l4 = (void*) _a1_obj;
	} else if (l2 == INT32_C(3)) {
		vader_struct_vader_core_bytecode$StoreSlotF64_t* _a2_obj = (vader_struct_vader_core_bytecode$StoreSlotF64_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StoreSlotF64_t));
		vader_obj_header_init(_a2_obj, 2012u);
		_a2_obj->f_bounds_safe = l1;
		l4 = (void*) _a2_obj;
	} else if (l2 == INT32_C(0)) {
		l4 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!(l2 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_midir_select$slot_width_for(uint8_t l0) {
	vader_box_t l1;
	if (l0 == INT32_C(0)) {
		l1 = vader_box_i32(1102u, INT32_C(0));
		return l1;
	}
	if (l0 == INT32_C(4)) {
		l1 = vader_box_i32(1102u, INT32_C(0));
	} else if (l0 == INT32_C(10)) {
		l1 = vader_box_i32(1102u, INT32_C(0));
	} else if (l0 == INT32_C(1)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(5)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(2)) {
		l1 = vader_box_i32(1102u, INT32_C(1));
	} else if (l0 == INT32_C(6)) {
		l1 = vader_box_i32(1102u, INT32_C(1));
	} else if (l0 == INT32_C(11)) {
		l1 = vader_box_i32(1102u, INT32_C(1));
	} else if (l0 == INT32_C(8)) {
		l1 = vader_box_obj(0u, NULL);
	} else if (l0 == INT32_C(3)) {
		l1 = vader_box_i32(1102u, INT32_C(2));
	} else if (l0 == INT32_C(7)) {
		l1 = vader_box_i32(1102u, INT32_C(2));
	} else if (l0 == INT32_C(9)) {
		l1 = vader_box_i32(1102u, INT32_C(3));
	} else if (l0 == INT32_C(12)) {
		l1 = vader_box_i32(1102u, INT32_C(4));
	} else if (l0 == INT32_C(13)) {
		l1 = vader_box_i32(1102u, INT32_C(4));
	} else if (l0 == INT32_C(14)) {
		l1 = vader_box_i32(1102u, INT32_C(4));
	} else if (l0 == INT32_C(15)) {
		l1 = vader_box_i32(1102u, INT32_C(2));
	} else if (l0 == INT32_C(16)) {
		l1 = vader_box_i32(1102u, INT32_C(4));
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_i32(1102u, INT32_C(4));
	}
	return l1;
}

static vader_box_t vader_midir_select$spelled_shape(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t l4 = 0;
	int64_t l2, l3;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir_select$c_safe_key(l0);
	l2 = (int64_t) vader_string_byte_len(l1);
	l3 = vader_chk_sub(i64, INT64_C(32), INT64_C(1));
	if (!((l2 > l3))) {
		l4 = vader_midir_select$fnv1a_hex(l0);
		vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
		vader_obj_header_init(_a0_obj, 1648u);
		_a0_obj->f_start = INT64_C(0);
		_a0_obj->f_end = INT64_C(8);
		_a0_obj->f_inclusive = false;
		_a0_obj->f_done = false;
		_a0_obj->f_cursor = INT64_C(0);
		l5 = (void*) _a0_obj;
		l4 = std_core$string$Index$at$1(l4, l5);
		t0 = concat_3(l1, 1310u, l4);
		{ vader_box_t __vret = vader_box_string(1115u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static uint64_t vader_midir_select$symbol_hash(void* l0) {
	uint64_t l1, l2, l3;
	vader_string_t t0;
	uint64_t t1;
	int32_t t2;
	int64_t t3;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	if (!(t0 == 0u)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
		l1 = (uint64_t) vader_string_hash(t0);
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, l1);
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		l3 = (uint64_t) vader_string_hash(t0);
		t1 = vader_midir_select$mix64(l2, l3);
		return t1;
	}
	l1 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 101);
	t2 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	t3 = ((int64_t) (uint32_t) t2);
	l2 = (uint64_t) (int64_t) t3;
	t1 = vader_midir_select$mix64(l1, l2);
	return t1;
}

static vader_string_t vader_midir_select$symbol_key(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l1, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	if (!(t0 == 0u)) {
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		t0 = concat_3(l4, 504u, l5);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(22));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2890u);
	t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l3 = ((int64_t) (int32_t) t1);
	l2 = std_core$write_int(l1, l2, l3);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_midir_select$tuple_shape_name(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	int64_t l3, l4;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l0, &l5, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir_select$type_key_join(l0, 1310u);
	l2 = vader_midir_select$spelled_shape(l1);
	if (l2.tag == 0u) {
		l3 = vader_array_length(((vader_array_t*) l0));
		l1 = vader_midir_select$fnv1a_hex(l1);
		l4 = (int64_t) vader_string_byte_len(l1);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_int(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 1310u);
		l4 = std_core$write_string_at(l5, l4, l1);
		t0 = std_core$finish_buffer(l5, l4);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l2.payload.s;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint64_t vader_midir_select$type_args_hash(uint64_t l0, void* l1) {
	uint64_t l2, l6;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	int64_t t1, t2;
	uint64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = vader_midir_select$type_intern_hash(t0);
		l2 = vader_midir_select$mix64(l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	t2 = t1;
	l6 = (uint64_t) (int64_t) t2;
	t3 = vader_midir_select$mix64(l2, l6);
	{ uint64_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

uint64_t vader_midir_select$type_intern_hash(void* l0) {
	uint64_t l1, l2, l3;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l4, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2066u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		l1 = vader_midir_select$bare_hash(t0);
		{ uint64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr)->f_name;
		l1 = vader_midir_select$bare_hash(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2054u)) {
		t0 = vader_core_types$any_name(l0);
		l1 = vader_midir_select$bare_hash(t0);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2080u))) {
		t0 = vader_core_types$display_type(l0);
		l1 = vader_midir_select$bare_hash(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		l1 = vader_midir_select$type_intern_hash(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2067u)) {
		t1 = vader_core_types$storage_integer(l0);
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) t1)->f_name;
		l1 = vader_midir_select$bare_hash(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 1);
		l3 = vader_midir_select$symbol_hash(((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol);
		l2 = vader_midir_select$mix64(l2, l3);
		l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
		l1 = vader_midir_select$argument_hashes(l2, l4);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 2);
		l3 = vader_midir_select$symbol_hash(((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol);
		l2 = vader_midir_select$mix64(l2, l3);
		l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
		l1 = vader_midir_select$argument_hashes(l2, l4);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		l2 = vader_midir_select$array_kind_hash(l0);
		l3 = vader_midir_select$type_intern_hash(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l1 = vader_midir_select$mix64(l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2079u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 4);
		l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
		l1 = vader_midir_select$argument_hashes(l2, l4);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 5);
		l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		l1 = vader_midir_select$type_args_hash(l2, l4);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_midir_select$mix64((uint64_t) -3750763034362895579, (uint64_t) 6);
		l4 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l2 = vader_midir_select$type_args_hash(l2, l4);
		l3 = vader_midir_select$type_intern_hash(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		l1 = vader_midir_select$mix64(l2, l3);
	}
	{ uint64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_midir_select$type_intern_key(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	uint8_t l4;
	int64_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &t0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2066u)) {
		l1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = vader_midir_select$symbol_key(((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol);
		t0 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
		l3 = vader_midir_select$argument_keys(t0);
		l1 = concat_5(1059u, l2, 634u, l3, 656u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		l2 = vader_midir_select$symbol_key(((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol);
		t0 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
		l3 = vader_midir_select$argument_keys(t0);
		l1 = concat_5(1208u, l2, 634u, l3, 656u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		l1 = ((vader_struct_vader_support_integer$MachineInteger_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2056u)) {
		l1 = vader_midir_select$type_intern_key(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2067u)) {
		t0 = vader_core_types$storage_integer(l0);
		l1 = ((vader_struct_vader_support_integer$MachineInteger_t*) t0)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
		l2 = vader_core_bytecode$array_kind_marker(l4, l5);
		l3 = vader_midir_select$type_intern_key(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l1 = concat_5(706u, l2, 634u, l3, 656u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2079u)) {
		t0 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
		l2 = vader_midir_select$argument_keys(t0);
		l1 = concat_3(1216u, l2, 656u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		t0 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		l2 = vader_midir_select$type_key_join(t0, 4067u);
		l1 = concat_3(1211u, l2, 656u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u)) {
		l2 = vader_midir_select$type_key_join(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, 449u);
		l3 = vader_midir_select$type_intern_key(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		l1 = concat_4(799u, l2, 432u, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2061u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2059u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2060u)) {
		l1 = vader_core_types$display_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2064u)) {
		l1 = vader_core_types$display_type(l0);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2054u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_core_types$any_name(l0);
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_midir_select$type_key_join(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l2, &l3, &t1, &l1, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1115u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_midir_select$type_intern_key(t1);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1115u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string$join(l3, l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_midir_select$unary_op_for(uint8_t l0, uint8_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		l2 = vader_midir_select$checked_neg_op(l1);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(1)) {
		t0 = (void*) &vader_data_150;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_midir_select$bitnot_op(l1);
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

uint8_t vader_midir_select$val_type_of_primitive_name(vader_string_t l0) {
	vader_box_t l1;
	uint8_t t0;
	if (l0 == 746u) {
		return (uint8_t) 15;
	}
	l1 = vader_core_bytecode$parse_val_type(l0);
	if (l1.tag == 0u) {
		return (uint8_t) 17;
	}
	t0 = ((uint8_t) l1.payload.i);
	return t0;
}

uint8_t vader_midir_select$val_type_of_type(void* l0) {
	void* l1 = NULL;
	uint8_t l2, l3;
	bool l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else {
		l1 = vader_core_types$representation_of(l0);
		l2 = ((vader_struct_vader_core_types$Representation_t*) l1)->f_kind;
		if (l2 == INT32_C(0)) {
			t0 = ((vader_struct_vader_core_types$Representation_t*) l1)->f_scalar;
			l3 = vader_midir_select$val_type_of_primitive_name(t0);
			{ uint8_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l2 == INT32_C(1)) {
			l3 = (uint8_t) 16;
		} else {
			if (l2 == INT32_C(2)) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(3);
			}
			if (l4) {
				l3 = (uint8_t) 17;
			} else {
				if (!(l2 == INT32_C(4))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l3 = (uint8_t) 14;
			}
		}
		{ uint8_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}
