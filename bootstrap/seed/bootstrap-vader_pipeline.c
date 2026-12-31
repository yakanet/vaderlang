#include "bootstrap.split.h"

static vader_string_t __lambda_vader_pipeline_0(void* l0);
static void* __lambda_vader_pipeline_1(void* l0);
static vader_string_t __lambda_vader_pipeline_10(void* l0);
static bool __lambda_vader_pipeline_11(void* l0);
static vader_string_t __lambda_vader_pipeline_2(void* l0);
static void* __lambda_vader_pipeline_5(void* l0);
static int64_t __lambda_vader_pipeline_6(void* l0);
static bool __lambda_vader_pipeline_7(void* l0);
static void* __lambda_vader_pipeline_8(void* l0, bool l1);
static void vader_pipeline$bake_awaited_values(void* l0, void* l1);
static void vader_pipeline$bake_deferred_values(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8);
static void vader_pipeline$bake_on_the_vm(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8);
static void vader_pipeline$bake_with_own_bodies(void* l0, void* l1, void* l2, void* l3);
static bool vader_pipeline$bakes_own_values(void* l0, void* l1, bool l2);
static void* vader_pipeline$called_by_compiler(void* l0, bool l1);
static void* vader_pipeline$called_functions(void* l0);
static vader_string_t vader_pipeline$canonicalise(vader_string_t l0);
static void* vader_pipeline$cfg_to_bytecode(void* l0, vader_string_t l1, void* l2, void* l3, void* l4);
static void* vader_pipeline$collect_body_diags(void* l0);
static void* vader_pipeline$declaration_ids(void* l0);
static void* vader_pipeline$dump_scope(void* l0, void* l1);
static vader_string_t vader_pipeline$entry_main_name(void* l0, vader_string_t l1);
static void* vader_pipeline$functions_among(void* l0, void* l1);
static void* vader_pipeline$functions_for_c(void* l0);
static void* vader_pipeline$functions_named(void* l0, vader_string_t l1);
static void* vader_pipeline$gather_pipeline_diags(void* l0);
static bool vader_pipeline$holds_a_function(void* l0, vader_string_t l1);
static vader_string_t vader_pipeline$imports_header_path(vader_string_t l0);
static void* vader_pipeline$in_scope_diag_files(void* l0, void* l1);
static void* vader_pipeline$lower_evaluated(void* l0, void* l1, bool l2, bool l3);
static void* vader_pipeline$lower_to_entry_from(void* l0, bool l1, bool l2, bool l3);
static void* vader_pipeline$lower_to_entry_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, uint8_t l6, void* l7, bool l8, bool l9);
static bool vader_pipeline$marks_proven_bounds(void* l0);
static vader_string_t vader_pipeline$module_name_from_file(vader_string_t l0);
static void* vader_pipeline$native_c_options(void* l0);
static void* vader_pipeline$prepare_cfg_bytecode_from(void* l0, vader_string_t l1, bool l2, bool l3, bool l4, bool l5, bool l6);
static void* vader_pipeline$prepare_evaluated_project_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, bool l6, uint8_t l7, void* l8, bool l9);
static void vader_pipeline$print_diagnostics(void* l0);
static bool vader_pipeline$project_defers_a_value(void* l0, void* l1);
static bool vader_pipeline$reports_an_unknown_name(void* l0);
static void* vader_pipeline$scope_or_entry(void* l0, vader_string_t l1);
static void* vader_pipeline$serving_function(void* l0);
static vader_string_t vader_pipeline$split_globals_path(vader_string_t l0);
static vader_string_t vader_pipeline$split_header_name(vader_string_t l0);
static vader_string_t vader_pipeline$split_header_path(vader_string_t l0);
static void* vader_pipeline$split_program(void* l0, vader_string_t l1);
static bool vader_pipeline$starts_component_threads(void* l0);
static void* vader_pipeline$target_of(void* l0);
static vader_string_t vader_pipeline$unit_path(vader_string_t l0, vader_string_t l1, vader_string_t l2);
static bool vader_pipeline$wants_debug(void* l0);
static int32_t vader_pipeline$write_out(vader_string_t l0, vader_box_t l1);
static int32_t vader_pipeline$write_split_files(vader_string_t l0, void* l1);

vader_box_t vader_fn_lift___lambda_vader_pipeline_3(void* env, vader_box_t a0) {
	return vader_box_bool(1175u, __lambda_vader_pipeline_3(env, a0.payload.s));
}

static vader_string_t __lambda_vader_pipeline_0(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) ((vader_struct_vader_pipeline$HostCalled_t*) l0)->f_decl)->f_mangled;
	return t0;
}

static void* __lambda_vader_pipeline_1(void* l0) {
	return ((vader_struct_vader_pipeline$HostCalled_t*) l0)->f_decl;
}

static vader_string_t __lambda_vader_pipeline_10(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	return t0;
}

static bool __lambda_vader_pipeline_11(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = __const_vader_pipeline$UNKNOWN_NAME_IDS();
	l2 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l0)->f_code)->f_id;
	t0 = std_core$$array$Contains$contains__string(l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_pipeline_2(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_mangled;
	return t0;
}

bool __lambda_vader_pipeline_3(void* l0, vader_string_t l1) {
	bool t0;
	t0 = vader_pipeline$holds_a_function(((vader_struct_$Cell_8bcd68a378a8b622_t*) ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_0.payload.obj)->f_value, l1);
	return t0;
}

static void* __lambda_vader_pipeline_5(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline$HostCalled_t*) l0)->f_name;
	l2 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) ((vader_struct_vader_pipeline$HostCalled_t*) l0)->f_decl)->f_mangled;
	l3 = ((vader_struct_vader_pipeline$HostCalled_t*) l0)->f_type;
	vader_struct_vader_emit_c$LibraryFunction_t* _a0_obj = (vader_struct_vader_emit_c$LibraryFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$LibraryFunction_t));
	vader_obj_header_init(_a0_obj, 2351u);
	_a0_obj->f_name = l1;
	_a0_obj->f_function = l2;
	_a0_obj->f_type = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t __lambda_vader_pipeline_6(void* l0) {
	int64_t t0;
	t0 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l0)->f_origin)->f_decl);
	return t0;
}

static bool __lambda_vader_pipeline_7(void* l0) {
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u);
}

static void* __lambda_vader_pipeline_8(void* l0, bool l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_box_t l4 = vader_box_null();
	bool l8, l9, l11;
	uint8_t l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &l0, &l3, &l5, &l6, &l7, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_support_profile$prof_begin((uint8_t) 0);
	l2 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_1;
	l4 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_2;
	l5 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_3;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l6 = (void*) _a0_arr;
	l7 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_4;
	l8 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_5;
	l9 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_6;
	l10 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_7;
	l11 = ((vader_struct___lambda_env_vader_pipeline_9_t*) l0)->f_cap_8;
	l3 = vader_front_resolver$load_project(l2, l3, l4, l5, l6, l7, l8, l9, l1, l10, l11);
	vader_support_profile$prof_end((uint8_t) 0);
	vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l5 = (void*) _a1_arr;
	vader_support_profile$prof_begin((uint8_t) 1);
	vader_struct_vader_pipeline_check$CheckScope_t* _a2_obj = (vader_struct_vader_pipeline_check$CheckScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckScope_t));
	vader_obj_header_init(_a2_obj, 2926u);
	_a2_obj->f_entry_only = false;
	_a2_obj->f_uses_of_holes = true;
	l6 = (void*) _a2_obj;
	l6 = vader_pipeline_check$check_project(l3, l5, l6);
	l7 = vader_pipeline$collect_body_diags(((vader_struct_vader_pipeline_check$CheckedProject_t*) l6)->f_result);
	vader_support_profile$prof_end((uint8_t) 1);
	vader_struct_vader_pipeline$CheckedFrontEnd_t* _a3_obj = (vader_struct_vader_pipeline$CheckedFrontEnd_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$CheckedFrontEnd_t));
	vader_obj_header_init(_a3_obj, 2921u);
	_a3_obj->f_loaded = l3;
	_a3_obj->f_checked = l6;
	_a3_obj->f_resolver_diags = l7;
	_a3_obj->f_typecheck_diags = l5;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_pipeline$bake_awaited_values(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l6, &l7, &l8, &l9, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_file;
	l3 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_include_path_flags;
	l4 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_view;
	l5 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_build;
	l6 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_overlay;
	l7 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	l8 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_evaluated;
	l9 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_comptime_diags;
	vader_pipeline$bake_deferred_values(l2, l3, l4, l5, l6, l7, l8, l1, l9);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_pipeline$bake_deferred_values(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8) {
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l1, &l2, &l4, &l5, &l6, &l7, &l8, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_pipeline$bake_on_the_vm(l0, l1, l2, l3, l4, l5, l6, l7, l8);
	vader_front_comptime$evaluate_awaiting_decorator_uses(l6, l7, l8);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_pipeline$bake_on_the_vm(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8) {
	bool l9;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	vader_box_t l12 = vader_box_null();
	int64_t l16, l17;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 1u };
	void* gc_roots[14] = {
		&l12, &l1, &l2, &l4, &l5, &l6, &l7, &l8, &l10, &l11, &l13, &l14, &l15, &l0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l6)->f_vm_required));
	if (t0 == INT64_C(0)) {
		l9 = true;
	} else {
		l9 = !((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2956u));
	}
	if (l9) {
		l9 = true;
	} else {
		l10 = l2;
		l11 = vader_support_target$host_target();
		l9 = vader_support_target$Target$std_core$Equals$equals(l10, l11);
	}
	if (l9) {
		vader_pipeline$bake_with_own_bodies(l5, l6, l7, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l12 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l5)->f_project_root;
	vader_struct_vader_support_target$HostBodies_t* _a0_obj = (vader_struct_vader_support_target$HostBodies_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_target$HostBodies_t));
	vader_obj_header_init(_a0_obj, 2955u);
	_a0_obj->f_target = l2;
	l10 = (void*) _a0_obj;
	l10 = vader_pipeline$prepare_evaluated_project_with(l0, l1, l12, l10, false, true, false, l3, l4, false);
	t1 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_loaded)->f_diags);
	if (t1) {
		l9 = true;
	} else {
		l9 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_resolver_diags);
	}
	if (l9) {
		l9 = true;
	} else {
		l9 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_typecheck_diags);
	}
	if (l9) {
		vader_pipeline$bake_with_own_bodies(l5, l6, l7, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!(l7 == NULL)) {
		t1 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_comptime_diags);
		if (!(t1)) {
			l11 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_loaded;
			l13 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_evaluated;
			l14 = l7;
			l15 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_comptime_diags;
			vader_pipeline$bake_with_own_bodies(l11, l13, l14, l15);
		}
	}
	l11 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_comptime_diags;
	l16 = vader_array_length(((vader_array_t*) l11));
	l17 = INT64_C(0);
	while ((l17 < l16)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l13 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l17);
		if (((vader_struct_toolchain_diagnostics$Diagnostic_t*) l13)->f_severity == INT32_C(0)) {
			vader_array_push_ref((vader_array_t*) l8, l13);
		}
		l17 = (l17 + INT64_C(1));
	}
	vader_pipeline_comptime__vm$copy_baked_values(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l10)->f_evaluated, l6, l8);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_pipeline$bake_with_own_bodies(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_support_profile$prof_begin((uint8_t) 2);
	l4 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_typed;
	vader_pipeline_comptime__vm$resolve_vm_required_decls(l0, l4, l1, l2, l3);
	vader_support_profile$prof_end((uint8_t) 2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_pipeline$bakes_own_values(void* l0, void* l1, bool l2) {
	bool t0;
	if (l2) {
		t0 = vader_pipeline$project_defers_a_value(l0, l1);
		return t0;
	}
	return false;
}

static void* vader_pipeline$called_by_compiler(void* l0, bool l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int64_t l4, l5, l13, l14;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l9 = 0;
	vader_string_t l15 = 0;
	vader_box_t l8 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u, .natoms = 4u };
	void* gc_roots[14] = {
		&l8, &t0, &l0, &l2, &l3, &l10, &l11, &l12, &l16, &l17, &l6, &l7, &l9, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(635u, 0u, VADER_ARRAY_KIND_REF, 2243u);
	l2 = (void*) _a0_arr;
	if (!(l1)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (void*) &vader_data_11;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		l8 = vader_front_resolver$find_module_id(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded, l6);
		if (l8.tag == 0u) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = l8.payload.s;
		l9 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_entry;
		if (l7 == l9) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l11 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_modules, l7);
		if (l11 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = l11;
		l12 = vader_front_resolver$called_by_component(l6);
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
			t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l14];
			l15 = t0.payload.s;
			l17 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l10)->f_collected)->f_symbols, l15);
			if (l17 == NULL) {
				l14 = (l14 + INT64_C(1));
				continue;
			}
			l16 = l17;
			vader_array_push_ref((vader_array_t*) l2, l16);
			l14 = (l14 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$called_functions(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_box_t l9 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[12] = { &l9, &l0, &l1, &l2, &l3, &l6, &t0, &l7, &l8, &l10, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a3_obj, 1710u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = l0;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l3 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		l6 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_origin)->f_symbol;
		if (l6 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l6)->f_name;
		l8 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l3)->f_mangled;
		std_collections$Map$std_core$IndexSet$set_at__string__string(l1, l7, l8);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l9 = std_collections$Map$std_core$Index$at__string__string(l1, 2851u);
	if (l9.tag == 0u) {
		l7 = 0u;
	} else {
		l7 = l9.payload.s;
	}
	l9 = std_collections$Map$std_core$Index$at__string__string(l1, 3647u);
	if (l9.tag == 0u) {
		l8 = 0u;
	} else {
		l8 = l9.payload.s;
	}
	l9 = std_collections$Map$std_core$Index$at__string__string(l1, 3648u);
	if (l9.tag == 0u) {
		l10 = 0u;
	} else {
		l10 = l9.payload.s;
	}
	l9 = std_collections$Map$std_core$Index$at__string__string(l1, 3646u);
	if (l9.tag == 0u) {
		l11 = 0u;
	} else {
		l11 = l9.payload.s;
	}
	l9 = std_collections$Map$std_core$Index$at__string__string(l1, 3602u);
	if (l9.tag == 0u) {
		l12 = 0u;
		vader_struct_vader_emit_wasm$CalledFunctions_t* _a5_obj = (vader_struct_vader_emit_wasm$CalledFunctions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_wasm$CalledFunctions_t));
		vader_obj_header_init(_a5_obj, 2422u);
		_a5_obj->f_exit_threads = l7;
		_a5_obj->f_report_panic = l8;
		_a5_obj->f_report_trap = l10;
		_a5_obj->f_report_index = l11;
		_a5_obj->f_serve = l12;
		t0 = (void*) _a5_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l9.payload.s;
	vader_struct_vader_emit_wasm$CalledFunctions_t* _a6_obj = (vader_struct_vader_emit_wasm$CalledFunctions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_wasm$CalledFunctions_t));
	vader_obj_header_init(_a6_obj, 2422u);
	_a6_obj->f_exit_threads = l7;
	_a6_obj->f_report_panic = l8;
	_a6_obj->f_report_trap = l10;
	_a6_obj->f_report_index = l11;
	_a6_obj->f_serve = l12;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$canonicalise(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_path$to_posix(l0);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$cfg_to_bytecode(void* l0, vader_string_t l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l11 = NULL;
	bool l6, l7, l8, l9, l10;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l5, &l11, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = l4;
	l6 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l5)->f_verify;
	l7 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l5)->f_prove_bounds;
	l8 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l5)->f_instrumented;
	l9 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l5)->f_plain_returns;
	l10 = !(((vader_struct_vader_emit_bytecode$EmitOptions_t*) l2)->f_debug_tables == NULL);
	l11 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l5)->f_called_by_host;
	vader_struct_vader_midir_pipeline$CfgPassOptions_t* _a0_obj = (vader_struct_vader_midir_pipeline$CfgPassOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_pipeline$CfgPassOptions_t));
	vader_obj_header_init(_a0_obj, 2907u);
	_a0_obj->f_verify = l6;
	_a0_obj->f_prove_bounds = l7;
	_a0_obj->f_instrumented = l8;
	_a0_obj->f_plain_returns = l9;
	_a0_obj->f_keep_names = l10;
	_a0_obj->f_called_by_host = l11;
	l5 = (void*) _a0_obj;
	l5 = vader_midir_pipeline$build_optimised_cfg(l0, l5, l3);
	vader_support_profile$prof_begin((uint8_t) 8);
	l5 = vader_emit_bytecode$emit_bytecode_from_cfg(l5, l1, l2);
	vader_support_profile$prof_end((uint8_t) 8);
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$collect_body_diags(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	int64_t l5, l6, l12, l13;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l10 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t1, &l0, &l1, &l2, &l3, &l4, &l9, &l11, &l14, &l7, &l8, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l1 = (void*) _a0_arr;
	t0 = std_collections$is_empty__string__AnyObject(((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_all_modules);
	if (t0) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_all_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l7 = t1.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l8 = l7;
		l9 = l2;
		l10 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_typed)->f_resolved)->f_path;
		if (!(l8 == l10)) {
			l11 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) l9)->f_resolved)->f_diags;
			l12 = vader_array_length(((vader_array_t*) l11));
			l13 = INT64_C(0);
			while ((l13 < l12)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				l14 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l13);
				vader_array_push_ref((vader_array_t*) l1, l14);
				l13 = (l13 + INT64_C(1));
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$declaration_ids(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4, l5;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(428u, (int64_t) t0, VADER_ARRAY_KIND_I64, 1181u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	vader_array_t* _pc10_hdr = (vader_array_t*) l2;
	size_t _pc10_len = vader_array_length(_pc10_hdr);
	size_t _pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
	void* _pc10_slots = _pc10_hdr->buf->slots;
	for (;;) {
		if ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			l5 = __lambda_vader_pipeline_6(t1);
			if (VADER_LIKELY(_pc10_len < _pc10_cap)) {
				((int64_t*) _pc10_slots)[_pc10_len] = (int64_t) (l5);
				_pc10_len += 1;
			} else {
				vader_array_set_length(_pc10_hdr, _pc10_len);
				if (_pc10_hdr->buf->length < _pc10_len) {
					_pc10_hdr->buf->length = _pc10_len;
				}
				vader_array_push_i64((vader_array_t*) l2, l5);
				_pc10_hdr = (vader_array_t*) l2;
				_pc10_len = vader_array_length(_pc10_hdr);
				_pc10_cap = vader_array_is_borrowed(_pc10_hdr) ? (size_t) 0 : vader_array_capacity(_pc10_hdr);
				_pc10_slots = _pc10_hdr->buf->slots;
			}
			l4 = (l4 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc10_hdr, _pc10_len);
		if (_pc10_hdr->buf->length < _pc10_len) {
			_pc10_hdr->buf->length = _pc10_len;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$dump_scope(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l1)->f_modules;
	l3 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l1)->f_entry;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2555u)) {
		l3 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_display_path;
		t0 = vader_pipeline$scope_or_entry(l0, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l1)->f_entry;
	t0 = vader_pipeline$scope_or_entry(l0, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$entry_main_name(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l2, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_typecheck$TypedProject_t*) l0)->f_modules, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = std_collections$Map$std_core$Contains$contains__string__AnyObject(((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_resolved)->f_fn_overloads, 3357u);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t1 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_resolved)->f_display_path;
	t2 = vader_core_mangle$declaration_mangle(t1, 3357u, 0u);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

bool vader_pipeline$flush_build_diags(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) l0));
	l3 = (INT64_C(0) + l3);
	l4 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(495u, (int64_t) (l3 + l4), VADER_ARRAY_KIND_REF, 1990u);
	l2 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l0);
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l1);
	vader_pipeline$print_diagnostics(l2);
	t0 = toolchain_diagnostics$any_error_diag(l2);
	{ bool __vret = !(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$functions_among(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	vader_string_t l9 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(845u, 0u, VADER_ARRAY_KIND_REF, 2793u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l0)->f_decls;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2793u)) {
			l7 = l6;
			l8 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l7)->f_origin)->f_symbol;
			if (l8 == NULL) {
				l5 = (l5 + INT64_C(1));
				continue;
			}
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_name;
			t0 = std_core$$array$Contains$contains__string(l1, l9);
			if (t0) {
				vader_array_push_ref((vader_array_t*) l2, l7);
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$functions_for_c(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l10 = 0;
	int64_t l6, l7, l8;
	vader_box_t l12 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 11u, .natoms = 2u };
	void* gc_roots[15] = {
		&l12, &t1, &l0, &l1, &l3, &l4, &l5, &l9, &l11, &l13, &l14, &l15, &t0, &l2, &l10,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l2 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_entry;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l2);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(873u, 0u, VADER_ARRAY_KIND_REF, 2923u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3;
	vader_array_t* _a1_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a3_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a4_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1643u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l5;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a4_obj;
	l1 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l1)->f_decls;
	l6 = vader_array_length(((vader_array_t*) l1));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2793u)) {
			l5 = l4;
			l8 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l5)->f_origin)->f_decl);
			std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l3, l8, l5);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a6_arr = vader_array_new(873u, 0u, VADER_ARRAY_KIND_REF, 2923u);
	l1 = (void*) _a6_arr;
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_published;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitFunction_t*) l4)->f_ekeys;
	l9 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitFunction_t*) l4)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_core_wit_WitFunction_t*) l4)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l6)
		t1 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l6];
		l2 = t1.payload.s;
		vader_array_t* _a8_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l6);
		l10 = l2;
		l11 = l4;
		l12 = std_collections$Map$std_core$Index$at__string__i64(((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_published_declarations, l10);
		if (!(l12.tag == 0u)) {
			l8 = ((int64_t) l12.payload.i);
			l14 = std_collections$Map$std_core$Index$at__i64__AnyObject(l3, l8);
			if (!(l14 == NULL)) {
				l13 = l14;
				vader_struct_vader_pipeline$HostCalled_t* _a9_obj = (vader_struct_vader_pipeline$HostCalled_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$HostCalled_t));
				vader_obj_header_init(_a9_obj, 2923u);
				_a9_obj->f_name = l10;
				_a9_obj->f_type = l11;
				_a9_obj->f_decl = l13;
				l15 = (void*) _a9_obj;
				vader_array_push_ref((vader_array_t*) l1, l15);
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$functions_named(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l2, &l3, &l4, &l5, &l6, &l9, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_resolver$called_by_component(l1);
	vader_array_t* _a0_arr = vader_array_new(845u, 0u, VADER_ARRAY_KIND_REF, 2793u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_lower_ir_LoweredModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		t1 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l4)->f_display_path;
		if (t1 == l1) {
			l9 = vader_pipeline$functions_among(l4, l2);
			vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l9);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$gather_pipeline_diags(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_diags));
	vader_array_t* _a0_arr = vader_array_reserve(495u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1990u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_diags;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_resolver_diags;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_typecheck_diags;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_comptime_diags;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
		vader_array_push_ref((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	vader_front_resolver$link_generated_origins(l1, l2);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$holds_a_function(void* l0, vader_string_t l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	bool t1;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules, l1);
	if (l2 == NULL) {
		return false;
	}
	l2 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l2)->f_decls;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = __lambda_vader_pipeline_7(t0);
		if (t1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static vader_string_t vader_pipeline$imports_header_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 582u);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$in_scope_diag_files(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l6, l7, l9, l10;
	vader_string_t l11 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &t3, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		t1 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l3)->f_module)->f_display_path;
		t2 = vader_support_text$module_in_scope(t1, l1);
		if (t2) {
			l8 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l3)->f_module)->f_files;
			l9 = vader_array_length(((vader_array_t*) l8));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l10);
				l11 = ((vader_struct_vader_front_resolver$SourceFile_t*) t3)->f_path;
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1177u, l11));
				l10 = (l10 + INT64_C(1));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_evaluated(void* l0, void* l1, bool l2, bool l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l11, l12;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 2u };
	void* gc_roots[12] = { &l0, &l1, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &t1, &l13, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	l5 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_typed;
	l6 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_evaluated;
	l7 = vader_pipeline$called_by_compiler(l0, l3);
	l4 = vader_lower$begin_lowering(l4, l5, l6, l1, l2, l7, l3);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower$Lowering_t*) l4)->f_awaited));
	if ((t0 > INT64_C(0))) {
		l6 = ((vader_struct_vader_lower$Lowering_t*) l4)->f_awaited;
		vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l7 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l8 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
		l9 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l10 = (void*) _a3_arr;
		vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a4_obj, 1691u);
		_a4_obj->f_ekeys = l8;
		_a4_obj->f_evals = l9;
		_a4_obj->f_index = l10;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a4_obj;
		vader_struct_std_collections$Set__string_t* _a5_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a5_obj, 1808u);
		_a5_obj->f_inner = t1;
		l8 = (void*) _a5_obj;
		l11 = vader_array_length(((vader_array_t*) l6));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l12)
			t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l12);
			l13 = __lambda_vader_pipeline_10(t1);
			t2 = std_collections$add__string(l8, l13);
			if (t2) {
				l14 = l13;
				vader_array_push_scalar((vader_array_t*) l7, vader_box_string(1177u, l14));
			}
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l5 = l7;
		vader_support_profile$prof_end((uint8_t) 3);
		vader_pipeline$bake_awaited_values(l0, l5);
		vader_support_profile$prof_begin((uint8_t) 3);
		t2 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_comptime_diags);
		if (t2) {
			t1 = vader_lower_ir$new_lowered_project();
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_lower$finish_lowering(l4, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_lower$finish_lowering(l4, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_to_entry_from(void* l0, bool l1, bool l2, bool l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l4, &l6, &l7, &l8, &l9, &l10, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_typed;
	l5 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_entry;
	l5 = vader_pipeline$entry_main_name(l4, l5);
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l4 = (void*) _a0_arr;
	vader_support_profile$prof_begin((uint8_t) 3);
	t0 = vader_pipeline$gather_pipeline_diags(l0);
	t1 = toolchain_diagnostics$any_error_diag(t0);
	if (t1) {
		l6 = vader_lower_ir$new_lowered_project();
	} else {
		l6 = vader_pipeline$lower_evaluated(l0, l4, l2, l3);
	}
	vader_support_profile$prof_end((uint8_t) 3);
	l7 = vader_pipeline$gather_pipeline_diags(l0);
	if (l1) {
		vader_lower_ir$verify_lowered(l6, 2978u, l4);
	}
	l8 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	vader_front_resolver$link_generated_origins(l4, l8);
	l8 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l9 = (void*) _a1_arr;
	l10 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	l9 = vader_pipeline$dump_scope(l9, l10);
	l8 = vader_pipeline$in_scope_diag_files(l8, l9);
	l9 = vader_front_resolver$generated_code(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded);
	vader_struct_vader_pipeline$LoweredEntry_t* _a2_obj = (vader_struct_vader_pipeline$LoweredEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$LoweredEntry_t));
	vader_obj_header_init(_a2_obj, 2924u);
	_a2_obj->f_lowered = l6;
	_a2_obj->f_entry = l5;
	_a2_obj->f_pre_diags = l7;
	_a2_obj->f_lower_diags = l4;
	_a2_obj->f_in_scope_files = l8;
	_a2_obj->f_generated = l9;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_to_entry_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, uint8_t l6, void* l7, bool l8, bool l9) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l2, &l1, &l3, &l7, &t0, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_pipeline$prepare_evaluated_project_with(l0, l1, l2, l3, false, true, false, l6, l7, l9);
	t1 = vader_pipeline$lower_to_entry_from(t0, l4, l5, l8);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$marks_proven_bounds(void* l0) {
	bool l1;
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_emit;
	if (t0 != 2537u) {
		t1 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_release;
		if (t1) {
			l1 = true;
		} else {
			l1 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_verify_bounds;
		}
		return l1;
	}
	return false;
}

static vader_string_t vader_pipeline$module_name_from_file(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_pipeline$canonicalise(l0);
	t1 = std_path$name(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$native_c_options(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l4, &l5, &l6, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l0)->f_entry;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(680u, 0u, VADER_ARRAY_KIND_REF, 2345u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1691u);
	_a5_obj->f_ekeys = l4;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1808u);
	_a6_obj->f_inner = t0;
	l4 = (void*) _a6_obj;
	l7 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l0)->f_verify_bounds;
	vader_struct_vader_emit_c$CEmitOptions_t* _a7_obj = (vader_struct_vader_emit_c$CEmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$CEmitOptions_t));
	vader_obj_header_init(_a7_obj, 2344u);
	_a7_obj->f_entry_mangled = l1;
	_a7_obj->f_split = false;
	_a7_obj->f_atom_universe = l2;
	_a7_obj->f_global_universe = l3;
	_a7_obj->f_target_only_functions = l4;
	_a7_obj->f_verify_bounds = l7;
	_a7_obj->f_library_units = false;
	t0 = (void*) _a7_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$prepare_cfg_bytecode_from(void* l0, vader_string_t l1, bool l2, bool l3, bool l4, bool l5, bool l6) {
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l11, l12;
	vader_string_t l13 = 0;
	vader_box_t l16 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 2u };
	void* gc_roots[15] = {
		&l16, &l0, &l7, &l8, &l9, &l10, &l14, &l15, &l17, &l18, &l19, &l20, &t1, &l1, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_support_profile$prof_begin((uint8_t) 4);
	l7 = vader_pipeline$functions_named(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered, 3760u);
	l8 = vader_pipeline$serving_function(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered);
	vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l8);
	if (l6) {
		l8 = vader_pipeline$functions_for_c(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered);
	} else {
		vader_array_t* _a0_arr = vader_array_new(873u, 0u, VADER_ARRAY_KIND_REF, 2923u);
		l8 = (void*) _a0_arr;
	}
	l9 = l8;
	t0 = vader_array_length(((vader_array_t*) l9));
	vader_array_t* _a1_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1177u);
	l10 = (void*) _a1_arr;
	l11 = vader_array_length(((vader_array_t*) l9));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l12);
		l13 = __lambda_vader_pipeline_0(t1);
		vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1177u, l13));
		l12 = (l12 + INT64_C(1));
	}
	l9 = l10;
	l10 = l8;
	t0 = vader_array_length(((vader_array_t*) l10));
	vader_array_t* _a3_arr = vader_array_reserve(845u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2793u);
	l14 = (void*) _a3_arr;
	l11 = vader_array_length(((vader_array_t*) l10));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l12);
		l15 = __lambda_vader_pipeline_1(t1);
		vader_array_push_ref((vader_array_t*) l14, l15);
		l12 = (l12 + INT64_C(1));
	}
	vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l14);
	l10 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered;
	l14 = vader_pipeline$declaration_ids(l7);
	t1 = vader_lower_dce$prune_unreachable_fns(l10, l14);
	vader_struct_$Cell_8bcd68a378a8b622_t* _a5_obj = (vader_struct_$Cell_8bcd68a378a8b622_t*) vader_gc_alloc(sizeof(vader_struct_$Cell_8bcd68a378a8b622_t));
	vader_obj_header_init(_a5_obj, 1199u);
	_a5_obj->f_value = t1;
	t1 = (void*) _a5_obj;
	l16 = vader_ref_box(t1);
	l10 = vader_pipeline$functions_named(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered, 3759u);
	t2 = std_core$is_empty__vader_lower_ir_LoweredFnDecl(l10);
	if (!(t2)) {
		t2 = vader_pipeline$starts_component_threads(((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj)->f_value);
		if (t2) {
			vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l10);
			l10 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered;
			l14 = vader_pipeline$declaration_ids(l7);
			l10 = vader_lower_dce$prune_unreachable_fns(l10, l14);
			VADER_SATB_REF((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj, ((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj)->f_value);
			((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj)->f_value = l10;
			VADER_WRITE_BARRIER((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj);
		}
	}
	vader_support_profile$prof_end((uint8_t) 4);
	vader_array_t* _a6_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l10 = (void*) _a6_arr;
	if (l3) {
		vader_lower_ir$verify_lowered(((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj)->f_value, 3598u, l10);
	}
	l14 = l7;
	t0 = vader_array_length(((vader_array_t*) l14));
	vader_array_t* _a7_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1177u);
	l15 = (void*) _a7_arr;
	l11 = vader_array_length(((vader_array_t*) l14));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		t1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l12);
		l13 = __lambda_vader_pipeline_2(t1);
		vader_array_push_scalar((vader_array_t*) l15, vader_box_string(1177u, l13));
		l12 = (l12 + INT64_C(1));
	}
	vader_struct_vader_emit_bytecode$EmitOptions_t* _a9_obj = (vader_struct_vader_emit_bytecode$EmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$EmitOptions_t));
	vader_obj_header_init(_a9_obj, 2333u);
	_a9_obj->f_optimize = true;
	_a9_obj->f_keep_mangles = l15;
	_a9_obj->f_want_debug = l2;
	_a9_obj->f_debug_tables = vader_box_obj(0u, NULL).payload.obj;
	l14 = (void*) _a9_obj;
	vader_struct_vader_midir_pipeline$CfgPassOptions_t* _a10_obj = (vader_struct_vader_midir_pipeline$CfgPassOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_pipeline$CfgPassOptions_t));
	vader_obj_header_init(_a10_obj, 2907u);
	_a10_obj->f_verify = l3;
	_a10_obj->f_prove_bounds = l4;
	_a10_obj->f_instrumented = true;
	_a10_obj->f_plain_returns = false;
	_a10_obj->f_keep_names = false;
	_a10_obj->f_called_by_host = l9;
	l9 = (void*) _a10_obj;
	l15 = ((vader_struct_$Cell_8bcd68a378a8b622_t*) l16.payload.obj)->f_value;
	l13 = vader_pipeline$module_name_from_file(l1);
	l9 = vader_pipeline$cfg_to_bytecode(l15, l13, l14, l10, l9);
	l11 = vader_array_length(((vader_array_t*) ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lower_diags));
	l11 = (INT64_C(0) + l11);
	l12 = vader_array_length(((vader_array_t*) l10));
	vader_array_t* _a11_arr = vader_array_reserve(495u, (int64_t) (l11 + l12), VADER_ARRAY_KIND_REF, 1990u);
	l14 = (void*) _a11_arr;
	l15 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lower_diags;
	vader_array_push_all((vader_array_t*) l14, (vader_array_t*) l15);
	vader_array_push_all((vader_array_t*) l14, (vader_array_t*) l10);
	l10 = l14;
	l13 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_entry;
	l14 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_pre_diags;
	l15 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_in_scope_files;
	l17 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_generated;
	vader_struct___lambda_env_vader_pipeline_4_t* _a12_obj = (vader_struct___lambda_env_vader_pipeline_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_4_t));
	vader_obj_header_init(_a12_obj, 1539u);
	_a12_obj->f_cap_0 = l16;
	t1 = (void*) _a12_obj;
	vader_fn_t* _a13_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a13_closure, 1028u);
	_a13_closure->code = (void*) &vader_fn_lift___lambda_vader_pipeline_3;
	_a13_closure->env = t1;
	l18 = (void*) _a13_closure;
	l17 = vader_front_resolver$with_called_interfaces(l17, l18);
	l7 = vader_pipeline$called_functions(l7);
	l18 = ((vader_struct_vader_lower_ir$LoweredProject_t*) ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered)->f_published;
	t0 = vader_array_length(((vader_array_t*) l8));
	vader_array_t* _a14_arr = vader_array_reserve(681u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2351u);
	l19 = (void*) _a14_arr;
	l11 = vader_array_length(((vader_array_t*) l8));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		t1 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l12);
		l20 = __lambda_vader_pipeline_5(t1);
		vader_array_push_ref((vader_array_t*) l19, l20);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_pipeline$CfgBytecode_t* _a16_obj = (vader_struct_vader_pipeline$CfgBytecode_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$CfgBytecode_t));
	vader_obj_header_init(_a16_obj, 2920u);
	_a16_obj->f_entry = l13;
	_a16_obj->f_pre_diags = l14;
	_a16_obj->f_lower_diags = l10;
	_a16_obj->f_in_scope_files = l15;
	_a16_obj->f_generated = l17;
	_a16_obj->f_module = l9;
	_a16_obj->f_verify_bounds = l5;
	_a16_obj->f_called = l7;
	_a16_obj->f_published = l18;
	_a16_obj->f_library = l19;
	t1 = (void*) _a16_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$prepare_evaluated_project_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, bool l6, uint8_t l7, void* l8, bool l9) {
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	bool l15;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[12] = { &l2, &l1, &l3, &l8, &l10, &l11, &l12, &l13, &l14, &l16, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_pipeline_9_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_9_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_9_t));
	vader_obj_header_init(_a0_obj, 1540u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	_a0_obj->f_cap_2 = l2;
	_a0_obj->f_cap_3 = l3;
	_a0_obj->f_cap_4 = l8;
	_a0_obj->f_cap_5 = l6;
	_a0_obj->f_cap_6 = l4;
	_a0_obj->f_cap_7 = l7;
	_a0_obj->f_cap_8 = l9;
	l10 = (void*) _a0_obj;
	l11 = __lambda_vader_pipeline_8(l10, l5);
	if (l5) {
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2955u))) {
			t0 = vader_pipeline$reports_an_unknown_name(l11);
			if (t0) {
				l11 = __lambda_vader_pipeline_8(l10, false);
			}
		}
	}
	l10 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l11)->f_loaded;
	l12 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l11)->f_checked;
	l13 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l11)->f_resolver_diags;
	l11 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l11)->f_typecheck_diags;
	vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l14 = (void*) _a1_arr;
	vader_support_profile$prof_begin((uint8_t) 2);
	l12 = vader_pipeline_check$evaluate_checked(l10, l12, l14);
	vader_support_profile$prof_end((uint8_t) 2);
	t0 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_front_resolver$LoadedProject_t*) l10)->f_diags);
	if (!(t0)) {
		t0 = toolchain_diagnostics$any_error_diag(l13);
		l15 = !(t0);
	} else {
		l15 = false;
	}
	if (l15) {
		t0 = toolchain_diagnostics$any_error_diag(l11);
		l15 = !(t0);
	} else {
		l15 = false;
	}
	if (l15) {
		t0 = toolchain_diagnostics$any_error_diag(l14);
		l15 = !(t0);
	} else {
		l15 = false;
	}
	t0 = vader_pipeline$bakes_own_values(l10, l12, l15);
	if (t0) {
		vader_pipeline$bake_deferred_values(l0, l1, l3, l7, l8, l10, l12, vader_box_obj(0u, NULL).payload.obj, l14);
		l16 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l12)->f_typed;
		vader_struct_vader_pipeline$EvaluatedPipeline_t* _a2_obj = (vader_struct_vader_pipeline$EvaluatedPipeline_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$EvaluatedPipeline_t));
		vader_obj_header_init(_a2_obj, 2922u);
		_a2_obj->f_loaded = l10;
		_a2_obj->f_typed = l16;
		_a2_obj->f_evaluated = l12;
		_a2_obj->f_resolver_diags = l13;
		_a2_obj->f_typecheck_diags = l11;
		_a2_obj->f_comptime_diags = l14;
		_a2_obj->f_file = l0;
		_a2_obj->f_include_path_flags = l1;
		_a2_obj->f_view = l3;
		_a2_obj->f_build = l7;
		_a2_obj->f_overlay = l8;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l16 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l12)->f_typed;
	vader_struct_vader_pipeline$EvaluatedPipeline_t* _a3_obj = (vader_struct_vader_pipeline$EvaluatedPipeline_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$EvaluatedPipeline_t));
	vader_obj_header_init(_a3_obj, 2922u);
	_a3_obj->f_loaded = l10;
	_a3_obj->f_typed = l16;
	_a3_obj->f_evaluated = l12;
	_a3_obj->f_resolver_diags = l13;
	_a3_obj->f_typecheck_diags = l11;
	_a3_obj->f_comptime_diags = l14;
	_a3_obj->f_file = l0;
	_a3_obj->f_include_path_flags = l1;
	_a3_obj->f_view = l3;
	_a3_obj->f_build = l7;
	_a3_obj->f_overlay = l8;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline$prepare_program(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	vader_box_t l3 = vader_box_null();
	bool l5, l8, l9, l10, l11;
	uint8_t l6;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &l3, &l1, &l2, &l4, &l7, &t1, &l0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_include_paths;
	l3 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_project_root;
	l4 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_target;
	l5 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_release;
	l6 = vader_support_target$build_for(t0);
	l7 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_overlay;
	t1 = vader_pipeline$target_of(l1);
	l8 = vader_support_target$becomes_component(t1);
	t2 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_emit;
	l9 = t2 == 3305u;
	l2 = vader_pipeline$lower_to_entry_with(l0, l2, l3, l4, l5, false, l6, l7, l8, l9);
	l5 = vader_pipeline$wants_debug(l1);
	l8 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify;
	l9 = vader_pipeline$marks_proven_bounds(l1);
	l10 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify_bounds;
	t2 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_emit;
	l11 = t2 == 3305u;
	t1 = vader_pipeline$prepare_cfg_bytecode_from(l2, l0, l5, l8, l9, l10, l11);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_pipeline$print_diagnostics(void* l0) {
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if ((t0 > INT64_C(0))) {
		t1 = toolchain_diagnostics$dump_diagnostics_with_file(l0);
		std_console$eprintln__string(t1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_pipeline$project_defers_a_value(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l6;
	void* l8;
	int64_t l3, l4;
	vader_string_t l7;
	l2 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_vm_required;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
		l7 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l5)->f_module_id;
		l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l6, l7);
		if (l8 == NULL) {
			l4 = (l4 + INT64_C(1));
			continue;
		}
		if (((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l8)->f_module)->f_origin == INT32_C(0)) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static bool vader_pipeline$reports_an_unknown_name(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l0)->f_resolver_diags;
	l2 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l0)->f_typecheck_diags;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = __lambda_vader_pipeline_11(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t1 = __lambda_vader_pipeline_11(t0);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_pipeline$scope_or_entry(void* l0, vader_string_t l1) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (!((t0 > INT64_C(0)))) {
		vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_BOXED, 1177u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1177u, l1);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$serving_function(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_modules;
	l2 = ((vader_struct_vader_lower_ir$LoweredProject_t*) l0)->f_entry;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l2);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(845u, 0u, VADER_ARRAY_KIND_REF, 2793u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3;
	vader_array_t* _a1_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_BOXED, 1177u);
	vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = vader_box_string(1177u, 3602u);
	l3 = (void*) _a1_arr;
	t0 = vader_pipeline$functions_among(l1, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$split_globals_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 601u);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$split_header_name(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_pipeline$canonicalise(l0);
	t1 = std_path$filename(t0);
	t0 = concat_2(t1, 602u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$split_header_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 602u);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$split_program(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l3, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l0)->f_module;
	l3 = vader_pipeline$native_c_options(l0);
	l4 = vader_pipeline$split_header_name(l1);
	t0 = vader_emit_c$emit_c_split(l2, l3, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$starts_component_threads(void* l0) {
	void* l1;
	void* l2;
	void* l3;
	void* l8;
	int64_t l4, l5, l6, l7;
	vader_box_t t0;
	vader_string_t t1;
	void* t2;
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
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2793u)) {
				t1 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l8)->f_intrinsic;
				t0 = vader_core_bytecode$runtime_service(t1);
				if (vader_box_eq(t0, vader_box_i32(1148u, INT32_C(44)))) {
					return true;
				}
			}
			l7 = (l7 + INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static void* vader_pipeline$target_of(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_target;
	if (l1 == NULL) {
		t0 = vader_support_target$host_target();
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$unit_path(vader_string_t l0, vader_string_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == 0u) {
		t0 = concat_4(l0, 547u, l2, 572u);
		t1 = std_path$to_path(t0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = std_path$parent(l0);
	l4 = std_path$filename(l0);
	t0 = concat_8(l3, 609u, l1, 609u, l4, 560u, l2, 572u);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$wants_debug(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_emit;
	if (t0 != 2537u) {
		t1 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_release;
		return !(t1);
	}
	return false;
}

static int32_t vader_pipeline$write_out(vader_string_t l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u, .natoms = 4u };
	void* gc_roots[8] = { &l1, &l2, &l3, &t0, &l0, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_fs$write_file(l0, l1);
	l3 = l2;
	if (!(l2.tag == 1854u)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(0); }
	}
	l4 = std_path$to_native_1(l0);
	t0 = l3.payload.obj;
	l5 = std_io$IOError$std_core$Error$message(t0);
	t1 = concat_4(4093u, l4, 1951u, l5);
	std_console$eprintln__string(t1);
	{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
}

int32_t vader_pipeline$write_split_c(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_pipeline$split_program(l0, l1);
	t0 = vader_pipeline$write_split_files(l1, l2);
	{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_pipeline$write_split_files(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	int64_t l4, l5;
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 4u };
	void* gc_roots[6] = { &t1, &l1, &l0, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_pipeline$split_header_path(l0);
	l3 = ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_header;
	t0 = vader_pipeline$write_out(l2, vader_box_string(1177u, l3));
	if (t0 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	l2 = vader_pipeline$imports_header_path(l0);
	l3 = ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_imports;
	t0 = vader_pipeline$write_out(l2, vader_box_string(1177u, l3));
	if (t0 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	l2 = vader_pipeline$split_globals_path(l0);
	l3 = ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_globals;
	t0 = vader_pipeline$write_out(l2, vader_box_string(1177u, l3));
	if (t0 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_units));
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_unit_names);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l2 = t1.payload.s;
		l3 = vader_pipeline$unit_path(l0, 0u, l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_units);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		l6 = t1.payload.s;
		t0 = vader_pipeline$write_out(l3, vader_box_string(1177u, l6));
		if (t0 != INT32_C(0)) {
			{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(0); }
}
