#include "bootstrap.split.h"

static void vader_midir_pipeline$measure_begin(void* l0, uint8_t l1);
static void vader_midir_pipeline$measure_end(void* l0, uint8_t l1);
static void* vader_midir_pipeline$through_value_returns(void* l0, void* l1, void* l2);
static void vader_midir_pipeline$verify_after(void* l0, void* l1, vader_string_t l2, void* l3);

void* vader_midir_pipeline$build_optimised_cfg(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_midir_pipeline$measure_begin(l1, (uint8_t) 5);
	l3 = vader_midir$build_cfg_project(l0, l2);
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_modules;
	l5 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_vtable_entries;
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_strings;
	l7 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_data_pool;
	l8 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_globals;
	l9 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_trait_membership;
	l10 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_instance_membership;
	l11 = ((vader_struct_vader_midir$CFGProject_t*) l3)->f_trait_instances;
	l12 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l1)->f_called_by_host;
	vader_struct_vader_midir$CFGProject_t* _a0_obj = (vader_struct_vader_midir$CFGProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGProject_t));
	vader_obj_header_init(_a0_obj, 2837u);
	_a0_obj->f_modules = l4;
	_a0_obj->f_vtable_entries = l5;
	_a0_obj->f_strings = l6;
	_a0_obj->f_data_pool = l7;
	_a0_obj->f_globals = l8;
	_a0_obj->f_trait_membership = l9;
	_a0_obj->f_instance_membership = l10;
	_a0_obj->f_trait_instances = l11;
	_a0_obj->f_called_by_host = l12;
	l3 = (void*) _a0_obj;
	vader_midir_pipeline$measure_end(l1, (uint8_t) 5);
	vader_midir_pipeline$verify_after(l1, l3, 2521u, l2);
	l3 = vader_midir_pipeline$through_value_returns(l1, l3, l2);
	vader_midir_pipeline$measure_begin(l1, (uint8_t) 6);
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l1)->f_keep_names;
	if (t0) {
		l4 = l3;
	} else {
		l4 = vader_midir_optimise$eliminate_dead_cfg(l3);
	}
	vader_midir_pipeline$measure_end(l1, (uint8_t) 6);
	vader_midir_pipeline$verify_after(l1, l4, 2786u, l2);
	vader_midir_pipeline$measure_begin(l1, (uint8_t) 7);
	l3 = vader_midir_optimise$annotate_escape(l4);
	l4 = ((vader_struct_vader_midir_optimise$AnnotatedProject_t*) l3)->f_project;
	vader_midir_pipeline$measure_end(l1, (uint8_t) 7);
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l1)->f_instrumented;
	if (t0) {
		vader_midir_optimise$report_heap_allocations(((vader_struct_vader_midir_optimise$AnnotatedProject_t*) l3)->f_stats);
	}
	vader_midir_pipeline$verify_after(l1, l4, 2369u, l2);
	l3 = vader_midir_optimise$array_load_forward_project(l4);
	vader_midir_pipeline$verify_after(l1, l3, 2428u, l2);
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l1)->f_instrumented;
	if (t0) {
		t0 = vader_support_opt__report$opt_report_enabled();
		if (t0) {
			vader_support_profile$prof_begin((uint8_t) 13);
			vader_midir_ranges$report_ranges(l3);
			vader_support_profile$prof_end((uint8_t) 13);
		}
	}
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l1)->f_prove_bounds;
	if (!(t0)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_midir_pipeline$measure_begin(l1, (uint8_t) 13);
	l3 = vader_midir_ranges$mark_proven_accesses(l3);
	vader_midir_pipeline$measure_end(l1, (uint8_t) 13);
	vader_midir_pipeline$verify_after(l1, l3, 3368u, l2);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_pipeline$measure_begin(void* l0, uint8_t l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l0)->f_instrumented;
	if (t0) {
		vader_support_profile$prof_begin(l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_midir_pipeline$measure_end(void* l0, uint8_t l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l0)->f_instrumented;
	if (t0) {
		vader_support_profile$prof_end(l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_midir_pipeline$through_value_returns(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l0)->f_plain_returns;
	if (t0) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l0)->f_keep_names;
	if (!(t0)) {
		vader_midir_pipeline$measure_begin(l0, (uint8_t) 12);
		l3 = vader_midir_value__return$scalarise_value_returns(l1);
		vader_midir_pipeline$measure_end(l0, (uint8_t) 12);
		vader_midir_pipeline$verify_after(l0, l3, 3686u, l2);
		l3 = vader_midir_value__return$struct_field_forward_project(l3);
		vader_midir_pipeline$verify_after(l0, l3, 3831u, l2);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_midir_pipeline$verify_after(void* l0, void* l1, vader_string_t l2, void* l3) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_midir_pipeline$CfgPassOptions_t*) l0)->f_verify;
	if (t0) {
		vader_midir$verify_cfg(l1, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}
