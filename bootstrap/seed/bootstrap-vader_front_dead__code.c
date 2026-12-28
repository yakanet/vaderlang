#include "bootstrap.split.h"

static void* __lambda_vader_front_dead__code_0(void* l0);
static bool __lambda_vader_front_dead__code_1(void* l0, void* l1);
static bool __lambda_vader_front_dead__code_11(void* l0, void* l1);
static bool __lambda_vader_front_dead__code_13(void* l0);
static bool __lambda_vader_front_dead__code_14(void* l0, vader_string_t l1);
static bool __lambda_vader_front_dead__code_16(void* l0);
static void* __lambda_vader_front_dead__code_3(void* l0, void* l1);
static void* __lambda_vader_front_dead__code_5(void* l0, uint8_t l1);
static bool __lambda_vader_front_dead__code_9(void* l0, vader_string_t l1);
static void vader_front_dead__code$add_decls(void* l0, void* l1, void* l2);
static void vader_front_dead__code$add_module(void* l0, void* l1);
static void vader_front_dead__code$add_names(void* l0, void* l1);
static bool vader_front_dead__code$brings_a_name(void* l0, void* l1, void* l2);
static void* vader_front_dead__code$collect_decl_refs(void* l0, void* l1);
static vader_string_t vader_front_dead__code$dead_export_detail(void* l0);
static bool vader_front_dead__code$declares_an_impl(void* l0);
static bool vader_front_dead__code$declares_main(void* l0);
static void* vader_front_dead__code$impls_run(void* l0, void* l1, void* l2);
static bool vader_front_dead__code$is_public(uint8_t l0);
static bool vader_front_dead__code$is_shown(void* l0, vader_string_t l1);
static void* vader_front_dead__code$loaded_from(void* l0, void* l1, vader_box_t l2, vader_string_t l3);
static bool vader_front_dead__code$loads_an_impl(void* l0, void* l1, void* l2, vader_string_t l3);
static bool vader_front_dead__code$may_run_an_impl_of(void* l0, vader_string_t l1);
static void* vader_front_dead__code$named_decl(void* l0, vader_string_t l1, void* l2, uint8_t l3, void* l4, bool l5);
static void* vader_front_dead__code$names_written(void* l0);
static void vader_front_dead__code$note_callee_run(void* l0, void* l1, void* l2);
static uint8_t vader_front_dead__code$note_site(void* l0, void* l1, void* l2, void* l3);
static void vader_front_dead__code$note_site_at(int64_t l0, void* l1, void* l2, void* l3);
static bool vader_front_dead__code$runs_an_impl_of(void* l0, vader_string_t l1, void* l2);
static void vader_front_dead__code$walk_imports(void* l0, vader_string_t l1, vader_box_t l2, vader_string_t l3, void* l4);

vader_box_t vader_fn_lift___lambda_vader_front_dead__code_7(void* env, vader_box_t a0) {
	return vader_box_i32(1137u, (int32_t)(uint32_t) __lambda_vader_front_dead__code_7(env, a0.payload.obj));
}

static void* __lambda_vader_front_dead__code_0(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l0)->f_name_span;
	l2 = vader_front_dead__code$dead_export_detail(l0);
	t0 = toolchain_diagnostics$warning((uint8_t) 9, l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_dead__code_1(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_front_dead__code_2_t*) l0)->f_cap_0;
	l3 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l1)->f_name;
	t0 = std_collections$Set$std_core$Contains$contains__string(l2, l3);
	return !(t0);
}

static bool __lambda_vader_front_dead__code_11(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_front_resolver$ImportPath_t*) l1)->f_path;
	l3 = ((vader_struct___lambda_env_vader_front_dead__code_12_t*) l0)->f_cap_0;
	return l2 == l3;
}

static bool __lambda_vader_front_dead__code_13(void* l0) {
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		return t0 == 3177u;
	}
	return false;
}

static bool __lambda_vader_front_dead__code_14(void* l0, vader_string_t l1) {
	vader_string_t l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_front_dead__code_15_t*) l0)->f_cap_0;
	t0 = std_string$ends_with(l1, l2);
	return t0;
}

static bool __lambda_vader_front_dead__code_16(void* l0) {
	bool t0;
	t0 = vader_front_resolver$has_impl_decl(((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls);
	return t0;
}

static void* __lambda_vader_front_dead__code_3(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	bool l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &t0, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l2)->f_name;
	l2 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l2)->f_name_span;
	l4 = ((vader_struct___lambda_env_vader_front_dead__code_4_t*) l0)->f_cap_0;
	l5 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l1)->f_name;
	l6 = std_collections$Set$std_core$Contains$contains__string(l4, l5);
	vader_struct_vader_front_dead__code$DeadExport_t* _a0_obj = (vader_struct_vader_front_dead__code$DeadExport_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$DeadExport_t));
	vader_obj_header_init(_a0_obj, 2303u);
	_a0_obj->f_name = l3;
	_a0_obj->f_name_span = l2;
	_a0_obj->f_only_tested = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_front_dead__code_5(void* l0, uint8_t l1) {
	void* t0;
	t0 = vader_front_typecheck$sites_of(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct___lambda_env_vader_front_dead__code_6_t*) l0)->f_cap_0)->f_call_sites, l1);
	return t0;
}

uint8_t __lambda_vader_front_dead__code_7(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_dead__code_8_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_front_dead__code_8_t*) l0)->f_cap_1;
	l4 = ((vader_struct___lambda_env_vader_front_dead__code_8_t*) l0)->f_cap_2;
	t0 = vader_front_dead__code$note_site(l1, l2, l3, l4);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_dead__code_9(void* l0, vader_string_t l1) {
	bool t0;
	t0 = vader_front_dead__code$may_run_an_impl_of(((vader_struct___lambda_env_vader_front_dead__code_10_t*) l0)->f_cap_0, l1);
	return t0;
}

static void vader_front_dead__code$add_decls(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	int64_t l4, l5;
	vader_string_t l11 = 0;
	vader_string_t l14 = 0;
	vader_string_t l16 = 0;
	vader_string_t l18 = 0;
	vader_string_t l20 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 5u };
	void* gc_roots[21] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l8, &l9, &l10, &l12, &l13, &l15, &l17, &l19, &l21, &l22,
		&l11, &l14, &l16, &l18, &l20,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_seed_refs;
		l9 = vader_front_dead__code$collect_decl_refs(l6, l8);
		if (l9 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = l9;
		l10 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_refs_by_name;
		l11 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name;
		l12 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_refs;
		vader_front_reach$register_refs(l10, l11, l12);
		l13 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_decorators;
		l14 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name;
		t0 = vader_front_reach$is_wired_root(l13, l14);
		if (t0) {
			l15 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_root_names;
			l16 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name;
			vader_array_push_scalar((vader_array_t*) l15, vader_box_string(1132u, l16));
		} else {
			t0 = toolchain_ast$has_compiler_decorator(((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_decorators, (uint8_t) 21);
			if (t0) {
				l17 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_test_names;
				l18 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name;
				vader_array_push_scalar((vader_array_t*) l17, vader_box_string(1132u, l18));
			} else {
				t0 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_is_fn;
				if (t0) {
					t0 = vader_front_dead__code$is_public(((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_visibility);
					if (t0) {
						l19 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_flaggable;
						l20 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name;
						l21 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l7)->f_name_span;
						vader_struct_vader_front_dead__code$DeadExport_t* _a1_obj = (vader_struct_vader_front_dead__code$DeadExport_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$DeadExport_t));
						vader_obj_header_init(_a1_obj, 2303u);
						_a1_obj->f_name = l20;
						_a1_obj->f_name_span = l21;
						_a1_obj->f_only_tested = false;
						l22 = (void*) _a1_obj;
						vader_array_push_ref((vader_array_t*) l19, l22);
					}
				}
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = l2;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_seed_refs;
		vader_front_reach$collect_names(l6, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_dead__code$add_module(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t1, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_module)->f_origin == INT32_C(1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_front_resolver$concat_file_decls(((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_module)->f_files);
	t0 = vader_front_dead__code$declares_main(l2);
	if (t0) {
		((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_has_main = true;
	}
	l3 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_discarded_bodies;
	vader_front_dead__code$add_decls(l0, l2, l3);
	l2 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_reached_by_tests;
	l3 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l2)->f_inner)->f_ekeys;
	l4 = INT64_C(0);
	l5 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l2)->f_inner)->f_size;
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l6 = t1.payload.s;
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_test_names, vader_box_string(1132u, l6));
		l4 = (l4 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_dead__code$add_names(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l2 = (void*) _a0_arr;
	vader_front_reach$collect_names(l0, l2);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		l5 = t0.payload.s;
		std_collections$add__string(l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_front_dead__code$brings_a_name(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l10 = 0;
	int64_t l7, l8;
	vader_box_t l11 = vader_box_null();
	bool t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 3u };
	void* gc_roots[12] = { &l11, &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l9, &l6, &l10, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_binding;
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1817u)) {
		l6 = ((vader_struct_toolchain_ast$NamedNamespaceImport_t*) l5)->f_name;
		t0 = std_collections$Set$std_core$Contains$contains__string(l2, l6);
		{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1776u)) {
		l5 = ((vader_struct_toolchain_ast$DestructureImport_t*) l5)->f_names;
		l7 = vader_array_length(((vader_array_t*) l5));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			l6 = ((vader_struct_toolchain_ast$ImportName_t*) l9)->f_name;
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1132u, l6));
			l11 = ((vader_struct_toolchain_ast$ImportName_t*) l9)->f_alias;
			if (l11.tag == 0u) {
				l8 = (l8 + INT64_C(1));
				continue;
			}
			l10 = l11.payload.s;
			if (l10 != 1354u) {
				t0 = std_collections$Set$std_core$Contains$contains__string(l2, l10);
				if (t0) {
					{ vader_gc_top = gc_frame.prev; return true; }
				}
			}
			l8 = (l8 + INT64_C(1));
		}
	} else if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1851u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_collected)->f_symbols;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l4)->f_ekeys;
	l9 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_core_symbol_Symbol_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l7];
		t2 = t1.payload.s;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		t0 = vader_front_resolver$wildcard_exposes(l4, l3);
		if (t0) {
			l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l4)->f_name;
			t0 = std_collections$Set$std_core$Contains$contains__string(l2, l6);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return true; }
			}
		}
		l7 = (l7 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

void vader_front_dead__code$check_dead_code(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	int64_t l10, l11;
	vader_string_t l15 = 0;
	vader_string_t l20 = 0;
	vader_string_t l21 = 0;
	vader_string_t l22 = 0;
	bool l17, l18;
	vader_string_t t0 = 0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 17u, .natoms = 6u };
	void* gc_roots[23] = {
		&l0, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l12, &l13, &l14, &l16, &l19, &l23, &l24, &t2,
		&l1, &l15, &l20, &l21, &l22, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l5 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(393u, 0u, VADER_ARRAY_KIND_REF, 425u);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1587u);
	_a3_obj->f_ekeys = l5;
	_a3_obj->f_evals = l6;
	_a3_obj->f_index = l7;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l6 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l7 = (void*) _a5_arr;
	vader_front_reach$collect_decorator_names(l4, l7);
	vader_array_t* _a6_arr = vader_array_new(691u, 0u, VADER_ARRAY_KIND_REF, 2302u);
	l8 = (void*) _a6_arr;
	l9 = l0;
	l10 = vader_array_length(((vader_array_t*) l9));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l11)
		l12 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l11);
		l14 = vader_front_dead__code$collect_decl_refs(l12, l7);
		if (l14 == NULL) {
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l13 = l14;
		l15 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name;
		l16 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_refs;
		vader_front_reach$register_refs(l5, l15, l16);
		t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name_span)->f_start)->f_file;
		t1 = vader_front_resolver$is_generated_file(t0);
		if (t1) {
			l17 = true;
		} else {
			l18 = vader_front_dead__code$is_public(((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_visibility);
			l19 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_decorators;
			l20 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name;
			l17 = vader_front_reach$is_module_root(l18, l19, l20, l1);
		}
		if (l17) {
			l21 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name;
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1132u, l21));
		} else {
			t1 = toolchain_ast$is_comptime_made(l12);
			if (!(t1)) {
				l22 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name;
				l23 = ((vader_struct_vader_front_dead__code$NamedDeclRefs_t*) l13)->f_name_span;
				vader_struct_vader_front_dead__code$DeadDecl_t* _a8_obj = (vader_struct_vader_front_dead__code$DeadDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$DeadDecl_t));
				vader_obj_header_init(_a8_obj, 2302u);
				_a8_obj->f_name = l22;
				_a8_obj->f_name_span = l23;
				l24 = (void*) _a8_obj;
				vader_array_push_ref((vader_array_t*) l8, l24);
			}
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l9 = l3;
	l10 = vader_array_length(((vader_array_t*) l9));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l11)
		t2 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l11);
		vader_front_reach$collect_names(t2, l7);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l5 = vader_front_reach$bfs_reachable(l6, l7, l5);
	l6 = l8;
	l10 = vader_array_length(((vader_array_t*) l6));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l11)
		l7 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l11);
		l15 = ((vader_struct_vader_front_dead__code$DeadDecl_t*) l7)->f_name;
		t1 = std_collections$Set$std_core$Contains$contains__string(l5, l15);
		if (!(t1)) {
			l8 = ((vader_struct_vader_front_dead__code$DeadDecl_t*) l7)->f_name_span;
			l20 = ((vader_struct_vader_front_dead__code$DeadDecl_t*) l7)->f_name;
			l21 = concat_3(1427u, l20, 1619u);
			l9 = toolchain_diagnostics$warning((uint8_t) 4, l8, l21);
			vader_array_push_ref((vader_array_t*) l2, l9);
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_front_dead__code$check_unused_imports(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l30 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l40 = NULL;
	void* l41 = NULL;
	void* l44 = NULL;
	void* l47 = NULL;
	void* l48 = NULL;
	void* l49 = NULL;
	void* l50 = NULL;
	int64_t l9, l10, l13, l14, l25, l26, l31, l32;
	vader_string_t l11 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l28 = 0;
	vader_string_t l29 = 0;
	vader_string_t l35 = 0;
	vader_string_t l38 = 0;
	vader_string_t l39 = 0;
	vader_string_t l42 = 0;
	vader_string_t l43 = 0;
	vader_string_t l45 = 0;
	vader_string_t l46 = 0;
	uint8_t l17;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 31u, .natoms = 13u };
	void* gc_roots[45] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l12, &l18, &l19, &l20, &l21, &l22, &l23,
		&l24, &l27, &l30, &l33, &l34, &l36, &l37, &l40, &l41, &l44, &l47, &l48, &l49, &l50, &t2,
		&l11, &l15, &l16, &l28, &l29, &l35, &l38, &l39, &l42, &l43, &l45, &l46, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1147u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1559u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l7 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__string_t* _a7_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a7_obj, 1586u);
	_a7_obj->f_ekeys = l5;
	_a7_obj->f_evals = l6;
	_a7_obj->f_index = l7;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a7_obj;
	l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
		t0 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l9];
		t1 = t0.payload.s;
		vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l9);
		l11 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l6)->f_module)->f_module_name;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l4, l11, l6);
		l12 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l6)->f_module)->f_files;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l14)
			t2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l14);
			l15 = ((vader_struct_vader_front_resolver$SourceFile_t*) t2)->f_path;
			l16 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l6)->f_module)->f_module_name;
			std_collections$Map$std_core$IndexSet$set_at__string__string(l5, l15, l16);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
		t0 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l9];
		l11 = t0.payload.s;
		vader_array_t* _a12_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l9);
		l15 = l11;
		l12 = l6;
		l17 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_module)->f_origin;
		{
			if (!(l17 == INT32_C(1))) {
				t3 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_trimmed;
				if (!(t3)) {
					t3 = vader_front_dead__code$is_shown(l3, l15);
					if (t3) {
						l18 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_typecheck$CheckResult_t*) l1)->f_all_modules, l15);
						l19 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_module)->f_files;
						l13 = vader_array_length(((vader_array_t*) l19));
						l14 = INT64_C(0);
						while ((l14 < l13)) {
							vader_array_t* _a13_slotarr = ((vader_array_t*) l19);
							VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l14)
							l20 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l14);
							t1 = ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_path;
							t3 = vader_front_resolver$is_generated_file(t1);
							if (!(t3)) {
								l21 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_files_without_tests;
								l16 = ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_path;
								t3 = std_collections$Set$std_core$Contains$contains__string(l21, l16);
								if (!(t3)) {
									l22 = vader_box_obj(0u, NULL).payload.obj;
									l23 = vader_front_dead__code$names_written(((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_program)->f_decls);
									l24 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_discarded_bodies;
									l25 = vader_array_length(((vader_array_t*) l24));
									l26 = INT64_C(0);
									while ((l26 < l25)) {
										vader_array_t* _a14_slotarr = ((vader_array_t*) l24);
										VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l26)
										l27 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l26);
										l28 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l27)->f_span)->f_start)->f_file;
										l29 = ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_path;
										if (l28 == l29) {
											vader_front_dead__code$add_names(l27, l23);
										}
										l26 = (l26 + INT64_C(1));
										VADER_POLL()
									}
									l30 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_program)->f_decls;
									l31 = vader_array_length(((vader_array_t*) l30));
									l32 = INT64_C(0);
									while ((l32 < l31)) {
										vader_array_t* _a15_slotarr = ((vader_array_t*) l30);
										VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l32)
										l33 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l32);
										if ((l33 != NULL && ((vader_obj_header_t*) l33)->type_index == 1802u)) {
											t3 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_decorators, (uint8_t) 1);
											if (!(t3)) {
												l35 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_path;
												l36 = std_collections$Map$std_core$Index$at__string__AnyObject(l4, l35);
												if (l36 == NULL) {
													l32 = (l32 + INT64_C(1));
													VADER_POLL()
													continue;
												}
												l34 = l36;
												t3 = vader_front_dead__code$brings_a_name(l33, l34, l23);
												if (t3) {
													l32 = (l32 + INT64_C(1));
													VADER_POLL()
													continue;
												}
												if (!(l18 == NULL)) {
													l37 = l18;
													l38 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l20)->f_program)->f_file;
													l39 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_path;
													t3 = vader_front_typecheck$serves_a_trait(l37, l38, l39);
													if (t3) {
														l32 = (l32 + INT64_C(1));
														VADER_POLL()
														continue;
													}
												}
												l41 = l22;
												if (l41 == NULL) {
													l40 = vader_front_dead__code$impls_run(l20, l18, l5);
												} else {
													l40 = l41;
												}
												l22 = l40;
												l42 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_path;
												t3 = vader_front_dead__code$runs_an_impl_of(l40, l42, l34);
												if (!(t3)) {
													l43 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_path;
													t3 = vader_front_dead__code$loads_an_impl(l0, l4, l12, l43);
													if (!(t3)) {
														l44 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_span;
														l45 = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_path;
														l46 = concat_3(1427u, l45, 1427u);
														l47 = toolchain_diagnostics$warning((uint8_t) 3, l44, l46);
														vader_struct_toolchain_diagnostics$Edit_t* _a16_obj = (vader_struct_toolchain_diagnostics$Edit_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Edit_t));
														vader_obj_header_init(_a16_obj, 1858u);
														_a16_obj->f_span = ((vader_struct_toolchain_ast$ImportDecl_t*) l33)->f_span;
														_a16_obj->f_new_text = 0u;
														_a16_obj->f_expected = 0u;
														_a16_obj->f_whole_lines = true;
														t2 = (void*) _a16_obj;
														vader_array_t* _a17_arr = vader_array_new(495u, 1u, VADER_ARRAY_KIND_REF, 1858u);
														((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t2;
														l48 = (void*) _a17_arr;
														vader_struct_toolchain_diagnostics$Fix_t* _a18_obj = (vader_struct_toolchain_diagnostics$Fix_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_diagnostics$Fix_t));
														vader_obj_header_init(_a18_obj, 1860u);
														_a18_obj->f_title = 3440u;
														_a18_obj->f_applicability = (uint8_t) 0;
														_a18_obj->f_edits = l48;
														l49 = (void*) _a18_obj;
														l50 = toolchain_diagnostics$with_fix(l47, l49);
														vader_array_push_ref((vader_array_t*) l2, l50);
														l32 = (l32 + INT64_C(1));
														VADER_POLL()
														continue;
													}
												}
												l32 = (l32 + INT64_C(1));
												VADER_POLL()
												continue;
											}
										}
										l32 = (l32 + INT64_C(1));
										VADER_POLL()
									}
									l14 = (l14 + INT64_C(1));
									VADER_POLL()
									continue;
								}
							}
							l14 = (l14 + INT64_C(1));
							VADER_POLL()
						}
						goto end_143;
					}
				}
			}
		} end_143: ;
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_dead__code$collect_decl_refs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l6, &l7, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1792u)) {
		l2 = l0;
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_visibility;
		l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l2, l3, l4, l5, l6, true);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1767u)) {
		l4 = l0;
		l3 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name;
		l6 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_visibility;
		l7 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l4, l3, l6, l5, l7, false);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l4 = l0;
		l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
		l6 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_visibility;
		l7 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l4, l3, l6, l5, l7, false);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1783u)) {
		l4 = l0;
		l3 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_name;
		l6 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_visibility;
		l7 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l4, l3, l6, l5, l7, false);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l4 = l0;
		l3 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name;
		l6 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_visibility;
		l7 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l4, l3, l6, l5, l7, false);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1846u)) {
		l4 = l0;
		l3 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_name;
		l6 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_name_span;
		l5 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_visibility;
		l7 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_decorators;
		l2 = vader_front_dead__code$named_decl(l4, l3, l6, l5, l7, false);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1801u)) {
		vader_front_reach$collect_names(l0, l1);
		l2 = vader_box_obj(0u, NULL).payload.obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1757u)) {
		vader_front_reach$collect_names(l0, l1);
		l2 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1802u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_dead__code$dead_export_detail(void* l0) {
	vader_string_t l1 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l0)->f_only_tested;
	if (!(t0)) {
		l1 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l0)->f_name;
		t1 = concat_3(1427u, l1, 1619u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_vader_front_dead__code$DeadExport_t*) l0)->f_name;
	t1 = concat_3(3337u, l1, 1427u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_dead__code$dead_export_diags(void* l0) {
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
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(494u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1857u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = __lambda_vader_front_dead__code_0(t1);
		vader_array_push_ref((vader_array_t*) l2, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_dead__code$dead_exports_in(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_has_main;
	if (!(t0)) {
		vader_array_t* _a0_arr = vader_array_new(692u, 0u, VADER_ARRAY_KIND_REF, 2303u);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_root_names;
	l2 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_seed_refs;
	l3 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_refs_by_name;
	l1 = vader_front_reach$bfs_reachable(l1, l2, l3);
	l2 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_test_names;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_refs_by_name;
	l2 = vader_front_reach$bfs_reachable(l2, l3, l4);
	l3 = ((vader_struct_vader_front_dead__code$ExportRefs_t*) l0)->f_flaggable;
	vader_struct___lambda_env_vader_front_dead__code_2_t* _a2_obj = (vader_struct___lambda_env_vader_front_dead__code_2_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_2_t));
	vader_obj_header_init(_a2_obj, 1225u);
	_a2_obj->f_cap_0 = l1;
	l1 = (void*) _a2_obj;
	vader_struct___lambda_env_vader_front_dead__code_4_t* _a3_obj = (vader_struct___lambda_env_vader_front_dead__code_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_4_t));
	vader_obj_header_init(_a3_obj, 1226u);
	_a3_obj->f_cap_0 = l2;
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(692u, 0u, VADER_ARRAY_KIND_REF, 2303u);
	l4 = (void*) _a4_arr;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		t0 = __lambda_vader_front_dead__code_1(l1, l7);
		if (t0) {
			l8 = l7;
			l9 = __lambda_vader_front_dead__code_3(l2, l8);
			vader_array_push_ref((vader_array_t*) l4, l9);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_dead__code$declares_an_impl(void* l0) {
	void* l1;
	bool l2;
	int64_t l3, l4;
	int64_t t0;
	void* t1;
	bool t2;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l0)->f_lost_impl_traits));
	if ((t0 > INT64_C(0))) {
		return true;
	}
	l1 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l0)->f_module)->f_files;
	l2 = false;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	{
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t2 = __lambda_vader_front_dead__code_16(t1);
			if (t2) {
				l2 = true;
				goto end_20;
			}
			l4 = (l4 + INT64_C(1));
		}
		l2 = false;
	} end_20: ;
	return l2;
}

static bool vader_front_dead__code$declares_main(void* l0) {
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
		t1 = __lambda_vader_front_dead__code_13(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

void* vader_front_dead__code$export_refs_of_project(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(393u, 0u, VADER_ARRAY_KIND_REF, 425u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string___t* _a3_obj = (vader_struct_std_collections$Map__string__string___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string___t));
	vader_obj_header_init(_a3_obj, 1587u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(692u, 0u, VADER_ARRAY_KIND_REF, 2303u);
	l5 = (void*) _a7_arr;
	vader_struct_vader_front_dead__code$ExportRefs_t* _a8_obj = (vader_struct_vader_front_dead__code$ExportRefs_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$ExportRefs_t));
	vader_obj_header_init(_a8_obj, 2304u);
	_a8_obj->f_refs_by_name = l1;
	_a8_obj->f_root_names = l2;
	_a8_obj->f_seed_refs = l3;
	_a8_obj->f_test_names = l4;
	_a8_obj->f_flaggable = l5;
	_a8_obj->f_has_main = false;
	l1 = (void*) _a8_obj;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
		t0 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l6)
		l2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l6);
		vader_front_dead__code$add_module(l1, l2);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_dead__code$impls_run(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	int64_t l8, l9;
	uint8_t l10;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u };
	void* gc_roots[11] = { &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1566u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1681u);
	_a4_obj->f_inner = t0;
	l3 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a5_arr;
	vader_struct_vader_front_dead__code$ImplsRun_t* _a6_obj = (vader_struct_vader_front_dead__code$ImplsRun_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$ImplsRun_t));
	vader_obj_header_init(_a6_obj, 2305u);
	_a6_obj->f_modules = l3;
	_a6_obj->f_trait_keys = l4;
	_a6_obj->f_inherited = false;
	l3 = (void*) _a6_obj;
	if (l1 == NULL) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a7_arr = vader_array_new(428u, 10u, VADER_ARRAY_KIND_U8, 1137u);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 9u] = (uint8_t) INT32_C(9);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 8u] = (uint8_t) INT32_C(8);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 7u] = (uint8_t) INT32_C(7);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 6u] = (uint8_t) INT32_C(6);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 5u] = (uint8_t) INT32_C(5);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 4u] = (uint8_t) INT32_C(4);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 3u] = (uint8_t) INT32_C(3);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 2u] = (uint8_t) INT32_C(2);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = (uint8_t) INT32_C(1);
	((uint8_t*) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = (uint8_t) INT32_C(0);
	l5 = (void*) _a7_arr;
	vader_struct___lambda_env_vader_front_dead__code_6_t* _a8_obj = (vader_struct___lambda_env_vader_front_dead__code_6_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_6_t));
	vader_obj_header_init(_a8_obj, 1227u);
	_a8_obj->f_cap_0 = l1;
	l6 = (void*) _a8_obj;
	t1 = vader_array_length(((vader_array_t*) l5));
	vader_array_t* _a9_arr = vader_array_reserve(438u, (int64_t) t1, VADER_ARRAY_KIND_REF, 1543u);
	l7 = (void*) _a9_arr;
	l8 = vader_array_length(((vader_array_t*) l5));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		t2 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) l9, 1137u);
		l10 = ((uint8_t) t2.payload.i);
		l11 = __lambda_vader_front_dead__code_5(l6, l10);
		vader_array_push_ref((vader_array_t*) l7, l11);
		l9 = (l9 + INT64_C(1));
	}
	l4 = l7;
	l5 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_program)->f_decls;
	l8 = vader_array_length(((vader_array_t*) l5));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l9);
		vader_struct___lambda_env_vader_front_dead__code_8_t* _a12_obj = (vader_struct___lambda_env_vader_front_dead__code_8_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_8_t));
		vader_obj_header_init(_a12_obj, 1228u);
		_a12_obj->f_cap_0 = l4;
		_a12_obj->f_cap_1 = l2;
		_a12_obj->f_cap_2 = l3;
		t0 = (void*) _a12_obj;
		vader_fn_t* _a13_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a13_closure, 1082u);
		_a13_closure->code = (void*) &vader_fn_lift___lambda_vader_front_dead__code_7;
		_a13_closure->env = t0;
		l7 = (void*) _a13_closure;
		l11 = (void*) &vader_fn_static_toolchain_ast$ignore_node;
		toolchain_ast$inspect(l6, l7, l11);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_dead__code$is_public(uint8_t l0) {
	return l0 == INT32_C(0);
}

static bool vader_front_dead__code$is_shown(void* l0, vader_string_t l1) {
	bool t0;
	if (!(l0 == NULL)) {
		t0 = std_collections$Set$std_core$Contains$contains__string(l0, l1);
		return t0;
	}
	return true;
}

static void* vader_front_dead__code$loaded_from(void* l0, void* l1, vader_box_t l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l13 = 0;
	int64_t l11, l12;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 3u };
	void* gc_roots[14] = { &l2, &t1, &l0, &l1, &l4, &l5, &l6, &l8, &l9, &l10, &t0, &l3, &l7, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1566u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1681u);
	_a4_obj->f_inner = t0;
	l4 = (void*) _a4_obj;
	l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l7 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_entry;
	l6 = std_collections$Map$std_core$Index$at__string__AnyObject(l6, l7);
	if (l6 == NULL) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l6;
	l7 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l5)->f_module)->f_module_name;
	vader_front_dead__code$walk_imports(l1, l7, vader_box_obj(0u, NULL), 0u, l4);
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l6 = (void*) _a5_arr;
	l8 = l1;
	l9 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l8)->f_ekeys;
	l10 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l8)->f_evals;
	l11 = INT64_C(0);
	l12 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l8)->f_size;
	while ((l11 < l12)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l11)
		t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l11];
		l7 = t1.payload.s;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l11)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l11);
		l13 = l7;
		t2 = std_collections$Set$std_core$Contains$contains__string(l4, l13);
		if (!(t2)) {
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1132u, l13));
		}
		l11 = (l11 + INT64_C(1));
	}
	if (l2.tag == 0u) {
		l8 = l6;
		l11 = vader_array_length(((vader_array_t*) l8));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l12)
			t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l12];
			l7 = t1.payload.s;
			std_collections$add__string(l4, l7);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a9_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l8 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l9 = (void*) _a11_arr;
	vader_struct_std_collections$Map__string__bool_t* _a12_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a12_obj, 1566u);
	_a12_obj->f_ekeys = l4;
	_a12_obj->f_evals = l8;
	_a12_obj->f_index = l9;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a12_obj;
	vader_struct_std_collections$Set__string_t* _a13_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a13_obj, 1681u);
	_a13_obj->f_inner = t0;
	l4 = (void*) _a13_obj;
	l7 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l5)->f_module)->f_module_name;
	l13 = l2.payload.s;
	vader_front_dead__code$walk_imports(l1, l7, vader_box_string(1132u, l13), l3, l4);
	l5 = l6;
	l11 = vader_array_length(((vader_array_t*) l5));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l12)
		t1 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l12];
		l7 = t1.payload.s;
		l13 = l2.payload.s;
		vader_front_dead__code$walk_imports(l1, l7, vader_box_string(1132u, l13), l3, l4);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_dead__code$loads_an_impl(void* l0, void* l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	int64_t l6, l7, l8;
	vader_string_t l10 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l4, &l5, &l9, &l3, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_collected)->f_import_paths;
	vader_struct___lambda_env_vader_front_dead__code_12_t* _a0_obj = (vader_struct___lambda_env_vader_front_dead__code_12_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_12_t));
	vader_obj_header_init(_a0_obj, 1223u);
	_a0_obj->f_cap_0 = l3;
	l5 = (void*) _a0_obj;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l4));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		t0 = __lambda_vader_front_dead__code_11(l5, l9);
		if (t0) {
			l6 = vader_chk_add(i64, l6, INT64_C(1));
		}
		l8 = (l8 + INT64_C(1));
	}
	if ((l6 > INT64_C(1))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l5 = vader_front_dead__code$loaded_from(l0, l1, vader_box_obj(0u, NULL), 0u);
	l10 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
	l4 = vader_front_dead__code$loaded_from(l0, l1, vader_box_string(1132u, l10), l3);
	l9 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l5)->f_inner)->f_ekeys;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__bool_t*) ((vader_struct_std_collections$Set__string_t*) l5)->f_inner)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		l10 = t1.payload.s;
		t0 = std_collections$Set$std_core$Contains$contains__string(l4, l10);
		if (!(t0)) {
			l5 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l10);
			if (!(l5 == NULL)) {
				t0 = vader_front_dead__code$declares_an_impl(l5);
				if (t0) {
					{ vader_gc_top = gc_frame.prev; return true; }
				}
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_front_dead__code$may_run_an_impl_of(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t1, &l0, &l2, &l3, &l1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_dead__code$ImplsRun_t*) l0)->f_inherited;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l2 = ((vader_struct_vader_front_dead__code$ImplsRun_t*) l0)->f_trait_keys;
	vader_struct___lambda_env_vader_front_dead__code_15_t* _a0_obj = (vader_struct___lambda_env_vader_front_dead__code_15_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_15_t));
	vader_obj_header_init(_a0_obj, 1224u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = false;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	{
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
			l7 = t1.payload.s;
			t0 = __lambda_vader_front_dead__code_14(l3, l7);
			if (t0) {
				l4 = true;
				goto end_20;
			}
			l6 = (l6 + INT64_C(1));
		}
		l4 = false;
	} end_20: ;
	{ bool __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_dead__code$named_decl(void* l0, vader_string_t l1, void* l2, uint8_t l3, void* l4, bool l5) {
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l2, &l4, &l6, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l6 = (void*) _a0_arr;
	vader_front_reach$collect_names(l0, l6);
	vader_struct_vader_front_dead__code$NamedDeclRefs_t* _a1_obj = (vader_struct_vader_front_dead__code$NamedDeclRefs_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_dead__code$NamedDeclRefs_t));
	vader_obj_header_init(_a1_obj, 2306u);
	_a1_obj->f_name = l1;
	_a1_obj->f_name_span = l2;
	_a1_obj->f_visibility = l3;
	_a1_obj->f_decorators = l4;
	_a1_obj->f_is_fn = l5;
	_a1_obj->f_refs = l6;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_dead__code$names_written(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1802u))) {
			vader_front_reach$collect_names(l5, l1);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = std_core$$array$Into$into__string(l1);
	t1 = std_iter$to_set__string(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_dead__code$note_callee_run(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	int64_t l6, l7;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l4, &l0, &l1, &l2, &l5, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2453u)) {
		t0 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_typecheck$DirectFn_t*) l0)->f_decl)->f_materialized;
		if (t0) {
			((vader_struct_vader_front_dead__code$ImplsRun_t*) l2)->f_inherited = true;
		} else {
			l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_typecheck$DirectFn_t*) l0)->f_decl)->f_span)->f_start)->f_file;
			l4 = std_collections$Map$std_core$Index$at__string__string(l1, l3);
			if (l4.tag == 0u) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l3 = l4.payload.s;
			std_collections$add__string(((vader_struct_vader_front_dead__code$ImplsRun_t*) l2)->f_modules, l3);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2440u)) {
		l5 = ((vader_struct_vader_front_dead__code$ImplsRun_t*) l2)->f_trait_keys;
		l3 = ((vader_struct_vader_front_typecheck$BoundMember_t*) l0)->f_trait_key;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1132u, l3));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2509u)) {
		l5 = ((vader_struct_vader_front_dead__code$ImplsRun_t*) l2)->f_trait_keys;
		l3 = ((vader_struct_vader_front_typecheck$TraitMember_t*) l0)->f_trait_key;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1132u, l3));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2455u)) {
		l5 = ((vader_struct_vader_front_typecheck$EachOf_t*) l0)->f_callees;
		l6 = vader_array_length(((vader_array_t*) l5));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
			vader_front_dead__code$note_callee_run(t1, l1, l2);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
	} else if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2442u || ((vader_obj_header_t*) l0)->type_index == 2458u || ((vader_obj_header_t*) l0)->type_index == 2465u || ((vader_obj_header_t*) l0)->type_index == 2518u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static uint8_t vader_front_dead__code$note_site(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5, l6;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1756u || ((vader_obj_header_t*) l0)->type_index == 1759u || ((vader_obj_header_t*) l0)->type_index == 1760u || ((vader_obj_header_t*) l0)->type_index == 1761u || ((vader_obj_header_t*) l0)->type_index == 1764u || ((vader_obj_header_t*) l0)->type_index == 1765u || ((vader_obj_header_t*) l0)->type_index == 1766u || ((vader_obj_header_t*) l0)->type_index == 1781u || ((vader_obj_header_t*) l0)->type_index == 1789u || ((vader_obj_header_t*) l0)->type_index == 1790u || ((vader_obj_header_t*) l0)->type_index == 1791u || ((vader_obj_header_t*) l0)->type_index == 1794u || ((vader_obj_header_t*) l0)->type_index == 1796u || ((vader_obj_header_t*) l0)->type_index == 1797u || ((vader_obj_header_t*) l0)->type_index == 1800u || ((vader_obj_header_t*) l0)->type_index == 1805u || ((vader_obj_header_t*) l0)->type_index == 1807u || ((vader_obj_header_t*) l0)->type_index == 1808u || ((vader_obj_header_t*) l0)->type_index == 1811u || ((vader_obj_header_t*) l0)->type_index == 1815u || ((vader_obj_header_t*) l0)->type_index == 1819u || ((vader_obj_header_t*) l0)->type_index == 1825u || ((vader_obj_header_t*) l0)->type_index == 1830u || ((vader_obj_header_t*) l0)->type_index == 1833u || ((vader_obj_header_t*) l0)->type_index == 1838u || ((vader_obj_header_t*) l0)->type_index == 1848u))) {
		t0 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, l0);
		vader_front_dead__code$note_site_at(t0, l1, l2, l3);
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1795u || ((vader_obj_header_t*) l0)->type_index == 1811u || ((vader_obj_header_t*) l0)->type_index == 1812u))) {
		l4 = toolchain_ast$tuple_patterns(l0);
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			t0 = ((vader_struct_toolchain_ast$TupleBinding_t*) t1)->f_id;
			vader_front_dead__code$note_site_at(t0, l1, l2, l3);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
	}
	{ vader_gc_top = gc_frame.prev; return (uint8_t) 0; }
}

static void vader_front_dead__code$note_site_at(int64_t l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l1, &l2, &l3, &l4, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = l1;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l7 = std_collections$Map$std_core$Index$at__i64__AnyObject(t0, l0);
		if (l7 == NULL) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_front_dead__code$note_callee_run(l7, l2, l3);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_front_dead__code$runs_an_impl_of(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l4, l5, l7, l8;
	vader_string_t l10 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t3, &l0, &l2, &l3, &l6, &l9, &t2, &l1, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct_vader_front_dead__code$ImplsRun_t*) l0)->f_modules, l1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	t0 = ((vader_struct_vader_front_dead__code$ImplsRun_t*) l0)->f_inherited;
	if (!(t0)) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_dead__code$ImplsRun_t*) l0)->f_trait_keys));
		if (t1 == INT64_C(0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
	}
	l3 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_vader_front_resolver$SourceFile_t*) t2)->f_program)->f_decls;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1801u)) {
				l10 = toolchain_ast$impl_trait_name(l9);
				t0 = vader_front_dead__code$may_run_an_impl_of(l0, l10);
				if (t0) {
					{ vader_gc_top = gc_frame.prev; return true; }
				}
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_lost_impl_traits;
	vader_struct___lambda_env_vader_front_dead__code_10_t* _a2_obj = (vader_struct___lambda_env_vader_front_dead__code_10_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_dead__code_10_t));
	vader_obj_header_init(_a2_obj, 1222u);
	_a2_obj->f_cap_0 = l0;
	l6 = (void*) _a2_obj;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t3 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		l10 = t3.payload.s;
		t0 = __lambda_vader_front_dead__code_9(l6, l10);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void vader_front_dead__code$walk_imports(void* l0, vader_string_t l1, vader_box_t l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	int64_t l6, l7, l11, l12;
	vader_string_t l8 = 0;
	vader_string_t l14 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[13] = { &l2, &t0, &l0, &l4, &l5, &l9, &l10, &l13, &l1, &l3, &l8, &l14, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(425u, 1u, VADER_ARRAY_KIND_BOXED, 1132u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1132u, l1);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	for (;;) {
		l7 = vader_array_length(((vader_array_t*) l5));
		if ((l6 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
			l8 = t0.payload.s;
			l6 = vader_chk_add(i64, l6, INT64_C(1));
			t1 = std_collections$add__string(l4, l8);
			if (!(t1)) {
				VADER_POLL()
				continue;
			}
			l9 = std_collections$Map$std_core$Index$at__string__AnyObject(l0, l8);
			if (l9 == NULL) {
				VADER_POLL()
				continue;
			}
			l10 = ((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_collected)->f_import_paths;
			l11 = vader_array_length(((vader_array_t*) l10));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				l13 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l12);
				if (vader_box_eq(vader_box_string(1132u, l8), l2)) {
					t2 = ((vader_struct_vader_front_resolver$ImportPath_t*) l13)->f_path;
					if (t2 == l3) {
						l12 = (l12 + INT64_C(1));
						continue;
					}
				}
				l14 = ((vader_struct_vader_front_resolver$ImportPath_t*) l13)->f_path;
				vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1132u, l14));
				l12 = (l12 + INT64_C(1));
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}
