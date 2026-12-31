#include "bootstrap.split.h"

static bool vader_lower_dce$entry_survives(void* l0, void* l1, void* l2, void* l3);
static bool vader_lower_dce$fn_survives(void* l0, void* l1, void* l2);
static bool vader_lower_dce$is_fn_root(void* l0, bool l1, bool l2, void* l3, void* l4);
static bool vader_lower_dce$is_target_hole(void* l0);
static void vader_lower_dce$mark_reachable(void* l0, void* l1, void* l2);
static bool vader_lower_dce$project_has_main(void* l0);
static bool vader_lower_dce$receiver_is_built(void* l0, void* l1);

vader_box_t vader_fn_tramp___lambda_vader_lower_dce_2(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_lower_dce_2());
}

vader_fn_t vader_fn_static___lambda_vader_lower_dce_2 = VADER_STATIC_FN(998u, &vader_fn_tramp___lambda_vader_lower_dce_2);

vader_box_t vader_fn_lift___lambda_vader_lower_dce_0(void* env, vader_box_t a0) {
	__lambda_vader_lower_dce_0(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_lower_dce_3(void* env, vader_box_t a0, vader_box_t a1) {
	__lambda_vader_lower_dce_3(env, ((int32_t) a0.payload.i), a1.payload.s);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_lower_dce_5(void* env, vader_box_t a0, vader_box_t a1) {
	__lambda_vader_lower_dce_5(env, a0.payload.s, a1.payload.s);
	return vader_box_obj(1178u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_lower_dce_7(void* env, vader_box_t a0) {
	__lambda_vader_lower_dce_7(env, a0.payload.obj);
	return vader_box_obj(1178u, NULL);
}

void __lambda_vader_lower_dce_0(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_types$struct_backing(l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct___lambda_env_vader_lower_dce_1_t*) l0)->f_cap_0;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l2)->f_symbol)->f_id;
	std_collections$add__i32(l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* __lambda_vader_lower_dce_2(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2821u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void __lambda_vader_lower_dce_3(void* l0, int32_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l3, &l4, &l5, &l6, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_0, l2);
	if (l3 == NULL) {
		l4 = std_collections$Map$std_core$Index$at__i32__AnyObject(((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_3, l1);
		if (l4 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		t0 = std_collections$add__i32(((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_4, l1);
		if (t0) {
			l5 = ((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_2;
			l6 = l4;
			vader_array_push_ref((vader_array_t*) l5, l6);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = std_collections$add__string(((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_1, l2);
	if (t0) {
		l4 = ((vader_struct___lambda_env_vader_lower_dce_4_t*) l0)->f_cap_2;
		vader_array_push_ref((vader_array_t*) l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_lower_dce_5(void* l0, vader_string_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_3(l1, 4406u, l2);
	t0 = std_collections$add__string(((vader_struct___lambda_env_vader_lower_dce_6_t*) l0)->f_cap_0, l3);
	if (t0) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct___lambda_env_vader_lower_dce_6_t*) l0)->f_cap_1, vader_box_string(1177u, l3));
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_lower_dce_7(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_lower_dce_8_t*) l0)->f_cap_0;
	vader_core_types$for_each_type(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_dce$entry_survives(void* l0, void* l1, void* l2, void* l3) {
	vader_string_t l4;
	int32_t l5;
	void* t0;
	bool t1;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l0)->f_fn_symbol)->f_name;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l4);
	if (!(t0 == NULL)) {
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l0)->f_fn_symbol)->f_name;
		t1 = std_collections$Set$std_core$Contains$contains__string(l3, l4);
		return t1;
	}
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l0)->f_fn_symbol)->f_id;
	t1 = std_collections$Set$std_core$Contains$contains__i32(l2, l5);
	return t1;
}

static bool vader_lower_dce$fn_survives(void* l0, void* l1, void* l2) {
	void* l3;
	int32_t l4;
	vader_string_t l5;
	bool t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u))) {
		return true;
	}
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_symbol;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2243u))) {
		l5 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
		t0 = std_collections$Set$std_core$Contains$contains__string(l2, l5);
		return t0;
	}
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_id;
	t0 = std_collections$Set$std_core$Contains$contains__i32(l1, l4);
	return t0;
}

static bool vader_lower_dce$is_fn_root(void* l0, bool l1, bool l2, void* l3, void* l4) {
	void* l5 = NULL;
	int64_t l6, l7;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1) {
		if (!(l2)) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
	}
	l5 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_decl;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1923u)) {
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_id;
		t0 = std_collections$Map$std_core$Contains$contains__i64__AnyObject(l4, l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
	}
	if (((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_body == NULL) {
		t0 = vader_lower_dce$is_target_hole(l5);
		{ bool __vret = !(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_is_main;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1923u)) {
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_id;
		t0 = std_core$$array$Contains$contains__i64(l3, l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_decorators;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			t0 = toolchain_ast$is_compiler(t1, (uint8_t) 13);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
			l7 = (l7 + INT64_C(1));
		}
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_lower_dce$is_target_hole(void* l0) {
	bool l1;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1923u)) {
		l1 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators, (uint8_t) 22);
	} else {
		l1 = false;
	}
	if (l1) {
		t0 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators, (uint8_t) 13);
		{ bool __vret = !(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void vader_lower_dce$mark_reachable(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int32_t l4;
	vader_string_t l5 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_symbol;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2243u)) {
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_id;
		std_collections$add__i32(l1, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	std_collections$add__string(l2, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_lower_dce$project_has_main(void* l0) {
	void* l1;
	void* l2;
	void* l3;
	void* l8;
	void* l9;
	int64_t l4, l5, l6, l7;
	vader_box_t t0;
	vader_string_t t1;
	void* t2;
	bool t3;
	l1 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l2 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_ekeys;
	l3 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_evals;
	l4 = INT64_C(0);
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l1)->f_size;
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l1 = ((vader_struct_vader_lower_ir$LoweredModule_t*) t2)->f_decls;
		l6 = vader_array_length(((vader_array_t*) l1));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2793u)) {
				l9 = l8;
				if (!(((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l9)->f_body == NULL)) {
					t3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l9)->f_origin)->f_is_main;
					if (t3) {
						return true;
					}
				}
			}
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

void* vader_lower_dce$prune_unreachable_fns(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l35 = NULL;
	bool l10, l19;
	int64_t l13, l14, l21, l22, l33, l34, l37;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l18 = 0;
	vader_string_t l27 = 0;
	int32_t l25, l36;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 24u, .natoms = 4u };
	void* gc_roots[29] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l11, &l12, &l17, &l20, &l23, &l24,
		&l26, &l28, &l29, &l30, &l31, &l32, &l35, &t0, &l15, &l16, &l18, &l27,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1587u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1686u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a11_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a11_obj, 1591u);
	_a11_obj->f_ekeys = l4;
	_a11_obj->f_evals = l5;
	_a11_obj->f_index = l6;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a11_obj;
	vader_struct_std_collections$Set__i32_t* _a12_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a12_obj, 1806u);
	_a12_obj->f_inner = t0;
	l4 = (void*) _a12_obj;
	vader_array_t* _a13_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l5 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l6 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a15_arr;
	vader_struct_std_collections$Map__string__bool_t* _a16_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a16_obj, 1691u);
	_a16_obj->f_ekeys = l5;
	_a16_obj->f_evals = l6;
	_a16_obj->f_index = l7;
	_a16_obj->f_mask = INT64_C(0);
	_a16_obj->f_grow_at = INT64_C(0);
	_a16_obj->f_size = INT64_C(0);
	_a16_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a16_obj;
	vader_struct_std_collections$Set__string_t* _a17_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a17_obj, 1808u);
	_a17_obj->f_inner = t0;
	l5 = (void*) _a17_obj;
	vader_array_t* _a18_arr = vader_array_new(955u, 0u, VADER_ARRAY_KIND_REF, 3980u);
	l6 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l8 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a21_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a22_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a22_obj, 1591u);
	_a22_obj->f_ekeys = l7;
	_a22_obj->f_evals = l8;
	_a22_obj->f_index = l9;
	_a22_obj->f_mask = INT64_C(0);
	_a22_obj->f_grow_at = INT64_C(0);
	_a22_obj->f_size = INT64_C(0);
	_a22_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a22_obj;
	vader_struct_std_collections$Set__i32_t* _a23_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a23_obj, 1806u);
	_a23_obj->f_inner = t0;
	l7 = (void*) _a23_obj;
	vader_struct___lambda_env_vader_lower_dce_1_t* _a24_obj = (vader_struct___lambda_env_vader_lower_dce_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_dce_1_t));
	vader_obj_header_init(_a24_obj, 1516u);
	_a24_obj->f_cap_0 = l7;
	t0 = (void*) _a24_obj;
	vader_fn_t* _a25_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a25_closure, 1127u);
	_a25_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_dce_0;
	_a25_closure->env = t0;
	l8 = (void*) _a25_closure;
	l10 = vader_lower_dce$project_has_main(l0);
	l9 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l11 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l9)->f_ekeys;
	l12 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l9)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l9)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a26_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l13)
		t1 = vader_array_box_slots(_a26_slotarr->buf)[vader_array_offset(_a26_slotarr) + (size_t) l13];
		l15 = t1.payload.s;
		vader_array_t* _a27_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l13)
		l9 = vader_array_ref_load_obj(_a27_slotarr->buf, vader_array_offset(_a27_slotarr) + (size_t) l13);
		l16 = l15;
		l17 = l9;
		l18 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_entry;
		l19 = l16 == l18;
		l20 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l17)->f_decls;
		l21 = vader_array_length(((vader_array_t*) l20));
		l22 = INT64_C(0);
		while ((l22 < l21)) {
			vader_array_t* _a28_slotarr = ((vader_array_t*) l20);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l22)
			l23 = vader_array_ref_load_obj(_a28_slotarr->buf, vader_array_offset(_a28_slotarr) + (size_t) l22);
			if ((l23 != NULL && ((vader_obj_header_t*) l23)->type_index == 2793u)) {
				l24 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l23)->f_origin)->f_symbol;
				if ((l24 != NULL && ((vader_obj_header_t*) l24)->type_index == 2243u)) {
					l25 = ((vader_struct_vader_core_symbol$Symbol_t*) l24)->f_id;
					l26 = l23;
					std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l25, l26);
				} else {
					l27 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l23)->f_mangled;
					l28 = l23;
					std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l27, l28);
				}
				l29 = l23;
				l30 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_interfaces;
				t2 = vader_lower_dce$is_fn_root(l29, l19, l10, l1, l30);
				if (t2) {
					vader_lower_dce$mark_reachable(l23, l4, l5);
					l31 = l23;
					vader_array_push_ref((vader_array_t*) l6, l31);
					if (!(((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l23)->f_body == NULL)) {
						l32 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l23)->f_params;
						l33 = vader_array_length(((vader_array_t*) l32));
						l34 = INT64_C(0);
						while ((l34 < l33)) {
							vader_array_t* _a29_slotarr = ((vader_array_t*) l32);
							VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l34)
							t0 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l34);
							vader_core_types$for_each_type(((vader_struct_vader_lower_ir$LoweredParam_t*) t0)->f_type, l8);
							l34 = (l34 + INT64_C(1));
							VADER_POLL()
						}
					}
				}
			} else if ((l23 != NULL && ((vader_obj_header_t*) l23)->type_index == 2785u)) {
				l35 = l23;
				vader_array_push_ref((vader_array_t*) l6, l35);
			}
			l22 = (l22 + INT64_C(1));
			VADER_POLL()
		}
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	l9 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_fn_wrap;
	l11 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_fresh_copy;
	l12 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_ConstFnWrap_t*) l9)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_ConstFnWrap_t*) l9)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a30_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l13)
		l9 = vader_array_ref_load_obj(_a30_slotarr->buf, vader_array_offset(_a30_slotarr) + (size_t) l13);
		l25 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l9)->f_fn_symbol)->f_id;
		l17 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l25);
		if (!(l17 == NULL)) {
			l36 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l9)->f_fn_symbol)->f_id;
			t2 = std_collections$add__i32(l4, l36);
			if (t2) {
				l20 = l17;
				vader_array_push_ref((vader_array_t*) l6, l20);
			}
		}
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	l9 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_ConstFnWrap_t*) l11)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_ConstFnWrap_t*) l11)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a31_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l13)
		l11 = vader_array_ref_load_obj(_a31_slotarr->buf, vader_array_offset(_a31_slotarr) + (size_t) l13);
		l25 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l11)->f_fn_symbol)->f_id;
		l12 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l25);
		if (!(l12 == NULL)) {
			l36 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$ConstFnWrap_t*) l11)->f_fn_symbol)->f_id;
			t2 = std_collections$add__i32(l4, l36);
			if (t2) {
				l17 = l12;
				vader_array_push_ref((vader_array_t*) l6, l17);
			}
		}
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a32_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l9 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l11 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l12 = (void*) _a34_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a35_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a35_obj, 1686u);
	_a35_obj->f_ekeys = l9;
	_a35_obj->f_evals = l11;
	_a35_obj->f_index = l12;
	_a35_obj->f_mask = INT64_C(0);
	_a35_obj->f_grow_at = INT64_C(0);
	_a35_obj->f_size = INT64_C(0);
	_a35_obj->f_tombs = INT64_C(0);
	l9 = (void*) _a35_obj;
	l11 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_vtable_entries;
	l13 = vader_array_length(((vader_array_t*) l11));
	l14 = INT64_C(0);
	while ((l14 < l13)) {
		vader_array_t* _a36_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l14)
		l12 = vader_array_ref_load_obj(_a36_slotarr->buf, vader_array_offset(_a36_slotarr) + (size_t) l14);
		l17 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l12)->f_row_traits;
		l21 = vader_array_length(((vader_array_t*) l17));
		l22 = INT64_C(0);
		while ((l22 < l21)) {
			vader_array_t* _a37_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l22)
			t1 = vader_array_box_slots(_a37_slotarr->buf)[vader_array_offset(_a37_slotarr) + (size_t) l22];
			l15 = t1.payload.s;
			l16 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l12)->f_method_name;
			l18 = concat_3(l15, 4406u, l16);
			l20 = (void*) &vader_fn_static___lambda_vader_lower_dce_2;
			t0 = std_collections$get_or_put_with__string__vader_lower_ir_LoweredVtableEntry__(l9, l18, l20);
			vader_array_push_ref((vader_array_t*) t0, l12);
			l22 = (l22 + INT64_C(1));
			VADER_POLL()
		}
		l14 = (l14 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a38_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l11 = (void*) _a38_arr;
	vader_array_t* _a39_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l12 = (void*) _a39_arr;
	vader_array_t* _a40_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l17 = (void*) _a40_arr;
	vader_array_t* _a41_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l20 = (void*) _a41_arr;
	vader_struct_std_collections$Map__string__bool_t* _a42_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a42_obj, 1691u);
	_a42_obj->f_ekeys = l12;
	_a42_obj->f_evals = l17;
	_a42_obj->f_index = l20;
	_a42_obj->f_mask = INT64_C(0);
	_a42_obj->f_grow_at = INT64_C(0);
	_a42_obj->f_size = INT64_C(0);
	_a42_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a42_obj;
	vader_struct_std_collections$Set__string_t* _a43_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a43_obj, 1808u);
	_a43_obj->f_inner = t0;
	l12 = (void*) _a43_obj;
	vader_struct___lambda_env_vader_lower_dce_4_t* _a44_obj = (vader_struct___lambda_env_vader_lower_dce_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_dce_4_t));
	vader_obj_header_init(_a44_obj, 1517u);
	_a44_obj->f_cap_0 = l3;
	_a44_obj->f_cap_1 = l5;
	_a44_obj->f_cap_2 = l6;
	_a44_obj->f_cap_3 = l2;
	_a44_obj->f_cap_4 = l4;
	t0 = (void*) _a44_obj;
	vader_fn_t* _a45_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a45_closure, 1035u);
	_a45_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_dce_3;
	_a45_closure->env = t0;
	l2 = (void*) _a45_closure;
	vader_struct___lambda_env_vader_lower_dce_6_t* _a46_obj = (vader_struct___lambda_env_vader_lower_dce_6_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_dce_6_t));
	vader_obj_header_init(_a46_obj, 1518u);
	_a46_obj->f_cap_0 = l12;
	_a46_obj->f_cap_1 = l11;
	t0 = (void*) _a46_obj;
	vader_fn_t* _a47_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a47_closure, 1031u);
	_a47_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_dce_5;
	_a47_closure->env = t0;
	l12 = (void*) _a47_closure;
	vader_struct___lambda_env_vader_lower_dce_8_t* _a48_obj = (vader_struct___lambda_env_vader_lower_dce_8_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_lower_dce_8_t));
	vader_obj_header_init(_a48_obj, 1519u);
	_a48_obj->f_cap_0 = l8;
	t0 = (void*) _a48_obj;
	vader_fn_t* _a49_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a49_closure, 1127u);
	_a49_closure->code = (void*) &vader_fn_lift___lambda_vader_lower_dce_7;
	_a49_closure->env = t0;
	l8 = (void*) _a49_closure;
	l17 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_const_inline;
	l20 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_LoweredArrayLen___vader_lower_ir_LoweredArrayLit___vader_lower_ir_LoweredArrayPush___vader_lower_ir_LoweredArraySlice___vader_lower_ir_LoweredBinary___vader_lower_ir_LoweredBlock___vader_lower_ir_LoweredBoolLit___vader_lower_ir_LoweredCall___vader_lower_ir_LoweredCast___vader_lower_ir_LoweredCellGet___vader_lower_ir_LoweredCellNew___vader_lower_ir_LoweredCharLit___vader_lower_ir_LoweredDataConst___vader_lower_ir_LoweredFieldAccess___vader_lower_ir_LoweredFloatLit___vader_lower_ir_LoweredGlobalGet___vader_lower_ir_LoweredIdent___vader_lower_ir_LoweredIf___vader_lower_ir_LoweredIndex___vader_lower_ir_LoweredIntLit___vader_lower_ir_LoweredIntrinsicCall___vader_lower_ir_LoweredMakeClosure___vader_lower_ir_LoweredNullLit___vader_lower_ir_LoweredStringLit___vader_lower_ir_LoweredStructLit___vader_lower_ir_LoweredTypeCheck___vader_lower_ir_LoweredTypeConst___vader_lower_ir_LoweredUnary___vader_lower_ir_LoweredUnionField___vader_lower_ir_LoweredUnreachable___vader_lower_ir_LoweredVirtualCall_t*) l17)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__i32__vader_lower_ir_LoweredArrayLen___vader_lower_ir_LoweredArrayLit___vader_lower_ir_LoweredArrayPush___vader_lower_ir_LoweredArraySlice___vader_lower_ir_LoweredBinary___vader_lower_ir_LoweredBlock___vader_lower_ir_LoweredBoolLit___vader_lower_ir_LoweredCall___vader_lower_ir_LoweredCast___vader_lower_ir_LoweredCellGet___vader_lower_ir_LoweredCellNew___vader_lower_ir_LoweredCharLit___vader_lower_ir_LoweredDataConst___vader_lower_ir_LoweredFieldAccess___vader_lower_ir_LoweredFloatLit___vader_lower_ir_LoweredGlobalGet___vader_lower_ir_LoweredIdent___vader_lower_ir_LoweredIf___vader_lower_ir_LoweredIndex___vader_lower_ir_LoweredIntLit___vader_lower_ir_LoweredIntrinsicCall___vader_lower_ir_LoweredMakeClosure___vader_lower_ir_LoweredNullLit___vader_lower_ir_LoweredStringLit___vader_lower_ir_LoweredStructLit___vader_lower_ir_LoweredTypeCheck___vader_lower_ir_LoweredTypeConst___vader_lower_ir_LoweredUnary___vader_lower_ir_LoweredUnionField___vader_lower_ir_LoweredUnreachable___vader_lower_ir_LoweredVirtualCall_t*) l17)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a50_slotarr = ((vader_array_t*) l20);
		VADER_ARRAY_RESOLVE_BUF(_a50_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a50_slotarr, l13)
		t0 = vader_array_ref_load_obj(_a50_slotarr->buf, vader_array_offset(_a50_slotarr) + (size_t) l13);
		vader_lower_ir$for_each_lowered_ref_in_expr(t0, l2, l12, l8);
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	l17 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_data_pool;
	l13 = vader_array_length(((vader_array_t*) l17));
	l14 = INT64_C(0);
	while ((l14 < l13)) {
		vader_array_t* _a51_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a51_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a51_slotarr, l14)
		l20 = vader_array_ref_load_obj(_a51_slotarr->buf, vader_array_offset(_a51_slotarr) + (size_t) l14);
		if ((l20 != NULL && ((vader_obj_header_t*) l20)->type_index == 2764u)) {
			vader_lower_ir$for_each_lowered_ref_in_expr(((vader_struct_vader_lower_ir$AggregateDataPoolEntry_t*) l20)->f_literal, l2, l12, l8);
		}
		l14 = (l14 + INT64_C(1));
		VADER_POLL()
	}
	l13 = INT64_C(0);
	for (;;) {
		for (;;) {
			l14 = vader_array_length(((vader_array_t*) l6));
			if ((l13 < l14)) {
				vader_array_t* _a52_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a52_slotarr)
				l17 = vader_array_ref_load_obj(_a52_slotarr->buf, vader_array_offset(_a52_slotarr) + (size_t) l13);
				l13 = vader_chk_add(i64, l13, INT64_C(1));
				vader_lower_ir$for_each_lowered_ref(l17, l2, l12, l8);
				VADER_POLL()
				continue;
			}
			break;
		}
		l21 = vader_array_length(((vader_array_t*) l6));
		l20 = l11;
		l22 = vader_array_length(((vader_array_t*) l20));
		l33 = INT64_C(0);
		while ((l33 < l22)) {
			vader_array_t* _a53_slotarr = ((vader_array_t*) l20);
			VADER_ARRAY_RESOLVE_BUF(_a53_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a53_slotarr, l33)
			t1 = vader_array_box_slots(_a53_slotarr->buf)[vader_array_offset(_a53_slotarr) + (size_t) l33];
			l15 = t1.payload.s;
			l23 = std_collections$Map$std_core$Index$at__string__AnyObject(l9, l15);
			if (!(l23 == NULL)) {
				l24 = l23;
				l34 = vader_array_length(((vader_array_t*) l24));
				l37 = INT64_C(0);
				while ((l37 < l34)) {
					vader_array_t* _a54_slotarr = ((vader_array_t*) l24);
					VADER_ARRAY_RESOLVE_BUF(_a54_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a54_slotarr, l37)
					l26 = vader_array_ref_load_obj(_a54_slotarr->buf, vader_array_offset(_a54_slotarr) + (size_t) l37);
					t2 = vader_lower_dce$receiver_is_built(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l26)->f_struct_type, l7);
					if (t2) {
						l25 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l26)->f_fn_symbol)->f_id;
						l16 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l26)->f_fn_symbol)->f_name;
						vader_fn_t* _a55_fnobj = (vader_fn_t*) l2;
						((vader_fn_erased_sig_2_t) _a55_fnobj->code)(_a55_fnobj->env, vader_box_i32(1180u, l25), vader_box_string(1177u, l16));
					}
					l37 = (l37 + INT64_C(1));
					VADER_POLL()
				}
			}
			l33 = (l33 + INT64_C(1));
			VADER_POLL()
		}
		t3 = vader_array_length(((vader_array_t*) l6));
		if (t3 == l21) break;
		VADER_POLL()
		continue;
	}
	vader_array_t* _a56_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a56_arr;
	vader_array_t* _a57_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l6 = (void*) _a57_arr;
	vader_array_t* _a58_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a58_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a59_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a59_obj, 1686u);
	_a59_obj->f_ekeys = l2;
	_a59_obj->f_evals = l6;
	_a59_obj->f_index = l7;
	_a59_obj->f_mask = INT64_C(0);
	_a59_obj->f_grow_at = INT64_C(0);
	_a59_obj->f_size = INT64_C(0);
	_a59_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a59_obj;
	l6 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_evals;
	l13 = INT64_C(0);
	l14 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l6)->f_size;
	while ((l13 < l14)) {
		vader_array_t* _a60_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a60_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a60_slotarr, l13)
		t1 = vader_array_box_slots(_a60_slotarr->buf)[vader_array_offset(_a60_slotarr) + (size_t) l13];
		l15 = t1.payload.s;
		vader_array_t* _a61_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a61_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a61_slotarr, l13)
		l6 = vader_array_ref_load_obj(_a61_slotarr->buf, vader_array_offset(_a61_slotarr) + (size_t) l13);
		l16 = l15;
		l9 = l6;
		vader_array_t* _a62_arr = vader_array_new(955u, 0u, VADER_ARRAY_KIND_REF, 3980u);
		l11 = (void*) _a62_arr;
		l12 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l9)->f_decls;
		l21 = vader_array_length(((vader_array_t*) l12));
		l22 = INT64_C(0);
		while ((l22 < l21)) {
			vader_array_t* _a63_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a63_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a63_slotarr, l22)
			l17 = vader_array_ref_load_obj(_a63_slotarr->buf, vader_array_offset(_a63_slotarr) + (size_t) l22);
			t2 = vader_lower_dce$fn_survives(l17, l4, l5);
			if (t2) {
				vader_array_push_ref((vader_array_t*) l11, l17);
			}
			l22 = (l22 + INT64_C(1));
		}
		l18 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l9)->f_module_id;
		l27 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l9)->f_display_path;
		vader_struct_vader_lower_ir$LoweredModule_t* _a64_obj = (vader_struct_vader_lower_ir$LoweredModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredModule_t));
		vader_obj_header_init(_a64_obj, 2805u);
		_a64_obj->f_module_id = l18;
		_a64_obj->f_display_path = l27;
		_a64_obj->f_decls = l11;
		l20 = (void*) _a64_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l16, l20);
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a65_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2821u);
	l6 = (void*) _a65_arr;
	l7 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_vtable_entries;
	l13 = vader_array_length(((vader_array_t*) l7));
	l14 = INT64_C(0);
	while ((l14 < l13)) {
		vader_array_t* _a66_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a66_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a66_slotarr, l14)
		l8 = vader_array_ref_load_obj(_a66_slotarr->buf, vader_array_offset(_a66_slotarr) + (size_t) l14);
		t2 = vader_lower_dce$entry_survives(l8, l3, l4, l5);
		if (t2) {
			vader_array_push_ref((vader_array_t*) l6, l8);
		}
		l14 = (l14 + INT64_C(1));
	}
	l3 = l0;
	l15 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_entry;
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_data_pool;
	l5 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_globals;
	l7 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_libraries;
	l8 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_interfaces;
	l9 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_wit_functions;
	l11 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_wit_types;
	l12 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_published;
	l17 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_published_declarations;
	l20 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_const_fn_wrap;
	l23 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_const_inline;
	l24 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_const_fresh_copy;
	l26 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_const_routes;
	l28 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_identity_compared;
	l29 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_trait_membership;
	l30 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_instance_membership;
	l3 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l3)->f_trait_instances;
	vader_struct_vader_lower_ir$LoweredProject_t* _a67_obj = (vader_struct_vader_lower_ir$LoweredProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_lower_ir$LoweredProject_t));
	vader_obj_header_init(_a67_obj, 2808u);
	_a67_obj->f_modules = l2;
	_a67_obj->f_entry = l15;
	_a67_obj->f_vtable_entries = l6;
	_a67_obj->f_data_pool = l4;
	_a67_obj->f_globals = l5;
	_a67_obj->f_libraries = l7;
	_a67_obj->f_interfaces = l8;
	_a67_obj->f_wit_functions = l9;
	_a67_obj->f_wit_types = l11;
	_a67_obj->f_published = l12;
	_a67_obj->f_published_declarations = l17;
	_a67_obj->f_const_fn_wrap = l20;
	_a67_obj->f_const_inline = l23;
	_a67_obj->f_const_fresh_copy = l24;
	_a67_obj->f_const_routes = l26;
	_a67_obj->f_identity_compared = l28;
	_a67_obj->f_trait_membership = l29;
	_a67_obj->f_instance_membership = l30;
	_a67_obj->f_trait_instances = l3;
	t0 = (void*) _a67_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_lower_dce$receiver_is_built(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	bool t0;
	l2 = vader_core_types$struct_backing(l0);
	if (l2 == NULL) {
		return true;
	}
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l2)->f_symbol)->f_id;
	t0 = std_collections$Set$std_core$Contains$contains__i32(l1, l3);
	return t0;
}
