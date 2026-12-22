#include "bootstrap.split.h"

int32_t vader_bootstrap$main(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	int32_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t1, &l0, &l2, &l3, &l4, &l5, &l6, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if ((t0 < INT64_C(3))) {
		std_console$eprintln__string(3784u);
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(1)];
	t2 = t1.payload.s;
	l1 = std_path$to_path(t2);
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1116u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(857u, 0u, VADER_ARRAY_KIND_REF, 2724u);
	l3 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1116u);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1116u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1119u);
	l6 = (void*) _a5_arr;
	vader_struct_std_collections$Map__string__string_t* _a6_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a6_obj, 1546u);
	_a6_obj->f_ekeys = l4;
	_a6_obj->f_evals = l5;
	_a6_obj->f_index = l6;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a6_obj;
	vader_struct_vader_pipeline$BuildRequest_t* _a7_obj = (vader_struct_vader_pipeline$BuildRequest_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline$BuildRequest_t));
	vader_obj_header_init(_a7_obj, 2690u);
	_a7_obj->f_emit = 2342u;
	_a7_obj->f_out = 0u;
	_a7_obj->f_release = true;
	_a7_obj->f_verify = false;
	_a7_obj->f_verify_bounds = false;
	_a7_obj->f_cc = 0u;
	_a7_obj->f_ldflags = 0u;
	_a7_obj->f_include_paths = l2;
	_a7_obj->f_target = vader_box_obj(0u, NULL).payload.obj;
	_a7_obj->f_seed_targets = l3;
	_a7_obj->f_no_split = false;
	_a7_obj->f_project_root = vader_box_obj(0u, NULL);
	_a7_obj->f_runtime_root = 0u;
	_a7_obj->f_cc_jobs = INT32_C(0);
	_a7_obj->f_overlay = l4;
	l2 = (void*) _a7_obj;
	l2 = vader_pipeline$prepare_program(l1, l2);
	l3 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l2)->f_pre_diags;
	l4 = ((vader_struct_vader_pipeline$CfgBytecode_t*) l2)->f_lower_diags;
	t3 = vader_pipeline$flush_build_diags(l3, l4);
	if (!(t3)) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(1); }
	}
	vader_array_t* _a8_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(2))
	t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) INT32_C(2)];
	t2 = t1.payload.s;
	l1 = std_path$to_path(t2);
	t4 = vader_pipeline$write_split_c(l2, l1);
	{ int32_t __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}
