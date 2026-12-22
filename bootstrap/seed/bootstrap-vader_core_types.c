#include "bootstrap.split.h"

static bool __lambda_vader_core_types_0(void* l0);
static bool __lambda_vader_core_types_10(void* l0, void* l1);
static bool __lambda_vader_core_types_5(void* l0, void* l1);
static bool __lambda_vader_core_types_7(void* l0);
static bool __lambda_vader_core_types_9(void* l0);
static bool vader_core_types$absorbed(void* l0, void* l1, void* l2);
static bool vader_core_types$any_contains_range(void* l0, bool l1);
static bool vader_core_types$any_holds_infer_var(void* l0, int32_t l1);
static bool vader_core_types$any_holds_refinement_union(void* l0);
static bool vader_core_types$any_type_each(void* l0, void* l1);
static vader_string_t vader_core_types$array_suffix(void* l0);
static void vader_core_types$bind_infer_var(void* l0, void* l1, void* l2, void* l3, bool l4);
static void* vader_core_types$binding_of(void* l0, void* l1);
static bool vader_core_types$binds_any(void* l0, void* l1);
static bool vader_core_types$check_common(void* l0, void* l1);
static void* vader_core_types$collapse_distinct(void* l0, bool l1);
static void* vader_core_types$collapse_each(void* l0, bool l1);
static void vader_core_types$collect_structs(void* l0, void* l1);
static void vader_core_types$collect_variant(void* l0, void* l1);
static bool vader_core_types$comes_before(void* l0, vader_string_t l1, void* l2, vader_string_t l3);
static bool vader_core_types$compares_with(void* l0, void* l1);
static void* vader_core_types$erase_params_in(void* l0);
static void* vader_core_types$erase_ranges(void* l0);
static void* vader_core_types$erase_ranges_each(void* l0);
static void* vader_core_types$erase_union(void* l0);
static int32_t vader_core_types$find_unused_equal(void* l0, void* l1, void* l2);
static bool vader_core_types$fits_tuple_field(void* l0, void* l1);
static bool vader_core_types$fn_param_compatible(void* l0, void* l1);
static bool vader_core_types$fn_signature_compatible(void* l0, void* l1);
static void* vader_core_types$held_as(uint8_t l0, uint8_t l1);
static bool vader_core_types$held_by_another(void* l0, void* l1);
static bool vader_core_types$holds_dynamic_or_fixed_array(void* l0);
static bool vader_core_types$holds_infer_var(void* l0, int32_t l1);
static bool vader_core_types$holds_refinement_union(void* l0);
static void* vader_core_types$instance_type(void* l0);
static void* vader_core_types$interval_hull(void* l0);
static bool vader_core_types$is_assignable_array(void* l0, void* l1, void* l2);
static bool vader_core_types$is_assignable_fn(void* l0, void* l1, void* l2);
static bool vader_core_types$is_assignable_free_literal(void* l0, void* l1);
static bool vader_core_types$is_assignable_struct(void* l0, void* l1, void* l2);
static bool vader_core_types$is_assignable_trait_from(void* l0, void* l1, void* l2);
static bool vader_core_types$is_assignable_tuple(void* l0, void* l1, void* l2);
static bool vader_core_types$is_assignable_union(void* l0, void* l1, void* l2);
static bool vader_core_types$is_reference_name(vader_string_t l0);
static bool vader_core_types$is_reference_union(void* l0);
static bool vader_core_types$is_reference_variant(void* l0);
static bool vader_core_types$is_scalar_head(void* l0);
static void* vader_core_types$joined_ranges(void* l0, void* l1);
static void* vader_core_types$laid_out_unions_each(void* l0);
static bool vader_core_types$literal_takes(void* l0, void* l1);
static bool vader_core_types$nominal_eq(int32_t l0, void* l1, int32_t l2, void* l3);
static vader_string_t vader_core_types$nominal_name(void* l0, bool l1);
static vader_string_t vader_core_types$open_or(bool l0, int64_t l1);
static void* vader_core_types$primitive_meta(vader_string_t l0);
static vader_string_t vader_core_types$range_key(void* l0);
static bool vader_core_types$removed_covers(void* l0, void* l1);
static bool vader_core_types$same_variant(void* l0, void* l1);
static void* vader_core_types$scalar_of(vader_string_t l0, uint8_t l1);
static void* vader_core_types$sort_by_display_key(void* l0);
static bool vader_core_types$stands_in_for_a_callback(void* l0);
static void* vader_core_types$substitute_each_in(void* l0, void* l1, void* l2);
static void* vader_core_types$substitute_fn_in(void* l0, void* l1, void* l2);
static void* vader_core_types$substitute_in(void* l0, void* l1, void* l2);
static void* vader_core_types$unbound_quantifier(void* l0, void* l1);
static void vader_core_types$unify_args(void* l0, void* l1, void* l2);
static void* vader_core_types$union_representation(void* l0);
static int64_t vader_core_types$value_abi_leaf_size(void* l0);
static bool vader_core_types$variant_keeps_tag(void* l0, void* l1);
static void vader_core_types$write_named(void* l0, void* l1, void* l2);
static void vader_core_types$write_nominal(void* l0, void* l1);
static void vader_core_types$write_range(void* l0, void* l1, bool l2);
static void vader_core_types$write_type(void* l0, void* l1);
static void vader_core_types$write_type_list(void* l0, void* l1, vader_string_t l2);
static void* vader_core_types$zonk_each(void* l0, void* l1);
static void* vader_core_types$zonk_in(void* l0, void* l1);
static void* vader_core_types$zonk_var(void* l0, void* l1);

vader_box_t vader_fn_tramp___lambda_vader_core_types_1(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1119u, __lambda_vader_core_types_1(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_core_types_1 = VADER_STATIC_FN(1075u, &vader_fn_tramp___lambda_vader_core_types_1);

vader_box_t vader_fn_tramp___lambda_vader_core_types_4(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1119u, __lambda_vader_core_types_4(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static___lambda_vader_core_types_4 = VADER_STATIC_FN(1000u, &vader_fn_tramp___lambda_vader_core_types_4);

vader_box_t vader_fn_tramp___lambda_vader_core_types_8(void* env) {
	(void) env;
	return vader_box_bool(1119u, __lambda_vader_core_types_8());
}

vader_fn_t vader_fn_static___lambda_vader_core_types_8 = VADER_STATIC_FN(964u, &vader_fn_tramp___lambda_vader_core_types_8);

vader_box_t vader_fn_tramp_vader_core_types$is_dynamic_or_fixed_array(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1119u, vader_core_types$is_dynamic_or_fixed_array(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_core_types$is_dynamic_or_fixed_array = VADER_STATIC_FN(1075u, &vader_fn_tramp_vader_core_types$is_dynamic_or_fixed_array);

vader_box_t vader_fn_tramp_vader_core_types$is_free_numeric(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1119u, vader_core_types$is_free_numeric(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_core_types$is_free_numeric = VADER_STATIC_FN(1075u, &vader_fn_tramp_vader_core_types$is_free_numeric);

vader_box_t vader_fn_tramp_vader_core_types$mk_struct(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_ref_box(vader_core_types$mk_struct(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_vader_core_types$mk_struct = VADER_STATIC_FN(1048u, &vader_fn_tramp_vader_core_types$mk_struct);

vader_box_t vader_fn_tramp_vader_core_types$mk_trait(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_ref_box(vader_core_types$mk_trait(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static_vader_core_types$mk_trait = VADER_STATIC_FN(1048u, &vader_fn_tramp_vader_core_types$mk_trait);

vader_box_t vader_fn_lift___lambda_vader_core_types_2(void* env, vader_box_t a0, vader_box_t a1) {
	return vader_box_bool(1119u, __lambda_vader_core_types_2(env, ((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

static bool __lambda_vader_core_types_0(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_name;
	return t0 == 3571u;
}

bool __lambda_vader_core_types_1(void* l0) {
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u);
}

static bool __lambda_vader_core_types_10(void* l0, void* l1) {
	void* l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_core_types_11_t*) l0)->f_cap_0;
	t0 = vader_core_types$equals_type(l1, l2);
	return t0;
}

bool __lambda_vader_core_types_2(void* l0, int64_t l1, int64_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t0, &l0, &l3, &l5, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_core_types_3_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_core_types_3_t*) l0)->f_cap_1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
	l4 = t0.payload.s;
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2];
	l6 = t0.payload.s;
	t1 = vader_core_types$comes_before(l3, l4, l5, l6);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool __lambda_vader_core_types_4(int64_t l0, int64_t l1) {
	return (l0 < l1);
}

static bool __lambda_vader_core_types_5(void* l0, void* l1) {
	int32_t l2, l3;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) ((vader_struct___lambda_env_vader_core_types_6_t*) l0)->f_cap_0)->f_symbol)->f_id;
	return l2 == l3;
}

static bool __lambda_vader_core_types_7(void* l0) {
	bool t0;
	t0 = vader_core_types$is_c_library(l0);
	if (t0) {
		return true;
	}
	t0 = vader_core_types$is_wasm_interface(l0);
	return t0;
}

bool __lambda_vader_core_types_8(void) {
	return false;
}

static bool __lambda_vader_core_types_9(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_toolchain_ast$StructField_t*) l0)->f_name;
	return t0 == 3389u;
}

static bool vader_core_types$absorbed(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	int64_t l4, l5, l10, l11;
	bool l9;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$primitive_name(l0);
	if (t0 == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t1 = vader_core_types$held_by_another(l1, l0);
	if (t1) {
		l3 = l2;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2093u)) {
				l7 = ((vader_struct_vader_core_types$UnionType_t*) l6)->f_variants;
				vader_struct___lambda_env_vader_core_types_11_t* _a1_obj = (vader_struct___lambda_env_vader_core_types_11_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_types_11_t));
				vader_obj_header_init(_a1_obj, 1179u);
				_a1_obj->f_cap_0 = l0;
				l8 = (void*) _a1_obj;
				l9 = false;
				l10 = vader_array_length(((vader_array_t*) l7));
				l11 = INT64_C(0);
				{
					while ((l11 < l10)) {
						vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
						VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
						l12 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
						t1 = __lambda_vader_core_types_10(l8, l12);
						if (t1) {
							l9 = true;
							goto end_42;
						}
						l11 = (l11 + INT64_C(1));
					}
					l9 = false;
				} end_42: ;
				if (l9) {
					{ vader_gc_top = gc_frame.prev; return false; }
				}
			}
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

bool vader_core_types$admits_void(void* l0) {
	void* l1;
	bool l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l2 = false;
		l3 = vader_array_length(((vader_array_t*) l1));
		l4 = INT64_C(0);
		{
			while ((l4 < l3)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
				t1 = vader_core_types$is_void(t0);
				if (t1) {
					l2 = true;
					goto end_13;
				}
				l4 = (l4 + INT64_C(1));
			}
			l2 = false;
		} end_13: ;
		return l2;
	}
	return false;
}

bool vader_core_types$adopts_any_layout(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
		l1 = true;
	} else {
		l1 = (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u);
	}
	if (l1) {
		return true;
	}
	t0 = vader_core_types$is_free_numeric(l0);
	return t0;
}

static bool vader_core_types$any_contains_range(void* l0, bool l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_core_types$contains_range(t0, l1);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool vader_core_types$any_contains_type_param(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_core_types$type_contains_type_param(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static bool vader_core_types$any_holds_infer_var(void* l0, int32_t l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_core_types$holds_infer_var(t0, l1);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static bool vader_core_types$any_holds_refinement_union(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_core_types$holds_refinement_union(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

vader_string_t vader_core_types$any_name(void* l0) {
	bool t0;
	t0 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
	if (t0) {
		return 703u;
	}
	return 702u;
}

bool vader_core_types$any_type(void* l0, void* l1) {
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	t1 = t0.payload.b;
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t1 = vader_core_types$any_type_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		t1 = vader_core_types$any_type_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		t1 = vader_core_types$any_type(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t1 = vader_core_types$any_type_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		t1 = vader_core_types$any_type_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t1 = vader_core_types$any_type(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t1 = vader_core_types$any_type_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t1 = vader_core_types$any_type(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$any_type_each(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_core_types$any_type(t0, l1);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void* vader_core_types$array_backing(void* l0) {
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		return l0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$array_backing(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

bool vader_core_types$array_kind_fits(void* l0, void* l1) {
	uint8_t l2, l3;
	int64_t l4, l5;
	if (((vader_struct_vader_core_types$ArrayType_t*) l1)->f_kind == INT32_C(0)) {
		return true;
	}
	l2 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
	l3 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_kind;
	if (l2 == l3) {
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_length;
		return l4 == l5;
	}
	return false;
}

void* vader_core_types$array_kinds_meet(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l2 = l0;
			l3 = l1;
			t0 = vader_core_types$equals_type(l2, l3);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			l2 = vader_core_types$slices_within(l0);
			l3 = vader_core_types$slices_within(l1);
			t0 = vader_core_types$equals_type(l2, l3);
			if (!(t0)) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static vader_string_t vader_core_types$array_suffix(void* l0) {
	uint8_t l1;
	int64_t l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
	l2 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
	t0 = toolchain_ast$array_suffix_text(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_types$bind_infer_var(void* l0, void* l1, void* l2, void* l3, bool l4) {
	int32_t l5;
	void* l6 = NULL;
	void* l7 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$type_contains_unresolved(l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
	t0 = vader_core_types$mentions_infer_var(l1, l5);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
	l6 = std_collections$get_or_put__i32__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(l2, l5, l1);
	if (!(l3 == NULL)) {
		l7 = l3;
		l5 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
		t0 = std_collections$Set$std_core$Contains$contains__i32(l7, l5);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	t0 = vader_core_types$is_free_numeric(l6);
	if (t0) {
		t0 = vader_core_types$is_free_numeric(l1);
		if (!(t0)) {
			l5 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l5, l1);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l7 = vader_core_types$array_kinds_meet(l6, l1);
	if (l7 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = l7;
	l5 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
	if (l4) {
		l7 = l1;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l5, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = l6;
	std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l5, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_core_types$binding_of(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	if (l1 == NULL) {
		return l0;
	}
	l2 = l1;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
	l2 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
	if (l2 == NULL) {
		return l0;
	}
	return l2;
}

static bool vader_core_types$binds_any(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	int32_t l5;
	void* t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) t0)->f_symbol)->f_id;
		t1 = std_collections$Map$std_core$Contains$contains__i32__AnyObject(l1, l5);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

void* vader_core_types$bound_range(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	void* t0;
	void* t1;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2090u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = ((vader_struct_vader_core_types$Substitution_t*) l0)->f_type_params;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l1)->f_symbol)->f_id;
	t0 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l3);
	t1 = vader_core_types$refinement_of(t0);
	return t1;
}

bool vader_core_types$boxes_as_representation(void* l0) {
	bool l1;
	bool t0;
	t0 = vader_core_types$is_refinement(l0);
	if (t0) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t0 = vader_core_types$is_scalar_distinct(l0);
		l1 = !(t0);
	} else {
		l1 = false;
	}
	return l1;
}

void* vader_core_types$callback_type(void* l0) {
	void* l1;
	void* l5;
	bool l2;
	int64_t l3, l4;
	int64_t t0;
	void* t1;
	bool t2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		return l0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants));
		if (t0 != INT64_C(2)) {
			return vader_box_obj(0u, NULL).payload.obj;
		}
		l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l2 = false;
		l3 = vader_array_length(((vader_array_t*) l1));
		l4 = INT64_C(0);
		{
			while ((l4 < l3)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
				t2 = vader_core_types$stands_in_for_a_callback(t1);
				if (t2) {
					l2 = true;
					goto end_28;
				}
				l4 = (l4 + INT64_C(1));
			}
			l2 = false;
		} end_28: ;
		if (l2) {
			l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
			l3 = vader_array_length(((vader_array_t*) l1));
			l4 = INT64_C(0);
			while ((l4 < l3)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
				if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2072u)) {
					return l5;
				}
				l4 = (l4 + INT64_C(1));
			}
			return vader_box_obj(0u, NULL).payload.obj;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

vader_string_t vader_core_types$canonical_args_key(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	bool l2;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l6, &t1, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t1 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t1;
	l1 = (void*) _a1_obj;
	l2 = true;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		if (!(l2)) {
			std_string__builder$append(l1, 449u);
		}
		l2 = false;
		l7 = vader_core_types$canonical_key(l6);
		std_string__builder$append(l1, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$canonical_key(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l6 = 0;
	int32_t l2;
	int64_t l3, l5;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	int32_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l4, &l1, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		l1 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		t0 = concat_2(3298u, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
		l1 = vader_core_types$canonical_args_key(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
		l3 = (int64_t) vader_string_byte_len(l1);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(23) + l3));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l4, l3, 3410u);
		l5 = ((int64_t) (int32_t) l2);
		l3 = std_core$write_int(l4, l3, l5);
		l3 = std_core$write_string_at(l4, l3, 634u);
		l3 = std_core$write_string_at(l4, l3, l1);
		l3 = std_core$write_string_at(l4, l3, 656u);
		t0 = std_core$finish_buffer(l4, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_id;
		l1 = vader_core_types$canonical_args_key(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
		l3 = (int64_t) vader_string_byte_len(l1);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(23) + l3));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l4, l3, 3555u);
		l5 = ((int64_t) (int32_t) l2);
		l3 = std_core$write_int(l4, l3, l5);
		l3 = std_core$write_string_at(l4, l3, 634u);
		l3 = std_core$write_string_at(l4, l3, l1);
		l3 = std_core$write_string_at(l4, l3, 656u);
		t0 = std_core$finish_buffer(l4, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l1 = vader_core_types$array_suffix(l0);
		l6 = vader_core_types$canonical_key(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		t0 = concat_5(1944u, l1, 386u, l6, 403u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l1 = vader_core_types$canonical_args_key(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		t0 = concat_3(1196u, l1, 656u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l1 = vader_core_types$canonical_args_key(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
		l6 = vader_core_types$canonical_key(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		t0 = concat_4(788u, l1, 661u, l6);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = vader_core_types$canonical_args_key(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
		t0 = concat_3(1214u, l1, 656u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l4, l3, 940u);
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
		l5 = ((int64_t) (int32_t) t1);
		l3 = std_core$write_int(l4, l3, l5);
		t0 = std_core$finish_buffer(l4, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l4, l3, 2572u);
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol)->f_id;
		l5 = ((int64_t) (int32_t) t1);
		l3 = std_core$write_int(l4, l3, l5);
		t0 = std_core$finish_buffer(l4, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l4, l3, 2517u);
		t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol)->f_id;
		l5 = ((int64_t) (int32_t) t1);
		l3 = std_core$write_int(l4, l3, l5);
		t0 = std_core$finish_buffer(l4, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t0 = vader_core_types$range_key(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2089u)) {
		{ vader_gc_top = gc_frame.prev; return 914u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2083u)) {
		{ vader_gc_top = gc_frame.prev; return 1038u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
		{ vader_gc_top = gc_frame.prev; return 664u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u)) {
		{ vader_gc_top = gc_frame.prev; return 316u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		{ vader_gc_top = gc_frame.prev; return 791u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		{ vader_gc_top = gc_frame.prev; return 789u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		{ vader_gc_top = gc_frame.prev; return 790u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		t2 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
		if (t2) {
			{ vader_gc_top = gc_frame.prev; return 695u; }
		}
		{ vader_gc_top = gc_frame.prev; return 694u; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l4, l3, 833u);
	t1 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
	l5 = ((int64_t) (int32_t) t1);
	l3 = std_core$write_int(l4, l3, l5);
	t0 = std_core$finish_buffer(l4, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$carries_own_tag(void* l0) {
	bool l1;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t0 = vader_core_types$is_untagged(l0);
		l1 = !(t0);
		{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2080u))) {
		l1 = true;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		l1 = vader_core_types$is_machine_range(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l1 = vader_core_types$is_scalar_distinct(l0);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2090u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		l1 = false;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	{ bool __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$check_common(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t0 = vader_core_types$is_assignable(l0, l5);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_core_types$collapse_distinct(void* l0, bool l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	uint8_t l4;
	int64_t l5;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l6, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$contains_distinct(l0);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		if (l1) {
			t0 = vader_core_types$is_scalar_distinct(l0);
			if (t0) {
				{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		t1 = vader_core_types$collapse_distinct(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
		l3 = vader_core_types$collapse_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1);
		t1 = vader_core_types$mk_struct(l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l2 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
		l3 = vader_core_types$collapse_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1);
		vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a0_obj, 2087u);
		_a0_obj->f_symbol = l2;
		_a0_obj->f_args = l3;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l2 = l0;
		l3 = vader_core_types$collapse_distinct(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_kind;
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a1_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a1_obj, 2069u);
		_a1_obj->f_element = l3;
		_a1_obj->f_kind = l4;
		_a1_obj->f_length = l5;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t1 = vader_core_types$collapse_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
		t2 = vader_core_types$mk_tuple(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l2 = vader_core_types$collapse_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
		l3 = vader_core_types$collapse_distinct(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		vader_array_t* _a2_arr = vader_array_new(638u, 0u, VADER_ARRAY_KIND_REF, 2090u);
		l6 = (void*) _a2_arr;
		t1 = vader_core_types$mk_fn(l2, l3, l6);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_types$collapse_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
	t2 = vader_core_types$mk_union(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$collapse_each(void* l0, bool l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3307u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_core_types$collapse_distinct(t1, l1);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_types$collect_structs(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = l0;
		vader_array_push_ref((vader_array_t*) l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_core_types$collect_structs(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		vader_core_types$collect_structs(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
	} else if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_types$collect_variant(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_core_types$collect_variant(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		l3 = INT64_C(0);
		l4 = vader_array_length(((vader_array_t*) l1));
		while ((l3 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
			l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
			l5 = l0;
			t1 = vader_core_types$equals_type(l2, l5);
			if (t1) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l6 = l0;
			l7 = vader_core_types$array_kinds_meet(l2, l6);
			if (!(l7 == NULL)) {
				l8 = l7;
				vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
				vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3, l8);
				VADER_WRITE_BARRIER(_a2_slotarr->buf);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
		}
		l2 = l0;
		vader_array_push_ref((vader_array_t*) l1, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_core_types$comes_before(void* l0, vader_string_t l1, void* l2, vader_string_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 6u };
	void* gc_roots[8] = { &l0, &l2, &l1, &l3, &l4, &l5, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 != l3) {
		t0 = std_string$compare_ascending_ci(l1, l3);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_types$qualified_display_type(l0);
	l5 = vader_core_types$qualified_display_type(l2);
	if (!(l4 != l5)) {
		l6 = vader_core_types$canonical_key(l0);
		l7 = vader_core_types$canonical_key(l2);
		{ bool __vret = (vader_string_compare(l6, l7) < INT32_C(0)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ bool __vret = (vader_string_compare(l4, l5) < INT32_C(0)); vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$common_structs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	int64_t l5, l6, l11, l12;
	bool l10;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(635u, 0u, VADER_ARRAY_KIND_REF, 2084u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(635u, 0u, VADER_ARRAY_KIND_REF, 2084u);
	l3 = (void*) _a1_arr;
	vader_core_types$collect_structs(l0, l3);
	t0 = vader_array_length(((vader_array_t*) l3));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(635u, 0u, VADER_ARRAY_KIND_REF, 2084u);
	l4 = (void*) _a2_arr;
	vader_core_types$collect_structs(l1, l4);
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		l8 = l4;
		vader_struct___lambda_env_vader_core_types_6_t* _a4_obj = (vader_struct___lambda_env_vader_core_types_6_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_types_6_t));
		vader_obj_header_init(_a4_obj, 1181u);
		_a4_obj->f_cap_0 = l7;
		l9 = (void*) _a4_obj;
		l10 = false;
		l11 = vader_array_length(((vader_array_t*) l8));
		l12 = INT64_C(0);
		{
			while ((l12 < l11)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				l13 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l12);
				t1 = __lambda_vader_core_types_5(l9, l13);
				if (t1) {
					l10 = true;
					goto end_46;
				}
				l12 = (l12 + INT64_C(1));
			}
			l10 = false;
		} end_46: ;
		if (l10) {
			vader_array_push_ref((vader_array_t*) l2, l7);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$compared_pairs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l5, l6, l9, l10;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(429u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l2 = (void*) _a0_arr;
	l4 = vader_core_types$union_variants(l0);
	if (l4 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l0;
		l3 = (void*) _a1_arr;
	} else {
		l3 = l4;
	}
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = vader_core_types$union_variants(l1);
		if (l8 == NULL) {
			vader_array_t* _a3_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
			((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = l1;
			l7 = (void*) _a3_arr;
		} else {
			l7 = l8;
		}
		l9 = vader_array_length(((vader_array_t*) l7));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
			l11 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l10);
			t0 = vader_core_types$compares_with(l4, l11);
			if (t0) {
				vader_struct___Tuple_2_6a15c9be4dad7d04_t* _a5_obj = (vader_struct___Tuple_2_6a15c9be4dad7d04_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_6a15c9be4dad7d04_t));
				vader_obj_header_init(_a5_obj, 1147u);
				_a5_obj->f__0 = l4;
				_a5_obj->f__1 = l11;
				l12 = (void*) _a5_obj;
				vader_array_push_ref((vader_array_t*) l2, l12);
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$compares_with(void* l0, void* l1) {
	bool l2;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$same_variant(l0, l1);
	if (t0) {
		l2 = true;
	} else {
		l2 = vader_core_types$holds_integer(l0, l1);
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_core_types$holds_integer(l1, l0);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$contains_distinct(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l1 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			t1 = vader_core_types$contains_distinct(t0);
			if (t1) {
				return true;
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l1 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
			t1 = vader_core_types$contains_distinct(t0);
			if (t1) {
				return true;
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		t1 = vader_core_types$contains_distinct(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l1 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
			t1 = vader_core_types$contains_distinct(t0);
			if (t1) {
				return true;
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l1 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l3);
			t1 = vader_core_types$contains_distinct(t0);
			if (t1) {
				return true;
			}
			l3 = (l3 + INT64_C(1));
		}
		t1 = vader_core_types$contains_distinct(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l3);
			t1 = vader_core_types$contains_distinct(t0);
			if (t1) {
				return true;
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	return false;
}

bool vader_core_types$contains_range(void* l0, bool l1) {
	bool l2;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		if (!(l1)) {
			l2 = true;
		} else {
			t0 = vader_core_types$is_machine_range(l0);
			l2 = !(t0);
		}
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = vader_core_types$contains_range(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2087u))) {
		l2 = vader_core_types$any_contains_range(VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_args, l0), l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l2 = vader_core_types$contains_range(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l2 = vader_core_types$any_contains_range(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		t0 = vader_core_types$any_contains_range(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
		if (t0) {
			l2 = true;
		} else {
			l2 = vader_core_types$contains_range(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l2 = vader_core_types$any_contains_range(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = false;
	}
	return l2;
}

void* vader_core_types$core_trait_arg(void* l0, vader_string_t l1) {
	bool t0;
	int64_t t1;
	void* t2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		t0 = vader_core_types$is_core_trait(l0, l1);
		if (t0) {
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args));
			if ((t1 > INT64_C(0))) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
				t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
				return t2;
			}
			return vader_box_obj(0u, NULL).payload.obj;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

vader_string_t vader_core_types$core_trait_key(vader_string_t l0) {
	vader_string_t t0;
	t0 = vader_core_mangle$declaration_mangle(3471u, l0, 0u);
	return t0;
}

void* vader_core_types$counterpart(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_types$union_variants(l0);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
		l2 = (void*) _a0_arr;
	} else {
		l2 = l3;
	}
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_core_types$same_variant(l3, l1);
		if (t0) {
			{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_core_types$crossing_type(void* l0) {
	void* t0;
	t0 = vader_core_types$callback_type(l0);
	if (!(t0 == NULL)) {
		t0 = (void*) &vader_data_51;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	return l0;
}

vader_string_t vader_core_types$declaration_key(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 332u);
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$default_free_members(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$union_variants(l0);
	if (l1 == NULL) {
		t0 = vader_core_types$default_if_free(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$free_member(l0);
	if (t0 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_core_types$default_if_free(t0);
		vader_array_push_ref((vader_array_t*) l2, l5);
		l4 = (l4 + INT64_C(1));
	}
	t0 = vader_core_types$union_of(l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$default_if_free(void* l0) {
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		t0 = (void*) &vader_data_53;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		t0 = (void*) &vader_data_57;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u))) {
		return l0;
	}
	t0 = (void*) &vader_data_56;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	return t0;
}

vader_box_t vader_core_types$dispatched_instance_key(vader_string_t l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &l2, &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$is_empty__string__string(l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	if (t1 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = vader_core_types$any_contains_type_param(l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l3 = vader_core_types$trait_instance_key(l0, l1);
	t0 = std_collections$Map$std_core$Contains$contains__string__string(l2, l3);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_box_t __vret = vader_box_string(1121u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$display_bounds(void* l0) {
	bool l1;
	int64_t l2, l6;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	uint64_t l7;
	bool t0;
	vader_string_t t1 = 0;
	uint64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l5, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_lo_open;
	l2 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_lo;
	l3 = vader_core_types$open_or(l1, l2);
	t0 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_hi_open;
	if (!(t0)) {
		l4 = l3;
		l2 = (int64_t) vader_string_byte_len(l4);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(23) + l2));
		l2 = INT64_C(0);
		l2 = std_core$write_string_at(l5, l2, l4);
		l2 = std_core$write_string_at(l5, l2, 511u);
		l6 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_hi;
		l2 = std_core$write_int(l5, l2, l6);
		t1 = std_core$finish_buffer(l5, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_hi_past;
	if (!(t2 == INT64_C(0))) {
		l4 = l3;
		l2 = (int64_t) vader_string_byte_len(l4);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(23) + l2));
		l2 = INT64_C(0);
		l2 = std_core$write_string_at(l5, l2, l4);
		l2 = std_core$write_string_at(l5, l2, 511u);
		l7 = vader_support_integer$upper_past_i64(l0);
		l2 = std_core$write_unsigned(l5, l2, l7);
		t1 = std_core$finish_buffer(l5, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = concat_2(l3, 506u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$display_range(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	bool l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_support_integer$machine_integer_name(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	if (l1 != 0u) {
		t0 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
		if (t0 == 0u) {
			l2 = true;
		} else {
			t0 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
			l2 = t0 == l1;
		}
	} else {
		l2 = false;
	}
	if (l2) {
		t0 = concat_3(1386u, l1, 1386u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
	if (!(t0 == 0u)) {
		l3 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
		l4 = vader_core_types$display_bounds(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
		t0 = concat_5(1386u, l3, 1388u, l4, 403u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = vader_core_types$display_bounds(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	t0 = concat_3(1386u, l1, 1386u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$display_type(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t0 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
		if (t0 != 0u) {
			t0 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_name;
			{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2090u))) {
			t0 = ((vader_struct_vader_core_symbol$Symbol_t*) VADER_UNION_FIELD(void*, vader_struct_vader_core_types$DistinctType_t, f_symbol, l0))->f_name;
			{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2087u))) {
			t1 = vader_array_length(((vader_array_t*) VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_args, l0)));
			if (t1 == INT64_C(0)) {
				t0 = ((vader_struct_vader_core_symbol$Symbol_t*) VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_symbol, l0))->f_name;
				{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		} else {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
				{ vader_gc_top = gc_frame.prev; return 664u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u)) {
				{ vader_gc_top = gc_frame.prev; return 3202u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
				{ vader_gc_top = gc_frame.prev; return 4096u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
				{ vader_gc_top = gc_frame.prev; return 4095u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
				{ vader_gc_top = gc_frame.prev; return 4094u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2083u)) {
				{ vader_gc_top = gc_frame.prev; return 1040u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2089u)) {
				{ vader_gc_top = gc_frame.prev; return 3681u; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
				t0 = vader_core_types$any_name(l0);
				{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
				t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$InferVar_t*) l0)->f_origin)->f_name;
				{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t2 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t2;
	t2 = (void*) _a1_obj;
	vader_struct_vader_core_types$TypeWriter_t* _a2_obj = (vader_struct_vader_core_types$TypeWriter_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TypeWriter_t));
	vader_obj_header_init(_a2_obj, 2091u);
	_a2_obj->f_sb = t2;
	_a2_obj->f_qualified = false;
	_a2_obj->f_names = vader_box_obj(0u, NULL).payload.obj;
	l1 = (void*) _a2_obj;
	vader_core_types$write_type(l1, l0);
	t0 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_vader_core_types$TypeWriter_t*) l1)->f_sb);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$enum_data_of(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		l2 = ((vader_struct_vader_core_types$EnumType_t*) l0)->f_data;
		if (l2 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		t0 = vader_core_types$is_assignable(l2, l1);
		if (t0) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_core_types$enum_value_runs(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l3, l6, l7, l9, l10;
	vader_box_t l8 = vader_box_null();
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l8, &l0, &l1, &l2, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(853u, 0u, VADER_ARRAY_KIND_REF, 2726u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_types$EnumType_t*) l0)->f_indices;
	l3 = ((vader_struct_std_collections$Map__string__i64_t*) l2)->f_size;
	if ((INT64_C(0) < l3)) {
		l3 = ((vader_struct_std_collections$Map__string__i64_t*) l2)->f_size;
	} else {
		l3 = INT64_C(0);
	}
	vader_array_t* _a1_arr = vader_array_reserve(420u, (int64_t) l3, VADER_ARRAY_KIND_I64, 1125u);
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_std_collections$Map__string__i64_t*) l2)->f_evals;
	l3 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__i64_t*) l2)->f_size;
	while ((l3 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		l7 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		vader_array_push_i64((vader_array_t*) l4, l7);
		l3 = (l3 + INT64_C(1));
	}
	l8 = std_core$$array$Into$into__i64(l4);
	l2 = (void*) &vader_fn_static___lambda_vader_core_types_4;
	l2 = std_sort$sort__i64(l8, l2);
	t0 = vader_array_length(((vader_array_t*) l2));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
	l3 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0)];
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
	l6 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0)];
	l7 = vader_array_length(((vader_array_t*) l2));
	l9 = INT64_C(0);
	while ((l9 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l10 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l9];
		if ((l10 > l6)) {
			t0 = vader_chk_sub(i64, l10, INT64_C(1));
			if ((t0 > l6)) {
				l4 = vader_support_integer$interval(l3, l6);
				vader_array_push_ref((vader_array_t*) l1, l4);
				l3 = l10;
			}
		}
		l6 = l10;
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l2 = vader_support_integer$interval(l3, l6);
	vader_array_push_ref((vader_array_t*) l1, l2);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$equals_type(void* l0, void* l1) {
	bool l2, l3, l4;
	vader_string_t l5, l6;
	void* l7;
	void* l8;
	int32_t l9, l10;
	uint8_t l11, l12;
	int64_t l13, l14;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2089u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2089u);
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2083u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2083u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2094u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2078u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2075u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2074u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2073u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2068u)) {
			l3 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
			l4 = ((vader_struct_vader_core_types$AnyType_t*) l1)->f_object;
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2080u)) {
			l5 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
			l6 = ((vader_struct_vader_core_types$PrimitiveType_t*) l1)->f_name;
			l2 = l5 == l6;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2081u)) {
			l7 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
			l8 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
			l2 = vader_support_integer$same_interval(l7, l8);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2090u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l1)->f_symbol)->f_id;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2076u)) {
			l9 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
			l10 = ((vader_struct_vader_core_types$InferVar_t*) l1)->f_id;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2071u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) l1)->f_symbol)->f_id;
			l2 = l9 == l10;
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol)->f_id;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
			l7 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			l8 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_args;
			l2 = vader_core_types$nominal_eq(l9, l7, l10, l8);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2071u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) l1)->f_symbol)->f_id;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2087u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_id;
			l7 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l1)->f_symbol)->f_id;
			l8 = ((vader_struct_vader_core_types$TraitType_t*) l1)->f_args;
			l2 = vader_core_types$nominal_eq(l9, l7, l10, l8);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l11 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
			l12 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_kind;
			l3 = l11 == l12;
		} else {
			l3 = false;
		}
		if (l3) {
			l13 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
			l14 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_length;
			l3 = l13 == l14;
		} else {
			l3 = false;
		}
		if (l3) {
			l7 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
			l8 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
			l2 = vader_core_types$equals_type(l7, l8);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
			l7 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
			l8 = ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements;
			l2 = vader_core_types$type_list_equals(l7, l8);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
			l7 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
			l8 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_params;
			l3 = vader_core_types$type_list_equals(l7, l8);
		} else {
			l3 = false;
		}
		if (l3) {
			l7 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
			l8 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
			l2 = vader_core_types$equals_type(l7, l8);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
			l7 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
			l8 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
			l2 = vader_core_types$type_list_equals(l7, l8);
		} else {
			l2 = false;
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2070u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$DistinctType_t*) l1)->f_symbol)->f_id;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	}
	return l2;
}

static void* vader_core_types$erase_params_in(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l4;
	int64_t l5, l6;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		t0 = (void*) &vader_data_54;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		t0 = (void*) &vader_data_54;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l2 = l0;
		l3 = vader_core_types$erase_params_in(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_kind;
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a2_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a2_obj, 2069u);
		_a2_obj->f_element = l3;
		_a2_obj->f_kind = l4;
		_a2_obj->f_length = l5;
		l1 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l2 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
		t1 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a3_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
		l3 = (void*) _a3_arr;
		l5 = vader_array_length(((vader_array_t*) l2));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
			l7 = vader_core_types$erase_params_in(t0);
			vader_array_push_ref((vader_array_t*) l3, l7);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l1 = vader_core_types$mk_tuple(l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
		l3 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
		t1 = vader_array_length(((vader_array_t*) l3));
		vader_array_t* _a5_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
		l7 = (void*) _a5_arr;
		l5 = vader_array_length(((vader_array_t*) l3));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
			l8 = vader_core_types$erase_params_in(t0);
			vader_array_push_ref((vader_array_t*) l7, l8);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l1 = vader_core_types$mk_struct(l2, l7);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l2 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
		l3 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
		t1 = vader_array_length(((vader_array_t*) l3));
		vader_array_t* _a7_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
		l7 = (void*) _a7_arr;
		l5 = vader_array_length(((vader_array_t*) l3));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l6);
			l8 = vader_core_types$erase_params_in(t0);
			vader_array_push_ref((vader_array_t*) l7, l8);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_types$TraitType_t* _a9_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a9_obj, 2087u);
		_a9_obj->f_symbol = l2;
		_a9_obj->f_args = l7;
		l1 = (void*) _a9_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l2 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		t1 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a10_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
		l3 = (void*) _a10_arr;
		l5 = vader_array_length(((vader_array_t*) l2));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			t0 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l6);
			l7 = vader_core_types$erase_params_in(t0);
			vader_array_push_ref((vader_array_t*) l3, l7);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l2 = vader_core_types$erase_params_in(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		vader_array_t* _a12_arr = vader_array_new(638u, 0u, VADER_ARRAY_KIND_REF, 2090u);
		l7 = (void*) _a12_arr;
		l1 = vader_core_types$mk_fn(l3, l2, l7);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		t1 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a13_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
		l3 = (void*) _a13_arr;
		l5 = vader_array_length(((vader_array_t*) l2));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			t0 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l6);
			l7 = vader_core_types$erase_params_in(t0);
			vader_array_push_ref((vader_array_t*) l3, l7);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l1 = vader_core_types$mk_union(l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
		l3 = vader_core_types$erase_params_in(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		vader_struct_vader_core_types$DistinctType_t* _a15_obj = (vader_struct_vader_core_types$DistinctType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$DistinctType_t));
		vader_obj_header_init(_a15_obj, 2070u);
		_a15_obj->f_symbol = l2;
		_a15_obj->f_backing = l3;
		l1 = (void*) _a15_obj;
	} else {
		l1 = l0;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$erase_ranges(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	uint8_t l5;
	int64_t l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$contains_range(l0, false);
	if (t0) {
		l1 = l0;
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2081u)) {
			l2 = vader_core_types$range_representation(l0);
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2070u)) {
			l3 = ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
			l4 = vader_core_types$erase_ranges(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
			l2 = vader_core_types$mk_distinct(l3, l4);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l3 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
			l4 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
			l2 = vader_core_types$mk_struct(l3, l4);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2087u)) {
			l3 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
			l4 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
			vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
			vader_obj_header_init(_a0_obj, 2087u);
			_a0_obj->f_symbol = l3;
			_a0_obj->f_args = l4;
			l2 = (void*) _a0_obj;
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l3 = l0;
			l4 = vader_core_types$erase_ranges(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
			l5 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_kind;
			l6 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_length;
			vader_struct_vader_core_types$ArrayType_t* _a1_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
			vader_obj_header_init(_a1_obj, 2069u);
			_a1_obj->f_element = l4;
			_a1_obj->f_kind = l5;
			_a1_obj->f_length = l6;
			l2 = (void*) _a1_obj;
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
			t1 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
			l2 = vader_core_types$mk_tuple(t1);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
			l3 = l0;
			l4 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
			l7 = vader_core_types$erase_ranges(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
			l3 = ((vader_struct_vader_core_types$FnType_t*) l3)->f_type_params;
			vader_struct_vader_core_types$FnType_t* _a2_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
			vader_obj_header_init(_a2_obj, 2072u);
			_a2_obj->f_params = l4;
			_a2_obj->f_return_type = l7;
			_a2_obj->f_type_params = l3;
			l2 = (void*) _a2_obj;
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
			l2 = vader_core_types$erase_union(l0);
		} else {
			if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2068u || ((vader_obj_header_t*) l1)->type_index == 2071u || ((vader_obj_header_t*) l1)->type_index == 2073u || ((vader_obj_header_t*) l1)->type_index == 2074u || ((vader_obj_header_t*) l1)->type_index == 2075u || ((vader_obj_header_t*) l1)->type_index == 2076u || ((vader_obj_header_t*) l1)->type_index == 2078u || ((vader_obj_header_t*) l1)->type_index == 2080u || ((vader_obj_header_t*) l1)->type_index == 2083u || ((vader_obj_header_t*) l1)->type_index == 2089u || ((vader_obj_header_t*) l1)->type_index == 2090u || ((vader_obj_header_t*) l1)->type_index == 2094u)))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = l0;
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$erase_ranges_each(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3307u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_core_types$erase_ranges(t1);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$erase_type_params(void* l0) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$type_contains_type_param(l0);
	if (t0) {
		t1 = vader_core_types$erase_params_in(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$erase_union(void* l0) {
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$contains_range(l0, true);
	if (!(t0)) {
		t1 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
		vader_struct_vader_core_types$UnionType_t* _a0_obj = (vader_struct_vader_core_types$UnionType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$UnionType_t));
		vader_obj_header_init(_a0_obj, 2093u);
		_a0_obj->f_variants = t1;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
	t2 = vader_core_types$union_of(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_core_types$find_unused_equal(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	bool t0, t1;
	void* t2;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		t1 = t0;
		if (!(t1)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
			t0 = vader_core_types$equals_type(t2, l2);
			if (t0) {
				return ((int32_t) (int64_t) l3);
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return INT32_C(-1);
}

static bool vader_core_types$fits_tuple_field(void* l0, void* l1) {
	bool l2;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$adopts_any_layout(l0);
	if (t0) {
		t0 = vader_core_types$is_assignable(l0, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$equals_type(l0, l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_core_types$is_assignable(l0, l1);
	if (t0) {
		l3 = l0;
		l2 = vader_core_types$is_assignable(l1, l3);
	} else {
		l2 = false;
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$fn_param_compatible(void* l0, void* l1) {
	bool t0;
	t0 = vader_core_types$is_assignable(l0, l1);
	return t0;
}

static bool vader_core_types$fn_signature_compatible(void* l0, void* l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_assignable(l0, l1);
	if (t0) {
		t0 = vader_core_types$laid_out_alike(l0, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void vader_core_types$for_each_type(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l1;
	((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0));
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l2 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		vader_core_types$for_each_type(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l2 = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l2 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		vader_core_types$for_each_type(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l4);
			vader_core_types$for_each_type(t0, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		vader_core_types$for_each_type(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_core_types$free_member(void* l0) {
	void* l1;
	void* l4;
	int64_t l2, l3;
	bool t0;
	t0 = vader_core_types$is_free_numeric(l0);
	if (t0) {
		return l0;
	}
	l1 = vader_core_types$union_variants(l0);
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t0 = vader_core_types$is_free_numeric(l4);
		if (t0) {
			return l4;
		}
		l3 = (l3 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

bool vader_core_types$has_builtin_impl(void* l0, vader_string_t l1) {
	bool l2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		if (l1 == 3483u) {
			l2 = true;
		} else {
			l2 = l1 == 3485u;
		}
		return l2;
	}
	return false;
}

bool vader_core_types$has_nominal_tag(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		return true;
	}
	t0 = vader_core_types$is_scalar_distinct(l0);
	return t0;
}

bool vader_core_types$has_run_time_tag(void* l0) {
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$holding_of(l0);
	{ bool __vret = t0 == INT32_C(0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$held_as(uint8_t l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$Representation_t* _a0_obj = (vader_struct_vader_core_types$Representation_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$Representation_t));
	vader_obj_header_init(_a0_obj, 2082u);
	_a0_obj->f_kind = l0;
	_a0_obj->f_scalar = 0u;
	_a0_obj->f_holding = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$held_by_another(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_core_types$holds_integer(t0, l1);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

void* vader_core_types$held_integer(void* l0) {
	void* t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		t0 = vader_core_types$integer_representation(l0);
		return t0;
	}
	t0 = vader_core_types$held_integer(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

void* vader_core_types$held_values(void* l0) {
	void* l1;
	l1 = vader_core_types$held_integer(l0);
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_values;
}

uint8_t vader_core_types$holding_of(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$representation_of(l0);
	{ uint8_t __vret = ((vader_struct_vader_core_types$Representation_t*) t0)->f_holding; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$holds_dynamic_or_fixed_array(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l2, l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l5 = (void*) &vader_fn_static_vader_core_types$is_dynamic_or_fixed_array;
		t0 = vader_core_types$any_type(l4, l5);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_core_types$holds_infer_var(void* l0, int32_t l1) {
	int32_t t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		if (l1 == INT32_C(-1)) {
			return true;
		}
		t0 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
		return t0 == l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		t1 = vader_core_types$holds_infer_var(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t1 = vader_core_types$any_holds_infer_var(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t1 = vader_core_types$any_holds_infer_var(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		t1 = vader_core_types$any_holds_infer_var(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t1 = vader_core_types$any_holds_infer_var(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
		return t1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t1 = vader_core_types$holds_infer_var(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		return t1;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u))) {
		return false;
	}
	t1 = vader_core_types$any_holds_infer_var(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
	if (t1) {
		return true;
	}
	t1 = vader_core_types$holds_infer_var(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
	return t1;
}

bool vader_core_types$holds_integer(void* l0, void* l1) {
	void* l2;
	void* l3;
	bool t0;
	vader_string_t t1;
	l2 = vader_core_types$integer_values(l0);
	if (l2 == NULL) {
		return false;
	}
	l3 = vader_core_types$integer_values(l1);
	if (l3 == NULL) {
		return false;
	}
	t0 = vader_support_integer$interval_within(l3, l2);
	if (!(t0)) {
		return false;
	}
	t0 = vader_support_integer$same_interval(l3, l2);
	if (!(t0)) {
		return true;
	}
	t1 = vader_core_types$primitive_name(l1);
	if (t1 == 0u) {
		t1 = vader_core_types$primitive_name(l0);
		return t1 == 0u;
	}
	return false;
}

static bool vader_core_types$holds_refinement_union(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = vader_core_types$contains_range(l0, true);
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l1 = vader_core_types$holds_refinement_union(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2087u))) {
		l1 = vader_core_types$any_holds_refinement_union(VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_args, l0));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l1 = vader_core_types$holds_refinement_union(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l1 = vader_core_types$any_holds_refinement_union(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		t0 = vader_core_types$any_holds_refinement_union(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_core_types$holds_refinement_union(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

vader_string_t vader_core_types$impl_base_key(void* l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2087u))) {
		t0 = vader_core_types$declaration_key(VADER_UNION_FIELD(void*, vader_struct_vader_core_types$DistinctType_t, f_symbol, l0));
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		{ vader_gc_top = gc_frame.prev; return 1292u; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t1 = vader_core_types$storage_integer(l0);
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) t1)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2093u)))) {
		t0 = vader_core_types$display_type(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$canonical_key(l0);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$instance_type(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$collapse_distinct(l0, true);
	t1 = vader_core_types$slices_within(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$instance_types(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$collapse_each(l0, true);
	t1 = vader_core_types$slices_within_each(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_core_types$integer_bound(void* l0, bool l1) {
	int64_t t0;
	bool t1;
	uint64_t t2;
	if (!(l1)) {
		t0 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_lo;
		return t0;
	}
	t1 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_hi_open;
	if (!(t1)) {
		t0 = ((vader_struct_vader_support_integer$Interval_t*) l0)->f_hi;
		return t0;
	}
	t2 = vader_support_integer$upper_past_i64(l0);
	return ((int64_t) (uint64_t) t2);
}

void* vader_core_types$integer_representation(void* l0) {
	void* t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$storage_integer(l0);
	return t0;
}

void* vader_core_types$integer_set(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u)))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = vader_core_types$strip_distinct(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l1)->f_name;
		if (t0 == 2431u) {
			t1 = (void*) &vader_data_58;
			t2 = vader_host___copy__vader_support_integer_Interval__(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = vader_core_types$integer_values(l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = l2;
	t3 = ((vader_struct_vader_support_integer$Interval_t*) l1)->f_lo_open;
	if (t3) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t3 = ((vader_struct_vader_support_integer$Interval_t*) l1)->f_hi_open;
	if (!(t3)) {
		vader_array_t* _a0_arr = vader_array_new(853u, 1u, VADER_ARRAY_KIND_REF, 2726u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_core_types$integer_values(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
}

static void* vader_core_types$interval_hull(void* l0) {
	int64_t l1, l2;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (!(t0 == INT64_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		l1 = ((vader_struct_vader_support_integer$Interval_t*) t1)->f_lo;
		t0 = vader_array_length(((vader_array_t*) l0));
		l2 = vader_chk_sub(i64, t0, INT64_C(1));
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		l2 = ((vader_struct_vader_support_integer$Interval_t*) t1)->f_hi;
		t1 = vader_support_integer$interval(l1, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

bool vader_core_types$is_assignable(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2094u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = l0;
	l3 = l1;
	t0 = vader_core_types$equals_type(l2, l3);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2076u || ((vader_obj_header_t*) l1)->type_index == 2090u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = l0;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_struct(l3, l5, l6);
		{ bool __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_trait_from(l3, l5, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2088u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_tuple(l3, l5, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2069u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_array(l3, l5, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2072u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_fn(l3, l5, l6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2093u)) {
		l3 = l0;
		l5 = l0;
		l6 = l1;
		l4 = vader_core_types$is_assignable_union(l3, l5, l6);
	} else if ((l2 != NULL && (((vader_obj_header_t*) l2)->type_index == 2073u || ((vader_obj_header_t*) l2)->type_index == 2074u || ((vader_obj_header_t*) l2)->type_index == 2075u))) {
		l3 = l0;
		l5 = l1;
		l4 = vader_core_types$is_assignable_free_literal(l3, l5);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2081u)) {
		l2 = l1;
		l3 = l0;
		t0 = vader_core_types$holds_integer(l2, l3);
		if (t0) {
			l4 = true;
		} else {
			l2 = l0;
			l3 = l1;
			l4 = vader_core_types$check_common(l2, l3);
		}
	} else {
		l2 = l0;
		l3 = l1;
		l4 = vader_core_types$check_common(l2, l3);
	}
	{ bool __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$is_assignable_array(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2069u))) {
		l3 = l2;
		t0 = vader_core_types$check_common(l0, l3);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l2;
	t0 = vader_core_types$array_kind_fits(l1, l3);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
	l4 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_element;
	t0 = vader_core_types$equals_type(l3, l4);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l3 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
	l4 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_element;
	t0 = vader_core_types$fn_param_compatible(l3, l4);
	if (t0) {
		l3 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_element;
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
		t0 = vader_core_types$fn_param_compatible(l3, l4);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_core_types$is_assignable_fn(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2072u))) {
		t0 = vader_core_types$check_common(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l1)->f_params));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l2)->f_params));
	if (l3 != l4) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l1)->f_params));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l1)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		t0 = vader_core_types$fn_signature_compatible(l5, l6);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
	l6 = ((vader_struct_vader_core_types$FnType_t*) l2)->f_return_type;
	t0 = vader_core_types$fn_signature_compatible(l5, l6);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$is_assignable_free_literal(void* l0, void* l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$literal_takes(l0, l1);
	if (!(t0)) {
		t0 = vader_core_types$check_common(l0, l1);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool vader_core_types$is_assignable_struct(void* l0, void* l1, void* l2) {
	int32_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l2)->f_symbol)->f_id;
		if (l3 == l4) {
			l5 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_args;
			l6 = ((vader_struct_vader_core_types$StructType_t*) l2)->f_args;
			t0 = vader_core_types$struct_args_compatible(l5, l6);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		t0 = vader_core_types$check_common(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$check_common(l0, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$is_assignable_trait_from(void* l0, void* l1, void* l2) {
	int32_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u)) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l1)->f_symbol)->f_id;
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l2)->f_symbol)->f_id;
		if (l3 == l4) {
			l5 = ((vader_struct_vader_core_types$TraitType_t*) l1)->f_args;
			l6 = ((vader_struct_vader_core_types$TraitType_t*) l2)->f_args;
			t0 = vader_core_types$struct_args_compatible(l5, l6);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		t0 = vader_core_types$check_common(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$check_common(l0, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$is_assignable_tuple(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2088u))) {
		t0 = vader_core_types$check_common(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l2)->f_elements));
	if (l3 != l4) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l2)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		t0 = vader_core_types$fits_tuple_field(l5, l6);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool vader_core_types$is_assignable_union(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2093u))) {
		t0 = vader_core_types$check_common(l0, l2);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = l2;
		t0 = vader_core_types$variant_keeps_tag(l6, l7);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

bool vader_core_types$is_c_library(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t0 = vader_core_types$is_core_struct(l0, 745u);
		return t0;
	}
	return false;
}

bool vader_core_types$is_c_resource(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l1 = (((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing != NULL && ((vader_obj_header_t*) ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing)->type_index == 2084u);
	} else {
		l1 = false;
	}
	if (l1) {
		t0 = vader_core_types$is_core_struct(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, 747u);
		return t0;
	}
	return false;
}

bool vader_core_types$is_char(void* l0) {
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		return t0 == 2431u;
	}
	return false;
}

bool vader_core_types$is_core_struct(void* l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_module_name;
	if (t0 == 3471u) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_name;
		return t0 == l1;
	}
	return false;
}

bool vader_core_types$is_core_trait(void* l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_module_name;
	if (t0 == 3471u) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_name;
		return t0 == l1;
	}
	return false;
}

bool vader_core_types$is_counting_type(void* l0) {
	bool l1;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2084u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2083u))) {
		l1 = false;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

bool vader_core_types$is_dynamic_or_fixed_array(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		return ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind != INT32_C(0);
	}
	return false;
}

bool vader_core_types$is_empty_substitution(void* l0) {
	bool t0;
	t0 = std_collections$is_empty__i32__AnyObject(((vader_struct_vader_core_types$Substitution_t*) l0)->f_type_params);
	if (!(t0)) {
		return false;
	}
	if (!(((vader_struct_vader_core_types$Substitution_t*) l0)->f_self_type == NULL)) {
		return false;
	}
	return true;
}

bool vader_core_types$is_extern_source(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		for (;;) {
			if ((l3 < l2)) {
				vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
				t1 = __lambda_vader_core_types_7(t0);
				if (t1) {
					l3 = (l3 + INT64_C(1));
					continue;
				}
				return false;
			}
			break;
		}
		return true;
	}
	t1 = vader_core_types$is_c_library(l0);
	if (t1) {
		return true;
	}
	t1 = vader_core_types$is_wasm_interface(l0);
	return t1;
}

bool vader_core_types$is_float_name(vader_string_t l0) {
	void* l1;
	bool t0;
	l1 = vader_core_types$primitive_meta(l0);
	if (!(l1 == NULL)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveMeta_t*) l1)->f_is_float;
		return t0;
	}
	return false;
}

bool vader_core_types$is_free_numeric(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		return true;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u))) {
		return false;
	}
	return true;
}

bool vader_core_types$is_int_name(vader_string_t l0) {
	void* t0;
	t0 = vader_support_integer$machine_integer_named(l0);
	return !(t0 == NULL);
}

bool vader_core_types$is_machine_integer(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t0 = vader_core_types$is_machine_range(l0);
		return t0;
	}
	return false;
}

bool vader_core_types$is_machine_range(void* l0) {
	vader_string_t t0;
	t0 = vader_support_integer$machine_integer_name(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	return t0 != 0u;
}

bool vader_core_types$is_null_type(void* l0) {
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		return t0 == 3251u;
	}
	return false;
}

bool vader_core_types$is_numeric_name(vader_string_t l0) {
	bool t0;
	t0 = vader_core_types$is_int_name(l0);
	if (t0) {
		return true;
	}
	t0 = vader_core_types$is_float_name(l0);
	return t0;
}

static bool vader_core_types$is_reference_name(vader_string_t l0) {
	void* l1;
	bool t0;
	l1 = vader_core_types$primitive_meta(l0);
	if (!(l1 == NULL)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveMeta_t*) l1)->f_is_reference;
		return t0;
	}
	return false;
}

static bool vader_core_types$is_reference_union(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_core_types$is_reference_variant(t0);
		if (!(t1)) {
			return false;
		}
		l3 = (l3 + INT64_C(1));
	}
	return true;
}

static bool vader_core_types$is_reference_variant(void* l0) {
	bool l1;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2088u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = vader_core_types$is_reference_union(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l1 = vader_core_types$is_reference_variant(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		l1 = vader_core_types$is_null_type(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		l1 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

bool vader_core_types$is_refinement(void* l0) {
	void* t0;
	t0 = vader_core_types$refinement_of(l0);
	return !(t0 == NULL);
}

bool vader_core_types$is_scalar_distinct(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t0 = vader_core_types$is_scalar_head(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		return t0;
	}
	return false;
}

static bool vader_core_types$is_scalar_head(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t0 = vader_core_types$is_scalar_head(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		return t0;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2080u))) {
		return true;
	}
	t0 = vader_core_types$is_machine_integer(l0);
	return t0;
}

bool vader_core_types$is_stored_as_integer(void* l0) {
	bool t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u);
	}
	t0 = vader_core_types$is_stored_as_integer(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

bool vader_core_types$is_structural(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l1 = true;
	} else {
		l1 = (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u);
	}
	if (l1) {
		return true;
	}
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u);
}

bool vader_core_types$is_task_shared(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	vader_string_t t0;
	void* t1;
	bool t2;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	if (t0 != 3477u) {
		return false;
	}
	if (l1 == NULL) {
		return false;
	}
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorators;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t2 = __lambda_vader_core_types_0(t1);
		if (t2) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

bool vader_core_types$is_task_struct(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	bool t0;
	void* t1;
	t0 = vader_core_types$is_task_shared(l0, l1);
	if (t0) {
		if (l1 == NULL) {
			return false;
		}
		l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t0 = __lambda_vader_core_types_9(t1);
			if (t0) {
				return true;
			}
			l4 = (l4 + INT64_C(1));
		}
		return false;
	}
	return false;
}

bool vader_core_types$is_unsigned_int_name(vader_string_t l0) {
	void* l1;
	bool t0;
	l1 = vader_support_integer$machine_integer_named(l0);
	if (l1 == NULL) {
		return false;
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_is_signed;
	return !(t0);
}

bool vader_core_types$is_untagged(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l1 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
		l2 = vader_array_length(((vader_array_t*) l1));
		l3 = INT64_C(0);
		while ((l3 < l2)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2094u))) {
				t0 = vader_core_types$kept_type_argument(l4);
				if (t0 == NULL) {
					{ vader_gc_top = gc_frame.prev; return true; }
				}
			}
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

bool vader_core_types$is_void(void* l0) {
	vader_string_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u))) {
		return false;
	}
	t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
	return t0 == 4000u;
}

bool vader_core_types$is_wasm_interface(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t0 = vader_core_types$is_core_struct(l0, 1281u);
		return t0;
	}
	return false;
}

static void* vader_core_types$joined_ranges(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == NULL) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
	l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
	l2 = vader_support_integer$interval_join(l2, l3);
	l3 = ((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds;
	t0 = vader_support_integer$same_interval(l2, l3);
	if (t0) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds;
	t0 = vader_support_integer$same_interval(l2, l3);
	if (!(t0)) {
		vader_struct_vader_core_types$RangeType_t* _a0_obj = (vader_struct_vader_core_types$RangeType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$RangeType_t));
		vader_obj_header_init(_a0_obj, 2081u);
		_a0_obj->f_bounds = l2;
		_a0_obj->f_name = 0u;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$kept_type_argument(void* l0) {
	bool l1;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_scalar_distinct(l0);
	if (t0) {
		l1 = true;
	} else {
		l1 = (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2080u));
	}
	if (l1) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$is_machine_integer(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_core_types$range_representation(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$laid_out_alike(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$integer_values(l0);
	if (t0 == NULL) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_core_types$integer_values(l1);
	if (!(t0 == NULL)) {
		l2 = vader_core_types$erase_ranges(l0);
		l3 = vader_core_types$erase_ranges(l1);
		t1 = vader_core_types$equals_type(l2, l3);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

void* vader_core_types$laid_out_unions(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	uint8_t l4;
	int64_t l5;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$holds_refinement_union(l0);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t1 = vader_core_types$erase_ranges_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
		l1 = vader_core_types$union_of(t1);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
		l3 = vader_core_types$laid_out_unions(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		l1 = vader_core_types$mk_distinct(l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l2 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
		l3 = vader_core_types$laid_out_unions_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
		l1 = vader_core_types$mk_struct(l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l2 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
		l3 = vader_core_types$laid_out_unions_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
		vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a0_obj, 2087u);
		_a0_obj->f_symbol = l2;
		_a0_obj->f_args = l3;
		l1 = (void*) _a0_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l2 = l0;
		l3 = vader_core_types$laid_out_unions(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
		l4 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_kind;
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a1_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a1_obj, 2069u);
		_a1_obj->f_element = l3;
		_a1_obj->f_kind = l4;
		_a1_obj->f_length = l5;
		l1 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t1 = vader_core_types$laid_out_unions_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		l1 = vader_core_types$mk_tuple(t1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l2 = l0;
		l3 = vader_core_types$laid_out_unions_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
		l6 = vader_core_types$laid_out_unions(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		l2 = ((vader_struct_vader_core_types$FnType_t*) l2)->f_type_params;
		vader_struct_vader_core_types$FnType_t* _a2_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
		vader_obj_header_init(_a2_obj, 2072u);
		_a2_obj->f_params = l3;
		_a2_obj->f_return_type = l6;
		_a2_obj->f_type_params = l2;
		l1 = (void*) _a2_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = l0;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$laid_out_unions_each(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3307u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_core_types$laid_out_unions(t1);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_core_types$leaked_infer_var(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$InferVar_t*) l0)->f_origin)->f_name;
	t0 = concat_3(2163u, l1, 1668u);
	vader_host_std_core$Runtime$panic(t0);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

bool vader_core_types$literal_family_holds(void* l0, void* l1) {
	bool l2;
	vader_string_t t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		l2 = vader_core_types$is_machine_integer(l1);
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2080u)) {
			t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l1)->f_name;
			l2 = vader_core_types$is_float_name(t0);
		} else {
			l2 = false;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		t1 = vader_core_types$is_machine_integer(l1);
		if (t1) {
			l2 = true;
		} else {
			l2 = vader_core_types$is_char(l1);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2093u || ((vader_obj_header_t*) l0)->type_index == 2094u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = false;
	}
	return l2;
}

static bool vader_core_types$literal_takes(void* l0, void* l1) {
	bool l2;
	bool t0;
	t0 = vader_core_types$literal_family_holds(l0, l1);
	if (t0) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2075u))) {
		l2 = vader_core_types$is_refinement(l1);
	} else {
		l2 = false;
	}
	return l2;
}

void* vader_core_types$machine_integer_type(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_support_integer$MachineInteger_t*) l0)->f_values;
	l2 = ((vader_struct_vader_support_integer$MachineInteger_t*) l0)->f_name;
	vader_struct_vader_core_types$RangeType_t* _a0_obj = (vader_struct_vader_core_types$RangeType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$RangeType_t));
	vader_obj_header_init(_a0_obj, 2081u);
	_a0_obj->f_bounds = l1;
	_a0_obj->f_name = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$mangle_type_arg(void* l0) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$instance_type(l0);
	t1 = vader_core_types$qualified_display_type(t0);
	t2 = vader_support_text$sanitise_ident(t1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$may_share_tag(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t0 = vader_core_types$is_scalar_distinct(l0);
		l1 = !(t0);
	} else {
		l1 = false;
	}
	return l1;
}

bool vader_core_types$mentions_infer_var(void* l0, int32_t l1) {
	bool t0;
	t0 = vader_core_types$holds_infer_var(l0, l1);
	return t0;
}

void* vader_core_types$mk_array(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$ArrayType_t* _a0_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
	vader_obj_header_init(_a0_obj, 2069u);
	_a0_obj->f_element = l0;
	_a0_obj->f_kind = (uint8_t) 0;
	_a0_obj->f_length = INT64_C(0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_distinct(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$DistinctType_t* _a0_obj = (vader_struct_vader_core_types$DistinctType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$DistinctType_t));
	vader_obj_header_init(_a0_obj, 2070u);
	_a0_obj->f_symbol = l0;
	_a0_obj->f_backing = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_dynamic_array(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$ArrayType_t* _a0_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
	vader_obj_header_init(_a0_obj, 2069u);
	_a0_obj->f_element = l0;
	_a0_obj->f_kind = (uint8_t) 1;
	_a0_obj->f_length = INT64_C(0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_fixed_array(void* l0, int64_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$ArrayType_t* _a0_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
	vader_obj_header_init(_a0_obj, 2069u);
	_a0_obj->f_element = l0;
	_a0_obj->f_kind = (uint8_t) 2;
	_a0_obj->f_length = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_fn(void* l0, void* l1, void* l2) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$FnType_t* _a0_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
	vader_obj_header_init(_a0_obj, 2072u);
	_a0_obj->f_params = l0;
	_a0_obj->f_return_type = l1;
	_a0_obj->f_type_params = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_fn_drop_self(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l0)->f_params));
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l1, (int64_t) INT64_C(1), (int64_t) l2);
	t0 = (void*) _a0_arr;
	l1 = std_core$clone__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(t0);
	l3 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
	l4 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_type_params;
	vader_struct_vader_core_types$FnType_t* _a1_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
	vader_obj_header_init(_a1_obj, 2072u);
	_a1_obj->f_params = l1;
	_a1_obj->f_return_type = l3;
	_a1_obj->f_type_params = l4;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_primitive(vader_string_t l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_support_integer$machine_integer_named(l0);
	if (l1 == NULL) {
		vader_struct_vader_core_types$PrimitiveType_t* _a0_obj = (vader_struct_vader_core_types$PrimitiveType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$PrimitiveType_t));
		vader_obj_header_init(_a0_obj, 2080u);
		_a0_obj->f_name = l0;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$machine_integer_type(l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_struct(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$StructType_t* _a0_obj = (vader_struct_vader_core_types$StructType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$StructType_t));
	vader_obj_header_init(_a0_obj, 2084u);
	_a0_obj->f_symbol = l0;
	_a0_obj->f_args = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_trait(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
	vader_obj_header_init(_a0_obj, 2087u);
	_a0_obj->f_symbol = l0;
	_a0_obj->f_args = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_tuple(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$TupleType_t* _a0_obj = (vader_struct_vader_core_types$TupleType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TupleType_t));
	vader_obj_header_init(_a0_obj, 2088u);
	_a0_obj->f_elements = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_type_param(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$TypeParamType_t* _a0_obj = (vader_struct_vader_core_types$TypeParamType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TypeParamType_t));
	vader_obj_header_init(_a0_obj, 2090u);
	_a0_obj->f_symbol = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$mk_union(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$UnionType_t* _a0_obj = (vader_struct_vader_core_types$UnionType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$UnionType_t));
	vader_obj_header_init(_a0_obj, 2093u);
	_a0_obj->f_variants = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$narrow_for_expected(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
		l2 = l1;
		l2 = vader_core_types$union_literal_member(l0, l2);
		if (l2 == NULL) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l1;
	t0 = vader_core_types$literal_takes(l0, l2);
	if (t0) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$narrowest_integer(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_support_integer$narrowest_machine_integer(l0);
	t1 = vader_core_types$machine_integer_type(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$new_substitution(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_REF, 1136u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1432u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_vader_core_types$Substitution_t* _a4_obj = (vader_struct_vader_core_types$Substitution_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$Substitution_t));
	vader_obj_header_init(_a4_obj, 2085u);
	_a4_obj->f_type_params = t0;
	_a4_obj->f_self_type = vader_box_obj(0u, NULL).payload.obj;
	_a4_obj->f_binds_refinement = false;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$nominal_eq(int32_t l0, void* l1, int32_t l2, void* l3) {
	bool t0;
	if (!(l0 != l2)) {
		t0 = vader_core_types$type_list_equals(l1, l3);
		return t0;
	}
	return false;
}

static vader_string_t vader_core_types$nominal_name(void* l0, bool l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$qualified_symbol_name(l0);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$nominal_symbol(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		return ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		return ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static vader_string_t vader_core_types$open_or(bool l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0)) {
		l2 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l3 = INT64_C(0);
		l3 = std_core$write_int(l2, l3, l1);
		t0 = std_core$finish_buffer(l2, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 0u; }
}

void* vader_core_types$param_types_of(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u))) {
		vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$primitive_from_name(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == 3681u) {
		t0 = (void*) &vader_data_63;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == 1040u) {
		t0 = (void*) &vader_data_64;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$primitive_meta(l0);
	if (!(t0 == NULL)) {
		t0 = vader_core_types$mk_primitive(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_core_types$primitive_meta(vader_string_t l0) {
	void* l1;
	void* l4;
	int64_t l2, l3;
	vader_string_t t0;
	l1 = (void*) &vader_data_55;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t0 = ((vader_struct_vader_core_types$PrimitiveMeta_t*) l4)->f_name;
		if (t0 == l0) {
			return l4;
		}
		l3 = (l3 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

vader_string_t vader_core_types$primitive_name(void* l0) {
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		return 0u;
	}
	t0 = vader_support_integer$machine_integer_name(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	return t0;
}

int64_t vader_core_types$primitive_size(vader_string_t l0) {
	void* l1;
	int64_t t0, t1;
	l1 = vader_support_integer$machine_integer_named(l0);
	if (!(l1 == NULL)) {
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_bits;
		t1 = vader_div_i64(t0, INT64_C(8));
		return t1;
	}
	l1 = vader_core_types$primitive_meta(l0);
	if (l1 == NULL) {
		return INT64_C(0);
	}
	t0 = ((vader_struct_vader_core_types$PrimitiveMeta_t*) l1)->f_size;
	return t0;
}

vader_string_t vader_core_types$qualified_display_type(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		t0 = vader_core_types$any_name(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u))) {
		t0 = vader_core_types$qualified_symbol_name(VADER_UNION_FIELD(void*, vader_struct_vader_core_types$DistinctType_t, f_symbol, l0));
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_args));
		if (t1 == INT64_C(0)) {
			t0 = vader_core_types$qualified_symbol_name(((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol);
			{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t2 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t2;
	t2 = (void*) _a1_obj;
	vader_struct_vader_core_types$TypeWriter_t* _a2_obj = (vader_struct_vader_core_types$TypeWriter_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TypeWriter_t));
	vader_obj_header_init(_a2_obj, 2091u);
	_a2_obj->f_sb = t2;
	_a2_obj->f_qualified = true;
	_a2_obj->f_names = vader_box_obj(0u, NULL).payload.obj;
	l1 = (void*) _a2_obj;
	vader_core_types$write_type(l1, l0);
	t0 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_vader_core_types$TypeWriter_t*) l1)->f_sb);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$qualified_symbol_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	t0 = vader_core_mangle$declaration_mangle(l1, l2, 0u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_types$range_key(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_support_integer$machine_integer_name(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	if (!(l1 != 0u)) {
		l2 = vader_core_types$display_bounds(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
		t0 = concat_2(3342u, l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_2(3298u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$range_representation(void* l0) {
	void* t0;
	t0 = vader_core_types$narrowest_integer(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	return t0;
}

void* vader_core_types$refinement_of(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t0 = vader_core_types$is_machine_range(l0);
		if (!(t0)) {
			return l0;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static bool vader_core_types$removed_covers(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	bool t0;
	void* t1;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		t0 = vader_core_types$equals_type(l0, l1);
		return t0;
	}
	l2 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_core_types$equals_type(t1, l1);
		if (t0) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

vader_string_t vader_core_types$representation_name(void* l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = vader_core_types$integer_representation(l0);
	if (l1 == NULL) {
		t0 = vader_core_types$display_type(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_name;
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$representation_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	uint8_t l3;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		l1 = vader_core_types$scalar_of(t0, (uint8_t) 1);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) ((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr)->f_name;
		l1 = vader_core_types$scalar_of(t0, (uint8_t) 1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		t1 = vader_core_types$storage_integer(l0);
		t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) t1)->f_name;
		l1 = vader_core_types$scalar_of(t0, (uint8_t) 1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l2 = vader_core_types$representation_of(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		l3 = ((vader_struct_vader_core_types$Representation_t*) l2)->f_kind;
		l4 = ((vader_struct_vader_core_types$Representation_t*) l2)->f_scalar;
		vader_struct_vader_core_types$Representation_t* _a0_obj = (vader_struct_vader_core_types$Representation_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$Representation_t));
		vader_obj_header_init(_a0_obj, 2082u);
		_a0_obj->f_kind = l3;
		_a0_obj->f_scalar = l4;
		_a0_obj->f_holding = (uint8_t) 1;
		l1 = (void*) _a0_obj;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2088u))) {
		l1 = vader_core_types$held_as((uint8_t) 1, (uint8_t) 1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = vader_core_types$union_representation(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l1 = vader_core_types$held_as((uint8_t) 2, (uint8_t) 0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2068u)) {
		t2 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
		if (t2) {
			l1 = vader_core_types$held_as((uint8_t) 1, (uint8_t) 0);
		} else {
			l1 = vader_core_types$held_as((uint8_t) 2, (uint8_t) 0);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		l1 = vader_core_types$held_as((uint8_t) 3, (uint8_t) 0);
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2094u))) {
		l1 = vader_core_types$held_as((uint8_t) 3, (uint8_t) 2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		l1 = vader_core_types$scalar_of(2866u, (uint8_t) 2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u)) {
		l1 = vader_core_types$scalar_of(2706u, (uint8_t) 2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2073u)) {
		l1 = vader_core_types$scalar_of(2431u, (uint8_t) 2);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_core_types$held_as((uint8_t) 4, (uint8_t) 2);
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$same_variant(void* l0, void* l1) {
	bool l2, l3;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$equals_type(l0, l1);
	if (t0) {
		l2 = true;
	} else {
		t0 = vader_core_types$is_free_numeric(l0);
		if (t0) {
			l3 = vader_core_types$is_assignable(l0, l1);
		} else {
			l3 = false;
		}
		l2 = l3;
	}
	if (l2) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = vader_core_types$is_free_numeric(l1);
	if (t0) {
		l2 = vader_core_types$is_assignable(l1, l0);
	} else {
		l2 = false;
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$scalar_backing(void* l0) {
	void* t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		return l0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$scalar_backing(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

static void* vader_core_types$scalar_of(vader_string_t l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_types$Representation_t* _a0_obj = (vader_struct_vader_core_types$Representation_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$Representation_t));
	vader_obj_header_init(_a0_obj, 2082u);
	_a0_obj->f_kind = (uint8_t) 0;
	_a0_obj->f_scalar = l0;
	_a0_obj->f_holding = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$slices_within(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l0;
	l2 = (void*) &vader_fn_static_vader_core_types$is_dynamic_or_fixed_array;
	t0 = vader_core_types$any_type(l1, l2);
	if (t0) {
		l1 = l0;
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			t1 = vader_core_types$slices_within(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
			l2 = vader_core_types$mk_array(t1);
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l3 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
			l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
			l2 = vader_core_types$mk_struct(l3, l4);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2087u)) {
			l3 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
			l4 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
			vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
			vader_obj_header_init(_a0_obj, 2087u);
			_a0_obj->f_symbol = l3;
			_a0_obj->f_args = l4;
			l2 = (void*) _a0_obj;
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
			t1 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
			l2 = vader_core_types$mk_tuple(t1);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
			l3 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
			l4 = vader_core_types$slices_within(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
			vader_array_t* _a1_arr = vader_array_new(638u, 0u, VADER_ARRAY_KIND_REF, 2090u);
			l5 = (void*) _a1_arr;
			l2 = vader_core_types$mk_fn(l3, l4, l5);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
			t1 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
			l2 = vader_core_types$mk_union(t1);
		} else {
			l2 = l0;
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$slices_within_each(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$holds_dynamic_or_fixed_array(l0);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3307u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_core_types$slices_within(t2);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_core_types$slot_byte_align(void* l0) {
	int64_t l1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$slot_byte_size(l0);
	if (!((l1 > INT64_C(8)))) {
		{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT64_C(8); }
}

int64_t vader_core_types$slot_byte_size(void* l0) {
	void* l1 = NULL;
	uint8_t l2;
	int64_t l3;
	bool l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$representation_of(l0);
	l2 = ((vader_struct_vader_core_types$Representation_t*) l1)->f_kind;
	if (l2 == INT32_C(0)) {
		t0 = ((vader_struct_vader_core_types$Representation_t*) l1)->f_scalar;
		l3 = vader_core_types$primitive_size(t0);
		{ int64_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(1)) {
		l3 = INT64_C(8);
	} else if (l2 == INT32_C(2)) {
		l3 = INT64_C(16);
	} else {
		if (l2 == INT32_C(3)) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(4);
		}
		if (!(l4)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = INT64_C(0);
	}
	{ int64_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$sort_by_display_key(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6, l8;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &t3, &l0, &l1, &l3, &l7, &t1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1));
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1));
		l2 = vader_core_types$display_type(t1);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		l4 = vader_core_types$display_type(t1);
		t2 = vader_core_types$comes_before(l1, l2, l3, l4);
		if (!(t2)) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(1))
		l1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(1));
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0));
		vader_array_t* _a3_arr = vader_array_new(899u, 2u, VADER_ARRAY_KIND_REF, 3307u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 1u] = l3;
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = l1;
		t1 = (void*) _a3_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a4_arr = vader_array_reserve(418u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1121u);
	l1 = (void*) _a4_arr;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a5_arr = vader_array_reserve(420u, (int64_t) t0, VADER_ARRAY_KIND_I64, 1125u);
	l3 = (void*) _a5_arr;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l0));
	while ((l5 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l5);
		l2 = vader_core_types$display_type(t1);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1121u, l2));
		vader_array_push_i64((vader_array_t*) l3, l5);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l7 = (void*) _a7_arr;
	vader_struct___lambda_env_vader_core_types_3_t* _a8_obj = (vader_struct___lambda_env_vader_core_types_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_types_3_t));
	vader_obj_header_init(_a8_obj, 1180u);
	_a8_obj->f_cap_0 = l0;
	_a8_obj->f_cap_1 = l1;
	t1 = (void*) _a8_obj;
	vader_fn_t* _a9_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a9_closure, 1000u);
	_a9_closure->code = (void*) &vader_fn_lift___lambda_vader_core_types_2;
	_a9_closure->env = t1;
	l1 = (void*) _a9_closure;
	t3 = std_core$$array$Into$into__i64(l3);
	l1 = std_sort$sort__i64(t3, l1);
	l5 = vader_array_length(((vader_array_t*) l1));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l8 = ((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l6];
		vader_array_t* _a11_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l8)
		l3 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l8);
		vader_array_push_ref((vader_array_t*) l7, l3);
		l6 = (l6 + INT64_C(1));
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$stands_in_for_a_callback(void* l0) {
	bool t0;
	t0 = vader_core_types$is_null_type(l0);
	if (t0) {
		return true;
	}
	t0 = vader_core_types$is_machine_integer(l0);
	return t0;
}

void* vader_core_types$storage_integer(void* l0) {
	void* t0;
	t0 = vader_support_integer$narrowest_machine_integer(((vader_struct_vader_core_types$RangeType_t*) l0)->f_bounds);
	return t0;
}

void* vader_core_types$stored_as(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		t0 = vader_core_types$machine_integer_type(((vader_struct_vader_core_types$EnumType_t*) l0)->f_repr);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		{ void* __vret = ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_core_types$strip_distinct(void* l0) {
	void* t0;
	t0 = vader_core_types$collapse_distinct(l0, false);
	return t0;
}

bool vader_core_types$struct_args_compatible(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l4, &l5, &l6, &l7, &l8, &l9 };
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
		t0 = vader_core_types$equals_type(l4, l5);
		if (t0) {
			l2 = (l2 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l2)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l2);
		t0 = vader_core_types$fn_param_compatible(l6, l7);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
		l8 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l2);
		vader_array_t* _a5_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l2)
		l9 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l2);
		t0 = vader_core_types$fn_param_compatible(l8, l9);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

void* vader_core_types$struct_backing(void* l0) {
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		return l0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$struct_backing(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

void* vader_core_types$substitute(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_empty_substitution(l1);
	if (!(t0)) {
		l2 = ((vader_struct_vader_core_types$Substitution_t*) l1)->f_type_params;
		l3 = ((vader_struct_vader_core_types$Substitution_t*) l1)->f_self_type;
		t1 = vader_core_types$substitute_in(l0, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$substitute_each_in(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3307u);
	l3 = (void*) _a0_arr;
	l4 = l0;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l7 = vader_core_types$substitute_in(t1, l1, l2);
		vader_array_push_ref((vader_array_t*) l3, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$substitute_each_map(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_types$substitute_each_in(l0, l1, vader_box_obj(0u, NULL).payload.obj);
	return t0;
}

static void* vader_core_types$substitute_fn_in(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_types$substitute_each_in(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1, l2);
	l4 = vader_core_types$substitute_in(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1, l2);
	l5 = vader_core_types$unbound_quantifier(((vader_struct_vader_core_types$FnType_t*) l0)->f_type_params, l1);
	vader_struct_vader_core_types$FnType_t* _a0_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
	vader_obj_header_init(_a0_obj, 2072u);
	_a0_obj->f_params = l3;
	_a0_obj->f_return_type = l4;
	_a0_obj->f_type_params = l5;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$substitute_fn_map(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_types$substitute_fn_in(l0, l1, vader_box_obj(0u, NULL).payload.obj);
	return t0;
}

static void* vader_core_types$substitute_in(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	uint8_t l6;
	int64_t l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		l3 = vader_core_types$binding_of(l0, l1);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2083u)) {
		l4 = l2;
		if (l4 == NULL) {
			l3 = l0;
		} else {
			l3 = l4;
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l4 = l0;
		l5 = vader_core_types$substitute_in(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1, l2);
		l6 = ((vader_struct_vader_core_types$ArrayType_t*) l4)->f_kind;
		l7 = ((vader_struct_vader_core_types$ArrayType_t*) l4)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a0_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a0_obj, 2069u);
		_a0_obj->f_element = l5;
		_a0_obj->f_kind = l6;
		_a0_obj->f_length = l7;
		l3 = (void*) _a0_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t0 = vader_core_types$substitute_each_in(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1, l2);
		l3 = vader_core_types$mk_tuple(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l4 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
		l5 = vader_core_types$substitute_each_in(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1, l2);
		l3 = vader_core_types$mk_struct(l4, l5);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l4 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
		l5 = vader_core_types$substitute_each_in(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1, l2);
		vader_struct_vader_core_types$TraitType_t* _a1_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a1_obj, 2087u);
		_a1_obj->f_symbol = l4;
		_a1_obj->f_args = l5;
		l3 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l3 = vader_core_types$substitute_fn_in(l0, l1, l2);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t0 = vader_core_types$substitute_each_in(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1, l2);
		l3 = vader_core_types$union_of(t0);
	} else {
		l3 = l0;
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$substitute_map(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_types$substitute_in(l0, l1, vader_box_obj(0u, NULL).payload.obj);
	return t0;
}

void* vader_core_types$substitute_self(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_types$substitute_in(l0, vader_box_obj(0u, NULL).payload.obj, l1);
	return t0;
}

void* vader_core_types$subtract_type(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
		l2 = (void*) _a0_arr;
		l3 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			t0 = vader_core_types$removed_covers(l1, l6);
			if (!(t0)) {
				vader_array_push_ref((vader_array_t*) l2, l6);
			}
			l5 = (l5 + INT64_C(1));
		}
		t1 = vader_array_length(((vader_array_t*) l2));
		if (t1 == INT64_C(0)) {
			t2 = (void*) &vader_data_59;
			vader_array_t* _a2_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_array_length(((vader_array_t*) l2));
		if (!(t1 == INT64_C(1))) {
			t2 = vader_core_types$mk_union(l2);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0));
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l0;
	t0 = vader_core_types$removed_covers(l1, l2);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = (void*) &vader_data_59;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t2);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$takes_a_callback(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	void* t1;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = vader_core_types$callback_type(t0);
		if (!(t1 == NULL)) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

vader_string_t vader_core_types$trait_instance_key(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l1, &l2, &l3, &t1, &l0, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(418u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1121u);
	l2 = (void*) _a0_arr;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_core_types$mangle_type_arg(t1);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1121u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = vader_core_mangle$instance_suffix(l2);
	t2 = concat_2(l0, l6);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_types$trait_key_name(vader_string_t l0) {
	vader_string_t t0;
	t0 = vader_core_mangle$mangle_last_segment(l0);
	return t0;
}

vader_string_t vader_core_types$trait_key_of(void* l0) {
	vader_string_t t0;
	t0 = vader_core_types$qualified_symbol_name(l0);
	return t0;
}

void* vader_core_types$tuple_backing(void* l0) {
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		return l0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = vader_core_types$tuple_backing(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	return t0;
}

void* vader_core_types$type_arguments(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		{ void* __vret = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u))) {
		vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
	t0 = (void*) _a1_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$type_bounds(void* l0) {
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_char(l0);
	if (t0) {
		t1 = (void*) &vader_data_58;
		t2 = vader_core_types$interval_hull(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		if (((vader_struct_vader_core_types$EnumType_t*) l0)->f_data == NULL) {
			t1 = vader_core_types$enum_value_runs(l0);
			t2 = vader_core_types$interval_hull(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_core_types$integer_values(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_types$integer_values(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$type_contains_infer_var(void* l0) {
	bool t0;
	t0 = vader_core_types$holds_infer_var(l0, INT32_C(-1));
	return t0;
}

bool vader_core_types$type_contains_type_param(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2090u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l1 = vader_core_types$type_contains_type_param(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l1 = vader_core_types$any_contains_type_param(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l1 = vader_core_types$any_contains_type_param(((vader_struct_vader_core_types$StructType_t*) l0)->f_args);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l1 = vader_core_types$any_contains_type_param(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		t0 = vader_core_types$any_contains_type_param(((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
		if (t0) {
			l1 = true;
		} else {
			l1 = vader_core_types$type_contains_type_param(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l1 = vader_core_types$any_contains_type_param(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		l1 = vader_core_types$type_contains_type_param(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else {
		l1 = false;
	}
	return l1;
}

bool vader_core_types$type_contains_unresolved(void* l0) {
	void* l1 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) &vader_fn_static___lambda_vader_core_types_1;
	t0 = vader_core_types$any_type(l0, l1);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_core_types$type_list_equals(void* l0, void* l1) {
	int64_t l2, l3;
	void* l4;
	void* l5;
	bool t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 != l3) {
		return false;
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		t0 = vader_core_types$equals_type(l4, l5);
		if (!(t0)) {
			return false;
		}
		l2 = (l2 + INT64_C(1));
	}
	return true;
}

void* vader_core_types$type_to_target_symbol(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		return ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2071u)) {
		return ((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol;
}

bool vader_core_types$types_overlap(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l6;
	int64_t l3, l4;
	bool t0;
	void* t1;
	l2 = vader_core_types$union_variants(l0);
	if (l2 == NULL) {
		l5 = vader_core_types$union_variants(l1);
		if (l5 == NULL) {
			t0 = vader_core_types$equals_type(l0, l1);
			return t0;
		}
		l3 = vader_array_length(((vader_array_t*) l5));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t0 = vader_core_types$types_overlap(l0, l6);
			if (t0) {
				return true;
			}
			l4 = (l4 + INT64_C(1));
		}
		return false;
	}
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t0 = vader_core_types$types_overlap(t1, l1);
		if (t0) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static void* vader_core_types$unbound_quantifier(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int32_t l8;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l1;
	t0 = vader_core_types$binds_any(l0, l2);
	if (t0) {
		vader_array_t* _a0_arr = vader_array_new(638u, 0u, VADER_ARRAY_KIND_REF, 2090u);
		l2 = (void*) _a0_arr;
		l3 = l0;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			l7 = l1;
			l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l6)->f_symbol)->f_id;
			t0 = std_collections$Map$std_core$Contains$contains__i32__AnyObject(l7, l8);
			if (!(t0)) {
				vader_array_push_ref((vader_array_t*) l2, l6);
			}
			l5 = (l5 + INT64_C(1));
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_types$unify_args(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) l0));
	l4 = vader_array_length(((vader_array_t*) l1));
	l3 = std_math$min__i64(l3, l4);
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_core_types$unify_type_param(l5, l6, l2);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_core_types$unify_infer(void* l0, void* l1, void* l2, void* l3, bool l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l7, l8;
	int32_t l9, l10;
	bool l11;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l5, &l6, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		vader_core_types$bind_infer_var(l0, l1, l2, l3, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l5 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
			l6 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
			vader_core_types$unify_infer(l5, l6, l2, l3, l4);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
			l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
			l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements));
			if (l7 == l8) {
				l7 = INT64_C(0);
				l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
				while ((l7 < l8)) {
					vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
					l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
					vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
					l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
					vader_core_types$unify_infer(l5, l6, l2, l3, l4);
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
				}
			}
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			if (l9 == l10) {
				l5 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
				l6 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_args;
				vader_core_types$unify_infer_each(l5, l6, l2, l3, l4);
			}
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2087u)) {
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_id;
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l1)->f_symbol)->f_id;
			l11 = l9 == l10;
		} else {
			l11 = false;
		}
		if (l11) {
			l5 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
			l6 = ((vader_struct_vader_core_types$TraitType_t*) l1)->f_args;
			vader_core_types$unify_infer_each(l5, l6, l2, l3, l4);
		} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l5 = vader_core_types$core_trait_arg(l0, 868u);
			if (!(l5 == NULL)) {
				l6 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
				vader_core_types$unify_infer(l5, l6, l2, l3, l4);
			}
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
			l5 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
			l6 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_params;
			vader_core_types$unify_infer_each(l5, l6, l2, l3, l4);
			l5 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
			l6 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
			vader_core_types$unify_infer(l5, l6, l2, l3, l4);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l5 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l6 = vader_core_types$union_variants(l1);
		if (l6 == NULL) {
			vader_array_t* _a2_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l1;
			l12 = (void*) _a2_arr;
		} else {
			l12 = l6;
		}
		l5 = vader_core_types$union_leftovers(l5, l12);
		l7 = vader_array_length(((vader_array_t*) l5));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			l6 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
			l12 = ((vader_struct_vader_core_types$UnionLeftover_t*) l6)->f_pattern;
			l13 = ((vader_struct_vader_core_types$UnionLeftover_t*) l6)->f_actual;
			vader_core_types$unify_infer(l12, l13, l2, l3, l4);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_core_types$unify_infer_each(void* l0, void* l1, void* l2, void* l3, bool l4) {
	int64_t l5, l6, l7;
	void* l8 = NULL;
	void* l9 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l0));
	l7 = vader_array_length(((vader_array_t*) l1));
	l6 = std_math$min__i64(l6, l7);
	while ((l5 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		vader_core_types$unify_infer(l8, l9, l2, l3, l4);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_core_types$unify_type_param(void* l0, void* l1, void* l2) {
	int32_t l3, l8;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l5, &l9, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		t0 = vader_core_types$type_contains_unresolved(l1);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
		l4 = std_collections$get_or_put__i32__vader_core_types_AnyType___vader_core_types_ArrayType___vader_core_types_DistinctType___vader_core_types_EnumType___vader_core_types_FnType___vader_core_types_FreeCharType___vader_core_types_FreeFloatType___vader_core_types_FreeIntType___vader_core_types_InferVar___vader_core_types_NeverType___vader_core_types_PrimitiveType___vader_core_types_RangeType___vader_core_types_SelfType___vader_core_types_StructType___vader_core_types_TraitType___vader_core_types_TupleType___vader_core_types_TypeMetaType___vader_core_types_TypeParamType___vader_core_types_UnionType___vader_core_types_UnresolvedType(l2, l3, l1);
		t0 = vader_core_types$is_free_numeric(l4);
		if (t0) {
			t0 = vader_core_types$is_free_numeric(l1);
			if (!(t0)) {
				l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
				std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l3, l1);
				{ vader_gc_top = gc_frame.prev; return; }
			}
		}
		l5 = vader_core_types$array_kinds_meet(l4, l1);
		if (l5 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l4 = l5;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l0)->f_symbol)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l3, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l4 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element;
			l5 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
			vader_core_types$unify_type_param(l4, l5, l2);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
			l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements));
			if (l6 == l7) {
				l6 = INT64_C(0);
				l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
				while ((l6 < l7)) {
					vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
					l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
					vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
					l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
					vader_core_types$unify_type_param(l4, l5, l2);
					l6 = (l6 + INT64_C(1));
					VADER_POLL()
				}
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2084u)) {
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
			l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l1)->f_symbol)->f_id;
			if (l3 == l8) {
				l4 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_args;
				l5 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_args;
				vader_core_types$unify_args(l4, l5, l2);
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2087u)) {
			l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol)->f_id;
			l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TraitType_t*) l1)->f_symbol)->f_id;
			if (l3 == l8) {
				l4 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
				l5 = ((vader_struct_vader_core_types$TraitType_t*) l1)->f_args;
				vader_core_types$unify_args(l4, l5, l2);
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
			l4 = vader_core_types$core_trait_arg(l0, 868u);
			if (!(l4 == NULL)) {
				l5 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
				vader_core_types$unify_type_param(l4, l5, l2);
			}
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l0)->f_params));
			l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l1)->f_params));
			l6 = std_math$min__i64(l6, l7);
			l7 = INT64_C(0);
			while ((l7 < l6)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l0)->f_params);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
				l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
				vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$FnType_t*) l1)->f_params);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
				l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
				vader_core_types$unify_type_param(l4, l5, l2);
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
			}
			l4 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type;
			l5 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
			vader_core_types$unify_type_param(l4, l5, l2);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
	l5 = vader_core_types$union_variants(l1);
	if (l5 == NULL) {
		vader_array_t* _a4_arr = vader_array_new(899u, 1u, VADER_ARRAY_KIND_REF, 3307u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l1;
		l9 = (void*) _a4_arr;
	} else {
		l9 = l5;
	}
	l4 = vader_core_types$union_leftovers(l4, l9);
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_core_types$UnionLeftover_t*) l5)->f_pattern;
		l10 = ((vader_struct_vader_core_types$UnionLeftover_t*) l5)->f_actual;
		vader_core_types$unify_type_param(l9, l10, l2);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_core_types$union_leftovers(void* l0, void* l1) {
	int64_t l2, l6, l10;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int32_t l8;
	bool l9;
	bool t0, t3;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l5, &l7, &l11, &l12, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = (void*) &vader_fn_static___lambda_vader_core_types_8;
	l3 = std_core$filled__bool(l2, l3);
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l4 = (void*) _a0_arr;
	l5 = l0;
	l2 = vader_array_length(((vader_array_t*) l5));
	l6 = INT64_C(0);
	while ((l6 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l8 = vader_core_types$find_unused_equal(l1, l3, l7);
		if ((l8 >= INT32_C(0))) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
			((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l8] = (uint8_t) true;
		} else {
			t0 = vader_core_types$type_contains_type_param(l7);
			if (t0) {
				vader_array_push_ref((vader_array_t*) l4, l7);
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	t1 = vader_array_length(((vader_array_t*) l4));
	if (t1 == INT64_C(0)) {
		vader_array_t* _a3_arr = vader_array_new(639u, 0u, VADER_ARRAY_KIND_REF, 2092u);
		t2 = (void*) _a3_arr;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l5 = (void*) _a4_arr;
	l2 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l1));
	while ((l2 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l2)
		t0 = ((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l2];
		t3 = t0;
		if (!(t3)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			l7 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l2);
			vader_array_push_ref((vader_array_t*) l5, l7);
		}
		l2 = (l2 + INT64_C(1));
	}
	t1 = vader_array_length(((vader_array_t*) l4));
	if (t1 == INT64_C(1)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t2 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT32_C(0));
		l9 = (t2 != NULL && (((vader_obj_header_t*) t2)->type_index == 2076u || ((vader_obj_header_t*) t2)->type_index == 2090u));
	} else {
		l9 = false;
	}
	if (l9) {
		t1 = vader_array_length(((vader_array_t*) l5));
		if ((t1 > INT64_C(1))) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(0))
			l3 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) INT32_C(0));
			l7 = vader_core_types$union_of(l5);
			vader_struct_vader_core_types$UnionLeftover_t* _a9_obj = (vader_struct_vader_core_types$UnionLeftover_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$UnionLeftover_t));
			vader_obj_header_init(_a9_obj, 2092u);
			_a9_obj->f_pattern = l3;
			_a9_obj->f_actual = l7;
			t2 = (void*) _a9_obj;
			vader_array_t* _a10_arr = vader_array_new(639u, 1u, VADER_ARRAY_KIND_REF, 2092u);
			((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t2;
			t2 = (void*) _a10_arr;
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_array_t* _a11_arr = vader_array_new(639u, 0u, VADER_ARRAY_KIND_REF, 2092u);
	l3 = (void*) _a11_arr;
	l2 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l4));
	l10 = vader_array_length(((vader_array_t*) l5));
	l6 = std_math$min__i64(l6, l10);
	while ((l2 < l6)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l2)
		l7 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l2);
		vader_array_t* _a13_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l2)
		l11 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l2);
		vader_struct_vader_core_types$UnionLeftover_t* _a14_obj = (vader_struct_vader_core_types$UnionLeftover_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$UnionLeftover_t));
		vader_obj_header_init(_a14_obj, 2092u);
		_a14_obj->f_pattern = l7;
		_a14_obj->f_actual = l11;
		l12 = (void*) _a14_obj;
		vader_array_push_ref((vader_array_t*) l3, l12);
		l2 = (l2 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$union_literal_candidates(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_core_types$literal_takes(l0, l6);
		if (t0) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$union_literal_member(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_free_numeric(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = vader_core_types$union_literal_candidates(l0, l1);
	l3 = vader_core_types$default_if_free(l0);
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		t0 = vader_core_types$equals_type(l7, l3);
		if (t0) {
			{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = (l6 + INT64_C(1));
	}
	t1 = vader_array_length(((vader_array_t*) l2));
	if (t1 == INT64_C(1)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_core_types$union_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	void* t2 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_core_types$collect_variant(t0, l1);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	if (t1 == INT64_C(0)) {
		t0 = (void*) &vader_data_59;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) l1));
	if (!(t1 == INT64_C(1))) {
		t0 = vader_core_types$sort_by_display_key(l1);
		t2 = vader_core_types$mk_union(t0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0));
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$union_of_paths(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_box_obj(0u, NULL).payload.obj;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = vader_core_types$refinement_of(l6);
		if (l7 == NULL) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		} else {
			l8 = l7;
			l1 = vader_core_types$joined_ranges(l1, l8);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a2_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l3 = (void*) _a2_arr;
	l6 = l2;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		vader_core_types$collect_variant(t0, l3);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l1 == NULL)) {
		l6 = l1;
		t1 = vader_core_types$held_by_another(l3, l6);
		if (!(t1)) {
			vader_array_push_ref((vader_array_t*) l3, l1);
		}
	}
	vader_array_t* _a4_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3307u);
	l1 = (void*) _a4_arr;
	l6 = l3;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l7 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		t1 = vader_core_types$absorbed(l7, l3, l2);
		if (!(t1)) {
			vader_array_push_ref((vader_array_t*) l1, l7);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_core_types$union_of(l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$union_representation(void* l0) {
	uint8_t l1, l2;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$is_reference_union(l0);
	if (t0) {
		l1 = (uint8_t) 1;
		l2 = (uint8_t) 0;
		t1 = vader_core_types$held_as(l1, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (uint8_t) 2;
	l2 = (uint8_t) 0;
	t1 = vader_core_types$held_as(l1, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_core_types$union_tag_name(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$has_nominal_tag(l0);
	if (t0) {
		l1 = l0;
	} else {
		l1 = vader_core_types$strip_distinct(l0);
	}
	l2 = vader_core_types$nominal_symbol(l1);
	if (!(l2 == NULL)) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_module_name;
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_name;
		t1 = concat_3(l3, 504u, l4);
		{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2069u || ((vader_obj_header_t*) l1)->type_index == 2080u || ((vader_obj_header_t*) l1)->type_index == 2081u)))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t1 = vader_core_types$representation_name(l1);
	{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$union_variants(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
}

static int64_t vader_core_types$value_abi_leaf_size(void* l0) {
	int64_t l1;
	bool l2;
	vader_string_t t0 = 0;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		t1 = vader_core_types$is_reference_name(t0);
		if (t1) {
			l2 = true;
		} else {
			t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
			t2 = vader_core_types$primitive_size(t0);
			l2 = t2 == INT64_C(0);
		}
		if (l2) {
			l1 = INT64_C(-1);
		} else {
			t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
			l1 = vader_core_types$primitive_size(t0);
		}
		{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2081u))) {
		l1 = vader_core_types$slot_byte_size(l0);
	} else {
		l1 = INT64_C(-1);
	}
	{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_core_types$value_abi_sum_leaves(void* l0) {
	int64_t l1, l3, l4, l5;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	l1 = INT64_C(0);
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = vader_core_types$value_abi_leaf_size(t1);
		if ((l5 < INT64_C(0))) {
			{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
		}
		t0 = vader_chk_add(i64, l1, l5);
		if ((t0 > INT64_C(16))) {
			{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
		}
		l1 = vader_chk_add(i64, l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ int64_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_types$value_abi_tuple_elements(void* l0) {
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u)) {
		t0 = vader_core_types$value_abi_tuple_elements(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
	if ((t1 < INT64_C(2))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = vader_core_types$value_abi_sum_leaves(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
	if (!((t1 < INT64_C(0)))) {
		{ void* __vret = ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

int64_t vader_core_types$value_abi_type_size(void* l0) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t0 = vader_core_types$value_abi_sum_leaves(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(-1); }
	}
	t0 = vader_core_types$value_abi_type_size(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_types$variant_keeps_tag(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$integer_values(l0);
	if (t0 == NULL) {
		t1 = vader_core_types$is_assignable(l0, l1);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = vader_core_types$is_assignable(l0, l5);
		if (t1) {
			t1 = vader_core_types$laid_out_alike(l0, l5);
			if (t1) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void vader_core_types$write_named(void* l0, void* l1, void* l2) {
	bool l3;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_kind == INT32_C(15)) {
		t0 = vader_array_length(((vader_array_t*) l2));
		l3 = (t0 > INT64_C(0));
	} else {
		l3 = false;
	}
	if (l3) {
		t1 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_qualified;
		l3 = !(t1);
	} else {
		l3 = false;
	}
	if (l3) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 868u);
	} else {
		vader_core_types$write_nominal(l0, l1);
	}
	t0 = vader_array_length(((vader_array_t*) l2));
	if (!(t0 == INT64_C(0))) {
		std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 60u);
		vader_core_types$write_type_list(l0, l2, 451u);
		std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 62u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_types$write_nominal(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	vader_string_t l5 = 0;
	int64_t l6, l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_names;
	if (l2 == NULL) {
		l3 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l4 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_qualified;
		l5 = vader_core_types$nominal_name(l1, l4);
		std_string__builder$append(l3, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = std_string__builder$byte_len(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb);
	l3 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
	l4 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_qualified;
	l5 = vader_core_types$nominal_name(l1, l4);
	std_string__builder$append(l3, l5);
	l7 = std_string__builder$byte_len(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb);
	vader_struct_vader_core_types$NamedRange_t* _a0_obj = (vader_struct_vader_core_types$NamedRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$NamedRange_t));
	vader_obj_header_init(_a0_obj, 2077u);
	_a0_obj->f_start = l6;
	_a0_obj->f_end = l7;
	_a0_obj->f_symbol = l1;
	l3 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_types$write_range(void* l0, void* l1, bool l2) {
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	bool l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_support_integer$machine_integer_name(((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds);
	if (l3 != 0u) {
		if (l2) {
			l4 = true;
		} else {
			t0 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_name;
			l4 = t0 == 0u;
		}
	} else {
		l4 = false;
	}
	if (l4) {
		std_string__builder$append(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l2) {
		l3 = vader_core_types$display_bounds(((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds);
		l3 = concat_2(860u, l3);
		std_string__builder$append(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_name;
	if (!(t0 != 0u)) {
		l5 = vader_core_types$display_bounds(((vader_struct_vader_core_types$RangeType_t*) l1)->f_bounds);
		std_string__builder$append(l0, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_core_types$RangeType_t*) l1)->f_name;
	std_string__builder$append(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_types$write_type(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	bool l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2080u)) {
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l3 = ((vader_struct_vader_core_types$PrimitiveType_t*) l1)->f_name;
		std_string__builder$append(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2084u || ((vader_obj_header_t*) l1)->type_index == 2087u))) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_symbol, l1);
		l4 = VADER_UNION_FIELD(void*, vader_struct_vader_core_types$StructType_t, f_args, l1);
		vader_core_types$write_named(l0, l2, l4);
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2070u || ((vader_obj_header_t*) l1)->type_index == 2071u))) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_vader_core_types$DistinctType_t, f_symbol, l1);
		vader_core_types$write_nominal(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2081u)) {
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l4 = l1;
		l5 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_qualified;
		vader_core_types$write_range(l2, l4, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2090u)) {
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$TypeParamType_t*) l1)->f_symbol)->f_name;
		std_string__builder$append(l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2089u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 3681u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2083u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 1040u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2094u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 664u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2078u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 3202u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2075u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 4096u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2074u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 4095u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2073u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 4094u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2069u)) {
		if ((((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element != NULL && ((vader_obj_header_t*) ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element)->type_index == 2093u)) {
			l5 = true;
		} else {
			l5 = (((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element != NULL && ((vader_obj_header_t*) ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element)->type_index == 2072u);
		}
		if (l5) {
			std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 40u);
		}
		l2 = ((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element;
		vader_core_types$write_type(l0, l2);
		if (l5) {
			std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 41u);
		}
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l3 = vader_core_types$array_suffix(l1);
		std_string__builder$append(l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2088u)) {
		std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 91u);
		l2 = ((vader_struct_vader_core_types$TupleType_t*) l1)->f_elements;
		vader_core_types$write_type_list(l0, l2, 451u);
		std_string__builder$append_char(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 93u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2072u)) {
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 2769u);
		l2 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_params;
		vader_core_types$write_type_list(l0, l2, 451u);
		std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, 407u);
		l2 = ((vader_struct_vader_core_types$FnType_t*) l1)->f_return_type;
		vader_core_types$write_type(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2093u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
		vader_core_types$write_type_list(l0, l2, 310u);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2068u)) {
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l3 = vader_core_types$any_name(l1);
		std_string__builder$append(l2, l3);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2076u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$InferVar_t*) l1)->f_origin)->f_name;
		std_string__builder$append(l2, l3);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_types$write_type_list(void* l0, void* l1, vader_string_t l2) {
	bool l3;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l4, &l7, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = true;
	l4 = l1;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		if (!(l3)) {
			std_string__builder$append(((vader_struct_vader_core_types$TypeWriter_t*) l0)->f_sb, l2);
		}
		l3 = false;
		vader_core_types$write_type(l0, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_core_types$zonk(void* l0, void* l1) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$type_contains_infer_var(l0);
	if (!(t0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_types$zonk_in(l0, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$zonk_each(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(899u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3307u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_core_types$zonk_in(t1, l1);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$zonk_in(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	uint8_t l5;
	int64_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2076u)) {
		l2 = vader_core_types$zonk_var(l0, l1);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u)) {
		l3 = l0;
		l4 = vader_core_types$zonk_in(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_kind;
		l6 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a0_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a0_obj, 2069u);
		_a0_obj->f_element = l4;
		_a0_obj->f_kind = l5;
		_a0_obj->f_length = l6;
		l2 = (void*) _a0_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		t0 = vader_core_types$zonk_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
		l2 = vader_core_types$mk_tuple(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l3 = ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol;
		l4 = vader_core_types$zonk_each(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1);
		l2 = vader_core_types$mk_struct(l3, l4);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2087u)) {
		l3 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol;
		l4 = vader_core_types$zonk_each(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1);
		vader_struct_vader_core_types$TraitType_t* _a1_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a1_obj, 2087u);
		_a1_obj->f_symbol = l3;
		_a1_obj->f_args = l4;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2072u)) {
		l3 = l0;
		l4 = vader_core_types$zonk_each(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
		l7 = vader_core_types$zonk_in(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		l3 = ((vader_struct_vader_core_types$FnType_t*) l3)->f_type_params;
		vader_struct_vader_core_types$FnType_t* _a2_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
		vader_obj_header_init(_a2_obj, 2072u);
		_a2_obj->f_params = l4;
		_a2_obj->f_return_type = l7;
		_a2_obj->f_type_params = l3;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		t0 = vader_core_types$zonk_each(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
		l2 = vader_core_types$union_of(t0);
	} else {
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_types$zonk_var(void* l0, void* l1) {
	int32_t l2;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_types$InferVar_t*) l0)->f_id;
	l3 = std_collections$Map$std_core$Index$at__i32__AnyObject(l1, l2);
	if (l3 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_types$zonk_in(l3, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}
