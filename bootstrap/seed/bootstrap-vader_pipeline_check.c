#include "bootstrap.split.h"

static vader_string_t __lambda_vader_pipeline_check_0(void* l0);
static vader_string_t __lambda_vader_pipeline_check_1(void* l0);
static bool __lambda_vader_pipeline_check_2(void* l0, void* l1);
static bool __lambda_vader_pipeline_check_4(void* l0, vader_box_t l1);
static bool __lambda_vader_pipeline_check_6(void* l0, vader_box_t l1);
static void* __lambda_vader_pipeline_check_8(vader_string_t l0);
static bool __lambda_vader_pipeline_check_9(void* l0, vader_string_t l1);
static void* vader_pipeline_check$active_stages(uint8_t l0);
static void* vader_pipeline_check$assemble_typed_project(void* l0);
static void* vader_pipeline_check$check_stages(void);
static void* vader_pipeline_check$checked_modules(void* l0);
static void* vader_pipeline_check$checked_over(void* l0, void* l1, void* l2, void* l3, void* l4);
static void* vader_pipeline_check$keys_per(uint8_t l0, void* l1);
static void* vader_pipeline_check$parsed_body(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void* vader_pipeline_check$plan_checks(void* l0, void* l1);
static void vader_pipeline_check$provide_late_bodies(void* l0, void* l1, void* l2);
static void vader_pipeline_check$provide_module_bodies(void* l0, void* l1, void* l2, void* l3);
static void* vader_pipeline_check$run_checks(void* l0, void* l1);
static void* vader_pipeline_check$scoped_input(void* l0, void* l1);
static void* vader_pipeline_check$shown_by(void* l0, void* l1);
static void* vader_pipeline_check$shown_modules(void* l0);
static void* vader_pipeline_check$typed_project(void* l0, void* l1);
static void* vader_pipeline_check$typed_project_of(void* l0, void* l1);

static vader_string_t __lambda_vader_pipeline_check_0(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_front_resolver$LateFn_t*) l0)->f_module;
	return t0;
}

static vader_string_t __lambda_vader_pipeline_check_1(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_front_resolver$SourceFile_t*) l0)->f_path;
	return t0;
}

static bool __lambda_vader_pipeline_check_2(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_front_resolver$LateFn_t*) l1)->f_module;
	l3 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) ((vader_struct___lambda_env_vader_pipeline_check_3_t*) l0)->f_cap_0)->f_module_id;
	return l2 == l3;
}

static bool __lambda_vader_pipeline_check_4(void* l0, vader_box_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[5] = { &l1, &t0, &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_stage$Stage$describe$$dispatch(l1);
	l2 = ((vader_struct_toolchain_stage$BodySpec_t*) t0.payload.obj)->f_name;
	l3 = ((vader_struct_vader_front_resolver$LateFn_t*) ((vader_struct___lambda_env_vader_pipeline_check_5_t*) l0)->f_cap_0)->f_stage;
	{ bool __vret = l2 == l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_pipeline_check_6(void* l0, vader_box_t l1) {
	uint8_t l2, l3;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_stage$Stage$describe$$dispatch(l1);
	l2 = ((vader_struct_vader_pipeline_check$CheckSpec_t*) t0.payload.obj)->f_purpose;
	l3 = ((vader_struct___lambda_env_vader_pipeline_check_7_t*) l0)->f_cap_0;
	{ bool __vret = l2 == l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_pipeline_check_8(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$StageKey_t* _a0_obj = (vader_struct_vader_pipeline_check$StageKey_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$StageKey_t));
	vader_obj_header_init(_a0_obj, 2936u);
	_a0_obj->f_module = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_pipeline_check_9(void* l0, vader_string_t l1) {
	bool t0;
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct___lambda_env_vader_pipeline_check_10_t*) l0)->f_cap_0, l1);
	return t0;
}

vader_string_t vader_pipeline_check$CheckSpec$toolchain_stage$Placed$precedes(void* l0, void* l1) {
	return 0u;
}

vader_string_t vader_pipeline_check$CheckSpec$toolchain_stage$Placed$stage_name(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_pipeline_check$CheckSpec_t*) l0)->f_name;
	return t0;
}

void* vader_pipeline_check$DeadCode$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 2727u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$DeadCode$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l4, &l5, &l6, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_project)->f_modules;
	l3 = ((vader_struct_vader_pipeline_check$StageKey_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_key)->f_module;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l4 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l4;
	vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l4 = (void*) _a1_arr;
	l5 = vader_front_resolver$concat_file_decls(((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files);
	l3 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
	l6 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_discarded_bodies;
	l2 = vader_front_resolver$decorators_above_module(((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files);
	vader_front_dead__code$check_dead_code(l5, l3, l4, l6, l2);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$DeepCopies$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 2739u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$DeepCopies$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_effects;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_result;
	if (l3 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_effects$deep_copy_diagnostics(l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$Frozen$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 3019u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$Frozen$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_effects;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_effects$frozen_diagnostics(l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$MainSignature$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 3362u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$MainSignature$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_result;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_typecheck$main_signature_diagnostics(((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_project, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$TaskFaults$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 3856u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$TaskFaults$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_effects;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_effects$task_diagnostics(l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 4042u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UncoveredUses$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_uses_of_holes;
	if (!(t0)) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_effects;
	if (l2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t1 = (void*) _a1_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_result;
	if (l3 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t1 = (void*) _a2_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_front_effects$uncovered_use_diagnostics(l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UnusedExports$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 4084u;
	_a0_obj->f_purpose = (uint8_t) 1;
	_a0_obj->f_needs = (uint8_t) 0;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UnusedExports$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_dead__code$export_refs_of_project(((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_project);
	t1 = vader_front_dead__code$dead_exports_in(t0);
	t0 = vader_front_dead__code$dead_export_diags(t1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UnusedImports$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 4085u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$UnusedImports$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_result;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_project;
	l5 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_shown;
	vader_front_dead__code$check_unused_imports(l4, l2, l3, l5);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$Widening$toolchain_stage$Stage$describe(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_pipeline_check$CheckSpec_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckSpec_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckSpec_t));
	vader_obj_header_init(_a0_obj, 2927u);
	_a0_obj->f_name = 4344u;
	_a0_obj->f_purpose = (uint8_t) 0;
	_a0_obj->f_needs = (uint8_t) 1;
	_a0_obj->f_per = (uint8_t) 0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$Widening$toolchain_stage$Stage$run(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_effects;
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_pipeline_check$CheckInput_t*) ((vader_struct_vader_pipeline_check$Checked_t*) l1)->f_program)->f_result;
	if (l3 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_effects$widening_diagnostics(l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$active_stages(uint8_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_box_t l6 = vader_box_null(), l7 = vader_box_null();
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l6, &l7, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_pipeline_check$check_stages();
	vader_struct___lambda_env_vader_pipeline_check_7_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_check_7_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_check_7_t));
	vader_obj_header_init(_a0_obj, 1544u);
	_a0_obj->f_cap_0 = l0;
	l2 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_BOXED, 1197u);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l6 = vader_array_ref_load_box(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		t0 = __lambda_vader_pipeline_check_6(l2, l6);
		if (t0) {
			l7 = l6;
			vader_array_push((vader_array_t*) l3, l7);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$assemble_typed_project(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline_check$CheckedProject_t*) l0)->f_result;
	l2 = ((vader_struct_vader_front_effects$EffectSummary_t*) ((vader_struct_vader_pipeline_check$CheckedProject_t*) l0)->f_effects)->f_fresh;
	t0 = vader_pipeline_check$typed_project_of(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$check_project(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_pipeline_check$typed_project(l0, l1);
	t0 = std_core$is_empty__vader_front_resolver_LateFn(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_late_fns);
	if (t0) {
		l4 = vader_front_effects$summarise_effects(l0, l3);
		t1 = vader_pipeline_check$checked_over(l0, l3, l4, l1, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_pipeline_check$provide_late_bodies(l0, l3, l1);
	l4 = vader_front_effects$summarise_effects(l0, l3);
	t1 = vader_pipeline_check$checked_over(l0, l3, l4, l1, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$check_stages(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_116;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_117;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_118;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_119;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_120;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_121;
	vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_122;
	vader_array_t* _a6_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	l6 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_123;
	vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	l7 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_124;
	vader_array_t* _a8_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	l8 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a9_arr = vader_array_new(435u, 9u, VADER_ARRAY_KIND_BOXED, 1197u);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 8u] = vader_ref_box(l8);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 7u] = vader_ref_box(l7);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 6u] = vader_ref_box(l6);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 5u] = vader_ref_box(l5);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 4u] = vader_ref_box(l4);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 3u] = vader_ref_box(l3);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 2u] = vader_ref_box(l2);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 1u] = vader_ref_box(l1);
	vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 0u] = vader_ref_box(l0);
	t0 = (void*) _a9_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$checked_modules(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l10 = 0;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 4u };
	void* gc_roots[11] = { &t1, &l0, &l1, &l2, &l3, &l4, &l9, &l7, &l8, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_entry;
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_BOXED, 1177u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1177u, t0);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l2)->f_size;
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
		l10 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_entry;
		if (l8 != l10) {
			t2 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l9)->f_trimmed;
			if (!(t2)) {
				vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1177u, l8));
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$checked_over(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	bool l8;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_pipeline_check$scoped_input(l0, l4);
	l6 = ((vader_struct_vader_pipeline_check$CheckInput_t*) l5)->f_project;
	l7 = ((vader_struct_vader_pipeline_check$CheckInput_t*) l5)->f_shown;
	l8 = ((vader_struct_vader_pipeline_check$CheckInput_t*) l5)->f_uses_of_holes;
	vader_struct_vader_pipeline_check$CheckInput_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckInput_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckInput_t));
	vader_obj_header_init(_a0_obj, 2925u);
	_a0_obj->f_project = l6;
	_a0_obj->f_result = l1;
	_a0_obj->f_effects = l2;
	_a0_obj->f_shown = l7;
	_a0_obj->f_uses_of_holes = l8;
	l5 = (void*) _a0_obj;
	t0 = vader_pipeline_check$active_stages((uint8_t) 0);
	t1 = vader_pipeline_check$plan_checks(t0, l5);
	l5 = vader_pipeline_check$run_checks(t1, l5);
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l5);
	vader_struct_vader_pipeline_check$CheckedProject_t* _a1_obj = (vader_struct_vader_pipeline_check$CheckedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckedProject_t));
	vader_obj_header_init(_a1_obj, 2929u);
	_a1_obj->f_result = l1;
	_a1_obj->f_effects = l2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_pipeline_check$evaluate_checked(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_pipeline_check$assemble_typed_project(l1);
	t0 = vader_front_comptime$evaluate_project(l0, l3, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$keys_per(uint8_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t2, &l1, &l2, &l3, &l6, &t0, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		t0 = (void*) &vader_data_45;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		vader_array_t* _a1_arr = vader_array_new(880u, 1u, VADER_ARRAY_KIND_REF, 2936u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(1))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l2 = vader_pipeline_check$shown_modules(l1);
	t1 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a2_arr = vader_array_reserve(880u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2936u);
	l3 = (void*) _a2_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		t3 = t2.payload.s;
		l6 = __lambda_vader_pipeline_check_8(t3);
		vader_array_push_ref((vader_array_t*) l3, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$parsed_body(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l10, l11;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l4, &l7, &l8, &l9, &l3, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_module_name;
	l6 = vader_front_resolver$late_body_file(l1, l5);
	l5 = vader_front_resolver$late_body_source(l1, l5, l3);
	l7 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_given_bodies;
	vader_struct_vader_front_resolver$GeneratedSource_t* _a0_obj = (vader_struct_vader_front_resolver$GeneratedSource_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_resolver$GeneratedSource_t));
	vader_obj_header_init(_a0_obj, 2544u);
	_a0_obj->f_file = l6;
	_a0_obj->f_content = l5;
	l8 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l7, l8);
	l7 = toolchain_parser$parse_compiler_written(l5, l6);
	l8 = ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_errors;
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l8);
	t0 = toolchain_diagnostics$any_error_diag(((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_errors);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l8 = ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_program;
	l9 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_node_id_factory;
	toolchain_parser$assign_program_ids(l8, l9);
	l7 = ((vader_struct_toolchain_ast$Program_t*) ((vader_struct_toolchain_parser$ParsedSource_t*) l7)->f_program)->f_decls;
	l10 = vader_array_length(((vader_array_t*) l7));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1923u)) {
			l9 = l8;
			t0 = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_is_expression_bodied;
			if (!(t0)) {
				{ void* __vret = ((vader_struct_toolchain_ast$FnDecl_t*) l9)->f_body; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l11 = (l11 + INT64_C(1));
	}
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l1)->f_decl)->f_name;
	l5 = concat_5(1471u, l5, 1673u, l3, 1923u);
	l7 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l1)->f_decl)->f_name_span;
	l7 = toolchain_diagnostics$hook_error((uint8_t) 3, l7, l5);
	vader_array_push_ref((vader_array_t*) l4, l7);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_pipeline_check$plan_checks(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	vader_string_t l4 = 0;
	int64_t l5, l6, l9, l10;
	vader_box_t l7 = vader_box_null();
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[11] = { &l7, &t1, &l0, &l1, &l2, &l3, &l8, &l11, &l12, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_stage$plan_stages__vader_pipeline_check_Checked__toolchain_diagnostics_Diagnostic____vader_pipeline_check_CheckSpec(l0);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2050u)) {
		l4 = ((vader_struct_toolchain_stage$PlanError_t*) l3)->f_message;
		t0 = concat_2(2642u, l4);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		vader_array_t* _a0_arr = vader_array_new(878u, 0u, VADER_ARRAY_KIND_REF, 2933u);
		l3 = (void*) _a0_arr;
		l5 = vader_array_length(((vader_array_t*) l2));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			l7 = vader_array_ref_load_box(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			t1 = toolchain_stage$Stage$describe$$dispatch(l7);
			l8 = vader_pipeline_check$keys_per(((vader_struct_vader_pipeline_check$CheckSpec_t*) t1.payload.obj)->f_per, l1);
			l9 = vader_array_length(((vader_array_t*) l8));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				l11 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
				vader_struct_vader_pipeline_check$Invocation_t* _a3_obj = (vader_struct_vader_pipeline_check$Invocation_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$Invocation_t));
				vader_obj_header_init(_a3_obj, 2933u);
				_a3_obj->f_stage = l7;
				_a3_obj->f_key = l11;
				l12 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l3, l12);
				l10 = (l10 + INT64_C(1));
			}
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_pipeline_check$provide_late_bodies(void* l0, void* l1, void* l2) {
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
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 2u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &t0, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_clear((vader_array_t*) ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_given_bodies);
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a3_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a4_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a4_obj, 1645u);
	_a4_obj->f_ekeys = l4;
	_a4_obj->f_evals = l5;
	_a4_obj->f_index = l6;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a4_obj;
	vader_struct_std_collections$Set__i64_t* _a5_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a5_obj, 1807u);
	_a5_obj->f_inner = t0;
	l4 = (void*) _a5_obj;
	vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l6 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a8_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a9_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a9_obj, 1591u);
	_a9_obj->f_ekeys = l5;
	_a9_obj->f_evals = l6;
	_a9_obj->f_index = l7;
	_a9_obj->f_mask = INT64_C(0);
	_a9_obj->f_grow_at = INT64_C(0);
	_a9_obj->f_size = INT64_C(0);
	_a9_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a9_obj;
	vader_struct_std_collections$Set__i32_t* _a10_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a10_obj, 1806u);
	_a10_obj->f_inner = t0;
	l5 = (void*) _a10_obj;
	vader_struct_vader_front_typecheck$FreshReads_t* _a11_obj = (vader_struct_vader_front_typecheck$FreshReads_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_typecheck$FreshReads_t));
	vader_obj_header_init(_a11_obj, 2617u);
	_a11_obj->f_uses = l4;
	_a11_obj->f_constants = l5;
	l4 = (void*) _a11_obj;
	l4 = vader_pipeline_check$typed_project_of(l1, l4);
	l3 = vader_front_comptime$evaluate_project(l0, l4, l3);
	l4 = vader_front_resolver$build_core_seed(l0);
	l5 = vader_front_resolver$module_index_by_name(l0);
	l6 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_late_fns;
	vader_array_t* _a12_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l7 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l8 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a14_arr;
	vader_struct_std_collections$Map__string__bool_t* _a15_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a15_obj, 1691u);
	_a15_obj->f_ekeys = l7;
	_a15_obj->f_evals = l8;
	_a15_obj->f_index = l9;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a15_obj;
	vader_struct_std_collections$Set__string_t* _a16_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a16_obj, 1808u);
	_a16_obj->f_inner = t0;
	l7 = (void*) _a16_obj;
	l10 = vader_array_length(((vader_array_t*) l6));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l11)
		t0 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l11);
		l12 = __lambda_vader_pipeline_check_0(t0);
		t1 = std_collections$add__string(l7, l12);
		if (t1) {
			l13 = l12;
			vader_struct_vader_pipeline_check$ModuleBodies_t* _a18_obj = (vader_struct_vader_pipeline_check$ModuleBodies_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$ModuleBodies_t));
			vader_obj_header_init(_a18_obj, 2935u);
			_a18_obj->f_loaded = l0;
			_a18_obj->f_module_id = l13;
			_a18_obj->f_core_seed = l4;
			_a18_obj->f_name_index = l5;
			t0 = (void*) _a18_obj;
			vader_pipeline_check$provide_module_bodies(t0, l1, l3, l2);
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_pipeline_check$provide_module_bodies(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l26 = 0;
	vader_string_t l31 = 0;
	int64_t l10, l11, l19, l20, l22, l27;
	vader_box_t l16 = vader_box_null(), l17 = vader_box_null(), l18 = vader_box_null(), l21 = vader_box_null();
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	bool t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 21u, .natoms = 4u };
	void* gc_roots[30] = {
		&l16, &l17, &l18, &l21, &t4, &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l9, &l12, &l13, &l14,
		&l15, &l23, &l24, &l25, &l28, &l29, &l30, &l32, &t2, &l5, &l26, &l31, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded)->f_modules;
	l5 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_module_id;
	l6 = std_collections$Map$std_core$Index$at__string__AnyObject(l4, l5);
	if (l6 == NULL) {
		l5 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_module_id;
		t0 = concat_3(3290u, l5, 1846u);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l4 = l6;
		l7 = ((vader_struct_vader_front_typecheck$CheckResult_t*) l1)->f_all_modules;
		l5 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_module_id;
		l7 = std_collections$Map$std_core$Index$at__string__AnyObject(l7, l5);
		if (l7 == NULL) {
			l5 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_module_id;
			t0 = concat_3(3290u, l5, 1847u);
			vader_host_std_core$Runtime$panic(t0);
			vader_unreachable("a no-return call returned");
		} else {
			l6 = l7;
			l8 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_files;
			t1 = vader_array_length(((vader_array_t*) l8));
			vader_array_t* _a0_arr = vader_array_reserve(426u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 1177u);
			l9 = (void*) _a0_arr;
			l10 = vader_array_length(((vader_array_t*) l8));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
				l5 = __lambda_vader_pipeline_check_1(t2);
				vader_array_push_scalar((vader_array_t*) l9, vader_box_string(1177u, l5));
				l11 = (l11 + INT64_C(1));
			}
			l7 = l9;
			l8 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l2)->f_modules;
			l5 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_module_id;
			l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l8, l5);
			l7 = vader_front_comptime$deliver_decorators(l6, l8, l7);
			l8 = vader_front_resolver$concat_file_decls(((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_files);
			l9 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded)->f_late_fns;
			vader_struct___lambda_env_vader_pipeline_check_3_t* _a2_obj = (vader_struct___lambda_env_vader_pipeline_check_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_check_3_t));
			vader_obj_header_init(_a2_obj, 1542u);
			_a2_obj->f_cap_0 = l0;
			l12 = (void*) _a2_obj;
			vader_array_t* _a3_arr = vader_array_new(761u, 0u, VADER_ARRAY_KIND_REF, 2552u);
			l13 = (void*) _a3_arr;
			l10 = vader_array_length(((vader_array_t*) l9));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				l14 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l11);
				t3 = __lambda_vader_pipeline_check_2(l12, l14);
				if (t3) {
					l15 = l14;
					vader_array_push_ref((vader_array_t*) l13, l15);
				}
				l11 = (l11 + INT64_C(1));
			}
			l12 = l13;
			vader_array_t* _a5_arr = vader_array_new(761u, 0u, VADER_ARRAY_KIND_REF, 2552u);
			l9 = (void*) _a5_arr;
			l10 = vader_array_length(((vader_array_t*) l12));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l11)
				l13 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l11);
				l14 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded)->f_body_stages;
				vader_struct___lambda_env_vader_pipeline_check_5_t* _a7_obj = (vader_struct___lambda_env_vader_pipeline_check_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_check_5_t));
				vader_obj_header_init(_a7_obj, 1543u);
				_a7_obj->f_cap_0 = l13;
				l15 = (void*) _a7_obj;
				l18 = vader_box_obj(0u, NULL);
				l19 = vader_array_length(((vader_array_t*) l14));
				l20 = INT64_C(0);
				{
					while ((l20 < l19)) {
						vader_array_t* _a8_slotarr = ((vader_array_t*) l14);
						VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
						l21 = vader_array_ref_load_box(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l20);
						t3 = __lambda_vader_pipeline_check_4(l15, l21);
						if (t3) {
							l18 = l21;
							goto end_180;
						}
						l20 = (l20 + INT64_C(1));
						VADER_POLL()
					}
					l18 = vader_box_obj(0u, NULL);
				} end_180: ;
				l17 = l18;
				if (l17.tag == 0u) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l16 = l17;
				l22 = std_time$monotonic();
				l23 = ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_decl;
				l24 = ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_owner;
				l5 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_module_name;
				vader_struct_toolchain_stage$BodyRequest_t* _a9_obj = (vader_struct_toolchain_stage$BodyRequest_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$BodyRequest_t));
				vader_obj_header_init(_a9_obj, 2040u);
				_a9_obj->f_decl = l23;
				_a9_obj->f_owner = l24;
				_a9_obj->f_declarations = l8;
				_a9_obj->f_module_name = l5;
				t2 = (void*) _a9_obj;
				t4 = toolchain_stage$Stage$run$$dispatch(l16, vader_ref_box(t2));
				l25 = t4.payload.obj;
				l26 = ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_stage;
				l27 = std_time$since(l22);
				vader_support_profile$note_stage(l26, true, l27);
				l28 = ((vader_struct_toolchain_stage$Body_t*) l25)->f_diagnostics;
				vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l28);
				l30 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded;
				l31 = ((vader_struct_toolchain_stage$Body_t*) l25)->f_text;
				l32 = vader_pipeline_check$parsed_body(l30, l13, l4, l31, l3);
				if (l32 == NULL) {
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l29 = l32;
				VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_decl, ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_decl)->f_body);
				((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_decl)->f_body = l29;
				VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_resolver$LateFn_t*) l13)->f_decl);
				vader_array_push_ref((vader_array_t*) l9, l13);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
			vader_front_comptime$restore_written_arguments(l7);
			l7 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_module)->f_files;
			l4 = ((vader_struct_vader_front_resolver$LoadedModule_t*) l4)->f_collected;
			l8 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_name_index;
			l12 = ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_core_seed;
			l13 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded)->f_factory;
			l4 = vader_front_resolver$module_file_scopes(l7, l4, l8, l12, l13);
			l7 = l9;
			l10 = vader_array_length(((vader_array_t*) l7));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l11)
				l8 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l11);
				l12 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l6)->f_resolved;
				l13 = ((vader_struct_vader_front_resolver$LoadedProject_t*) ((vader_struct_vader_pipeline_check$ModuleBodies_t*) l0)->f_loaded)->f_factory;
				l14 = vader_front_resolver$resolve_late_body(l12, l4, l13, l8);
				vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l14);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
			vader_front_typecheck$check_late_bodies(l9, l6, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_pipeline_check$run_checks(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	vader_box_t l7 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u };
	void* gc_roots[10] = { &l7, &t1, &l0, &l1, &l2, &l3, &l6, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1990u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_pipeline_check$Invocation_t*) l6)->f_stage;
		l8 = ((vader_struct_vader_pipeline_check$Invocation_t*) l6)->f_key;
		vader_struct_vader_pipeline_check$Checked_t* _a2_obj = (vader_struct_vader_pipeline_check$Checked_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$Checked_t));
		vader_obj_header_init(_a2_obj, 2928u);
		_a2_obj->f_program = l1;
		_a2_obj->f_key = l8;
		t0 = (void*) _a2_obj;
		t1 = toolchain_stage$Stage$run$$dispatch(l7, vader_ref_box(t0));
		l9 = t1.payload.obj;
		vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l9);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$scoped_input(void* l0, void* l1) {
	void* l2 = NULL;
	bool l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_pipeline_check$shown_by(l0, l1);
	l3 = ((vader_struct_vader_pipeline_check$CheckScope_t*) l1)->f_uses_of_holes;
	vader_struct_vader_pipeline_check$CheckInput_t* _a0_obj = (vader_struct_vader_pipeline_check$CheckInput_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_check$CheckInput_t));
	vader_obj_header_init(_a0_obj, 2925u);
	_a0_obj->f_project = l0;
	_a0_obj->f_result = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_effects = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_shown = l2;
	_a0_obj->f_uses_of_holes = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$shown_by(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_pipeline_check$CheckScope_t*) l1)->f_entry_only;
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1691u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t1 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1808u);
	_a4_obj->f_inner = t1;
	l2 = (void*) _a4_obj;
	l5 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_entry;
	std_collections$add__string(l2, l5);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$shown_modules(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_pipeline_check$checked_modules(((vader_struct_vader_pipeline_check$CheckInput_t*) l0)->f_project);
	l2 = ((vader_struct_vader_pipeline_check$CheckInput_t*) l0)->f_shown;
	if (l2 == NULL) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct___lambda_env_vader_pipeline_check_10_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_check_10_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_check_10_t));
	vader_obj_header_init(_a0_obj, 1541u);
	_a0_obj->f_cap_0 = l2;
	l2 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		t1 = __lambda_vader_pipeline_check_9(l2, l6);
		if (t1) {
			l7 = l6;
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1177u, l7));
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$typed_project(void* l0, void* l1) {
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t0, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_env$get_env(1305u);
	if (t0.tag == 0u) {
		t1 = vader_front_typecheck$check_project_with_bodies(l0, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = std_core$is_empty__vader_front_resolver_LateFn(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_late_fns);
	if (t2) {
		t1 = vader_front_typecheck$check_project_by_module(l0, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_front_typecheck$check_project_with_bodies(l0, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_check$typed_project_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l9 = 0;
	int64_t l7, l8;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l2, &l3, &l5, &l6, &l10, &l4, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_typecheck$new_typed_project(l1);
	l3 = ((vader_struct_vader_front_typecheck$TypedProject_t*) l2)->f_modules;
	l4 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_typed)->f_resolved)->f_path;
	l5 = ((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_typed;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l4, l5);
	l3 = ((vader_struct_vader_front_typecheck$CheckResult_t*) l0)->f_all_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l3)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l3)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l3)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		l4 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l9 = l4;
		l10 = l3;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_front_typecheck$TypedProject_t*) l2)->f_modules, l9, l10);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}
