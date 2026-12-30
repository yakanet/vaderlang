#include "bootstrap.split.h"

static void* __lambda_vader_pipeline_comptime__vm_0(void* l0, void* l1);
static int64_t __lambda_vader_pipeline_comptime__vm_10(void* l0);
static bool __lambda_vader_pipeline_comptime__vm_11(void* l0, void* l1);
static void* __lambda_vader_pipeline_comptime__vm_13(void* l0, void* l1);
static bool __lambda_vader_pipeline_comptime__vm_15(void* l0, vader_string_t l1);
static bool __lambda_vader_pipeline_comptime__vm_2(void* l0, void* l1);
static bool __lambda_vader_pipeline_comptime__vm_4(void* l0, void* l1);
static void* __lambda_vader_pipeline_comptime__vm_6(void* l0);
static bool __lambda_vader_pipeline_comptime__vm_7(void* l0, vader_string_t l1);
static bool __lambda_vader_pipeline_comptime__vm_9(void* l0);
static void* vader_pipeline_comptime__vm$array_instance_type(void* l0);
static void* vader_pipeline_comptime__vm$array_to_comptime(void* l0, void* l1, void* l2, void* l3);
static void* vader_pipeline_comptime__vm$bake_decl(void* l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4, void* l5, void* l6);
static void* vader_pipeline_comptime__vm$baked_value(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$counterpart(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$decls_of(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$evaluate_layer(void* l0, void* l1, void* l2, void* l3, vader_string_t l4, void* l5);
static void* vader_pipeline_comptime__vm$field_at(void* l0, void* l1, int64_t l2, void* l3);
static void vader_pipeline_comptime__vm$inject(void* l0, void* l1, void* l2);
static void* vader_pipeline_comptime__vm$instance_type(void* l0, void* l1, int64_t l2);
static void* vader_pipeline_comptime__vm$int_scalar(int64_t l0, vader_string_t l1);
static bool vader_pipeline_comptime__vm$lays_out_as(void* l0, void* l1, int64_t l2);
static void* vader_pipeline_comptime__vm$mangles_of(void* l0, void* l1);
static vader_string_t vader_pipeline_comptime__vm$prim_name(void* l0, vader_string_t l1);
static void* vader_pipeline_comptime__vm$read_at_compile_time(void* l0);
static void* vader_pipeline_comptime__vm$reentered_callees(void* l0, void* l1);
static void vader_pipeline_comptime__vm$report_cycle(void* l0, void* l1, void* l2);
static void* vader_pipeline_comptime__vm$retargeted(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$retargeted_enum(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$retargeted_fields(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$retargeted_struct(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$retargeted_type(void* l0, void* l1);
static void* vader_pipeline_comptime__vm$retargeted_types(void* l0, void* l1);
static vader_string_t vader_pipeline_comptime__vm$source_folder(vader_string_t l0, vader_string_t l1);
static void* vader_pipeline_comptime__vm$stage_to_cfg(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5);
static vader_box_t vader_pipeline_comptime__vm$staged_callee(void* l0, void* l1, int64_t l2);
static void* vader_pipeline_comptime__vm$struct_to_comptime(void* l0, void* l1, void* l2, void* l3);
static void* vader_pipeline_comptime__vm$unsupported(void* l0, vader_string_t l1);
static void* vader_pipeline_comptime__vm$value_to_comptime(void* l0, vader_box_t l1, void* l2, void* l3);

static void* __lambda_vader_pipeline_comptime__vm_0(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_pipeline_comptime__vm_1_t*) l0)->f_cap_0;
	t0 = vader_pipeline_comptime__vm$retargeted(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t __lambda_vader_pipeline_comptime__vm_10(void* l0) {
	int64_t t0;
	t0 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l0)->f_callee_decl_id;
	return t0;
}

static bool __lambda_vader_pipeline_comptime__vm_11(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct___lambda_env_vader_pipeline_comptime__vm_12_t*) l0)->f_cap_0)->f_mangled;
	return l2 == l3;
}

static void* __lambda_vader_pipeline_comptime__vm_13(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_pipeline_comptime__vm_14_t*) l0)->f_cap_0;
	t0 = vader_pipeline_comptime__vm$retargeted_type(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_pipeline_comptime__vm_15(void* l0, vader_string_t l1) {
	bool t0;
	t0 = std_collections$Map$std_core$Contains$contains__string__AnyObject(((vader_struct___lambda_env_vader_pipeline_comptime__vm_16_t*) l0)->f_cap_0, l1);
	return t0;
}

static bool __lambda_vader_pipeline_comptime__vm_2(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_pipeline_comptime__vm_3_t*) l0)->f_cap_0;
	l3 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_module_id;
	t0 = std_core$$array$Contains$contains__string(l2, l3);
	return t0;
}

static bool __lambda_vader_pipeline_comptime__vm_4(void* l0, void* l1) {
	vader_string_t l2, l3;
	void* l4;
	bool t0;
	l2 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l1)->f_callee;
	l3 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) ((vader_struct___lambda_env_vader_pipeline_comptime__vm_5_t*) l0)->f_cap_0)->f_callee;
	if (l2 != l3) {
		l4 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) ((vader_struct___lambda_env_vader_pipeline_comptime__vm_5_t*) l0)->f_cap_0)->f_reached;
		l2 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l1)->f_callee;
		t0 = std_collections$Set$std_core$Contains$contains__string(l4, l2);
		return t0;
	}
	return false;
}

static void* __lambda_vader_pipeline_comptime__vm_6(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l0)->f_callee;
	l2 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l0)->f_decl;
	vader_struct___Tuple_2_2e8c54ae4195fffa_t* _a0_obj = (vader_struct___Tuple_2_2e8c54ae4195fffa_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_2e8c54ae4195fffa_t));
	vader_obj_header_init(_a0_obj, 1195u);
	_a0_obj->f__0 = l1;
	_a0_obj->f__1 = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_pipeline_comptime__vm_7(void* l0, vader_string_t l1) {
	bool t0;
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) ((vader_struct___lambda_env_vader_pipeline_comptime__vm_8_t*) l0)->f_cap_0)->f_reached, l1);
	return t0;
}

static bool __lambda_vader_pipeline_comptime__vm_9(void* l0) {
	bool t0;
	t0 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l0)->f_read_at_compile_time;
	return t0;
}

static void* vader_pipeline_comptime__vm$array_instance_type(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_box_obj(0u, NULL).payload.obj;
	l3 = vader_core_types$union_variants(l0);
	if (l3 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(933u, 1u, VADER_ARRAY_KIND_REF, 3518u);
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
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_core_types$array_backing(t0);
		if (l6 == NULL) {
			l5 = (l5 + INT64_C(1));
			continue;
		}
		l3 = l6;
		if (!(l1 == NULL)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l1 = l3;
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$array_to_comptime(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	vader_box_t l8 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u };
	void* gc_roots[11] = { &l8, &l0, &l1, &l2, &l3, &l4, &l5, &l9, &l10, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_pipeline_comptime__vm$array_instance_type(l2);
	if (l4 == NULL) {
		t0 = vader_pipeline_comptime__vm$unsupported(l3, 2306u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(943u, 0u, VADER_ARRAY_KIND_REF, 3748u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	l7 = vader_vm$element_count(l1);
	while ((l6 < l7)) {
		l8 = vader_vm$element_at(l1, l6);
		l9 = ((vader_struct_vader_core_types$ArrayType_t*) l4)->f_element;
		l10 = vader_pipeline_comptime__vm$value_to_comptime(l0, l8, l9, l3);
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 1955u)) {
			{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l11 = l10;
		vader_array_push_ref((vader_array_t*) l5, l11);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_front_comptime$ArrayValue_t* _a1_obj = (vader_struct_vader_front_comptime$ArrayValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ArrayValue_t));
	vader_obj_header_init(_a1_obj, 2380u);
	_a1_obj->f_elements = l5;
	_a1_obj->f_type = l4;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$bake_decl(void* l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4, void* l5, void* l6) {
	vader_string_t l7 = 0;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l10;
	vader_box_t l13 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 4u };
	void* gc_roots[15] = {
		&l13, &l0, &l2, &l4, &l5, &l6, &l8, &l9, &l11, &l12, &t0, &l1, &l3, &l7, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span)->f_start)->f_file;
	l7 = vader_pipeline_comptime__vm$source_folder(l3, l7);
	VADER_SATB_BOX((vader_struct_vader_vm$VmState_t*) l0, ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory);
	((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory = vader_box_string(1168u, l7);
	VADER_WRITE_BARRIER((vader_struct_vader_vm$VmState_t*) l0);
	l8 = vader_vm$exec_comptime_value(l0, l1);
	VADER_SATB_BOX((vader_struct_vader_vm$VmState_t*) l0, ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory);
	((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory = vader_box_obj(0u, NULL);
	VADER_WRITE_BARRIER((vader_struct_vader_vm$VmState_t*) l0);
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2944u)) {
		l9 = vader_pipeline_comptime__vm$reentered_callees(((vader_struct_vader_vm$StackOverflow_t*) l8)->f_frames, l5);
		if (!(l9 == NULL)) {
			vader_pipeline_comptime__vm$report_cycle(l9, l5, l6);
			l10 = vader_array_length(((vader_array_t*) l9));
			vader_array_t* _a0_arr = vader_array_reserve(434u, (int64_t) (INT64_C(1) + l10), VADER_ARRAY_KIND_BOXED, 1168u);
			l11 = (void*) _a0_arr;
			vader_array_push_scalar((vader_array_t*) l11, vader_box_string(1168u, l1));
			vader_array_push_all((vader_array_t*) l11, (vader_array_t*) l9);
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
		l7 = ((vader_struct_vader_vm$Trap_t*) ((vader_struct_vader_vm$StackOverflow_t*) l8)->f_trap)->f_message;
		l9 = toolchain_diagnostics$comptime_error((uint8_t) 1, l9, l7);
		vader_array_push_ref((vader_array_t*) l6, l9);
		vader_array_t* _a1_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
		vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = vader_box_string(1168u, l1);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2949u)) {
		t1 = ((vader_struct_vader_vm$Trap_t*) l8)->f_message;
		t2 = vader_vm$is_comptime_refusal_message(t1);
		if (t2) {
			l9 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
			l7 = ((vader_struct_vader_vm$Trap_t*) l8)->f_message;
			l9 = toolchain_diagnostics$comptime_error((uint8_t) 7, l9, l7);
			vader_array_push_ref((vader_array_t*) l6, l9);
			vader_array_t* _a2_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
			vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = vader_box_string(1168u, l1);
			t0 = (void*) _a2_arr;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((vader_struct_vader_vm$Trap_t*) l8)->f_message;
		t2 = vader_vm$is_singleton_comptime_trap_message(t1);
		if (t2) {
			l9 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
			l7 = ((vader_struct_vader_vm$Trap_t*) l8)->f_message;
			l9 = toolchain_diagnostics$comptime_error((uint8_t) 9, l9, l7);
			vader_array_push_ref((vader_array_t*) l6, l9);
		} else {
			l9 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
			l7 = ((vader_struct_vader_vm$Trap_t*) l8)->f_message;
			l9 = toolchain_diagnostics$comptime_error((uint8_t) 1, l9, l7);
			vader_array_push_ref((vader_array_t*) l6, l9);
		}
		vader_array_t* _a3_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
		vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 0u] = vader_box_string(1168u, l1);
		t0 = (void*) _a3_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l11 = ((vader_struct_vader_front_typecheck$TypedProject_t*) ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l4)->f_typed)->f_modules;
	l7 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_module_id;
	l11 = std_collections$Map$std_core$Index$at__string__AnyObject(l11, l7);
	if (l11 == NULL) {
		l12 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
		l12 = toolchain_diagnostics$comptime_error((uint8_t) 0, l12, 3866u);
		vader_array_push_ref((vader_array_t*) l6, l12);
		vader_array_t* _a4_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
		vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = vader_box_string(1168u, l1);
		t0 = (void*) _a4_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = l11;
	vader_struct_vader_pipeline_comptime__vm$BakeScope_t* _a5_obj = (vader_struct_vader_pipeline_comptime__vm$BakeScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_comptime__vm$BakeScope_t));
	vader_obj_header_init(_a5_obj, 2893u);
	_a5_obj->f_layouts = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
	_a5_obj->f_program = l9;
	l9 = (void*) _a5_obj;
	l13 = ((vader_struct_vader_vm$ValueOk_t*) l8)->f_value;
	l8 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_decl_type;
	l11 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l2)->f_span;
	l8 = vader_pipeline_comptime__vm$value_to_comptime(l9, l13, l8, l11);
	if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1955u))) {
		l9 = l8;
		vader_pipeline_comptime__vm$inject(l4, l2, l9);
		vader_array_t* _a6_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
		t0 = (void*) _a6_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_push_ref((vader_array_t*) l6, l8);
	vader_array_t* _a7_arr = vader_array_new(434u, 1u, VADER_ARRAY_KIND_BOXED, 1168u);
	vader_array_box_slots(_a7_arr->buf)[vader_array_offset(_a7_arr) + 0u] = vader_box_string(1168u, l1);
	t0 = (void*) _a7_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$baked_value(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	int32_t l4;
	void* t0;
	l2 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l0)->f_modules;
	l3 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_module_id;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l2)->f_comptime_decls;
	l4 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_symbol_id;
	t0 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l4);
	return t0;
}

void vader_pipeline_comptime__vm$copy_baked_values(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l7, l8;
	uint64_t l9;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l10, &l11, &l12, &l13, &l14, &l15, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(440u, 0u, VADER_ARRAY_KIND_U64, 1176u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__u64__bool_t* _a3_obj = (vader_struct_std_collections$Map__u64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__bool_t));
	vader_obj_header_init(_a3_obj, 1735u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__u64_t* _a4_obj = (vader_struct_std_collections$Set__u64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__u64_t));
	vader_obj_header_init(_a4_obj, 1775u);
	_a4_obj->f_inner = t0;
	l3 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(440u, 0u, VADER_ARRAY_KIND_U64, 1176u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a7_arr;
	vader_struct_std_collections$Map__u64__AnyObject_t* _a8_obj = (vader_struct_std_collections$Map__u64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__AnyObject_t));
	vader_obj_header_init(_a8_obj, 1734u);
	_a8_obj->f_ekeys = l4;
	_a8_obj->f_evals = l5;
	_a8_obj->f_index = l6;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a8_obj;
	l5 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l0)->f_vm_required;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l8)
		l6 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l8);
		l9 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l6)->f_span);
		std_collections$add__u64(l3, l9);
		l11 = vader_pipeline_comptime__vm$baked_value(l0, l6);
		if (l11 == NULL) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = l11;
		std_collections$Map$std_core$IndexSet$set_at__u64__AnyObject(l4, l9, l10);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_vm_required;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l8)
		l6 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l8);
		l9 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l6)->f_span);
		t1 = std_collections$Set$std_core$Contains$contains__u64(l3, l9);
		if (t1) {
			l13 = std_collections$Map$std_core$Index$at__u64__AnyObject(l4, l9);
			if (l13 == NULL) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = l13;
			l14 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_typed;
			l15 = vader_pipeline_comptime__vm$retargeted(l12, l14);
			vader_pipeline_comptime__vm$inject(l1, l6, l15);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l6)->f_span;
		l11 = toolchain_diagnostics$comptime_error((uint8_t) 0, l10, 3835u);
		vader_array_push_ref((vader_array_t*) l2, l11);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_pipeline_comptime__vm$counterpart(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_defined_at;
	if (l2 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_front_typecheck$TypedProject_t*) l1)->f_modules;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l4);
	if (l3 == NULL) {
		l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
		l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		t0 = concat_5(3617u, l4, 1756u, l5, 1752u);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l2 = vader_front_resolver$symbol_declared_at(((vader_struct_vader_front_typecheck$TypedProgram_t*) l3)->f_resolved, l2);
		if (l2 == NULL) {
			l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module_name;
			t0 = concat_5(3618u, l4, 1604u, l5, 1459u);
			vader_host_std_core$Runtime$panic(t0);
			vader_unreachable("a no-return call returned");
		} else {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_pipeline_comptime__vm$decls_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l0;
	vader_struct___lambda_env_vader_pipeline_comptime__vm_3_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_3_t));
	vader_obj_header_init(_a0_obj, 1503u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(701u, 0u, VADER_ARRAY_KIND_REF, 2399u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		t0 = __lambda_vader_pipeline_comptime__vm_2(l3, l7);
		if (t0) {
			l8 = l7;
			vader_array_push_ref((vader_array_t*) l4, l8);
		}
		l6 = (l6 + INT64_C(1));
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$evaluate_layer(void* l0, void* l1, void* l2, void* l3, vader_string_t l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	bool l9, l11;
	int64_t l14, l15, l19, l21;
	vader_string_t l17 = 0;
	vader_string_t l23 = 0;
	vader_box_t l20 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 15u, .natoms = 3u };
	void* gc_roots[20] = {
		&l20, &t2, &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l8, &l10, &l12, &l13, &l16, &l18, &l22, &t0,
		&l4, &l17, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(503u, 0u, VADER_ARRAY_KIND_REF, 1955u);
	l6 = (void*) _a0_arr;
	l7 = vader_pipeline_comptime__vm$read_at_compile_time(l3);
	l6 = vader_pipeline_comptime__vm$stage_to_cfg(l0, l1, l2, l3, l7, l6);
	l8 = vader_emit_bytecode$default_emit_options();
	l9 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l8)->f_optimize;
	l10 = vader_pipeline_comptime__vm$mangles_of(l6, l7);
	l11 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l8)->f_want_debug;
	l8 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l8)->f_debug_tables;
	vader_struct_vader_emit_bytecode$EmitOptions_t* _a1_obj = (vader_struct_vader_emit_bytecode$EmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$EmitOptions_t));
	vader_obj_header_init(_a1_obj, 2291u);
	_a1_obj->f_optimize = l9;
	_a1_obj->f_keep_mangles = l10;
	_a1_obj->f_want_debug = l11;
	_a1_obj->f_debug_tables = l8;
	l7 = (void*) _a1_obj;
	l7 = vader_emit_bytecode$emit_bytecode_from_cfg(l6, 2639u, l7);
	l10 = vader_vm$prepare(l7);
	l12 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2954u)) {
		l13 = l3;
		l14 = vader_array_length(((vader_array_t*) l13));
		l15 = INT64_C(0);
		while ((l15 < l14)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l15)
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l15);
			l16 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) t0)->f_span;
			l17 = vader_vm$display_verify_error(l12);
			l18 = toolchain_diagnostics$comptime_error((uint8_t) 1, l16, l17);
			vader_array_push_ref((vader_array_t*) l5, l18);
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
		}
		vader_array_t* _a3_arr = vader_array_new(701u, 0u, VADER_ARRAY_KIND_REF, 2399u);
		t0 = (void*) _a3_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l10;
	vader_array_t* _a4_arr = vader_array_new(701u, 0u, VADER_ARRAY_KIND_REF, 2399u);
	l10 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l12 = (void*) _a5_arr;
	l13 = l3;
	l14 = vader_array_length(((vader_array_t*) l13));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l16 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l15);
		l19 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l16)->f_callee_decl_id;
		l20 = vader_pipeline_comptime__vm$staged_callee(l6, l7, l19);
		if (l20.tag == 0u) {
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l17 = l20.payload.s;
		vader_array_push_ref((vader_array_t*) l10, l16);
		vader_array_push_scalar((vader_array_t*) l12, vader_box_string(1168u, l17));
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	l6 = vader_midir$functions_run_from(l6, l12);
	t1 = vader_array_length(((vader_array_t*) l10));
	vader_array_t* _a7_arr = vader_array_reserve(883u, (int64_t) t1, VADER_ARRAY_KIND_REF, 2894u);
	l7 = (void*) _a7_arr;
	l14 = INT64_C(0);
	l15 = vader_array_length(((vader_array_t*) l10));
	while ((l14 < l15)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		l13 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l14);
		vader_array_t* _a9_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l14)
		t2 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l14];
		l17 = t2.payload.s;
		vader_array_t* _a10_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l14)
		l16 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l14);
		vader_struct_vader_pipeline_comptime__vm$StagedDecl_t* _a11_obj = (vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_pipeline_comptime__vm$StagedDecl_t));
		vader_obj_header_init(_a11_obj, 2894u);
		_a11_obj->f_decl = l13;
		_a11_obj->f_callee = l17;
		_a11_obj->f_reached = l16;
		l18 = (void*) _a11_obj;
		vader_array_push_ref((vader_array_t*) l7, l18);
		l14 = (l14 + INT64_C(1));
	}
	vader_array_t* _a12_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2894u);
	l6 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2894u);
	l10 = (void*) _a13_arr;
	l12 = l7;
	l14 = vader_array_length(((vader_array_t*) l12));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l15)
		l13 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l15);
		l16 = l7;
		vader_struct___lambda_env_vader_pipeline_comptime__vm_5_t* _a15_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_5_t));
		vader_obj_header_init(_a15_obj, 1504u);
		_a15_obj->f_cap_0 = l13;
		l18 = (void*) _a15_obj;
		l9 = false;
		l19 = vader_array_length(((vader_array_t*) l16));
		l21 = INT64_C(0);
		{
			while ((l21 < l19)) {
				vader_array_t* _a16_slotarr = ((vader_array_t*) l16);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l21)
				l22 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l21);
				t3 = __lambda_vader_pipeline_comptime__vm_4(l18, l22);
				if (t3) {
					l9 = true;
					goto end_213;
				}
				l21 = (l21 + INT64_C(1));
			}
			l9 = false;
		} end_213: ;
		if (l9) {
			vader_array_push_ref((vader_array_t*) l10, l13);
		} else {
			vader_array_push_ref((vader_array_t*) l6, l13);
		}
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) l6));
	if (t1 == INT64_C(0)) {
		l6 = l10;
		vader_array_t* _a17_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2894u);
		l10 = (void*) _a17_arr;
	}
	l12 = l7;
	vader_array_t* _a18_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l13 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l16 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l18 = (void*) _a20_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a21_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a21_obj, 1646u);
	_a21_obj->f_ekeys = l13;
	_a21_obj->f_evals = l16;
	_a21_obj->f_index = l18;
	_a21_obj->f_mask = INT64_C(0);
	_a21_obj->f_grow_at = INT64_C(0);
	_a21_obj->f_size = INT64_C(0);
	_a21_obj->f_tombs = INT64_C(0);
	l13 = (void*) _a21_obj;
	l14 = vader_array_length(((vader_array_t*) l12));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a22_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l15)
		t0 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l15);
		l16 = __lambda_vader_pipeline_comptime__vm_6(t0);
		l17 = (((vader_obj_header_t*) l16)->type_index == 1208u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l16)->f__0 : ((vader_struct___Tuple_2_2e8c54ae4195fffa_t*) l16)->f__0);
		l18 = (((vader_obj_header_t*) l16)->type_index == 1208u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l16)->f__1 : ((vader_struct___Tuple_2_2e8c54ae4195fffa_t*) l16)->f__1);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l13, l17, l18);
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	l7 = l13;
	vader_array_t* _a23_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l12 = (void*) _a23_arr;
	l14 = vader_array_length(((vader_array_t*) l6));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a24_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l15)
		l13 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l15);
		l17 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l13)->f_callee;
		t3 = std_core$$array$Contains$contains__string(l12, l17);
		if (t3) {
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l23 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l13)->f_callee;
		l16 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l13)->f_decl;
		l18 = vader_pipeline_comptime__vm$bake_decl(l8, l23, l16, l4, l2, l7, l5);
		vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l18);
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a25_arr = vader_array_new(701u, 0u, VADER_ARRAY_KIND_REF, 2399u);
	l6 = (void*) _a25_arr;
	l7 = l10;
	l14 = vader_array_length(((vader_array_t*) l7));
	l15 = INT64_C(0);
	while ((l15 < l14)) {
		vader_array_t* _a26_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l15)
		l8 = vader_array_ref_load_obj(_a26_slotarr->buf, vader_array_offset(_a26_slotarr) + (size_t) l15);
		l10 = l12;
		vader_struct___lambda_env_vader_pipeline_comptime__vm_8_t* _a27_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_8_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_8_t));
		vader_obj_header_init(_a27_obj, 1505u);
		_a27_obj->f_cap_0 = l8;
		l13 = (void*) _a27_obj;
		l9 = false;
		l19 = vader_array_length(((vader_array_t*) l10));
		l21 = INT64_C(0);
		{
			while ((l21 < l19)) {
				vader_array_t* _a28_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l21)
				t2 = vader_array_box_slots(_a28_slotarr->buf)[vader_array_offset(_a28_slotarr) + (size_t) l21];
				l17 = t2.payload.s;
				t3 = __lambda_vader_pipeline_comptime__vm_7(l13, l17);
				if (t3) {
					l9 = true;
					goto end_403;
				}
				l21 = (l21 + INT64_C(1));
			}
			l9 = false;
		} end_403: ;
		if (!(l9)) {
			l16 = ((vader_struct_vader_pipeline_comptime__vm$StagedDecl_t*) l8)->f_decl;
			vader_array_push_ref((vader_array_t*) l6, l16);
		}
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$field_at(void* l0, void* l1, int64_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l5, &t0, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_types$tuple_backing(l0);
	if (!(l4 == NULL)) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l5, l6, 1386u);
		l6 = std_core$write_int(l5, l6, l2);
		l7 = std_core$finish_buffer(l5, l6);
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l4)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_struct___Tuple_2_864b311187fca879_t* _a1_obj = (vader_struct___Tuple_2_864b311187fca879_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_864b311187fca879_t));
		vader_obj_header_init(_a1_obj, 1200u);
		_a1_obj->f__0 = l7;
		_a1_obj->f__1 = l4;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
	l7 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_name;
	l4 = vader_front_typecheck$declared_struct_field_type(l0, l7, l3);
	if (l4 == NULL) {
		t0 = (void*) &vader_data_63;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		vader_struct___Tuple_2_864b311187fca879_t* _a4_obj = (vader_struct___Tuple_2_864b311187fca879_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_864b311187fca879_t));
		vader_obj_header_init(_a4_obj, 1200u);
		_a4_obj->f__0 = l7;
		_a4_obj->f__1 = l5;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l4;
	vader_struct___Tuple_2_864b311187fca879_t* _a5_obj = (vader_struct___Tuple_2_864b311187fca879_t*) vader_gc_alloc(sizeof(vader_struct___Tuple_2_864b311187fca879_t));
	vader_obj_header_init(_a5_obj, 1200u);
	_a5_obj->f__0 = l7;
	_a5_obj->f__1 = l5;
	t0 = (void*) _a5_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_pipeline_comptime__vm$inject(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	vader_string_t l4 = 0;
	int32_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l5, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l0)->f_modules;
	l4 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_module_id;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l4);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2389u)) {
		l5 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l3)->f_comptime_decls;
		l6 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_symbol_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l5, l6, l2);
		l3 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l3)->f_routes;
		l6 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l1)->f_symbol_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_comptime_ComptimeRoute(l3, l6, (uint8_t) 1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_pipeline_comptime__vm$instance_type(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l5 = vader_core_types$union_variants(l0);
	if (l5 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(933u, 1u, VADER_ARRAY_KIND_REF, 3518u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
		l4 = (void*) _a0_arr;
	} else {
		l4 = l5;
	}
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		t0 = vader_pipeline_comptime__vm$lays_out_as(l5, l1, l2);
		if (t0) {
			if (!(l3 == NULL)) {
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
			}
			l3 = l5;
		}
		l7 = (l7 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$int_scalar(int64_t l0, vader_string_t l1) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_comptime$wrap_to_width(l0, l1);
	t1 = vader_front_comptime$int_val_typed(t0, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_pipeline_comptime__vm$lays_out_as(void* l0, void* l1, int64_t l2) {
	int32_t l3, l4;
	void* l5;
	int32_t t0;
	int64_t t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2223u)) {
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
		l4 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_symbol_id;
		return l3 == l4;
	}
	l5 = vader_core_types$tuple_backing(l0);
	if (l5 == NULL) {
		return false;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_symbol_id;
	if ((t0 < INT32_C(0))) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l5)->f_elements));
		return t1 == l2;
	}
	return false;
}

static void* vader_pipeline_comptime__vm$mangles_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	int64_t l6, l7, l8, l9, l11;
	vader_string_t l12 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &t3, &l12, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t2 = t1.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_midir$CFGModule_t*) t3)->f_functions;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l10 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
			l11 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_origin)->f_decl);
			t4 = std_core$$array$Contains$contains__i64(l1, l11);
			if (t4) {
				l12 = ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_mangled;
				vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, l12));
			}
			l9 = (l9 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline_comptime__vm$prim_name(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_types$strip_distinct(l0);
	l2 = vader_core_types$primitive_name(t0);
	if (!(l2 == 0u)) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$read_at_compile_time(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	vader_array_t* _a0_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	vader_array_t* _pc9_hdr = (vader_array_t*) l2;
	size_t _pc9_len = vader_array_length(_pc9_hdr);
	size_t _pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
	void* _pc9_slots = _pc9_hdr->buf->slots;
	for (;;) {
		if ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			t0 = __lambda_vader_pipeline_comptime__vm_9(l5);
			if (t0) {
				l6 = __lambda_vader_pipeline_comptime__vm_10(l5);
				if (VADER_LIKELY(_pc9_len < _pc9_cap)) {
					((int64_t*) _pc9_slots)[_pc9_len] = (int64_t) (l6);
					_pc9_len += 1;
				} else {
					vader_array_set_length(_pc9_hdr, _pc9_len);
					if (_pc9_hdr->buf->length < _pc9_len) {
						_pc9_hdr->buf->length = _pc9_len;
					}
					vader_array_push_i64((vader_array_t*) l2, l6);
					_pc9_hdr = (vader_array_t*) l2;
					_pc9_len = vader_array_length(_pc9_hdr);
					_pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
					_pc9_slots = _pc9_hdr->buf->slots;
				}
			}
			l4 = (l4 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc9_hdr, _pc9_len);
		if (_pc9_hdr->buf->length < _pc9_len) {
			_pc9_hdr->buf->length = _pc9_len;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$reentered_callees(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l12 = NULL;
	int64_t l5, l6, l10, l11, l13, l14;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_box_t l9 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[13] = { &l9, &t0, &l0, &l1, &l2, &l3, &l4, &l12, &l7, &l8, &l15, &l16, &l17 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__i64_t* _a3_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a3_obj, 1658u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l0));
	while ((l5 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		l7 = t0.payload.s;
		t1 = std_collections$Map$std_core$Contains$contains__string__AnyObject(l1, l7);
		if (t1) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
			t0 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l5];
			l8 = t0.payload.s;
			l9 = std_collections$Map$std_core$Index$at__string__i64(l2, l8);
			if (l9.tag == 0u) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
				t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l5];
				l17 = t0.payload.s;
				std_collections$Map$std_core$IndexSet$set_at__string__i64(l2, l17, l5);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l10 = ((int64_t) l9.payload.i);
			l11 = (l5 + INT64_C(1));
			vader_array_t* _a7_arr = vader_array_slice((vader_array_t*) l0, (int64_t) l10, (int64_t) l11);
			l3 = (void*) _a7_arr;
			vader_struct___lambda_env_vader_pipeline_comptime__vm_16_t* _a8_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_16_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_16_t));
			vader_obj_header_init(_a8_obj, 1502u);
			_a8_obj->f_cap_0 = l1;
			l4 = (void*) _a8_obj;
			vader_array_t* _a9_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
			l12 = (void*) _a9_arr;
			l13 = vader_array_length(((vader_array_t*) l3));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l14)
				t0 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) l14];
				l15 = t0.payload.s;
				t1 = __lambda_vader_pipeline_comptime__vm_15(l4, l15);
				if (t1) {
					l16 = l15;
					vader_array_push_scalar((vader_array_t*) l12, vader_box_string(1168u, l16));
				}
				l14 = (l14 + INT64_C(1));
			}
			{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void vader_pipeline_comptime__vm$report_cycle(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l10 = 0;
	int64_t l7, l8;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l2, &l3, &l5, &l6, &l9, &l4, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	l4 = t0.payload.s;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l4);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l5 = (void*) _a1_arr;
	l6 = l0;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l8];
		l4 = t0.payload.s;
		l9 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l4);
		if (l9 == NULL) {
			l8 = (l8 + INT64_C(1));
			continue;
		}
		l10 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l9)->f_name;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1168u, l10));
		l8 = (l8 + INT64_C(1));
	}
	l3 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l3)->f_span;
	l4 = vader_front_comptime$display_cycle(l5);
	l3 = toolchain_diagnostics$comptime_error((uint8_t) 4, l3, l4);
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_pipeline_comptime__vm$resolve_vm_required_decls(void* l0, void* l1, void* l2, void* l3, void* l4) {
	vader_string_t l5 = 0;
	void* l6 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l6, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = std_env$current_working_directory();
	l6 = vader_pipeline_comptime__vm$decls_of(((vader_struct_vader_front_comptime$EvaluatedProject_t*) l2)->f_vm_required, l3);
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) l6));
		if ((t0 > INT64_C(0))) {
			l6 = vader_pipeline_comptime__vm$evaluate_layer(l0, l1, l2, l6, l5, l4);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_pipeline_comptime__vm$retargeted(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	vader_string_t l9 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &t1, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2380u)) {
		l2 = ((vader_struct_vader_front_comptime$ArrayValue_t*) l0)->f_elements;
		vader_struct___lambda_env_vader_pipeline_comptime__vm_1_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_1_t));
		vader_obj_header_init(_a0_obj, 1499u);
		_a0_obj->f_cap_0 = l1;
		l3 = (void*) _a0_obj;
		t0 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a1_arr = vader_array_reserve(943u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3748u);
		l4 = (void*) _a1_arr;
		l5 = vader_array_length(((vader_array_t*) l2));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
			l8 = __lambda_vader_pipeline_comptime__vm_0(l3, l7);
			vader_array_push_ref((vader_array_t*) l4, l8);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l3 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_front_comptime$ArrayValue_t*) l0)->f_type, l1);
		vader_struct_vader_front_comptime$ArrayValue_t* _a3_obj = (vader_struct_vader_front_comptime$ArrayValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ArrayValue_t));
		vader_obj_header_init(_a3_obj, 2380u);
		_a3_obj->f_elements = l4;
		_a3_obj->f_type = l3;
		l2 = (void*) _a3_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2397u)) {
		l3 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_type, l1);
		l4 = vader_pipeline_comptime__vm$retargeted_fields(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields, l1);
		vader_struct_vader_front_comptime$StructValue_t* _a4_obj = (vader_struct_vader_front_comptime$StructValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$StructValue_t));
		vader_obj_header_init(_a4_obj, 2397u);
		_a4_obj->f_type = l3;
		_a4_obj->f_fields = l4;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2398u)) {
		t1 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_front_comptime$TypeValue_t*) l0)->f_value, l1);
		vader_struct_vader_front_comptime$TypeValue_t* _a5_obj = (vader_struct_vader_front_comptime$TypeValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$TypeValue_t));
		vader_obj_header_init(_a5_obj, 2398u);
		_a5_obj->f_value = t1;
		l2 = (void*) _a5_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2387u)) {
		l3 = l0;
		l4 = vader_pipeline_comptime__vm$retargeted_enum(((vader_struct_vader_front_comptime$EnumValue_t*) l0)->f_enum_type, l1);
		l9 = ((vader_struct_vader_front_comptime$EnumValue_t*) l3)->f_variant;
		l5 = ((vader_struct_vader_front_comptime$EnumValue_t*) l3)->f_value;
		vader_struct_vader_front_comptime$EnumValue_t* _a6_obj = (vader_struct_vader_front_comptime$EnumValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EnumValue_t));
		vader_obj_header_init(_a6_obj, 2387u);
		_a6_obj->f_enum_type = l4;
		_a6_obj->f_variant = l9;
		_a6_obj->f_value = l5;
		l2 = (void*) _a6_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2382u || ((vader_obj_header_t*) l0)->type_index == 2384u || ((vader_obj_header_t*) l0)->type_index == 2391u || ((vader_obj_header_t*) l0)->type_index == 2392u || ((vader_obj_header_t*) l0)->type_index == 2394u || ((vader_obj_header_t*) l0)->type_index == 2396u || ((vader_obj_header_t*) l0)->type_index == 2400u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$retargeted_enum(void* l0, void* l1) {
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
	l2 = ((vader_struct_vader_core_types$EnumType_t*) l0)->f_data;
	if (l2 == NULL) {
		l3 = l0;
		l4 = vader_pipeline_comptime__vm$counterpart(((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol, l1);
		l5 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_repr;
		l6 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_indices;
		l7 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_data;
		l8 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_values;
		l3 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_written_width;
		vader_struct_vader_core_types$EnumType_t* _a0_obj = (vader_struct_vader_core_types$EnumType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$EnumType_t));
		vader_obj_header_init(_a0_obj, 2210u);
		_a0_obj->f_symbol = l4;
		_a0_obj->f_repr = l5;
		_a0_obj->f_indices = l6;
		_a0_obj->f_data = l7;
		_a0_obj->f_values = l8;
		_a0_obj->f_written_width = l3;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l0;
	l4 = vader_pipeline_comptime__vm$counterpart(((vader_struct_vader_core_types$EnumType_t*) l0)->f_symbol, l1);
	l5 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_repr;
	l6 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_indices;
	l2 = vader_pipeline_comptime__vm$retargeted_struct(l2, l1);
	l7 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_values;
	l3 = ((vader_struct_vader_core_types$EnumType_t*) l3)->f_written_width;
	vader_struct_vader_core_types$EnumType_t* _a1_obj = (vader_struct_vader_core_types$EnumType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$EnumType_t));
	vader_obj_header_init(_a1_obj, 2210u);
	_a1_obj->f_symbol = l4;
	_a1_obj->f_repr = l5;
	_a1_obj->f_indices = l6;
	_a1_obj->f_data = l2;
	_a1_obj->f_values = l7;
	_a1_obj->f_written_width = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$retargeted_fields(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l10, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l3 = l0;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6];
		l8 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l9 = l8;
		l10 = vader_pipeline_comptime__vm$retargeted(l3, l1);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l9, l10);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$retargeted_struct(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_pipeline_comptime__vm$counterpart(((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol, l1);
	l3 = vader_pipeline_comptime__vm$retargeted_types(((vader_struct_vader_core_types$StructType_t*) l0)->f_args, l1);
	vader_struct_vader_core_types$StructType_t* _a0_obj = (vader_struct_vader_core_types$StructType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$StructType_t));
	vader_obj_header_init(_a0_obj, 2223u);
	_a0_obj->f_symbol = l2;
	_a0_obj->f_args = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$retargeted_type(void* l0, void* l1) {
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2223u)) {
		l2 = vader_pipeline_comptime__vm$retargeted_struct(l0, l1);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2210u)) {
		l2 = vader_pipeline_comptime__vm$retargeted_enum(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2226u)) {
		l3 = vader_pipeline_comptime__vm$counterpart(((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol, l1);
		l4 = vader_pipeline_comptime__vm$retargeted_types(((vader_struct_vader_core_types$TraitType_t*) l0)->f_args, l1);
		vader_struct_vader_core_types$TraitType_t* _a0_obj = (vader_struct_vader_core_types$TraitType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$TraitType_t));
		vader_obj_header_init(_a0_obj, 2226u);
		_a0_obj->f_symbol = l3;
		_a0_obj->f_args = l4;
		l2 = (void*) _a0_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2209u)) {
		l3 = vader_pipeline_comptime__vm$counterpart(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_symbol, l1);
		l4 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		vader_struct_vader_core_types$DistinctType_t* _a1_obj = (vader_struct_vader_core_types$DistinctType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$DistinctType_t));
		vader_obj_header_init(_a1_obj, 2209u);
		_a1_obj->f_symbol = l3;
		_a1_obj->f_backing = l4;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2208u)) {
		l3 = l0;
		l4 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
		l5 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_kind;
		l6 = ((vader_struct_vader_core_types$ArrayType_t*) l3)->f_length;
		vader_struct_vader_core_types$ArrayType_t* _a2_obj = (vader_struct_vader_core_types$ArrayType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$ArrayType_t));
		vader_obj_header_init(_a2_obj, 2208u);
		_a2_obj->f_element = l4;
		_a2_obj->f_kind = l5;
		_a2_obj->f_length = l6;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2227u)) {
		t0 = vader_pipeline_comptime__vm$retargeted_types(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements, l1);
		l2 = vader_core_types$mk_tuple(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2232u)) {
		t0 = vader_pipeline_comptime__vm$retargeted_types(((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants, l1);
		l2 = vader_core_types$union_of(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2211u)) {
		l3 = l0;
		l4 = vader_pipeline_comptime__vm$retargeted_types(((vader_struct_vader_core_types$FnType_t*) l0)->f_params, l1);
		l7 = vader_pipeline_comptime__vm$retargeted_type(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		l3 = ((vader_struct_vader_core_types$FnType_t*) l3)->f_type_params;
		vader_struct_vader_core_types$FnType_t* _a3_obj = (vader_struct_vader_core_types$FnType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$FnType_t));
		vader_obj_header_init(_a3_obj, 2211u);
		_a3_obj->f_params = l4;
		_a3_obj->f_return_type = l7;
		_a3_obj->f_type_params = l3;
		l2 = (void*) _a3_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2207u || ((vader_obj_header_t*) l0)->type_index == 2212u || ((vader_obj_header_t*) l0)->type_index == 2213u || ((vader_obj_header_t*) l0)->type_index == 2214u || ((vader_obj_header_t*) l0)->type_index == 2215u || ((vader_obj_header_t*) l0)->type_index == 2217u || ((vader_obj_header_t*) l0)->type_index == 2219u || ((vader_obj_header_t*) l0)->type_index == 2220u || ((vader_obj_header_t*) l0)->type_index == 2222u || ((vader_obj_header_t*) l0)->type_index == 2228u || ((vader_obj_header_t*) l0)->type_index == 2229u || ((vader_obj_header_t*) l0)->type_index == 2233u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$retargeted_types(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_pipeline_comptime__vm_14_t* _a0_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_14_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_14_t));
	vader_obj_header_init(_a0_obj, 1501u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(933u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3518u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_pipeline_comptime__vm_13(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_pipeline_comptime__vm$source_folder(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_path$to_path(l0);
	l3 = vader_front_resolver$dir_of(l1);
	t0 = std_path$Path$std_core$Div$div(l2, l3);
	t1 = std_path$normalize(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$stage_to_cfg(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	int64_t l8, l9;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 2u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l10, &t1, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l6 = (void*) _a0_arr;
	l7 = l3;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l11 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l10)->f_module_id;
		t0 = std_core$$array$Contains$contains__string(l6, l11);
		if (!(t0)) {
			l12 = ((vader_struct_vader_front_comptime$VmRequiredDecl_t*) l10)->f_module_id;
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1168u, l12));
		}
		l9 = (l9 + INT64_C(1));
	}
	t1 = vader_lower$lower_project_staged(l0, l1, l2, l6, l5);
	l6 = vader_lower_dce$prune_unreachable_fns(t1, l4);
	vader_array_t* _a2_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l7 = (void*) _a2_arr;
	vader_struct_vader_midir_pipeline$CfgPassOptions_t* _a3_obj = (vader_struct_vader_midir_pipeline$CfgPassOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir_pipeline$CfgPassOptions_t));
	vader_obj_header_init(_a3_obj, 2859u);
	_a3_obj->f_verify = false;
	_a3_obj->f_prove_bounds = false;
	_a3_obj->f_instrumented = false;
	_a3_obj->f_plain_returns = true;
	_a3_obj->f_keep_names = false;
	_a3_obj->f_called_by_host = l7;
	l7 = (void*) _a3_obj;
	t1 = vader_midir_pipeline$build_optimised_cfg(l6, l7, l5);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_pipeline_comptime__vm$staged_callee(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	int64_t l6, l7, l8, l9, l14, l15;
	bool l13;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	int64_t t3;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[12] = { &t0, &l0, &l1, &l3, &l4, &l5, &l10, &l11, &l12, &l16, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l4 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l3 = ((vader_struct_vader_midir$CFGModule_t*) t2)->f_functions;
		l8 = vader_array_length(((vader_array_t*) l3));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			t3 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$AssertDecl_t, f_id, ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_origin)->f_decl);
			if (t3 == l2) {
				l11 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_functions;
				vader_struct___lambda_env_vader_pipeline_comptime__vm_12_t* _a3_obj = (vader_struct___lambda_env_vader_pipeline_comptime__vm_12_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_pipeline_comptime__vm_12_t));
				vader_obj_header_init(_a3_obj, 1500u);
				_a3_obj->f_cap_0 = l10;
				l12 = (void*) _a3_obj;
				l13 = false;
				l14 = vader_array_length(((vader_array_t*) l11));
				l15 = INT64_C(0);
				{
					while ((l15 < l14)) {
						vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
						VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
						l16 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l15);
						t4 = __lambda_vader_pipeline_comptime__vm_11(l12, l16);
						if (t4) {
							l13 = true;
							goto end_62;
						}
						l15 = (l15 + INT64_C(1));
					}
					l13 = false;
				} end_62: ;
				if (l13) {
					t1 = ((vader_struct_vader_midir$CFGFunction_t*) l10)->f_mangled;
					{ vader_box_t __vret = vader_box_string(1168u, t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void* vader_pipeline_comptime__vm$struct_to_comptime(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	int32_t l5;
	int64_t l7, l11;
	vader_string_t l12 = 0;
	vader_box_t l14 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 1u };
	void* gc_roots[15] = {
		&l14, &l0, &l1, &l2, &l3, &l4, &l6, &l8, &l9, &l10, &l13, &l15, &l16, &t0, &l12,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_pipeline_comptime__vm$BakeScope_t*) l0)->f_layouts;
	l5 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	l6 = vader_core_bytecode$struct_at(l4, l5);
	if (l6 == NULL) {
		t0 = vader_pipeline_comptime__vm$unsupported(l3, 2236u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l6;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l1)->f_fields));
	l8 = vader_pipeline_comptime__vm$instance_type(l2, l4, l7);
	if (l8 == NULL) {
		t0 = vader_pipeline_comptime__vm$unsupported(l3, 2236u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l8;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l8 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l10 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l8;
	_a3_obj->f_evals = l9;
	_a3_obj->f_index = l10;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a3_obj;
	l11 = INT64_C(0);
	while ((l11 < l7)) {
		l9 = ((vader_struct_vader_pipeline_comptime__vm$BakeScope_t*) l0)->f_program;
		l10 = vader_pipeline_comptime__vm$field_at(l6, l4, l11, l9);
		l12 = (((vader_obj_header_t*) l10)->type_index == 1208u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l10)->f__0 : ((vader_struct___Tuple_2_864b311187fca879_t*) l10)->f__0);
		l13 = (((vader_obj_header_t*) l10)->type_index == 1208u ? ((vader_struct___Tuple_string_AnyObject_25c8724d_t*) l10)->f__1 : ((vader_struct___Tuple_2_864b311187fca879_t*) l10)->f__1);
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l1)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
		l14 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
		l15 = vader_pipeline_comptime__vm$value_to_comptime(l0, l14, l13, l3);
		if ((l15 != NULL && ((vader_obj_header_t*) l15)->type_index == 1955u)) {
			{ void* __vret = l15; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l16 = l15;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l8, l12, l16);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_front_comptime$StructValue_t* _a5_obj = (vader_struct_vader_front_comptime$StructValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$StructValue_t));
	vader_obj_header_init(_a5_obj, 2397u);
	_a5_obj->f_type = l6;
	_a5_obj->f_fields = l8;
	t0 = (void*) _a5_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$unsupported(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_3(2640u, l1, 326u);
	t0 = toolchain_diagnostics$comptime_error((uint8_t) 0, l0, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_pipeline_comptime__vm$value_to_comptime(void* l0, vader_box_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l8 = NULL;
	int64_t l5;
	vader_string_t l6 = 0;
	double l7;
	vader_box_t l9 = vader_box_null();
	int32_t t0;
	bool t1;
	uint32_t t2;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[10] = { &l1, &l9, &l0, &l2, &l3, &l4, &l8, &t4, &l6, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 1159u) {
		t0 = ((int32_t) l1.payload.i);
		l5 = ((int64_t) (int32_t) t0);
		l6 = vader_pipeline_comptime__vm$prim_name(l2, 3052u);
		l4 = vader_pipeline_comptime__vm$int_scalar(l5, l6);
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1.tag == 1160u) {
		l5 = ((int64_t) l1.payload.i);
		l6 = vader_pipeline_comptime__vm$prim_name(l2, 3073u);
		l4 = vader_pipeline_comptime__vm$int_scalar(l5, l6);
	} else if (l1.tag == 1158u) {
		l7 = ((double) l1.payload.f);
		l6 = vader_pipeline_comptime__vm$prim_name(l2, 2887u);
		l4 = vader_front_comptime$float_val_typed(l7, l6);
	} else if (l1.tag == 1156u) {
		t1 = l1.payload.b;
		vader_struct_vader_front_comptime$BoolValue_t* _a0_obj = (vader_struct_vader_front_comptime$BoolValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$BoolValue_t));
		vader_obj_header_init(_a0_obj, 2382u);
		_a0_obj->f_value = t1;
		l4 = (void*) _a0_obj;
	} else if (l1.tag == 1157u) {
		t2 = ((uint32_t) l1.payload.i);
		vader_struct_vader_front_comptime$CharValue_t* _a1_obj = (vader_struct_vader_front_comptime$CharValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CharValue_t));
		vader_obj_header_init(_a1_obj, 2384u);
		_a1_obj->f_value = (uint32_t) (int32_t) ((int32_t) (uint32_t) t2);
		l4 = (void*) _a1_obj;
	} else if (l1.tag == 1162u) {
		t3 = l1.payload.s;
		l4 = vader_front_comptime$string_val(t3);
	} else if (l1.tag == 2929u) {
		t4 = (void*) &vader_data_41;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	} else if ((l1.tag == 2908u || l1.tag == 2909u)) {
		l8 = l1.payload.obj;
		l4 = vader_pipeline_comptime__vm$array_to_comptime(l0, l8, l2, l3);
	} else if (l1.tag == 2946u) {
		l8 = l1.payload.obj;
		l4 = vader_pipeline_comptime__vm$struct_to_comptime(l0, l8, l2, l3);
	} else if (l1.tag == 2917u) {
		l4 = vader_pipeline_comptime__vm$unsupported(l3, 2171u);
	} else if (l1.tag == 2956u) {
		l4 = vader_pipeline_comptime__vm$unsupported(l3, 3831u);
	} else if (l1.tag == 2930u) {
		l4 = vader_pipeline_comptime__vm$unsupported(l3, 2186u);
	} else {
		if (!(l1.tag == 2928u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t4 = l1.payload.obj;
		l9 = ((vader_struct_vader_vm$NominalVal_t*) t4)->f_inner;
		l4 = vader_pipeline_comptime__vm$value_to_comptime(l0, l9, l2, l3);
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}
