#include "bootstrap.split.h"

static bool __lambda_vader_pipeline_2(void* l0);
static void* __lambda_vader_pipeline_3(void* l0, bool l1);
static vader_string_t __lambda_vader_pipeline_5(void* l0);
static bool __lambda_vader_pipeline_6(void* l0);
static void vader_pipeline$bake_awaited_values(void* l0, void* l1);
static void vader_pipeline$bake_deferred_values(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8);
static void vader_pipeline$bake_on_the_vm(vader_string_t l0, void* l1, void* l2, uint8_t l3, void* l4, void* l5, void* l6, void* l7, void* l8);
static void vader_pipeline$bake_with_own_bodies(void* l0, void* l1, void* l2, void* l3);
static bool vader_pipeline$bakes_own_values(void* l0, void* l1, bool l2);
static void* vader_pipeline$called_by_compiler(void* l0);
static vader_string_t vader_pipeline$canonicalise(vader_string_t l0);
static void* vader_pipeline$cfg_to_bytecode(void* l0, vader_string_t l1, void* l2, void* l3, void* l4);
static void* vader_pipeline$collect_body_diags(void* l0);
static void* vader_pipeline$dump_scope(void* l0, void* l1);
static vader_string_t vader_pipeline$entry_main_name(void* l0, vader_string_t l1);
static void* vader_pipeline$exit_threads_of(void* l0);
static void* vader_pipeline$gather_pipeline_diags(void* l0);
static bool vader_pipeline$holds_a_function(void* l0, vader_string_t l1);
static vader_string_t vader_pipeline$imports_header_path(vader_string_t l0);
static void* vader_pipeline$in_scope_diag_files(void* l0, void* l1);
static void* vader_pipeline$lower_evaluated(void* l0, void* l1, bool l2);
static void* vader_pipeline$lower_to_entry_from(void* l0, bool l1, bool l2);
static void* vader_pipeline$lower_to_entry_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, uint8_t l6, void* l7);
static bool vader_pipeline$marks_proven_bounds(void* l0);
static vader_string_t vader_pipeline$module_name_from_file(vader_string_t l0);
static void* vader_pipeline$native_c_options(void* l0);
static void* vader_pipeline$prepare_cfg_bytecode_from(void* l0, vader_string_t l1, bool l2, bool l3, bool l4, bool l5);
static void* vader_pipeline$prepare_evaluated_project_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, bool l6, uint8_t l7, void* l8);
static void vader_pipeline$print_diagnostics(void* l0);
static bool vader_pipeline$project_defers_a_value(void* l0, void* l1);
static bool vader_pipeline$reports_an_unknown_name(void* l0);
static void* vader_pipeline$scope_or_entry(void* l0, vader_string_t l1);
static vader_string_t vader_pipeline$split_globals_path(vader_string_t l0);
static vader_string_t vader_pipeline$split_header_name(vader_string_t l0);
static vader_string_t vader_pipeline$split_header_path(vader_string_t l0);
static void* vader_pipeline$split_program(void* l0, vader_string_t l1);
static vader_string_t vader_pipeline$unit_path(vader_string_t l0, vader_string_t l1, vader_string_t l2);
static bool vader_pipeline$wants_debug(void* l0);
static int32_t vader_pipeline$write_out(vader_string_t l0, vader_box_t l1);
static int32_t vader_pipeline$write_split_files(vader_string_t l0, void* l1);

vader_box_t vader_fn_lift___lambda_vader_pipeline_0(void* env, vader_box_t a0) {
	return vader_box_bool(1130u, __lambda_vader_pipeline_0(env, a0.payload.s));
}

bool __lambda_vader_pipeline_0(void* l0, vader_string_t l1) {
	bool t0;
	t0 = vader_pipeline$holds_a_function(((vader_struct___lambda_env_vader_pipeline_1_t*) l0)->f_cap_0, l1);
	return t0;
}

static bool __lambda_vader_pipeline_2(void* l0) {
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2623u);
}

static void* __lambda_vader_pipeline_3(void* l0, bool l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_box_t l4 = vader_box_null();
	bool l8, l9;
	uint8_t l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &l0, &l3, &l5, &l6, &l7, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_support_profile$prof_begin((uint8_t) 0);
	l2 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_0;
	l3 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_1;
	l4 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_2;
	l5 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_3;
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l6 = (void*) _a0_arr;
	l7 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_4;
	l8 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_5;
	l9 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_6;
	l10 = ((vader_struct___lambda_env_vader_pipeline_4_t*) l0)->f_cap_7;
	l3 = vader_front_resolver$load_project(l2, l3, l4, l5, l6, l7, l8, l9, l1, l10);
	vader_support_profile$prof_end((uint8_t) 0);
	vader_array_t* _a1_arr = vader_array_new(494u, 0u, VADER_ARRAY_KIND_REF, 1857u);
	l5 = (void*) _a1_arr;
	vader_support_profile$prof_begin((uint8_t) 1);
	vader_struct_vader_pipeline_check$CheckScope_t* _a2_obj = (vader_struct_vader_pipeline_check$CheckScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckScope_t));
	vader_obj_header_init(_a2_obj, 2756u);
	_a2_obj->f_entry_only = false;
	_a2_obj->f_uses_of_holes = true;
	l6 = (void*) _a2_obj;
	l6 = vader_pipeline_check$check_project(l3, l5, l6);
	l7 = vader_pipeline$collect_body_diags(((vader_struct_vader_pipeline_check$CheckedProject_t*) l6)->f_result);
	vader_support_profile$prof_end((uint8_t) 1);
	vader_struct_vader_pipeline$CheckedFrontEnd_t* _a3_obj = (vader_struct_vader_pipeline$CheckedFrontEnd_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$CheckedFrontEnd_t));
	vader_obj_header_init(_a3_obj, 2752u);
	_a3_obj->f_loaded = l3;
	_a3_obj->f_checked = l6;
	_a3_obj->f_resolver_diags = l7;
	_a3_obj->f_typecheck_diags = l5;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_pipeline_5(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	return t0;
}

static bool __lambda_vader_pipeline_6(void* l0) {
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
		l9 = !((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2785u));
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
	vader_obj_header_init(_a0_obj, 2784u);
	_a0_obj->f_target = l2;
	l10 = (void*) _a0_obj;
	l10 = vader_pipeline$prepare_evaluated_project_with(l0, l1, l12, l10, false, true, false, l3, l4);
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

static void* vader_pipeline$called_by_compiler(void* l0) {
	void* l1 = NULL;
	bool l2;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l4, &l0, &l1, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_view;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2785u))) {
		l2 = true;
	} else {
		l2 = ((vader_struct_vader_support_target$Target_t*) l1)->f_os != INT32_C(3);
	}
	if (l2) {
		vader_array_t* _a0_arr = vader_array_new(631u, 0u, VADER_ARRAY_KIND_REF, 2106u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_front_resolver$find_scheduler_module_id(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded);
	if (l4.tag == 0u) {
		vader_array_t* _a1_arr = vader_array_new(631u, 0u, VADER_ARRAY_KIND_REF, 2106u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4.payload.s;
	l1 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_modules, l3);
	if (l1 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(631u, 0u, VADER_ARRAY_KIND_REF, 2106u);
		t0 = (void*) _a2_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$CollectedModule_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l1)->f_collected)->f_symbols, 2704u);
	if (l1 == NULL) {
		vader_array_t* _a3_arr = vader_array_new(631u, 0u, VADER_ARRAY_KIND_REF, 2106u);
		t0 = (void*) _a3_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(631u, 1u, VADER_ARRAY_KIND_REF, 2106u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l1;
	t0 = (void*) _a4_arr;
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
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l5, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_midir_pipeline$build_optimised_cfg(l0, l4, l3);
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
	vader_array_t* _a0_arr = vader_array_new(494u, 0u, VADER_ARRAY_KIND_REF, 1857u);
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2410u)) {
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
	t0 = std_collections$Map$std_core$Contains$contains__string__AnyObject(((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_resolved)->f_fn_overloads, 3177u);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t1 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_resolved)->f_display_path;
	t2 = vader_core_mangle$declaration_mangle(t1, 3177u, 0u);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$exit_threads_of(void* l0) {
	void* l1;
	void* l2;
	void* l3;
	void* l6;
	void* l9;
	void* l10;
	void* l11;
	int64_t l4, l5, l7, l8;
	vader_box_t t0;
	vader_string_t t1;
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
		l1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t1 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l1)->f_display_path;
		if (!(t1 != 3539u)) {
			l6 = ((vader_struct_vader_lower_ir$LoweredModule_t*) l1)->f_decls;
			l7 = vader_array_length(((vader_array_t*) l6));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
				if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2623u)) {
					l10 = l9;
					l11 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l10)->f_origin)->f_symbol;
					if (!(l11 == NULL)) {
						t1 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_name;
						if (t1 == 2704u) {
							return l10;
						}
					}
				}
				l8 = (l8 + INT64_C(1));
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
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
	vader_array_t* _a0_arr = vader_array_reserve(494u, (int64_t) (l3 + l4), VADER_ARRAY_KIND_REF, 1857u);
	l2 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l0);
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l1);
	vader_pipeline$print_diagnostics(l2);
	t0 = toolchain_diagnostics$any_error_diag(l2);
	{ bool __vret = !(t0); vader_gc_top = gc_frame.prev; return __vret; }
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
	vader_array_t* _a0_arr = vader_array_reserve(494u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1857u);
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
		t1 = __lambda_vader_pipeline_2(t0);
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
	t0 = concat_2(l0, 550u);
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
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
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1132u, l11));
				l10 = (l10 + INT64_C(1));
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_evaluated(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l10, l11;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 2u };
	void* gc_roots[12] = { &l0, &l1, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &t1, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	l4 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_typed;
	l5 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_evaluated;
	l6 = vader_pipeline$called_by_compiler(l0);
	l3 = vader_lower$begin_lowering(l3, l4, l5, l1, l2, l6);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_lower$Lowering_t*) l3)->f_awaited));
	if ((t0 > INT64_C(0))) {
		l5 = ((vader_struct_vader_lower$Lowering_t*) l3)->f_awaited;
		vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
		l6 = (void*) _a0_arr;
		vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
		l7 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
		l8 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
		l9 = (void*) _a3_arr;
		vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a4_obj, 1566u);
		_a4_obj->f_ekeys = l7;
		_a4_obj->f_evals = l8;
		_a4_obj->f_index = l9;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		t1 = (void*) _a4_obj;
		vader_struct_std_collections$Set__string_t* _a5_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
		vader_obj_header_init(_a5_obj, 1681u);
		_a5_obj->f_inner = t1;
		l7 = (void*) _a5_obj;
		l10 = vader_array_length(((vader_array_t*) l5));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l11)
			t1 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l11);
			l12 = __lambda_vader_pipeline_5(t1);
			t2 = std_collections$add__string(l7, l12);
			if (t2) {
				l13 = l12;
				vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1132u, l13));
			}
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l4 = l6;
		vader_support_profile$prof_end((uint8_t) 3);
		vader_pipeline$bake_awaited_values(l0, l4);
		vader_support_profile$prof_begin((uint8_t) 3);
		t2 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_comptime_diags);
		if (t2) {
			t1 = vader_lower_ir$new_lowered_project();
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_lower$finish_lowering(l3, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_lower$finish_lowering(l3, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_to_entry_from(void* l0, bool l1, bool l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l3, &l5, &l6, &l7, &l8, &l9, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_typed;
	l4 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded)->f_entry;
	l4 = vader_pipeline$entry_main_name(l3, l4);
	vader_array_t* _a0_arr = vader_array_new(494u, 0u, VADER_ARRAY_KIND_REF, 1857u);
	l3 = (void*) _a0_arr;
	vader_support_profile$prof_begin((uint8_t) 3);
	t0 = vader_pipeline$gather_pipeline_diags(l0);
	t1 = toolchain_diagnostics$any_error_diag(t0);
	if (t1) {
		l5 = vader_lower_ir$new_lowered_project();
	} else {
		l5 = vader_pipeline$lower_evaluated(l0, l3, l2);
	}
	vader_support_profile$prof_end((uint8_t) 3);
	l6 = vader_pipeline$gather_pipeline_diags(l0);
	if (l1) {
		vader_lower_ir$verify_lowered(l5, 3170u, l3);
	}
	l7 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	vader_front_resolver$link_generated_origins(l3, l7);
	l7 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l8 = (void*) _a1_arr;
	l9 = ((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded;
	l8 = vader_pipeline$dump_scope(l8, l9);
	l7 = vader_pipeline$in_scope_diag_files(l7, l8);
	l8 = vader_front_resolver$generated_code(((vader_struct_vader_pipeline$EvaluatedPipeline_t*) l0)->f_loaded);
	vader_struct_vader_pipeline$LoweredEntry_t* _a2_obj = (vader_struct_vader_pipeline$LoweredEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$LoweredEntry_t));
	vader_obj_header_init(_a2_obj, 2754u);
	_a2_obj->f_lowered = l5;
	_a2_obj->f_entry = l4;
	_a2_obj->f_pre_diags = l6;
	_a2_obj->f_lower_diags = l3;
	_a2_obj->f_in_scope_files = l7;
	_a2_obj->f_generated = l8;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$lower_to_entry_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, uint8_t l6, void* l7) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l2, &l1, &l3, &l7, &t0, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_pipeline$prepare_evaluated_project_with(l0, l1, l2, l3, false, true, false, l6, l7);
	t1 = vader_pipeline$lower_to_entry_from(t0, l4, l5);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$marks_proven_bounds(void* l0) {
	bool l1;
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_emit;
	if (t0 != 2396u) {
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(669u, 0u, VADER_ARRAY_KIND_REF, 2204u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(423u, 0u, VADER_ARRAY_KIND_BOOL, 1130u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1135u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__bool_t* _a5_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a5_obj, 1566u);
	_a5_obj->f_ekeys = l4;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a5_obj;
	vader_struct_std_collections$Set__string_t* _a6_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a6_obj, 1681u);
	_a6_obj->f_inner = t0;
	l4 = (void*) _a6_obj;
	l7 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l0)->f_verify_bounds;
	vader_struct_vader_emit_c$CEmitOptions_t* _a7_obj = (vader_struct_vader_emit_c$CEmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$CEmitOptions_t));
	vader_obj_header_init(_a7_obj, 2203u);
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

static void* vader_pipeline$prepare_cfg_bytecode_from(void* l0, vader_string_t l1, bool l2, bool l3, bool l4, bool l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l9, l13;
	vader_string_t l10 = 0;
	vader_string_t l16 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 3u };
	void* gc_roots[12] = { &l0, &l6, &l7, &l8, &l11, &l12, &l14, &l15, &t0, &l1, &l10, &l16 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_pipeline$exit_threads_of(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered);
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1136u);
	l7 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1132u);
	l8 = (void*) _a1_arr;
	if (!(l6 == NULL)) {
		l9 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l6)->f_origin)->f_decl);
		vader_array_push_i64((vader_array_t*) l7, l9);
		l10 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l6)->f_mangled;
		vader_array_push_scalar((vader_array_t*) l8, vader_box_string(1132u, l10));
	}
	vader_support_profile$prof_begin((uint8_t) 4);
	l7 = vader_lower_dce$prune_unreachable_fns(((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lowered, l7);
	vader_support_profile$prof_end((uint8_t) 4);
	vader_array_t* _a2_arr = vader_array_new(494u, 0u, VADER_ARRAY_KIND_REF, 1857u);
	l11 = (void*) _a2_arr;
	if (l3) {
		vader_lower_ir$verify_lowered(l7, 3403u, l11);
	}
	vader_struct_vader_emit_bytecode$EmitOptions_t* _a3_obj = (vader_struct_vader_emit_bytecode$EmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$EmitOptions_t));
	vader_obj_header_init(_a3_obj, 2193u);
	_a3_obj->f_optimize = true;
	_a3_obj->f_keep_mangles = l8;
	_a3_obj->f_want_debug = l2;
	l8 = (void*) _a3_obj;
	vader_struct_vader_midir_pipeline$CfgPassOptions_t* _a4_obj = (vader_struct_vader_midir_pipeline$CfgPassOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_pipeline$CfgPassOptions_t));
	vader_obj_header_init(_a4_obj, 2738u);
	_a4_obj->f_verify = l3;
	_a4_obj->f_prove_bounds = l4;
	_a4_obj->f_instrumented = true;
	_a4_obj->f_plain_returns = false;
	l12 = (void*) _a4_obj;
	l10 = vader_pipeline$module_name_from_file(l1);
	l8 = vader_pipeline$cfg_to_bytecode(l7, l10, l8, l11, l12);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lower_diags));
	l9 = (INT64_C(0) + l9);
	l13 = vader_array_length(((vader_array_t*) l11));
	vader_array_t* _a5_arr = vader_array_reserve(494u, (int64_t) (l9 + l13), VADER_ARRAY_KIND_REF, 1857u);
	l12 = (void*) _a5_arr;
	l14 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_lower_diags;
	vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l14);
	vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l11);
	l11 = l12;
	l10 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_entry;
	l12 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_pre_diags;
	l14 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_in_scope_files;
	l15 = ((vader_struct_vader_pipeline$LoweredEntry_t*) l0)->f_generated;
	vader_struct___lambda_env_vader_pipeline_1_t* _a6_obj = (vader_struct___lambda_env_vader_pipeline_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_1_t));
	vader_obj_header_init(_a6_obj, 1429u);
	_a6_obj->f_cap_0 = l7;
	t0 = (void*) _a6_obj;
	vader_fn_t* _a7_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a7_closure, 998u);
	_a7_closure->code = (void*) &vader_fn_lift___lambda_vader_pipeline_0;
	_a7_closure->env = t0;
	l7 = (void*) _a7_closure;
	l7 = vader_front_resolver$with_called_interfaces(l15, l7);
	if (l6 == NULL) {
		l16 = 0u;
		vader_struct_vader_pipeline$CfgBytecode_t* _a8_obj = (vader_struct_vader_pipeline$CfgBytecode_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$CfgBytecode_t));
		vader_obj_header_init(_a8_obj, 2751u);
		_a8_obj->f_entry = l10;
		_a8_obj->f_pre_diags = l12;
		_a8_obj->f_lower_diags = l11;
		_a8_obj->f_in_scope_files = l14;
		_a8_obj->f_generated = l7;
		_a8_obj->f_module = l8;
		_a8_obj->f_verify_bounds = l5;
		_a8_obj->f_exit_threads = l16;
		t0 = (void*) _a8_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l16 = ((vader_struct_vader_lower_ir$LoweredFnDecl_t*) l6)->f_mangled;
	vader_struct_vader_pipeline$CfgBytecode_t* _a9_obj = (vader_struct_vader_pipeline$CfgBytecode_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$CfgBytecode_t));
	vader_obj_header_init(_a9_obj, 2751u);
	_a9_obj->f_entry = l10;
	_a9_obj->f_pre_diags = l12;
	_a9_obj->f_lower_diags = l11;
	_a9_obj->f_in_scope_files = l14;
	_a9_obj->f_generated = l7;
	_a9_obj->f_module = l8;
	_a9_obj->f_verify_bounds = l5;
	_a9_obj->f_exit_threads = l16;
	t0 = (void*) _a9_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline$prepare_evaluated_project_with(vader_string_t l0, void* l1, vader_box_t l2, void* l3, bool l4, bool l5, bool l6, uint8_t l7, void* l8) {
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	bool l14;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[12] = { &l2, &l1, &l3, &l8, &l9, &l10, &l11, &l12, &l13, &l15, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_pipeline_4_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_4_t));
	vader_obj_header_init(_a0_obj, 1430u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	_a0_obj->f_cap_2 = l2;
	_a0_obj->f_cap_3 = l3;
	_a0_obj->f_cap_4 = l8;
	_a0_obj->f_cap_5 = l6;
	_a0_obj->f_cap_6 = l4;
	_a0_obj->f_cap_7 = l7;
	l9 = (void*) _a0_obj;
	l10 = __lambda_vader_pipeline_3(l9, l5);
	if (l5) {
		if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2784u))) {
			t0 = vader_pipeline$reports_an_unknown_name(l10);
			if (t0) {
				l10 = __lambda_vader_pipeline_3(l9, false);
			}
		}
	}
	l9 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l10)->f_loaded;
	l11 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l10)->f_checked;
	l12 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l10)->f_resolver_diags;
	l10 = ((vader_struct_vader_pipeline$CheckedFrontEnd_t*) l10)->f_typecheck_diags;
	vader_array_t* _a1_arr = vader_array_new(494u, 0u, VADER_ARRAY_KIND_REF, 1857u);
	l13 = (void*) _a1_arr;
	vader_support_profile$prof_begin((uint8_t) 2);
	l11 = vader_pipeline_check$evaluate_checked(l9, l11, l13);
	vader_support_profile$prof_end((uint8_t) 2);
	t0 = toolchain_diagnostics$any_error_diag(((vader_struct_vader_front_resolver$LoadedProject_t*) l9)->f_diags);
	if (!(t0)) {
		t0 = toolchain_diagnostics$any_error_diag(l12);
		l14 = !(t0);
	} else {
		l14 = false;
	}
	if (l14) {
		t0 = toolchain_diagnostics$any_error_diag(l10);
		l14 = !(t0);
	} else {
		l14 = false;
	}
	if (l14) {
		t0 = toolchain_diagnostics$any_error_diag(l13);
		l14 = !(t0);
	} else {
		l14 = false;
	}
	t0 = vader_pipeline$bakes_own_values(l9, l11, l14);
	if (t0) {
		vader_pipeline$bake_deferred_values(l0, l1, l3, l7, l8, l9, l11, vader_box_obj(0u, NULL).payload.obj, l13);
		l15 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l11)->f_typed;
		vader_struct_vader_pipeline$EvaluatedPipeline_t* _a2_obj = (vader_struct_vader_pipeline$EvaluatedPipeline_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$EvaluatedPipeline_t));
		vader_obj_header_init(_a2_obj, 2753u);
		_a2_obj->f_loaded = l9;
		_a2_obj->f_typed = l15;
		_a2_obj->f_evaluated = l11;
		_a2_obj->f_resolver_diags = l12;
		_a2_obj->f_typecheck_diags = l10;
		_a2_obj->f_comptime_diags = l13;
		_a2_obj->f_file = l0;
		_a2_obj->f_include_path_flags = l1;
		_a2_obj->f_view = l3;
		_a2_obj->f_build = l7;
		_a2_obj->f_overlay = l8;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l15 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l11)->f_typed;
	vader_struct_vader_pipeline$EvaluatedPipeline_t* _a3_obj = (vader_struct_vader_pipeline$EvaluatedPipeline_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$EvaluatedPipeline_t));
	vader_obj_header_init(_a3_obj, 2753u);
	_a3_obj->f_loaded = l9;
	_a3_obj->f_typed = l15;
	_a3_obj->f_evaluated = l11;
	_a3_obj->f_resolver_diags = l12;
	_a3_obj->f_typecheck_diags = l10;
	_a3_obj->f_comptime_diags = l13;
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
	bool l5, l8, l9, l10;
	uint8_t l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l3, &l1, &l2, &l4, &l7, &t1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_include_paths;
	l3 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_project_root;
	l4 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_target;
	l5 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_release;
	l6 = vader_support_target$build_for(t0);
	l7 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_overlay;
	l2 = vader_pipeline$lower_to_entry_with(l0, l2, l3, l4, l5, false, l6, l7);
	l5 = vader_pipeline$wants_debug(l1);
	l8 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify;
	l9 = vader_pipeline$marks_proven_bounds(l1);
	l10 = ((vader_struct_vader_pipeline$BuildRequest_t*) l1)->f_verify_bounds;
	t1 = vader_pipeline$prepare_cfg_bytecode_from(l2, l0, l5, l8, l9, l10);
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
		t1 = __lambda_vader_pipeline_6(t0);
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
		t1 = __lambda_vader_pipeline_6(t0);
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
		vader_array_t* _a0_arr = vader_array_new(425u, 1u, VADER_ARRAY_KIND_BOXED, 1132u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1132u, l1);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$split_globals_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 570u);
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
	t0 = concat_2(t1, 571u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline$split_header_path(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 571u);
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
		t0 = concat_4(l0, 516u, l2, 540u);
		t1 = std_path$to_path(t0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = std_path$parent(l0);
	l4 = std_path$filename(l0);
	t0 = concat_8(l3, 578u, l1, 578u, l4, 529u, l2, 540u);
	t1 = std_path$to_path(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline$wants_debug(void* l0) {
	vader_string_t t0;
	bool t1;
	t0 = ((vader_struct_vader_pipeline$BuildRequest_t*) l0)->f_emit;
	if (t0 != 2396u) {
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
	if (!(l2.tag == 1725u)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(0); }
	}
	l4 = std_path$to_native_1(l0);
	t0 = l3.payload.obj;
	l5 = std_io$IOError$std_core$Error$message(t0);
	t1 = concat_4(3864u, l4, 1869u, l5);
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
	t0 = vader_pipeline$write_out(l2, vader_box_string(1132u, l3));
	if (t0 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	l2 = vader_pipeline$imports_header_path(l0);
	l3 = ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_imports;
	t0 = vader_pipeline$write_out(l2, vader_box_string(1132u, l3));
	if (t0 != INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	l2 = vader_pipeline$split_globals_path(l0);
	l3 = ((vader_struct_vader_emit_c$CProgram_t*) l1)->f_globals;
	t0 = vader_pipeline$write_out(l2, vader_box_string(1132u, l3));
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
		t0 = vader_pipeline$write_out(l3, vader_box_string(1132u, l6));
		if (t0 != INT32_C(0)) {
			{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(0); }
}
