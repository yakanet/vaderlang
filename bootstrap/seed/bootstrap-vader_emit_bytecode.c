#include "bootstrap.split.h"

static bool __lambda_vader_emit_bytecode_0(void* l0, vader_string_t l1);
static void* __lambda_vader_emit_bytecode_10(void* l0, void* l1);
static void* __lambda_vader_emit_bytecode_12(void* l0, void* l1);
static void* __lambda_vader_emit_bytecode_15(void* l0);
static int32_t __lambda_vader_emit_bytecode_16(void* l0, int32_t l1);
static void* __lambda_vader_emit_bytecode_18(void* l0, void* l1);
static void* __lambda_vader_emit_bytecode_2(void* l0);
static bool __lambda_vader_emit_bytecode_20(void* l0, int32_t l1);
static bool __lambda_vader_emit_bytecode_22(void* l0, void* l1);
static int32_t __lambda_vader_emit_bytecode_3(void* l0, void* l1);
static void* __lambda_vader_emit_bytecode_5(void* l0);
static bool __lambda_vader_emit_bytecode_6(int32_t l0);
static void* __lambda_vader_emit_bytecode_7(void* l0, void* l1);
static void vader_emit_bytecode$add_instance_rows(void* l0, void* l1, void* l2);
static void vader_emit_bytecode$add_rows_boxed_outside_code(void* l0, void* l1, void* l2);
static void vader_emit_bytecode$add_vtable_entry(void* l0, void* l1, vader_string_t l2, int32_t l3, int32_t l4);
static void* vader_emit_bytecode$apply_peepholes(void* l0);
static void* vader_emit_bytecode$array_bc_type(void* l0, void* l1);
static uint8_t vader_emit_bytecode$array_element_val_type(void* l0);
static void* vader_emit_bytecode$baked_value(void* l0, void* l1, bool l2);
static void* vader_emit_bytecode$bc_type_of_with_ctx(void* l0, void* l1);
static bool vader_emit_bytecode$binary_leaves_width(uint8_t l0, uint8_t l1);
static bool vader_emit_bytecode$blocking_of(void* l0);
static vader_string_t vader_emit_bytecode$box_tag_key(void* l0);
static bool vader_emit_bytecode$boxed_element(void* l0);
static bool vader_emit_bytecode$boxed_field(void* l0, int32_t l1, int64_t l2);
static void* vader_emit_bytecode$boxed_fields_of(void* l0, int32_t l1);
static void* vader_emit_bytecode$boxed_params_of(void* l0, void* l1);
static bool vader_emit_bytecode$boxes_field(void* l0, void* l1, vader_string_t l2);
static void* vader_emit_bytecode$build_cfg_signature(void* l0, void* l1, void* l2, void* l3);
static void* vader_emit_bytecode$build_impl_table_from_vtable(void* l0, void* l1);
static void* vader_emit_bytecode$build_vtables_from_entries(void* l0, void* l1);
static vader_string_t vader_emit_bytecode$c_struct_of(void* l0);
static bool vader_emit_bytecode$can_pass_through_stack(void* l0, void* l1, void* l2);
static bool vader_emit_bytecode$can_pass_through_terminator(void* l0, void* l1, void* l2);
static void vader_emit_bytecode$cf_block(void* l0, void* l1, int32_t l2);
static void vader_emit_bytecode$cf_br(void* l0, void* l1, int32_t l2);
static void vader_emit_bytecode$cf_br_if(void* l0, void* l1, int32_t l2);
static void vader_emit_bytecode$cf_else(void* l0, void* l1);
static void vader_emit_bytecode$cf_end(void* l0, void* l1);
static void vader_emit_bytecode$cf_if(void* l0, void* l1);
static void vader_emit_bytecode$cf_loop(void* l0, void* l1, int32_t l2);
static void vader_emit_bytecode$close_blocks(void* l0, void* l1, void* l2, int32_t l3);
static bool vader_emit_bytecode$closes_loop(void* l0, int32_t l1, int32_t l2);
static void* vader_emit_bytecode$closure_header_type(void* l0);
static void* vader_emit_bytecode$coalesce_slots(void* l0);
static void vader_emit_bytecode$collect_baked_types(void* l0, void* l1);
static bool vader_emit_bytecode$compares_boxes(uint8_t l0, void* l1);
static bool vader_emit_bytecode$const_fills_slot(void* l0, uint8_t l1);
static uint8_t vader_emit_bytecode$const_val_type(void* l0);
static void* vader_emit_bytecode$convert_data_pool(void* l0, void* l1);
static bool vader_emit_bytecode$convert_eligible(uint8_t l0);
static bool vader_emit_bytecode$copies_cheaply(void* l0);
static bool vader_emit_bytecode$crosses_as_pointer(void* l0);
static void* vader_emit_bytecode$data_pool_type_roots(void* l0);
static void* vader_emit_bytecode$declared_traits_at(void* l0, void* l1, int32_t l2);
static void vader_emit_bytecode$defer_or_resolve_branch(void* l0, int32_t l1, int32_t l2);
static int32_t vader_emit_bytecode$destination(void* l0, int32_t l1);
static void vader_emit_bytecode$drain_pending(void* l0, int32_t l1, bool l2, int32_t l3, int32_t l4);
static void* vader_emit_bytecode$drop_dead_stores(void* l0);
static void* vader_emit_bytecode$drop_unbranched_blocks(void* l0);
static void vader_emit_bytecode$emit_body(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4);
static void vader_emit_bytecode$emit_branch(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4, void* l5);
static void vader_emit_bytecode$emit_call_results(void* l0, int64_t l1, void* l2, void* l3);
static void vader_emit_bytecode$emit_cfg_function_body(void* l0, int32_t l1, void* l2, void* l3, bool l4);
static void vader_emit_bytecode$emit_cond_branch(void* l0, void* l1, int32_t l2, void* l3, int32_t l4, int32_t l5);
static void vader_emit_bytecode$emit_const_instr(void* l0, void* l1, int64_t l2);
static void vader_emit_bytecode$emit_first_get(void* l0, int64_t l1, int32_t l2, void* l3);
static void vader_emit_bytecode$emit_get(void* l0, int32_t l1, void* l2);
static void vader_emit_bytecode$emit_instr(void* l0, void* l1, int64_t l2);
static void vader_emit_bytecode$emit_instructions(void* l0, int32_t l1, int64_t l2, int64_t l3);
static void vader_emit_bytecode$emit_loop(void* l0, void* l1, int32_t l2, int32_t l3);
static void vader_emit_bytecode$emit_narrowing(void* l0, uint8_t l1, void* l2);
static void vader_emit_bytecode$emit_operands_into(void* l0, int64_t l1, void* l2, void* l3, void* l4);
static void vader_emit_bytecode$emit_result(void* l0, int64_t l1, int32_t l2, void* l3);
static void vader_emit_bytecode$emit_result_if_any(void* l0, int64_t l1, vader_box_t l2, void* l3);
static void vader_emit_bytecode$emit_retag_into(void* l0, int32_t l1, bool l2, void* l3);
static void vader_emit_bytecode$emit_return(void* l0, int32_t l1, void* l2);
static void vader_emit_bytecode$emit_return_retag(void* l0, int32_t l1, int64_t l2, void* l3);
static void vader_emit_bytecode$emit_set(void* l0, int32_t l1, void* l2);
static void vader_emit_bytecode$emit_subtree(void* l0, void* l1, int32_t l2, int32_t l3);
static void vader_emit_bytecode$emit_terminator(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4);
static bool vader_emit_bytecode$emitted_beneath(void* l0, void* l1, void* l2, void* l3, int32_t l4);
static bool vader_emit_bytecode$ends_function(void* l0);
static bool vader_emit_bytecode$entered_by_test(void* l0, void* l1, int32_t l2);
static void* vader_emit_bytecode$every_operand_boxed(void* l0);
static bool vader_emit_bytecode$extend_into_loops(void* l0, void* l1, int64_t l2, void* l3);
static void* vader_emit_bytecode$find_loop_ranges(void* l0);
static vader_box_t vader_emit_bytecode$find_struct_field_index(void* l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_emit_bytecode$first_stack_operand(void* l0);
static vader_box_t vader_emit_bytecode$first_terminator_operand(void* l0);
static bool vader_emit_bytecode$fits_in(uint8_t l0, uint8_t l1);
static double vader_emit_bytecode$float_at(uint8_t l0, double l1);
static void* vader_emit_bytecode$fold_constants(void* l0);
static bool vader_emit_bytecode$foldable_self_copy(void* l0, int64_t l1, int64_t l2, void* l3);
static bool vader_emit_bytecode$goes_on_or_out(void* l0, void* l1, void* l2, int32_t l3);
static bool vader_emit_bytecode$has_receiver(void* l0, int32_t l1);
static bool vader_emit_bytecode$holds_all(void* l0, void* l1);
static void* vader_emit_bytecode$import_call_target(void* l0, int32_t l1);
static void* vader_emit_bytecode$import_op(void* l0);
static void vader_emit_bytecode$inherit_representation_entries(void* l0, void* l1);
static void* vader_emit_bytecode$instance_traits_at(void* l0, void* l1, int64_t l2);
static int32_t vader_emit_bytecode$intern_box_tag(void* l0, void* l1);
static int32_t vader_emit_bytecode$intern_cell_type(void* l0, void* l1);
static int32_t vader_emit_bytecode$intern_string(vader_string_t l0, void* l1);
static int32_t vader_emit_bytecode$intern_type(void* l0, void* l1);
static int32_t vader_emit_bytecode$interned_or_none(void* l0, void* l1);
static bool vader_emit_bytecode$is_union_slot(void* l0);
static int64_t vader_emit_bytecode$last_empty_stack_point(void* l0, int32_t l1);
static bool vader_emit_bytecode$last_op_exits(void* l0);
static int32_t vader_emit_bytecode$leaf_tag(void* l0, void* l1, bool l2);
static bool vader_emit_bytecode$leaves_at_once(void* l0, void* l1, int32_t l2, int32_t l3);
static bool vader_emit_bytecode$leaves_header(void* l0, int32_t l1, int32_t l2);
static void vader_emit_bytecode$lend_written_mirrors(void* l0);
static int32_t vader_emit_bytecode$loop_exit(void* l0, void* l1, int32_t l2);
static void* vader_emit_bytecode$names_of_slots(void* l0, void* l1);
static bool vader_emit_bytecode$needs_ref_cast(void* l0);
static void* vader_emit_bytecode$new_emitter_ctx(void);
static vader_string_t vader_emit_bytecode$no_common_field(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_bytecode$nominal_at(void* l0, int32_t l1);
static vader_box_t vader_emit_bytecode$nominal_tag_name(void* l0);
static void vader_emit_bytecode$note_debug_view(void* l0, int32_t l1, void* l2);
static bool vader_emit_bytecode$only_jumps(void* l0, int32_t l1, int32_t l2);
static int32_t vader_emit_bytecode$open_blocks(void* l0, void* l1, int32_t l2);
static int32_t vader_emit_bytecode$outermost_loop_left(void* l0, void* l1, int32_t l2, int32_t l3);
static void* vader_emit_bytecode$param_c_types_of(void* l0);
static void* vader_emit_bytecode$position_of(void* l0, void* l1);
static void* vader_emit_bytecode$propagate_constants(void* l0);
static void* vader_emit_bytecode$propagated_once(void* l0);
static void* vader_emit_bytecode$prune_unused_data(void* l0, void* l1);
static void vader_emit_bytecode$prune_unused_functions(void* l0, void* l1, void* l2);
static void vader_emit_bytecode$prune_unused_globals(void* l0);
static void vader_emit_bytecode$prune_unused_imports(void* l0);
static void* vader_emit_bytecode$prune_unused_types(void* l0, void* l1);
static void vader_emit_bytecode$push_emit(void* l0, void* l1, void* l2);
static int32_t vader_emit_bytecode$push_op_with_span(void* l0, void* l1, void* l2);
static void vader_emit_bytecode$push_scope(void* l0, void* l1, int64_t l2, vader_string_t l3, int32_t l4);
static void* vader_emit_bytecode$pushed_element_type(void* l0, void* l1);
static bool vader_emit_bytecode$ranges_overlap(void* l0, void* l1);
static void vader_emit_bytecode$record_slot_type(void* l0, int32_t l1, void* l2);
static void* vader_emit_bytecode$recorded_slot_type(void* l0, int64_t l1);
static void vader_emit_bytecode$refuse_shared_identity_test(vader_string_t l0, void* l1);
static void vader_emit_bytecode$refuse_shared_instance(vader_string_t l0, void* l1);
static void* vader_emit_bytecode$remap_data_entry(void* l0, void* l1);
static void* vader_emit_bytecode$remap_data_pool(void* l0, void* l1);
static void* vader_emit_bytecode$remap_data_value(void* l0, void* l1);
static void* vader_emit_bytecode$remap_data_values(void* l0, void* l1);
static void* vader_emit_bytecode$remap_debug(void* l0, void* l1, int64_t l2);
static void* vader_emit_bytecode$remap_globals(void* l0, void* l1);
static int32_t vader_emit_bytecode$remap_idx(void* l0, int32_t l1);
static void* vader_emit_bytecode$remap_import(void* l0, void* l1);
static void* vader_emit_bytecode$remap_push_cache_slot(void* l0, void* l1);
static void* vader_emit_bytecode$remap_signature(void* l0, void* l1);
static void* vader_emit_bytecode$remap_type(void* l0, void* l1);
static void* vader_emit_bytecode$remap_type_in_op(void* l0, void* l1);
static void* vader_emit_bytecode$remap_type_indices(void* l0, void* l1);
static int32_t vader_emit_bytecode$remapped_tag(void* l0, int32_t l1);
static void vader_emit_bytecode$renumber_type_indexes(void* l0, void* l1);
static void* vader_emit_bytecode$representation_chain(void* l0, void* l1);
static void vader_emit_bytecode$reserve_cfg_extern(void* l0, void* l1);
static void vader_emit_bytecode$reserve_cfg_function(void* l0, void* l1);
static void vader_emit_bytecode$reserve_cfg_struct(void* l0, void* l1);
static void* vader_emit_bytecode$resolve_direct_call(void* l0, void* l1);
static vader_box_t vader_emit_bytecode$resolve_fn_index(void* l0, void* l1);
static vader_string_t vader_emit_bytecode$result_c_type_of(void* l0);
static void* vader_emit_bytecode$retargeted(void* l0, void* l1);
static void* vader_emit_bytecode$rewrite_function(void* l0);
static void* vader_emit_bytecode$schedule_stack(void* l0, bool l1);
static void* vader_emit_bytecode$shape_of(void* l0, void* l1, void* l2);
static void* vader_emit_bytecode$skip_forwarding_blocks(void* l0);
static void* vader_emit_bytecode$strip_self_copies(void* l0);
static void* vader_emit_bytecode$struct_decl_of(void* l0);
static void vader_emit_bytecode$structure_function(void* l0);
static bool vader_emit_bytecode$tests_its_exit(void* l0, void* l1, int32_t l2);
static vader_string_t vader_emit_bytecode$trait_ref_name(void* l0, void* l1);
static void* vader_emit_bytecode$try_fold_arith(void* l0, void* l1);
static int32_t vader_emit_bytecode$type_index_of(void* l0);
static void* vader_emit_bytecode$typed_intrinsic_op(void* l0, void* l1, void* l2);
static bool vader_emit_bytecode$unary_leaves_width(uint8_t l0, uint8_t l1);
static void vader_emit_bytecode$visit_type(int32_t l0, void* l1, void* l2);
static void* vader_emit_bytecode$with_param_decorators(void* l0, void* l1, void* l2);

vader_box_t vader_fn_tramp___lambda_vader_emit_bytecode_14(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_emit_bytecode_14());
}

vader_fn_t vader_fn_static___lambda_vader_emit_bytecode_14 = VADER_STATIC_FN(984u, &vader_fn_tramp___lambda_vader_emit_bytecode_14);

vader_box_t vader_fn_tramp___lambda_vader_emit_bytecode_9(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_emit_bytecode_9());
}

vader_fn_t vader_fn_static___lambda_vader_emit_bytecode_9 = VADER_STATIC_FN(1014u, &vader_fn_tramp___lambda_vader_emit_bytecode_9);

static bool __lambda_vader_emit_bytecode_0(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &t0, &l0, &l2, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_bytecode_1_t*) l0)->f_cap_0;
	l3 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) ((vader_struct___lambda_env_vader_emit_bytecode_1_t*) l0)->f_cap_1)->f_method_name;
	l3 = vader_core_mangle$vtable_key(l1, l3);
	t0 = std_collections$Map$std_core$Index$at__string__bool(l2, l3);
	{ bool __vret = t0.tag == 1175u; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_bytecode_10(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int32_t l6;
	bool l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &t0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l2)->f_name;
	l4 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l2)->f_module;
	l5 = ((vader_struct___lambda_env_vader_emit_bytecode_11_t*) l0)->f_cap_0;
	l6 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l1)->f_type_id;
	l6 = vader_emit_bytecode$remap_idx(l5, l6);
	l7 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l2)->f_publishes;
	vader_struct_vader_core_bytecode$BcGlobal_t* _a0_obj = (vader_struct_vader_core_bytecode$BcGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcGlobal_t));
	vader_obj_header_init(_a0_obj, 2071u);
	_a0_obj->f_name = l3;
	_a0_obj->f_module = l4;
	_a0_obj->f_type_id = l6;
	_a0_obj->f_publishes = l7;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_bytecode_12(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_bytecode_13_t*) l0)->f_cap_0;
	t0 = vader_emit_bytecode$remap_data_entry(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_emit_bytecode_14(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_bytecode_15(void* l0) {
	int32_t l1, l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l0)->f_receiver_type_index;
	l2 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l0)->f_fn_index;
	vader_array_t* _a0_arr = vader_array_new(427u, 2u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = (int32_t) l2;
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) l1;
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t __lambda_vader_emit_bytecode_16(void* l0, int32_t l1) {
	int32_t t0;
	t0 = vader_emit_bytecode$remap_idx(((vader_struct___lambda_env_vader_emit_bytecode_17_t*) l0)->f_cap_0, l1);
	return t0;
}

static void* __lambda_vader_emit_bytecode_18(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_bytecode_19_t*) l0)->f_cap_0;
	t0 = vader_emit_bytecode$remap_data_value(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_bytecode_2(void* l0) {
	return ((vader_struct_vader_midir$CFGParam_t*) l0)->f_type;
}

static bool __lambda_vader_emit_bytecode_20(void* l0, int32_t l1) {
	bool t0;
	t0 = vader_core_bytecode$is_boxed_row(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) ((vader_struct___lambda_env_vader_emit_bytecode_21_t*) l0)->f_cap_0)->f_types, l1);
	return t0;
}

static bool __lambda_vader_emit_bytecode_22(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	bool t0;
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) ((vader_struct___lambda_env_vader_emit_bytecode_23_t*) l0)->f_cap_0)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$BcField_t*) l1)->f_type_index;
	t0 = vader_core_bytecode$is_boxed_row(l2, l3);
	return t0;
}

static int32_t __lambda_vader_emit_bytecode_3(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_bytecode_4_t*) l0)->f_cap_0;
	t0 = vader_emit_bytecode$interned_or_none(l1, l2);
	{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_bytecode_5(void* l0) {
	return ((vader_struct_vader_midir$CFGStructField_t*) l0)->f_type;
}

static bool __lambda_vader_emit_bytecode_6(int32_t l0) {
	return (l0 >= INT32_C(0));
}

static void* __lambda_vader_emit_bytecode_7(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_bytecode_8_t*) l0)->f_cap_0;
	t0 = vader_emit_bytecode$remap_type(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_emit_bytecode_9(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_bytecode$SlotRange_t* _a0_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
	vader_obj_header_init(_a0_obj, 2339u);
	_a0_obj->f_first = INT32_C(-1);
	_a0_obj->f_last = INT32_C(-1);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$add_instance_rows(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l20 = NULL;
	void* l25 = NULL;
	int64_t l6, l7, l16, l17, l19, l21, l22, l24;
	vader_string_t l8 = 0;
	vader_string_t l12 = 0;
	vader_string_t l14 = 0;
	vader_string_t l18 = 0;
	vader_string_t l23 = 0;
	int32_t l11;
	bool t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 5u };
	void* gc_roots[19] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l9, &l10, &l13, &l15, &l20, &l25, &t2, &l8, &l12, &l14,
		&l18, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$is_empty__string__AnyObject(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_trait_instances);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1686u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) l5)->f_trait_name;
		l9 = (void*) &vader_fn_static___lambda_vader_emit_bytecode_14;
		l10 = std_collections$get_or_put_with__string__i32__(l3, l8, l9);
		l11 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) l5)->f_type_index;
		vader_array_push_i32((vader_array_t*) l10, l11);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_trait_instances;
	l5 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_ekeys;
	l9 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_core_types_TraitInstance_t*) l4)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		l8 = t1.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l12 = l8;
		l10 = l4;
		l14 = ((vader_struct_vader_core_types$TraitInstance_t*) l10)->f_trait_key;
		l15 = std_collections$Map$std_core$Index$at__string__AnyObject(l3, l14);
		if (l15 == NULL) {
			vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
			l13 = (void*) _a7_arr;
		} else {
			l13 = l15;
		}
		l16 = vader_array_length(((vader_array_t*) l13));
		l17 = INT64_C(0);
		while ((l17 < l16)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l17)
			l11 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l17];
			l18 = l12;
			l19 = (int64_t) vader_string_byte_len(l18);
			l20 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l19));
			l21 = INT64_C(0);
			l22 = ((int64_t) (int32_t) l11);
			l21 = std_core$write_int(l20, l21, l22);
			l21 = std_core$write_string_at(l20, l21, 4406u);
			l21 = std_core$write_string_at(l20, l21, l18);
			l23 = std_core$finish_buffer(l20, l21);
			t0 = std_collections$Map$std_core$Contains$contains__string__bool(l1, l23);
			if (!(t0)) {
				l24 = ((int64_t) (int32_t) l11);
				t2 = vader_emit_bytecode$recorded_slot_type(l2, l24);
				t0 = vader_core_types$may_serve_instance(t2, l10);
				if (t0) {
					vader_struct_vader_core_bytecode$ImplEntry_t* _a9_obj = (vader_struct_vader_core_bytecode$ImplEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ImplEntry_t));
					vader_obj_header_init(_a9_obj, 2185u);
					_a9_obj->f_type_index = l11;
					_a9_obj->f_trait_name = l12;
					l25 = (void*) _a9_obj;
					vader_array_push_ref((vader_array_t*) l0, l25);
				}
			}
			l17 = (l17 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$add_rows_boxed_outside_code(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5, l8, l9;
	int32_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_bytecode$data_pool_type_roots(l1);
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		std_collections$add__i32(l2, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_wit_types;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l6 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9];
			std_collections$add__i32(l2, l6);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$add_vtable_entry(void* l0, void* l1, vader_string_t l2, int32_t l3, int32_t l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l6, l7;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l5, &l8, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_bytecode$VtableEntry_t* _a0_obj = (vader_struct_vader_core_bytecode$VtableEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$VtableEntry_t));
	vader_obj_header_init(_a0_obj, 2239u);
	_a0_obj->f_receiver_type_index = l3;
	_a0_obj->f_fn_index = l4;
	l5 = (void*) _a0_obj;
	l6 = vader_array_length(((vader_array_t*) l0));
	l7 = std_collections$get_or_put__string__i64(l1, l2, l6);
	if (!(l7 != l6)) {
		vader_array_t* _a1_arr = vader_array_new(633u, 1u, VADER_ARRAY_KIND_REF, 2239u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l5;
		l8 = (void*) _a1_arr;
		vader_struct_vader_core_bytecode$VtableRow_t* _a2_obj = (vader_struct_vader_core_bytecode$VtableRow_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$VtableRow_t));
		vader_obj_header_init(_a2_obj, 2240u);
		_a2_obj->f_key = l2;
		_a2_obj->f_entries = l8;
		l8 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l0, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
	t1 = vader_emit_bytecode$has_receiver(t0, l3);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_bytecode$VtableRow_t*) t0)->f_entries, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$apply_peepholes(void* l0) {
	void* l1 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l28 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	int64_t l2, l3, l4, l20, l21, l26, l27, l29;
	int32_t l10, l11, l12, l13, l14, l15;
	bool l19, l22, l23, l24, l25;
	vader_string_t l32 = 0;
	void* t0 = NULL;
	void* t3 = NULL;
	int32_t t1;
	int64_t t2;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 1u };
	void* gc_roots[16] = {
		&l0, &l1, &l5, &l6, &l7, &l8, &l9, &l16, &l17, &l18, &l28, &l30, &l31, &t0, &t3, &l32,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	l3 = vader_chk_add(i64, l3, l4);
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l7 = (void*) _a5_arr;
	l8 = l1;
	l3 = vader_array_length(((vader_array_t*) l8));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l9 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l4);
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2192u)) {
			l10 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l9)->f_slot;
			vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
			t1 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l10];
			l11 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
			((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l10] = (int32_t) l11;
		}
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2191u)) {
			l12 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l9)->f_slot;
			vader_array_t* _a8_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l12)
			t1 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l12];
			l13 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l12)
			((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l12] = (int32_t) l13;
		}
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2193u)) {
			l14 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l9)->f_slot;
			vader_array_t* _a9_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l14)
			t1 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l14];
			l15 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l14)
			((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l14] = (int32_t) l15;
		}
		l4 = (l4 + INT64_C(1));
	}
	l8 = vader_core_bytecode$mark_jump_targets(((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table, l2);
	vader_array_t* _a10_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l9 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l16 = (void*) _a12_arr;
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l3)
		l17 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l3);
		if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2192u)) {
			t2 = vader_chk_add(i64, l3, INT64_C(1));
			if ((t2 < l2)) {
				l4 = vader_chk_add(i64, l3, INT64_C(1));
				vader_array_t* _a14_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l4)
				l18 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l4);
				if ((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2191u)) {
					l10 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l18)->f_slot;
					l11 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l17)->f_slot;
					if (l10 == l11) {
						l19 = false;
						t2 = vader_array_length(((vader_array_t*) l9));
						if ((t2 > INT64_C(0))) {
							t2 = vader_array_length(((vader_array_t*) l9));
							l20 = vader_chk_sub(i64, t2, INT64_C(1));
							vader_array_t* _a15_slotarr = ((vader_array_t*) l9);
							VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
							t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l20);
							t3 = vader_core_bytecode$const_op_of(t0);
							if (!(t3 == NULL)) {
								l19 = true;
							}
						}
						t1 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l17)->f_slot;
						l21 = ((int64_t) (int32_t) t1);
						vader_array_t* _a16_slotarr = ((vader_array_t*) l5);
						VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l21)
						t1 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l21];
						if (t1 == INT32_C(1)) {
							vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
							VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l21)
							t1 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l21];
							l23 = t1 == INT32_C(1);
						} else {
							l23 = false;
						}
						if (l23) {
							vader_array_t* _a18_slotarr = ((vader_array_t*) l7);
							VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l21)
							t1 = ((int32_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l21];
							l22 = t1 == INT32_C(0);
						} else {
							l22 = false;
						}
						if (l19) {
							l25 = l22;
						} else {
							l25 = false;
						}
						if (l25) {
							l24 = true;
						} else {
							l26 = vader_chk_add(i64, l3, INT64_C(1));
							vader_array_t* _a19_slotarr = ((vader_array_t*) l8);
							VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l26)
							t4 = ((uint8_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l26];
							l24 = t4;
						}
						if (!(l24)) {
							t2 = vader_array_length(((vader_array_t*) l9));
							l12 = ((int32_t) (int64_t) t2);
							vader_array_t* _a20_slotarr = ((vader_array_t*) l16);
							VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l3)
							((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l3] = (int32_t) l12;
							l27 = vader_chk_add(i64, l3, INT64_C(1));
							t2 = vader_array_length(((vader_array_t*) l9));
							l13 = ((int32_t) (int64_t) t2);
							VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l27)
							((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l27] = (int32_t) l13;
							t1 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l17)->f_slot;
							vader_struct_vader_core_bytecode$LocalTee_t* _a21_obj = (vader_struct_vader_core_bytecode$LocalTee_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalTee_t));
							vader_obj_header_init(_a21_obj, 2193u);
							_a21_obj->f_slot = t1;
							l28 = (void*) _a21_obj;
							vader_array_push_ref((vader_array_t*) l9, l28);
							l3 = vader_chk_add(i64, l3, INT64_C(2));
							continue;
						}
					}
				}
			}
		}
		if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2093u)) {
			t2 = vader_array_length(((vader_array_t*) l9));
			if ((t2 > INT64_C(0))) {
				t2 = vader_array_length(((vader_array_t*) l9));
				l29 = vader_chk_sub(i64, t2, INT64_C(1));
				vader_array_t* _a22_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
				l30 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l29);
				if ((l30 != NULL && ((vader_obj_header_t*) l30)->type_index == 2093u)) {
					vader_array_t* _a23_slotarr = ((vader_array_t*) l16);
					VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l3)
					((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l3] = (int32_t) INT32_C(-1);
					std_core$drop_last__vader_core_bytecode_ArrayClear___vader_core_bytecode_ArrayCopy___vader_core_bytecode_ArrayGet___vader_core_bytecode_ArrayLen___vader_core_bytecode_ArrayNew___vader_core_bytecode_ArrayPush___vader_core_bytecode_ArrayPushAll___vader_core_bytecode_ArrayRemoveLast___vader_core_bytecode_ArrayRepeat___vader_core_bytecode_ArrayReserve___vader_core_bytecode_ArraySet___vader_core_bytecode_ArraySlice___vader_core_bytecode_BitsToF32___vader_core_bytecode_BitsToF64___vader_core_bytecode_Block___vader_core_bytecode_BoolConst___vader_core_bytecode_BoolEq___vader_core_bytecode_BoolNe___vader_core_bytecode_BoolNot___vader_core_bytecode_Branch___vader_core_bytecode_BranchIf___vader_core_bytecode_BufferNew___vader_core_bytecode_BufferToString___vader_core_bytecode_BufferWriteString___vader_core_bytecode_Call___vader_core_bytecode_CallImport___vader_core_bytecode_CallIndirect___vader_core_bytecode_CharConst___vader_core_bytecode_CheckedArith___vader_core_bytecode_CheckedNeg___vader_core_bytecode_Convert___vader_core_bytecode_DataConst___vader_core_bytecode_DeferPopExec___vader_core_bytecode_DeferPush___vader_core_bytecode_Drop___vader_core_bytecode_Else___vader_core_bytecode_End___vader_core_bytecode_F32Add___vader_core_bytecode_F32Div___vader_core_bytecode_F32Mul___vader_core_bytecode_F32Sub___vader_core_bytecode_F32ToBits___vader_core_bytecode_F64Add___vader_core_bytecode_F64Ceil___vader_core_bytecode_F64Const___vader_core_bytecode_F64Div___vader_core_bytecode_F64Eq___vader_core_bytecode_F64Floor___vader_core_bytecode_F64Ge___vader_core_bytecode_F64Gt___vader_core_bytecode_F64Le___vader_core_bytecode_F64Lt___vader_core_bytecode_F64Mul___vader_core_bytecode_F64Ne___vader_core_bytecode_F64Neg___vader_core_bytecode_F64Sqrt___vader_core_bytecode_F64Sub___vader_core_bytecode_F64ToBits___vader_core_bytecode_F64Trunc___vader_core_bytecode_FnAddr___vader_core_bytecode_FnRef___vader_core_bytecode_GlobalGet___vader_core_bytecode_GlobalSet___vader_core_bytecode_I32Add___vader_core_bytecode_I32BitAnd___vader_core_bytecode_I32BitNot___vader_core_bytecode_I32BitOr___vader_core_bytecode_I32BitXor___vader_core_bytecode_I32Const___vader_core_bytecode_I32Div___vader_core_bytecode_I32Eq___vader_core_bytecode_I32Ge___vader_core_bytecode_I32Gt___vader_core_bytecode_I32Le___vader_core_bytecode_I32Lt___vader_core_bytecode_I32Mod___vader_core_bytecode_I32Mul___vader_core_bytecode_I32Ne___vader_core_bytecode_I32Neg___vader_core_bytecode_I32Shl___vader_core_bytecode_I32Shr___vader_core_bytecode_I32ShrU___vader_core_bytecode_I32Sub___vader_core_bytecode_I64Add___vader_core_bytecode_I64BitAnd___vader_core_bytecode_I64BitNot___vader_core_bytecode_I64BitOr___vader_core_bytecode_I64BitXor___vader_core_bytecode_I64Const___vader_core_bytecode_I64Div___vader_core_bytecode_I64Eq___vader_core_bytecode_I64Ge___vader_core_bytecode_I64Gt___vader_core_bytecode_I64Le___vader_core_bytecode_I64Lt___vader_core_bytecode_I64Mod___vader_core_bytecode_I64Mul___vader_core_bytecode_I64Ne___vader_core_bytecode_I64Neg___vader_core_bytecode_I64Shl___vader_core_bytecode_I64Shr___vader_core_bytecode_I64ShrU___vader_core_bytecode_I64Sub___vader_core_bytecode_If___vader_core_bytecode_LoadSlotF64___vader_core_bytecode_LoadSlotI32___vader_core_bytecode_LoadSlotI64___vader_core_bytecode_LoadU8___vader_core_bytecode_LocalGet___vader_core_bytecode_LocalSet___vader_core_bytecode_LocalTee___vader_core_bytecode_Loop___vader_core_bytecode_MakeClosure___vader_core_bytecode_MemoryCopy___vader_core_bytecode_NullConst___vader_core_bytecode_RefCast___vader_core_bytecode_RefEq___vader_core_bytecode_RefNe___vader_core_bytecode_Retag___vader_core_bytecode_Return___vader_core_bytecode_StoreSlotF64___vader_core_bytecode_StoreSlotI32___vader_core_bytecode_StoreSlotI64___vader_core_bytecode_StoreU8___vader_core_bytecode_StringByteAt___vader_core_bytecode_StringByteLen___vader_core_bytecode_StringByteSlice___vader_core_bytecode_StringCompare___vader_core_bytecode_StringConst___vader_core_bytecode_StringEq___vader_core_bytecode_StringHash___vader_core_bytecode_StringIsAscii___vader_core_bytecode_StringNe___vader_core_bytecode_StructGet___vader_core_bytecode_StructNew___vader_core_bytecode_StructSet___vader_core_bytecode_TypeCheck___vader_core_bytecode_U32Div___vader_core_bytecode_U32Ge___vader_core_bytecode_U32Gt___vader_core_bytecode_U32Le___vader_core_bytecode_U32Lt___vader_core_bytecode_U32Mod___vader_core_bytecode_U64Div___vader_core_bytecode_U64Ge___vader_core_bytecode_U64Gt___vader_core_bytecode_U64Le___vader_core_bytecode_U64Lt___vader_core_bytecode_U64Mod___vader_core_bytecode_UnionFieldGet___vader_core_bytecode_UnionFieldSet___vader_core_bytecode_Unreachable___vader_core_bytecode_VirtualCall___vader_core_bytecode_VoidConst(l9);
					l3 = vader_chk_add(i64, l3, INT64_C(1));
					continue;
				}
				if ((l30 != NULL && ((vader_obj_header_t*) l30)->type_index == 2090u)) {
					t4 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l30)->f_value;
					vader_struct_vader_core_bytecode$BoolConst_t* _a24_obj = (vader_struct_vader_core_bytecode$BoolConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BoolConst_t));
					vader_obj_header_init(_a24_obj, 2090u);
					_a24_obj->f_value = !(t4);
					l31 = (void*) _a24_obj;
					vader_array_t* _a25_slotarr = ((vader_array_t*) l9);
					VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
					vader_array_ref_store(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l29, l31);
					VADER_WRITE_BARRIER(_a25_slotarr->buf);
					l14 = ((int32_t) (int64_t) l29);
					vader_array_t* _a26_slotarr = ((vader_array_t*) l16);
					VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l3)
					((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l3] = (int32_t) l14;
					l3 = vader_chk_add(i64, l3, INT64_C(1));
					continue;
				}
			}
		}
		t2 = vader_array_length(((vader_array_t*) l9));
		l15 = ((int32_t) (int64_t) t2);
		vader_array_t* _a27_slotarr = ((vader_array_t*) l16);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l3)
		((int32_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l3] = (int32_t) l15;
		vader_array_push_ref((vader_array_t*) l9, l17);
		l3 = vader_chk_add(i64, l3, INT64_C(1));
	}
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l2 = vader_array_length(((vader_array_t*) l9));
	l1 = vader_core_bytecode$remap_jump_table(l1, l16, l2);
	l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug;
	l2 = vader_array_length(((vader_array_t*) l9));
	l5 = vader_emit_bytecode$remap_debug(l5, l16, l2);
	l6 = l0;
	l32 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_name;
	l19 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_is_main;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_signature;
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_locals;
	l16 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_source_pc;
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a28_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a28_obj, 2070u);
	_a28_obj->f_name = l32;
	_a28_obj->f_is_main = l19;
	_a28_obj->f_signature = l7;
	_a28_obj->f_locals = l8;
	_a28_obj->f_body = l9;
	_a28_obj->f_debug = l5;
	_a28_obj->f_jump_table = l1;
	_a28_obj->f_source_pc = l16;
	_a28_obj->f_inlined = l6;
	t0 = (void*) _a28_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$array_bc_type(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3, l4;
	uint8_t l5;
	int64_t l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_types$slices_within(l0);
	t0 = vader_midir_select$same_intern_class(l2, l0);
	if (t0) {
		l3 = INT32_C(-1);
	} else {
		l3 = vader_emit_bytecode$intern_type(l2, l1);
	}
	l4 = vader_emit_bytecode$intern_type(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element, l1);
	l5 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_kind;
	l6 = ((vader_struct_vader_core_types$ArrayType_t*) l0)->f_length;
	vader_struct_vader_core_bytecode$BcArray_t* _a0_obj = (vader_struct_vader_core_bytecode$BcArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcArray_t));
	vader_obj_header_init(_a0_obj, 2066u);
	_a0_obj->f_element = l4;
	_a0_obj->f_kind = l5;
	_a0_obj->f_length = l6;
	_a0_obj->f_held = l3;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_bytecode$array_element_val_type(void* l0) {
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2248u))) {
		{ vader_gc_top = gc_frame.prev; return (uint8_t) 17; }
	}
	t0 = vader_midir_select$val_type_of_type(((vader_struct_vader_core_types$ArrayType_t*) l0)->f_element);
	{ uint8_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$baked_value(void* l0, void* l1, bool l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	int64_t l7, l8;
	vader_string_t l11 = 0;
	bool l12;
	vader_box_t l14 = vader_box_null();
	uint8_t l15;
	uint64_t l16;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &l14, &l0, &l1, &l4, &l5, &l6, &l9, &l10, &l13, &t1, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2810u)) {
		t0 = ((vader_struct_vader_lower_ir$LoweredStringLit_t*) l1)->f_value;
		vader_emit_bytecode$intern_string(t0, l0);
		t0 = ((vader_struct_vader_lower_ir$LoweredStringLit_t*) l1)->f_value;
		vader_struct_vader_core_bytecode$BcValStr_t* _a0_obj = (vader_struct_vader_core_bytecode$BcValStr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValStr_t));
		vader_obj_header_init(_a0_obj, 2085u);
		_a0_obj->f_value = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2806u)) {
		t1 = (void*) &vader_data_97;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2813u)) {
		l3 = vader_emit_bytecode$intern_type(((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_type, l0);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
		vader_array_t* _a3_arr = vader_array_new(931u, 0u, VADER_ARRAY_KIND_REF, 3496u);
		l5 = (void*) _a3_arr;
		l6 = ((vader_struct_vader_lower_ir$LoweredStructLit_t*) l1)->f_fields;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l8);
			l10 = ((vader_struct_vader_lower_ir$LoweredStructLitField_t*) l9)->f_value;
			l11 = ((vader_struct_vader_lower_ir$LoweredStructLitField_t*) l9)->f_name;
			l12 = vader_emit_bytecode$boxes_field(l0, l4, l11);
			l13 = vader_emit_bytecode$baked_value(l0, l10, l12);
			vader_array_push_ref((vader_array_t*) l5, l13);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_bytecode$BcValStruct_t* _a5_obj = (vader_struct_vader_core_bytecode$BcValStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValStruct_t));
		vader_obj_header_init(_a5_obj, 2086u);
		_a5_obj->f_type_id = l3;
		_a5_obj->f_fields = l5;
		t1 = (void*) _a5_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2771u)) {
		vader_array_t* _a6_arr = vader_array_new(931u, 0u, VADER_ARRAY_KIND_REF, 3496u);
		l4 = (void*) _a6_arr;
		l12 = vader_emit_bytecode$boxed_element(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_type);
		l5 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_elements;
		l7 = vader_array_length(((vader_array_t*) l5));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
			l6 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
			l9 = vader_emit_bytecode$baked_value(l0, l6, l12);
			vader_array_push_ref((vader_array_t*) l4, l9);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		t2 = vader_emit_bytecode$intern_box_tag(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) l1)->f_type, l0);
		vader_struct_vader_core_bytecode$BcValArray_t* _a8_obj = (vader_struct_vader_core_bytecode$BcValArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValArray_t));
		vader_obj_header_init(_a8_obj, 2082u);
		_a8_obj->f_type_id = t2;
		_a8_obj->f_elements = l4;
		t1 = (void*) _a8_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l11 = vader_core_types$representation_name(VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1));
	l14 = vader_lower_ir$data_item_bits(l1, l11);
	if (l14.tag == 0u) {
		vader_host_std_core$Runtime$panic(2800u);
		vader_unreachable("a no-return call returned");
	} else {
		l7 = ((int64_t) l14.payload.i);
		l15 = vader_core_bytecode$array_kind_from_name(l11);
		t3 = l7;
		l16 = (uint64_t) (int64_t) t3;
		l4 = VADER_UNION_FIELD(void*, vader_struct_vader_lower_ir$LoweredArrayLen_t, f_type, l1);
		l3 = vader_emit_bytecode$leaf_tag(l0, l4, l2);
		vader_struct_vader_core_bytecode$BcValPrim_t* _a9_obj = (vader_struct_vader_core_bytecode$BcValPrim_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValPrim_t));
		vader_obj_header_init(_a9_obj, 2084u);
		_a9_obj->f_kind = l15;
		_a9_obj->f_bits = l16;
		_a9_obj->f_tag = l3;
		t1 = (void*) _a9_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_emit_bytecode$bc_type_of_with_ctx(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	int32_t l6;
	vader_string_t l7 = 0;
	vader_string_t t0 = 0;
	uint8_t t1;
	void* t2 = NULL;
	int64_t t3;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l8, &t2, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2259u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l0)->f_name;
		t1 = vader_midir_select$val_type_of_primitive_name(t0);
		vader_struct_vader_core_bytecode$BcScalar_t* _a0_obj = (vader_struct_vader_core_bytecode$BcScalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcScalar_t));
		vader_obj_header_init(_a0_obj, 2077u);
		_a0_obj->f_val = t1;
		t2 = (void*) _a0_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2250u || ((vader_obj_header_t*) l0)->type_index == 2260u))) {
		t1 = vader_midir_select$val_type_of_type(l0);
		vader_struct_vader_core_bytecode$BcScalar_t* _a1_obj = (vader_struct_vader_core_bytecode$BcScalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcScalar_t));
		vader_obj_header_init(_a1_obj, 2077u);
		_a1_obj->f_val = t1;
		t2 = (void*) _a1_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2249u)) {
		t2 = vader_emit_bytecode$bc_type_of_with_ctx(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing, l1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2263u)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_name;
		vader_struct_vader_core_bytecode$BcRef_t* _a2_obj = (vader_struct_vader_core_bytecode$BcRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcRef_t));
		vader_obj_header_init(_a2_obj, 2076u);
		_a2_obj->f_trait_name = t0;
		_a2_obj->f_object = false;
		t2 = (void*) _a2_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2268u)) {
		t0 = vader_emit_bytecode$trait_ref_name(l0, l1);
		vader_struct_vader_core_bytecode$BcRef_t* _a3_obj = (vader_struct_vader_core_bytecode$BcRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcRef_t));
		vader_obj_header_init(_a3_obj, 2076u);
		_a3_obj->f_trait_name = t0;
		_a3_obj->f_object = false;
		t2 = (void*) _a3_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2248u)) {
		t2 = vader_emit_bytecode$array_bc_type(l0, l1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2274u)) {
		vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l2 = (void*) _a4_arr;
		l3 = ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
			t2 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
			l6 = vader_emit_bytecode$intern_box_tag(t2, l1);
			vader_array_push_i32((vader_array_t*) l2, l6);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		t1 = vader_midir_select$val_type_of_type(l0);
		vader_struct_vader_core_bytecode$BcUnion_t* _a6_obj = (vader_struct_vader_core_bytecode$BcUnion_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcUnion_t));
		vader_obj_header_init(_a6_obj, 2081u);
		_a6_obj->f_val = t1;
		_a6_obj->f_variants = l2;
		t2 = (void*) _a6_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2251u)) {
		vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l2 = (void*) _a7_arr;
		l3 = ((vader_struct_vader_core_types$FnType_t*) l0)->f_params;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l5)
			t2 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l5);
			l6 = vader_emit_bytecode$intern_type(t2, l1);
			vader_array_push_i32((vader_array_t*) l2, l6);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		l6 = vader_emit_bytecode$intern_type(((vader_struct_vader_core_types$FnType_t*) l0)->f_return_type, l1);
		vader_struct_vader_core_bytecode$BcFn_t* _a9_obj = (vader_struct_vader_core_bytecode$BcFn_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFn_t));
		vader_obj_header_init(_a9_obj, 2069u);
		_a9_obj->f_params = l2;
		_a9_obj->f_return_type = l6;
		t2 = (void*) _a9_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2269u)) {
		l2 = vader_core_types$slices_within_each(((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements);
		t3 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a10_arr = vader_array_reserve(519u, (int64_t) t3, VADER_ARRAY_KIND_REF, 2068u);
		l3 = (void*) _a10_arr;
		l4 = INT64_C(0);
		l5 = vader_array_length(((vader_array_t*) l2));
		while ((l4 < l5)) {
			l7 = vader_core_types$tuple_field_name(l4);
			vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l4)
			t2 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l4);
			l6 = vader_emit_bytecode$intern_type(t2, l1);
			vader_struct_vader_core_bytecode$BcField_t* _a12_obj = (vader_struct_vader_core_bytecode$BcField_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcField_t));
			vader_obj_header_init(_a12_obj, 2068u);
			_a12_obj->f_name = l7;
			_a12_obj->f_type_index = l6;
			_a12_obj->f_c_pad = false;
			l8 = (void*) _a12_obj;
			vader_array_push_ref((vader_array_t*) l3, l8);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		t0 = vader_midir_select$tuple_shape_name(l2);
		l7 = vader_core_mangle$tuple_struct_name(t0);
		vader_array_t* _a13_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l2 = (void*) _a13_arr;
		vader_struct_vader_core_bytecode$BcStruct_t* _a14_obj = (vader_struct_vader_core_bytecode$BcStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStruct_t));
		vader_obj_header_init(_a14_obj, 2080u);
		_a14_obj->f_name = l7;
		_a14_obj->f_fields = l3;
		_a14_obj->f_c_name = 0u;
		_a14_obj->f_c_headers = l2;
		_a14_obj->f_symbol_id = INT32_C(-1);
		_a14_obj->f_shared = false;
		_a14_obj->f_c_resource = false;
		t2 = (void*) _a14_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2271u)) {
		t2 = (void*) &vader_data_28;
		vader_array_t* _a15_slotarr = ((vader_array_t*) t2);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		t2 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2255u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else {
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2270u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a16_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			t2 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2262u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a17_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			t2 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2275u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a18_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			t2 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2254u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a19_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			t2 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2252u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a20_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			t2 = vader_array_ref_load_obj(_a20_slotarr->buf, vader_array_offset(_a20_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2253u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a21_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			t2 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2257u)) {
			t2 = (void*) &vader_data_28;
			vader_array_t* _a22_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
			t2 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2246u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t4 = ((vader_struct_vader_core_types$AnyType_t*) l0)->f_object;
		if (t4) {
			t2 = (void*) &vader_data_31;
			vader_array_t* _a23_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			t2 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) INT64_C(0));
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = (void*) &vader_data_28;
		vader_array_t* _a24_slotarr = ((vader_array_t*) t2);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		t2 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static bool vader_emit_bytecode$binary_leaves_width(uint8_t l0, uint8_t l1) {
	bool l2, l3;
	bool t0;
	t0 = vader_core_bytecode$is_narrow_valtype(l1);
	if (t0) {
		if (l0 == INT32_C(0)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(1);
		}
		if (l2) {
			l3 = true;
		} else {
			l3 = l0 == INT32_C(2);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l0 == INT32_C(5);
		}
		if (l3) {
			l2 = true;
		} else if (l0 == INT32_C(3)) {
			t0 = vader_core_bytecode$is_unsigned_val(l1);
			l2 = !(t0);
		} else {
			if (l0 == INT32_C(18)) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(19);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(20);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(4);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(6);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(7);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(8);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(9);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(10);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(11);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(12);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(13);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(14);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(15);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(16);
			}
			if (l3) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(17);
			}
			if (!(l3)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = false;
		}
		return l2;
	}
	return false;
}

static bool vader_emit_bytecode$blocking_of(void* l0) {
	void* l1 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_decl;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1923u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_decorators, (uint8_t) 5);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_bytecode$box_tag_key(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l0, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_bytecode$nominal_tag_name(l0);
	if (l2.tag == 0u) {
		t0 = vader_core_types$slices_within(l0);
		t1 = vader_midir_select$type_intern_key(t0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	t1 = concat_2(3490u, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$boxed_element(void* l0) {
	void* l1 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$array_backing(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = vader_midir_select$is_boxed_slot(((vader_struct_vader_core_types$ArrayType_t*) l1)->f_element);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$boxed_field(void* l0, int32_t l1, int64_t l2) {
	void* l3;
	void* l4;
	int32_t l5;
	void* t0;
	bool t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2080u)) {
		l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		l5 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_type_index;
		t1 = vader_core_bytecode$is_boxed_row(l4, l5);
		return t1;
	}
	return false;
}

static void* vader_emit_bytecode$boxed_fields_of(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool l8;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2080u))) {
		vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields;
	vader_struct___lambda_env_vader_emit_bytecode_23_t* _a2_obj = (vader_struct___lambda_env_vader_emit_bytecode_23_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_23_t));
	vader_obj_header_init(_a2_obj, 1265u);
	_a2_obj->f_cap_0 = l0;
	l3 = (void*) _a2_obj;
	t1 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a3_arr = vader_array_reserve(424u, (int64_t) t1, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a3_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	vader_array_t* _pc26_hdr = (vader_array_t*) l4;
	size_t _pc26_len = vader_array_length(_pc26_hdr);
	size_t _pc26_cap = vader_array_is_borrowed(_pc26_hdr) ? (size_t) 0 : vader_array_capacity(_pc26_hdr);
	void* _pc26_slots = _pc26_hdr->buf->slots;
	for (;;) {
		if ((l6 < l5)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			l7 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
			l8 = __lambda_vader_emit_bytecode_22(l3, l7);
			if (VADER_LIKELY(_pc26_len < _pc26_cap)) {
				((uint8_t*) _pc26_slots)[_pc26_len] = (uint8_t) (l8);
				_pc26_len += 1;
			} else {
				vader_array_set_length(_pc26_hdr, _pc26_len);
				if (_pc26_hdr->buf->length < _pc26_len) {
					_pc26_hdr->buf->length = _pc26_len;
				}
				vader_array_push_bool((vader_array_t*) l4, l8);
				_pc26_hdr = (vader_array_t*) l4;
				_pc26_len = vader_array_length(_pc26_hdr);
				_pc26_cap = vader_array_is_borrowed(_pc26_hdr) ? (size_t) 0 : vader_array_capacity(_pc26_hdr);
				_pc26_slots = _pc26_hdr->buf->slots;
			}
			l6 = (l6 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc26_hdr, _pc26_len);
		if (_pc26_hdr->buf->length < _pc26_len) {
			_pc26_hdr->buf->length = _pc26_len;
		}
		break;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$boxed_params_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	int32_t l7;
	bool l8;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l1)->f_param_types;
	vader_struct___lambda_env_vader_emit_bytecode_21_t* _a0_obj = (vader_struct___lambda_env_vader_emit_bytecode_21_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_21_t));
	vader_obj_header_init(_a0_obj, 1264u);
	_a0_obj->f_cap_0 = l0;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(424u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	vader_array_t* _pc15_hdr = (vader_array_t*) l4;
	size_t _pc15_len = vader_array_length(_pc15_hdr);
	size_t _pc15_cap = vader_array_is_borrowed(_pc15_hdr) ? (size_t) 0 : vader_array_capacity(_pc15_hdr);
	void* _pc15_slots = _pc15_hdr->buf->slots;
	for (;;) {
		if ((l6 < l5)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l7 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
			l8 = __lambda_vader_emit_bytecode_20(l3, l7);
			if (VADER_LIKELY(_pc15_len < _pc15_cap)) {
				((uint8_t*) _pc15_slots)[_pc15_len] = (uint8_t) (l8);
				_pc15_len += 1;
			} else {
				vader_array_set_length(_pc15_hdr, _pc15_len);
				if (_pc15_hdr->buf->length < _pc15_len) {
					_pc15_hdr->buf->length = _pc15_len;
				}
				vader_array_push_bool((vader_array_t*) l4, l8);
				_pc15_hdr = (vader_array_t*) l4;
				_pc15_len = vader_array_length(_pc15_hdr);
				_pc15_cap = vader_array_is_borrowed(_pc15_hdr) ? (size_t) 0 : vader_array_capacity(_pc15_hdr);
				_pc15_slots = _pc15_hdr->buf->slots;
			}
			l6 = (l6 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc15_hdr, _pc15_len);
		if (_pc15_hdr->buf->length < _pc15_len) {
			_pc15_hdr->buf->length = _pc15_len;
		}
		break;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$boxes_field(void* l0, void* l1, vader_string_t l2) {
	void* l3;
	void* l6;
	void* l7;
	int64_t l4, l5;
	int32_t l8;
	vader_string_t t0;
	bool t1;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2080u))) {
		return false;
	}
	l3 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_name;
		if (t0 == l2) {
			l7 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types;
			l8 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_type_index;
			t1 = vader_core_bytecode$is_boxed_row(l7, l8);
			return t1;
		}
		l5 = (l5 + INT64_C(1));
	}
	return false;
}

static void* vader_emit_bytecode$build_cfg_signature(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	int64_t l8, l9;
	uint8_t l11;
	int32_t l12;
	vader_string_t l13 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 1u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l10, &l14, &l15, &l16, &t1, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(429u, (int64_t) t0, VADER_ARRAY_KIND_U8, 1182u);
	l4 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a1_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a1_arr;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a2_arr = vader_array_reserve(426u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1177u);
	l6 = (void*) _a2_arr;
	l7 = l0;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
		l10 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
		l11 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$CFGParam_t*) l10)->f_type);
		vader_array_push_u8((vader_array_t*) l4, (int32_t) (uint8_t) l11);
		l12 = vader_emit_bytecode$intern_type(((vader_struct_vader_midir$CFGParam_t*) l10)->f_type, l3);
		vader_array_push_i32((vader_array_t*) l5, l12);
		l13 = ((vader_struct_vader_midir$CFGParam_t*) l10)->f_name;
		vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1177u, l13));
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a4_arr = vader_array_new(429u, 0u, VADER_ARRAY_KIND_U8, 1182u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a5_arr;
	t0 = vader_array_length(((vader_array_t*) l2));
	if ((t0 > INT64_C(1))) {
		l14 = l2;
		l8 = vader_array_length(((vader_array_t*) l14));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l14);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
			l15 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
			l11 = vader_midir_select$val_type_of_type(l15);
			vader_array_push_u8((vader_array_t*) l7, (int32_t) (uint8_t) l11);
			l12 = vader_emit_bytecode$intern_type(l15, l3);
			vader_array_push_i32((vader_array_t*) l10, l12);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		l11 = vader_midir_select$val_type_of_type(l1);
		vader_array_push_u8((vader_array_t*) l7, (int32_t) (uint8_t) l11);
		l12 = vader_emit_bytecode$intern_type(l1, l3);
		vader_array_push_i32((vader_array_t*) l10, l12);
	}
	vader_array_t* _a7_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l14 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l15 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l16 = (void*) _a9_arr;
	vader_struct_vader_core_bytecode$BcSignature_t* _a10_obj = (vader_struct_vader_core_bytecode$BcSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcSignature_t));
	vader_obj_header_init(_a10_obj, 2078u);
	_a10_obj->f_params = l4;
	_a10_obj->f_results = l7;
	_a10_obj->f_param_types = l5;
	_a10_obj->f_result_types = l10;
	_a10_obj->f_param_names = l6;
	_a10_obj->f_param_c_out = l14;
	_a10_obj->f_param_by_address = l15;
	_a10_obj->f_param_reads_without_const = l16;
	t1 = (void*) _a10_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$build_impl_table_from_vtable(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l14 = NULL;
	void* l21 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	int64_t l6, l7, l11, l13, l15, l16, l20, l22, l23;
	vader_string_t l8 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_box_t l9 = vader_box_null();
	int32_t l10;
	bool l12;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 13u, .natoms = 4u };
	void* gc_roots[19] = {
		&l9, &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l14, &l21, &l24, &l25, &l26, &l27, &t0, &l8, &l17,
		&l18, &l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(601u, 0u, VADER_ARRAY_KIND_REF, 2185u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l5 = (void*) _a3_arr;
	vader_struct_std_collections$Map__string__bool_t* _a4_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a4_obj, 1691u);
	_a4_obj->f_ekeys = l3;
	_a4_obj->f_evals = l4;
	_a4_obj->f_index = l5;
	_a4_obj->f_mask = INT64_C(0);
	_a4_obj->f_grow_at = INT64_C(0);
	_a4_obj->f_size = INT64_C(0);
	_a4_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a4_obj;
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_vtable_entries;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l8 = vader_emit_bytecode$box_tag_key(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l5)->f_struct_type);
		l9 = std_collections$Map$std_core$Index$at__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key, l8);
		if (l9.tag == 1180u) {
			l10 = ((int32_t) l9.payload.i);
			l11 = ((int64_t) (int32_t) l10);
			if ((INT64_C(0) <= l11)) {
				l13 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
				l12 = (l11 < l13);
			} else {
				l12 = false;
			}
			if (l12) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l10)
				t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l10);
				if (!((t0 != NULL && (((vader_obj_header_t*) t0)->type_index == 2066u || ((vader_obj_header_t*) t0)->type_index == 2074u || ((vader_obj_header_t*) t0)->type_index == 2080u)))) {
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			l14 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l5)->f_row_traits;
			l15 = vader_array_length(((vader_array_t*) l14));
			l16 = INT64_C(0);
			while ((l16 < l15)) {
				vader_array_t* _a7_slotarr = ((vader_array_t*) l14);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l16)
				t1 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l16];
				l17 = t1.payload.s;
				l19 = l17;
				l20 = (int64_t) vader_string_byte_len(l19);
				l21 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l20));
				l22 = INT64_C(0);
				l23 = ((int64_t) (int32_t) l10);
				l22 = std_core$write_int(l21, l22, l23);
				l22 = std_core$write_string_at(l21, l22, 4406u);
				l22 = std_core$write_string_at(l21, l22, l19);
				l18 = std_core$finish_buffer(l21, l22);
				t1 = std_collections$Map$std_core$Index$at__string__bool(l3, l18);
				if (t1.tag == 1175u) {
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				std_collections$Map$std_core$IndexSet$set_at__string__bool(l3, l18, true);
				vader_struct_vader_core_bytecode$ImplEntry_t* _a8_obj = (vader_struct_vader_core_bytecode$ImplEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ImplEntry_t));
				vader_obj_header_init(_a8_obj, 2185u);
				_a8_obj->f_type_index = l10;
				_a8_obj->f_trait_name = l17;
				l24 = (void*) _a8_obj;
				vader_array_push_ref((vader_array_t*) l2, l24);
				l16 = (l16 + INT64_C(1));
				VADER_POLL()
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	while ((l6 < l7)) {
		l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_trait_membership;
		l10 = ((int32_t) (int64_t) l6);
		l5 = vader_emit_bytecode$declared_traits_at(l1, l4, l10);
		l14 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_instance_membership;
		l21 = vader_emit_bytecode$instance_traits_at(l1, l14, l6);
		vader_array_t* _a9_arr = vader_array_new(392u, 2u, VADER_ARRAY_KIND_REF, 426u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 1u] = l21;
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = l5;
		l24 = (void*) _a9_arr;
		l11 = vader_array_length(((vader_array_t*) l24));
		l13 = INT64_C(0);
		while ((l13 < l11)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l24);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l13)
			l25 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l13);
			l15 = vader_array_length(((vader_array_t*) l25));
			l16 = INT64_C(0);
			while ((l16 < l15)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l25);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l16)
				t1 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l16];
				l8 = t1.payload.s;
				l18 = l8;
				l20 = (int64_t) vader_string_byte_len(l18);
				l26 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l20));
				l22 = INT64_C(0);
				l22 = std_core$write_int(l26, l22, l6);
				l22 = std_core$write_string_at(l26, l22, 4406u);
				l22 = std_core$write_string_at(l26, l22, l18);
				l17 = std_core$finish_buffer(l26, l22);
				t1 = std_collections$Map$std_core$Index$at__string__bool(l3, l17);
				if (t1.tag == 1175u) {
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				std_collections$Map$std_core$IndexSet$set_at__string__bool(l3, l17, true);
				vader_struct_vader_core_bytecode$ImplEntry_t* _a12_obj = (vader_struct_vader_core_bytecode$ImplEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ImplEntry_t));
				vader_obj_header_init(_a12_obj, 2185u);
				_a12_obj->f_type_index = ((int32_t) (int64_t) l6);
				_a12_obj->f_trait_name = l8;
				l27 = (void*) _a12_obj;
				vader_array_push_ref((vader_array_t*) l2, l27);
				l16 = (l16 + INT64_C(1));
				VADER_POLL()
			}
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_bytecode$add_instance_rows(l2, l3, l1);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$build_vtables_from_entries(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l5, l6, l7, l8;
	vader_string_t l10 = 0;
	vader_string_t l17 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	int32_t l14, l20;
	vader_box_t l15 = vader_box_null(), l16 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 10u, .natoms = 4u };
	void* gc_roots[17] = {
		&l15, &l16, &t2, &l0, &l1, &l2, &l3, &l4, &l9, &l11, &l12, &l13, &t0, &l10, &l17, &l18,
		&l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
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
	l2 = (void*) _a3_obj;
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2237u)) {
				l10 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l9)->f_vtable_key;
				std_collections$Map$std_core$IndexSet$set_at__string__bool(l2, l10, true);
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l4 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a8_arr;
	vader_struct_std_collections$Map__string__i64_t* _a9_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a9_obj, 1694u);
	_a9_obj->f_ekeys = l3;
	_a9_obj->f_evals = l4;
	_a9_obj->f_index = l9;
	_a9_obj->f_mask = INT64_C(0);
	_a9_obj->f_grow_at = INT64_C(0);
	_a9_obj->f_size = INT64_C(0);
	_a9_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(634u, 0u, VADER_ARRAY_KIND_REF, 2240u);
	l4 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2821u);
	l9 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(851u, 0u, VADER_ARRAY_KIND_REF, 2821u);
	l11 = (void*) _a12_arr;
	l12 = l0;
	l5 = vader_array_length(((vader_array_t*) l12));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		l13 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l6);
		t1 = vader_core_types$boxes_as_representation(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l13)->f_struct_type);
		if (t1) {
			vader_array_push_ref((vader_array_t*) l11, l13);
		} else {
			vader_array_push_ref((vader_array_t*) l9, l13);
		}
		l6 = (l6 + INT64_C(1));
	}
	vader_array_push_all((vader_array_t*) l9, (vader_array_t*) l11);
	l5 = vader_array_length(((vader_array_t*) l9));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l6)
		l11 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l6);
		l15 = vader_emit_bytecode$resolve_fn_index(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l11)->f_fn_symbol, l1);
		if (l15.tag == 0u) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l14 = ((int32_t) l15.payload.i);
		l10 = vader_emit_bytecode$box_tag_key(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l11)->f_struct_type);
		l16 = std_collections$Map$std_core$Index$at__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key, l10);
		if (l16.tag == 1180u) {
			l12 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l11)->f_row_traits;
			l7 = vader_array_length(((vader_array_t*) l12));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a15_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l8)
				t2 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) l8];
				l17 = t2.payload.s;
				l18 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l11)->f_method_name;
				l19 = vader_core_mangle$vtable_key(l17, l18);
				t2 = std_collections$Map$std_core$Index$at__string__bool(l2, l19);
				if (t2.tag == 1175u) {
					l20 = ((int32_t) l16.payload.i);
					vader_emit_bytecode$add_vtable_entry(l4, l3, l19, l20, l14);
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
			}
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_bytecode$inherit_representation_entries(l1, l4);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_bytecode$c_struct_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_bytecode$struct_decl_of(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorators;
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
	t0 = toolchain_ast$c_struct_spelling(l2, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$can_pass_through_stack(void* l0, void* l1, void* l2) {
	int32_t l3;
	vader_box_t l4;
	int64_t l5;
	int32_t t0;
	bool t1;
	l4 = vader_midir$dst_of(l0);
	if (l4.tag == 0u) {
		return false;
	}
	l3 = ((int32_t) l4.payload.i);
	l5 = ((int64_t) (int32_t) l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
	if (t0 != INT32_C(1)) {
		return false;
	}
	l4 = vader_emit_bytecode$first_stack_operand(l1);
	if (l4.tag == 0u) {
		return false;
	}
	t0 = ((int32_t) l4.payload.i);
	t1 = vader_midir$LocalId$std_core$Equals$equals(t0, l3);
	return t1;
}

static bool vader_emit_bytecode$can_pass_through_terminator(void* l0, void* l1, void* l2) {
	int32_t l3;
	vader_box_t l4;
	int64_t l5;
	int32_t t0;
	bool t1;
	l4 = vader_midir$dst_of(l0);
	if (l4.tag == 0u) {
		return false;
	}
	l3 = ((int32_t) l4.payload.i);
	l5 = ((int64_t) (int32_t) l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
	if (t0 != INT32_C(1)) {
		return false;
	}
	l4 = vader_emit_bytecode$first_terminator_operand(l1);
	if (l4.tag == 0u) {
		return false;
	}
	t0 = ((int32_t) l4.payload.i);
	t1 = vader_midir$LocalId$std_core$Equals$equals(t0, l3);
	return t1;
}

static void vader_emit_bytecode$cf_block(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int32_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_101;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l4 = vader_emit_bytecode$push_op_with_span(l0, l3, l1);
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
	vader_struct_vader_emit_bytecode$ScopeFrame_t* _a1_obj = (vader_struct_vader_emit_bytecode$ScopeFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$ScopeFrame_t));
	vader_obj_header_init(_a1_obj, 2338u);
	_a1_obj->f_kind = 2473u;
	_a1_obj->f_target_blk = l2;
	_a1_obj->f_opener_pc = l4;
	l5 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_br(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	int32_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_102;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l4 = vader_emit_bytecode$push_op_with_span(l0, l3, l1);
	vader_emit_bytecode$defer_or_resolve_branch(l0, l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_br_if(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	int32_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_111;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l4 = vader_emit_bytecode$push_op_with_span(l0, l3, l1);
	vader_emit_bytecode$defer_or_resolve_branch(l0, l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_else(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int32_t l3, l7, l8;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_113;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l3 = vader_emit_bytecode$push_op_with_span(l0, l2, l1);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes));
	if (!(l4 == INT64_C(0))) {
		l2 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
		l5 = vader_chk_sub(i64, l4, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
		l7 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_opener_pc;
		l8 = vader_chk_add(i32, l3, INT32_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l7] = (int32_t) l8;
		l6 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
		l4 = vader_chk_sub(i64, l4, INT64_C(1));
		l7 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_target_blk;
		vader_struct_vader_emit_bytecode$ScopeFrame_t* _a3_obj = (vader_struct_vader_emit_bytecode$ScopeFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$ScopeFrame_t));
		vader_obj_header_init(_a3_obj, 2338u);
		_a3_obj->f_kind = 3137u;
		_a3_obj->f_target_blk = l7;
		_a3_obj->f_opener_pc = l3;
		l2 = (void*) _a3_obj;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		vader_array_ref_store(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4, l2);
		VADER_WRITE_BARRIER(_a4_slotarr->buf);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_end(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l3, l8, l9;
	int64_t l4, l5;
	bool l10;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l6, &l7, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_100;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l3 = vader_emit_bytecode$push_op_with_span(l0, l2, l1);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes));
	if (l4 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
	l5 = vader_chk_sub(i64, l4, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
	vader_array_t* _a2_arr = vader_array_new(677u, 0u, VADER_ARRAY_KIND_REF, 2338u);
	l6 = (void*) _a2_arr;
	l5 = INT64_C(0);
	l4 = vader_chk_sub(i64, l4, INT64_C(1));
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		vader_array_push_ref((vader_array_t*) l6, l7);
		l5 = (l5 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0, ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes);
	((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes = l6;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0);
	t1 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_kind;
	if (t1 != 3332u) {
		l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
		l8 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_opener_pc;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
		t2 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l8];
		if ((t2 < INT32_C(0))) {
			l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
			l8 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_opener_pc;
			l9 = vader_chk_add(i32, l3, INT32_C(1));
			vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l8] = (int32_t) l9;
		}
	}
	l8 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_target_blk;
	t1 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_kind;
	l10 = t1 == 3332u;
	l9 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l2)->f_opener_pc;
	vader_emit_bytecode$drain_pending(l0, l8, l10, l9, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_if(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int32_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_112;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l3 = vader_emit_bytecode$push_op_with_span(l0, l2, l1);
	l2 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
	vader_struct_vader_emit_bytecode$ScopeFrame_t* _a1_obj = (vader_struct_vader_emit_bytecode$ScopeFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$ScopeFrame_t));
	vader_obj_header_init(_a1_obj, 2338u);
	_a1_obj->f_kind = 3137u;
	_a1_obj->f_target_blk = INT32_C(-1);
	_a1_obj->f_opener_pc = l3;
	l4 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$cf_loop(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int32_t l4, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_99;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l4 = vader_emit_bytecode$push_op_with_span(l0, l3, l1);
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
	vader_struct_vader_emit_bytecode$ScopeFrame_t* _a1_obj = (vader_struct_vader_emit_bytecode$ScopeFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$ScopeFrame_t));
	vader_obj_header_init(_a1_obj, 2338u);
	_a1_obj->f_kind = 3332u;
	_a1_obj->f_target_blk = l2;
	_a1_obj->f_opener_pc = l4;
	l5 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l3, l5);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
	l6 = vader_chk_add(i32, l4, INT32_C(1));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4] = (int32_t) l6;
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$close_blocks(void* l0, void* l1, void* l2, int32_t l3) {
	int64_t l4, l5, l7, l8, l9;
	int32_t l6, l11, l13;
	void* l10 = NULL;
	void* l12 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l10, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l2));
	while ((l4 < l5)) {
		l7 = vader_chk_add(i64, l4, INT64_C(1));
		l8 = vader_array_length(((vader_array_t*) l2));
		if ((l7 < l8)) {
			l9 = vader_chk_add(i64, l4, INT64_C(1));
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
			l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l9];
		} else {
			l6 = l3;
		}
		l10 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l11 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
		l12 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_span;
		vader_emit_bytecode$cf_end(l0, l12);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
		l13 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l4];
		vader_emit_bytecode$emit_subtree(l0, l1, l13, l6);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_bytecode$closes_loop(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	bool t0;
	l3 = std_collections$Map$std_core$Index$at__vader_midir_BlockId__AnyObject(l0, l2);
	if (l3 == NULL) {
		return false;
	}
	t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l3, l1);
	return t0;
}

static void* vader_emit_bytecode$closure_header_type(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2251u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(936u, 0u, VADER_ARRAY_KIND_REF, 3573u);
	l1 = (void*) _a0_arr;
	t0 = (void*) &vader_data_55;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a2_arr = vader_array_new(656u, 0u, VADER_ARRAY_KIND_REF, 2271u);
	l3 = (void*) _a2_arr;
	t0 = vader_core_types$mk_fn(l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$coalesce_slots(void* l0) {
	int64_t l1, l2, l4, l7, l9, l21, l22, l23, l25;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l30 = NULL;
	int32_t l8, l10, l11, l13, l14, l28, l29;
	bool l16;
	uint8_t l20;
	vader_string_t l31 = 0;
	void* t0 = NULL;
	bool t1, t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 1u };
	void* gc_roots[15] = {
		&l0, &l3, &l5, &l6, &l12, &l15, &l17, &l18, &l19, &l24, &l26, &l27, &l30, &t0, &l31,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	l2 = vader_chk_add(i64, l1, l2);
	if ((l2 <= l1)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = (void*) &vader_fn_static___lambda_vader_emit_bytecode_9;
	l5 = std_core$filled__vader_emit_bytecode_SlotRange(l2, l5);
	vader_array_t* _a0_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l6 = (void*) _a1_arr;
	l7 = INT64_C(0);
	while ((l7 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l8 = vader_core_bytecode$slot_touched(t0);
		if ((l8 >= INT32_C(0))) {
			l9 = ((int64_t) (int32_t) l8);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t1 = ((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l9];
			t2 = t1;
			if (t2) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
				t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l9);
				l13 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) t0)->f_first;
				l14 = ((int32_t) (int64_t) l7);
				vader_struct_vader_emit_bytecode$SlotRange_t* _a5_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
				vader_obj_header_init(_a5_obj, 2339u);
				_a5_obj->f_first = l13;
				_a5_obj->f_last = l14;
				l15 = (void*) _a5_obj;
				vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
				vader_array_ref_store(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9, l15);
				VADER_WRITE_BARRIER(_a6_slotarr->buf);
			} else {
				l10 = ((int32_t) (int64_t) l7);
				l11 = ((int32_t) (int64_t) l7);
				vader_struct_vader_emit_bytecode$SlotRange_t* _a7_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
				vader_obj_header_init(_a7_obj, 2339u);
				_a7_obj->f_first = l10;
				_a7_obj->f_last = l11;
				l12 = (void*) _a7_obj;
				vader_array_t* _a8_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
				vader_array_ref_store(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l9, l12);
				VADER_WRITE_BARRIER(_a8_slotarr->buf);
				vader_array_t* _a9_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
				((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l9] = (uint8_t) true;
			}
		}
		l7 = (l7 + INT64_C(1));
	}
	l12 = vader_emit_bytecode$find_loop_ranges(l3);
	t3 = vader_array_length(((vader_array_t*) l12));
	if ((t3 > INT64_C(0))) {
		l16 = true;
		while (l16) {
			l16 = vader_emit_bytecode$extend_into_loops(l5, l6, l2, l12);
			VADER_POLL()
		}
	}
	l7 = INT64_C(0);
	while ((l7 < l1)) {
		l8 = ((int32_t) (int64_t) l4);
		vader_struct_vader_emit_bytecode$SlotRange_t* _a10_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
		vader_obj_header_init(_a10_obj, 2339u);
		_a10_obj->f_first = INT32_C(0);
		_a10_obj->f_last = l8;
		l12 = (void*) _a10_obj;
		vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l7)
		vader_array_ref_store(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l7, l12);
		VADER_WRITE_BARRIER(_a11_slotarr->buf);
		vader_array_t* _a12_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l7)
		((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l7] = (uint8_t) true;
		l7 = (l7 + INT64_C(1));
	}
	vader_array_t* _a13_arr = vader_array_new(523u, 0u, VADER_ARRAY_KIND_REF, 2073u);
	l12 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l15 = (void*) _a15_arr;
	l7 = INT64_C(0);
	while ((l7 < l1)) {
		l8 = ((int32_t) (int64_t) l7);
		vader_array_t* _a16_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l7)
		((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l7] = (int32_t) l8;
		l7 = (l7 + INT64_C(1));
	}
	if ((INT64_C(0) < l1)) {
		l7 = l1;
	} else {
		l7 = INT64_C(0);
	}
	vader_array_t* _a17_arr = vader_array_reserve(678u, (int64_t) l7, VADER_ARRAY_KIND_REF, 2339u);
	l17 = (void*) _a17_arr;
	l7 = INT64_C(0);
	while ((l7 < l1)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l7)
		l18 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l7);
		vader_array_push_ref((vader_array_t*) l17, l18);
		l7 = (l7 + INT64_C(1));
	}
	l7 = l1;
	while ((l7 < l2)) {
		vader_array_t* _a19_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l7)
		t1 = ((uint8_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l7];
		t2 = t1;
		if (t2) {
			vader_array_t* _a20_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l7)
			l18 = vader_array_ref_load_obj(_a20_slotarr->buf, vader_array_offset(_a20_slotarr) + (size_t) l7);
			l19 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
			l9 = vader_chk_sub(i64, l7, l1);
			vader_array_t* _a21_slotarr = ((vader_array_t*) l19);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l9)
			t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l9);
			l20 = ((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_val;
			l8 = INT32_C(-1);
			l21 = l1;
			l22 = vader_array_length(((vader_array_t*) l17));
			while ((l21 < l22)) {
				l23 = vader_chk_sub(i64, l21, l1);
				vader_array_t* _a22_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l23)
				t0 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l23);
				if (((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_val == l20) {
					vader_array_t* _a23_slotarr = ((vader_array_t*) l17);
					VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l21)
					t0 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l21);
					t1 = vader_emit_bytecode$ranges_overlap(t0, l18);
					if (!(t1)) {
						l8 = ((int32_t) (int64_t) l21);
						break;
					}
				}
				l21 = (l21 + INT64_C(1));
			}
			if ((l8 < INT32_C(0))) {
				t3 = vader_array_length(((vader_array_t*) l17));
				l8 = ((int32_t) (int64_t) t3);
				vader_array_push_ref((vader_array_t*) l17, l18);
				l24 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
				l25 = vader_chk_sub(i64, l7, l1);
				vader_array_t* _a24_slotarr = ((vader_array_t*) l24);
				VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l25)
				l26 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l25);
				vader_array_push_ref((vader_array_t*) l12, l26);
			} else {
				vader_array_t* _a25_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l8)
				l27 = vader_array_ref_load_obj(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l8);
				l11 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l18)->f_first;
				l13 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l27)->f_first;
				if ((l11 < l13)) {
					l10 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l18)->f_first;
				} else {
					l10 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l27)->f_first;
				}
				l28 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l18)->f_last;
				l29 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l27)->f_last;
				if ((l28 > l29)) {
					l14 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l18)->f_last;
				} else {
					l14 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l27)->f_last;
				}
				vader_struct_vader_emit_bytecode$SlotRange_t* _a26_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
				vader_obj_header_init(_a26_obj, 2339u);
				_a26_obj->f_first = l10;
				_a26_obj->f_last = l14;
				l30 = (void*) _a26_obj;
				vader_array_t* _a27_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l8)
				vader_array_ref_store(_a27_slotarr->buf, vader_array_offset(_a27_slotarr) + (size_t) l8, l30);
				VADER_WRITE_BARRIER(_a27_slotarr->buf);
			}
			vader_array_t* _a28_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l7)
			((int32_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l7] = (int32_t) l8;
			l7 = vader_chk_add(i64, l7, INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a29_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l7)
		((int32_t*) _a29_slotarr->buf->slots)[vader_array_offset(_a29_slotarr) + (size_t) l7] = (int32_t) INT32_C(-1);
		l7 = vader_chk_add(i64, l7, INT64_C(1));
		VADER_POLL()
	}
	l16 = true;
	while ((l1 < l2)) {
		vader_array_t* _a30_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l1)
		l8 = ((int32_t*) _a30_slotarr->buf->slots)[vader_array_offset(_a30_slotarr) + (size_t) l1];
		l10 = ((int32_t) (int64_t) l1);
		if (l8 != l10) {
			l16 = false;
			break;
		}
		l1 = (l1 + INT64_C(1));
	}
	if (l16) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a31_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l5 = (void*) _a31_arr;
	l1 = INT64_C(0);
	while ((l1 < l4)) {
		vader_array_t* _a32_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l1)
		l6 = vader_array_ref_load_obj(_a32_slotarr->buf, vader_array_offset(_a32_slotarr) + (size_t) l1);
		l8 = vader_core_bytecode$slot_touched(l6);
		if ((l8 >= INT32_C(0))) {
			vader_array_t* _a33_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l8)
			l10 = ((int32_t*) _a33_slotarr->buf->slots)[vader_array_offset(_a33_slotarr) + (size_t) l8];
			if ((l10 >= INT32_C(0))) {
				l17 = vader_core_bytecode$with_remapped_slot(l6, l10);
				vader_array_push_ref((vader_array_t*) l5, l17);
			} else {
				vader_array_push_ref((vader_array_t*) l5, l6);
			}
		} else {
			l18 = vader_emit_bytecode$remap_push_cache_slot(l6, l15);
			vader_array_push_ref((vader_array_t*) l5, l18);
		}
		l1 = (l1 + INT64_C(1));
		VADER_POLL()
	}
	l3 = l0;
	l31 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_name;
	l16 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_is_main;
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature;
	l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_debug;
	l17 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_jump_table;
	l18 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_source_pc;
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a34_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a34_obj, 2070u);
	_a34_obj->f_name = l31;
	_a34_obj->f_is_main = l16;
	_a34_obj->f_signature = l6;
	_a34_obj->f_locals = l12;
	_a34_obj->f_body = l5;
	_a34_obj->f_debug = l15;
	_a34_obj->f_jump_table = l17;
	_a34_obj->f_source_pc = l18;
	_a34_obj->f_inlined = l3;
	t0 = (void*) _a34_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$collect_baked_types(void* l0, void* l1) {
	int32_t l2;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2086u)) {
		l2 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_type_id;
		vader_array_push_i32((vader_array_t*) l1, l2);
		l3 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_fields;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			vader_emit_bytecode$collect_baked_types(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2082u)) {
		l2 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_type_id;
		vader_array_push_i32((vader_array_t*) l1, l2);
		l3 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_elements;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			vader_emit_bytecode$collect_baked_types(t0, l1);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		t1 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_tag;
		if ((t1 >= INT32_C(0))) {
			l2 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_tag;
			vader_array_push_i32((vader_array_t*) l1, l2);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_bytecode$compares_boxes(uint8_t l0, void* l1) {
	bool l2;
	bool t0;
	if (l0 == INT32_C(12)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(13);
	}
	if (l2) {
		t0 = vader_emit_bytecode$is_union_slot(l1);
		return t0;
	}
	return false;
}

static bool vader_emit_bytecode$const_fills_slot(void* l0, uint8_t l1) {
	bool t0;
	uint8_t t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2169u)) {
		t0 = vader_core_bytecode$is_64_bit_int_val(l1);
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2149u))) {
		t1 = vader_emit_bytecode$const_val_type(l0);
		return t1 == l1;
	}
	t0 = vader_core_bytecode$is_integer_val(l1);
	if (t0) {
		t0 = vader_core_bytecode$is_64_bit_int_val(l1);
		return !(t0);
	}
	return false;
}

static uint8_t vader_emit_bytecode$const_val_type(void* l0) {
	uint8_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2149u)) {
		l1 = (uint8_t) 2;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2169u)) {
		l1 = (uint8_t) 3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2125u)) {
		l1 = (uint8_t) 9;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		l1 = (uint8_t) 10;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2105u)) {
		l1 = (uint8_t) 11;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2213u)) {
		l1 = (uint8_t) 12;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2197u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint8_t) 13;
	}
	return l1;
}

static void* vader_emit_bytecode$convert_data_pool(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	int64_t l4, l5, l8, l9, l13, l14, l20, l21;
	uint64_t l15;
	bool l18;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	int64_t t2, t3;
	uint8_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 1u };
	void* gc_roots[17] = {
		&t0, &l0, &l1, &l2, &l3, &l6, &l7, &l10, &l11, &l12, &l16, &l17, &l19, &l22, &l23, &l24,
		&t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(929u, 0u, VADER_ARRAY_KIND_REF, 3485u);
	l2 = (void*) _a0_arr;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2826u)) {
			l7 = ((vader_struct_vader_lower_ir$StrDataPoolEntry_t*) l6)->f_values;
			l8 = vader_array_length(((vader_array_t*) l7));
			l9 = INT64_C(0);
			while ((l9 < l8)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
				t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l9];
				t1 = t0.payload.s;
				vader_emit_bytecode$intern_string(t1, l0);
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
			}
			vader_struct_vader_core_bytecode$BcStrData_t* _a3_obj = (vader_struct_vader_core_bytecode$BcStrData_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStrData_t));
			vader_obj_header_init(_a3_obj, 2079u);
			_a3_obj->f_values = ((vader_struct_vader_lower_ir$StrDataPoolEntry_t*) l6)->f_values;
			l10 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l2, l10);
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2825u)) {
			vader_array_t* _a4_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_U64, 1185u);
			l11 = (void*) _a4_arr;
			l12 = ((vader_struct_vader_lower_ir$PrimDataPoolEntry_t*) l6)->f_items;
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			vader_array_t* _pc65_hdr = (vader_array_t*) l11;
			size_t _pc65_len = vader_array_length(_pc65_hdr);
			size_t _pc65_cap = vader_array_is_borrowed(_pc65_hdr) ? (size_t) 0 : vader_array_capacity(_pc65_hdr);
			void* _pc65_slots = _pc65_hdr->buf->slots;
			for (;;) {
				if ((l14 < l13)) {
					vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					t2 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l14];
					t3 = t2;
					l15 = (uint64_t) (int64_t) t3;
					if (VADER_LIKELY(_pc65_len < _pc65_cap)) {
						((int64_t*) _pc65_slots)[_pc65_len] = (int64_t) ((int64_t) (uint64_t) l15);
						_pc65_len += 1;
					} else {
						vader_array_set_length(_pc65_hdr, _pc65_len);
						if (_pc65_hdr->buf->length < _pc65_len) {
							_pc65_hdr->buf->length = _pc65_len;
						}
						vader_array_push_i64((vader_array_t*) l11, (int64_t) (uint64_t) l15);
						_pc65_hdr = (vader_array_t*) l11;
						_pc65_len = vader_array_length(_pc65_hdr);
						_pc65_cap = vader_array_is_borrowed(_pc65_hdr) ? (size_t) 0 : vader_array_capacity(_pc65_hdr);
						_pc65_slots = _pc65_hdr->buf->slots;
					}
					l14 = (l14 + INT64_C(1));
					continue;
				}
				vader_array_set_length(_pc65_hdr, _pc65_len);
				if (_pc65_hdr->buf->length < _pc65_len) {
					_pc65_hdr->buf->length = _pc65_len;
				}
				break;
			}
			t1 = ((vader_struct_vader_lower_ir$PrimDataPoolEntry_t*) l6)->f_element_type_name;
			t4 = vader_core_bytecode$array_kind_from_name(t1);
			vader_struct_vader_core_bytecode$BcPrimData_t* _a6_obj = (vader_struct_vader_core_bytecode$BcPrimData_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcPrimData_t));
			vader_obj_header_init(_a6_obj, 2075u);
			_a6_obj->f_kind = t4;
			_a6_obj->f_items = l11;
			l16 = (void*) _a6_obj;
			vader_array_push_ref((vader_array_t*) l2, l16);
		} else {
			if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2764u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			vader_array_t* _a7_arr = vader_array_new(931u, 0u, VADER_ARRAY_KIND_REF, 3496u);
			l17 = (void*) _a7_arr;
			l18 = vader_emit_bytecode$boxed_element(((vader_struct_vader_lower_ir$LoweredArrayLit_t*) ((vader_struct_vader_lower_ir$AggregateDataPoolEntry_t*) l6)->f_literal)->f_type);
			l19 = ((vader_struct_vader_lower_ir$LoweredArrayLit_t*) ((vader_struct_vader_lower_ir$AggregateDataPoolEntry_t*) l6)->f_literal)->f_elements;
			l20 = vader_array_length(((vader_array_t*) l19));
			l21 = INT64_C(0);
			while ((l21 < l20)) {
				vader_array_t* _a8_slotarr = ((vader_array_t*) l19);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l21)
				l22 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l21);
				l23 = vader_emit_bytecode$baked_value(l0, l22, l18);
				vader_array_push_ref((vader_array_t*) l17, l23);
				l21 = (l21 + INT64_C(1));
				VADER_POLL()
			}
			vader_struct_vader_core_bytecode$BcAggregateData_t* _a9_obj = (vader_struct_vader_core_bytecode$BcAggregateData_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcAggregateData_t));
			vader_obj_header_init(_a9_obj, 2065u);
			_a9_obj->f_elements = l17;
			l24 = (void*) _a9_obj;
			vader_array_push_ref((vader_array_t*) l2, l24);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$convert_eligible(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(0)) {
		l1 = true;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = true;
	} else if (l0 == INT32_C(2)) {
		l1 = true;
	} else if (l0 == INT32_C(3)) {
		l1 = true;
	} else if (l0 == INT32_C(4)) {
		l1 = true;
	} else if (l0 == INT32_C(5)) {
		l1 = true;
	} else if (l0 == INT32_C(6)) {
		l1 = true;
	} else if (l0 == INT32_C(7)) {
		l1 = true;
	} else if (l0 == INT32_C(8)) {
		l1 = true;
	} else if (l0 == INT32_C(9)) {
		l1 = true;
	} else if (l0 == INT32_C(10)) {
		l1 = false;
	} else if (l0 == INT32_C(11)) {
		l1 = true;
	} else if (l0 == INT32_C(12)) {
		l1 = false;
	} else if (l0 == INT32_C(13)) {
		l1 = false;
	} else if (l0 == INT32_C(14)) {
		l1 = false;
	} else if (l0 == INT32_C(15)) {
		l1 = false;
	} else if (l0 == INT32_C(16)) {
		l1 = false;
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = false;
	}
	return l1;
}

static bool vader_emit_bytecode$copies_cheaply(void* l0) {
	bool t0;
	int64_t t1;
	t0 = vader_emit_bytecode$ends_function(((vader_struct_vader_midir$BasicBlock_t*) l0)->f_terminator);
	if (t0) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l0)->f_instructions));
		return (t1 <= INT64_C(2));
	}
	return false;
}

static bool vader_emit_bytecode$crosses_as_pointer(void* l0) {
	void* l1 = NULL;
	bool l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$strip_distinct(l0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2248u)) {
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2259u)) {
		t0 = ((vader_struct_vader_core_types$PrimitiveType_t*) l1)->f_name;
		l2 = t0 == 3795u;
	} else {
		l2 = false;
	}
	{ bool __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$data_pool_type_roots(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4, l7, l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2065u)) {
			l6 = ((vader_struct_vader_core_bytecode$BcAggregateData_t*) l5)->f_elements;
			l7 = vader_array_length(((vader_array_t*) l6));
			l8 = INT64_C(0);
			while ((l8 < l7)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
				vader_emit_bytecode$collect_baked_types(t0, l1);
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
			}
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$declared_traits_at(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int32_t l4;
	int64_t l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2080u)) {
		l4 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_symbol_id;
		l3 = std_collections$Map$std_core$Index$at__i32__string__(l1, l4);
		if (l3 == NULL) {
			vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
			t0 = (void*) _a1_arr;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_emit_bytecode$nominal_at(l0, l2);
	if (l5 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		t0 = (void*) _a2_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l5;
	l5 = vader_core_types$nominal_symbol(l3);
	if (l5 == NULL) {
		vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		t0 = (void*) _a3_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) l5)->f_id;
	l6 = std_collections$Map$std_core$Index$at__i32__string__(l1, l4);
	if (l6 == NULL) {
		vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l5 = (void*) _a4_arr;
	} else {
		l5 = l6;
	}
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2250u))) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_array_length(((vader_array_t*) l5));
	vader_array_t* _a5_arr = vader_array_reserve(426u, (int64_t) (INT64_C(1) + l7), VADER_ARRAY_KIND_BOXED, 1177u);
	l3 = (void*) _a5_arr;
	l6 = (void*) &vader_data_56;
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l6);
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l5);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_emit_bytecode$default_emit_options(void) {
	void* l0 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l0 = (void*) _a0_arr;
	vader_struct_vader_emit_bytecode$EmitOptions_t* _a1_obj = (vader_struct_vader_emit_bytecode$EmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$EmitOptions_t));
	vader_obj_header_init(_a1_obj, 2333u);
	_a1_obj->f_optimize = true;
	_a1_obj->f_keep_mangles = l0;
	_a1_obj->f_want_debug = false;
	_a1_obj->f_debug_tables = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$defer_or_resolve_branch(void* l0, int32_t l1, int32_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int32_t l8;
	vader_string_t t0 = 0;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l3, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_scopes;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		t0 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l6)->f_kind;
		if (t0 == 3332u) {
			t1 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l6)->f_target_blk, l1);
			if (t1) {
				l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
				t2 = ((vader_struct_vader_emit_bytecode$ScopeFrame_t*) l6)->f_opener_pc;
				l8 = vader_chk_add(i32, t2, INT32_C(1));
				vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
				((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2] = (int32_t) l8;
				{ vader_gc_top = gc_frame.prev; return; }
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending;
	vader_struct_vader_emit_bytecode$PendingBranch_t* _a2_obj = (vader_struct_vader_emit_bytecode$PendingBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$PendingBranch_t));
	vader_obj_header_init(_a2_obj, 2336u);
	_a2_obj->f_branch_pc = l2;
	_a2_obj->f_target_blk = l1;
	l6 = (void*) _a2_obj;
	vader_array_push_ref((vader_array_t*) l3, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_emit_bytecode$destination(void* l0, int32_t l1) {
	int32_t l2, l5, l6;
	int64_t l3, l4;
	int32_t t0;
	l2 = l1;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		l5 = l2;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		if ((t0 < INT32_C(0))) {
			return l2;
		}
		l6 = l2;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l2 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l3 = (l3 + INT64_C(1));
	}
	return l1;
}

static void vader_emit_bytecode$drain_pending(void* l0, int32_t l1, bool l2, int32_t l3, int32_t l4) {
	int32_t l5, l12;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l8, l9;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l6, &l7, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2) {
		l5 = vader_chk_add(i32, l3, INT32_C(1));
	} else {
		l5 = vader_chk_add(i32, l4, INT32_C(1));
	}
	vader_array_t* _a0_arr = vader_array_new(676u, 0u, VADER_ARRAY_KIND_REF, 2336u);
	l6 = (void*) _a0_arr;
	l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l10 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_emit_bytecode$PendingBranch_t*) l10)->f_target_blk, l1);
		if (t0) {
			l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table;
			l12 = ((vader_struct_vader_emit_bytecode$PendingBranch_t*) l10)->f_branch_pc;
			vader_array_t* _a2_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l12)
			((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l12] = (int32_t) l5;
		} else {
			vader_array_push_ref((vader_array_t*) l6, l10);
		}
		l9 = (l9 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0, ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending);
	((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending = l6;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$drop_dead_stores(void* l0) {
	int64_t l1, l2, l5, l6;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l20 = NULL;
	void* l23 = NULL;
	void* l25 = NULL;
	int32_t l8, l9, l14, l15, l17, l18, l19, l21, l22, l24;
	bool l10;
	vader_string_t l26 = 0;
	void* t0 = NULL;
	int32_t t1;
	bool t2, t3;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 1u };
	void* gc_roots[13] = {
		&l0, &l3, &l4, &l7, &l11, &l12, &l13, &l16, &l20, &l23, &l25, &t0, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	l2 = vader_chk_add(i64, l1, l2);
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2191u)) {
			l8 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l7)->f_slot;
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			t1 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l8];
			l9 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l8] = (int32_t) l9;
		}
		l6 = (l6 + INT64_C(1));
	}
	vader_array_t* _a4_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l4 = (void*) _a5_arr;
	l10 = false;
	l5 = l1;
	while ((l5 < l2)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		t1 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l5];
		if (t1 == INT32_C(0)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
			((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l5] = (uint8_t) true;
			l10 = true;
		}
		l5 = (l5 + INT64_C(1));
	}
	if (!(l10)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a8_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a9_arr;
	l8 = INT32_C(0);
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l5)
		t2 = ((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l5];
		t3 = t2;
		if (!(t3)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l5)
			((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l5] = (int32_t) l8;
			l8 = vader_chk_add(i32, l8, INT32_C(1));
		}
		l5 = (l5 + INT64_C(1));
	}
	vader_array_t* _a12_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l7 = (void*) _a12_arr;
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body));
	vader_array_t* _a13_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l5);
	l11 = (void*) _a14_arr;
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l6)
		l12 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l6);
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2192u)) {
			l8 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l12)->f_slot;
			vader_array_t* _a16_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l8)
			t2 = ((uint8_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l8];
			t3 = t2;
			if (t3) {
				t4 = vader_array_length(((vader_array_t*) l7));
				l9 = ((int32_t) (int64_t) t4);
				vader_array_t* _a17_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l6)
				((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l6] = (int32_t) l9;
				t0 = (void*) &vader_data_98;
				vader_array_t* _a18_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
				l13 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) INT64_C(0));
				vader_array_push_ref((vader_array_t*) l7, l13);
			} else {
				t4 = vader_array_length(((vader_array_t*) l7));
				l14 = ((int32_t) (int64_t) t4);
				vader_array_t* _a19_slotarr = ((vader_array_t*) l11);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l6)
				((int32_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l6] = (int32_t) l14;
				l15 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l12)->f_slot;
				vader_array_t* _a20_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l15)
				t1 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l15];
				vader_struct_vader_core_bytecode$LocalSet_t* _a21_obj = (vader_struct_vader_core_bytecode$LocalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalSet_t));
				vader_obj_header_init(_a21_obj, 2192u);
				_a21_obj->f_slot = t1;
				l16 = (void*) _a21_obj;
				vader_array_push_ref((vader_array_t*) l7, l16);
			}
			l6 = vader_chk_add(i64, l6, INT64_C(1));
			VADER_POLL()
			continue;
		}
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2193u)) {
			l17 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l12)->f_slot;
			vader_array_t* _a22_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l17)
			t2 = ((uint8_t*) _a22_slotarr->buf->slots)[vader_array_offset(_a22_slotarr) + (size_t) l17];
			t3 = t2;
			if (t3) {
				l6 = vader_chk_add(i64, l6, INT64_C(1));
				VADER_POLL()
				continue;
			}
			t4 = vader_array_length(((vader_array_t*) l7));
			l18 = ((int32_t) (int64_t) t4);
			vader_array_t* _a23_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l6)
			((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l6] = (int32_t) l18;
			l19 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l12)->f_slot;
			vader_array_t* _a24_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l19)
			t1 = ((int32_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l19];
			vader_struct_vader_core_bytecode$LocalTee_t* _a25_obj = (vader_struct_vader_core_bytecode$LocalTee_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalTee_t));
			vader_obj_header_init(_a25_obj, 2193u);
			_a25_obj->f_slot = t1;
			l20 = (void*) _a25_obj;
			vader_array_push_ref((vader_array_t*) l7, l20);
			l6 = vader_chk_add(i64, l6, INT64_C(1));
			VADER_POLL()
			continue;
		}
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2191u)) {
			t4 = vader_array_length(((vader_array_t*) l7));
			l21 = ((int32_t) (int64_t) t4);
			vader_array_t* _a26_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l6)
			((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l6] = (int32_t) l21;
			l22 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l12)->f_slot;
			vader_array_t* _a27_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l22)
			t1 = ((int32_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l22];
			vader_struct_vader_core_bytecode$LocalGet_t* _a28_obj = (vader_struct_vader_core_bytecode$LocalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalGet_t));
			vader_obj_header_init(_a28_obj, 2191u);
			_a28_obj->f_slot = t1;
			l23 = (void*) _a28_obj;
			vader_array_push_ref((vader_array_t*) l7, l23);
			l6 = vader_chk_add(i64, l6, INT64_C(1));
			VADER_POLL()
			continue;
		}
		t4 = vader_array_length(((vader_array_t*) l7));
		l24 = ((int32_t) (int64_t) t4);
		vader_array_t* _a29_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l6)
		((int32_t*) _a29_slotarr->buf->slots)[vader_array_offset(_a29_slotarr) + (size_t) l6] = (int32_t) l24;
		l25 = vader_emit_bytecode$remap_push_cache_slot(l12, l3);
		vader_array_push_ref((vader_array_t*) l7, l25);
		l6 = vader_chk_add(i64, l6, INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l5 = vader_array_length(((vader_array_t*) l7));
	l3 = vader_core_bytecode$remap_jump_table(l3, l11, l5);
	l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug;
	l5 = vader_array_length(((vader_array_t*) l7));
	l11 = vader_emit_bytecode$remap_debug(l12, l11, l5);
	vader_array_t* _a30_arr = vader_array_new(523u, 0u, VADER_ARRAY_KIND_REF, 2073u);
	l12 = (void*) _a30_arr;
	l5 = l1;
	while ((l5 < l2)) {
		vader_array_t* _a31_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l5)
		t2 = ((uint8_t*) _a31_slotarr->buf->slots)[vader_array_offset(_a31_slotarr) + (size_t) l5];
		t3 = t2;
		if (!(t3)) {
			l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
			l6 = vader_chk_sub(i64, l5, l1);
			vader_array_t* _a32_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l6)
			l16 = vader_array_ref_load_obj(_a32_slotarr->buf, vader_array_offset(_a32_slotarr) + (size_t) l6);
			vader_array_push_ref((vader_array_t*) l12, l16);
		}
		l5 = (l5 + INT64_C(1));
	}
	l4 = l0;
	l26 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_name;
	l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_is_main;
	l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature;
	l16 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_source_pc;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a33_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a33_obj, 2070u);
	_a33_obj->f_name = l26;
	_a33_obj->f_is_main = l10;
	_a33_obj->f_signature = l13;
	_a33_obj->f_locals = l12;
	_a33_obj->f_body = l7;
	_a33_obj->f_debug = l11;
	_a33_obj->f_jump_table = l3;
	_a33_obj->f_source_pc = l16;
	_a33_obj->f_inlined = l4;
	t0 = (void*) _a33_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$drop_unbranched_blocks(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	int64_t l3, l5, l9;
	int32_t l6;
	bool l8;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	bool t1, t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l4, &l7, &l10, &l11, &l13, &t0, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l3 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	l4 = (void*) _a0_arr;
	l5 = vader_chk_add(i64, l3, INT64_C(1));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l5);
	l4 = (void*) _a1_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		if ((t0 != NULL && (((vader_obj_header_t*) t0)->type_index == 2094u || ((vader_obj_header_t*) t0)->type_index == 2095u))) {
			if ((l6 >= INT32_C(0))) {
				if ((((int64_t) (int32_t) l6) <= l3)) {
					vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
					((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l6] = (uint8_t) true;
				}
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	vader_array_t* _a5_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l7 = (void*) _a6_arr;
	l8 = false;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
		l6 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l5];
		vader_array_t* _a8_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l5);
		if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2089u)) {
			if ((l6 > INT32_C(0))) {
				vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
				t1 = ((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l6];
				t2 = t1;
				if (!(t2)) {
					vader_array_t* _a10_slotarr = ((vader_array_t*) l7);
					VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l5)
					((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l5] = (uint8_t) true;
					l9 = vader_chk_sub(i64, ((int64_t) (int32_t) l6), INT64_C(1));
					VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
					((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l9] = (uint8_t) true;
					l8 = true;
				}
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	if (!(l8)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a11_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l4 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a12_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l5)
		t1 = ((uint8_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l5];
		t2 = t1;
		if (t2) {
			vader_array_push_i32((vader_array_t*) l10, INT32_C(-1));
		} else {
			t3 = vader_array_length(((vader_array_t*) l4));
			l6 = ((int32_t) (int64_t) t3);
			vader_array_push_i32((vader_array_t*) l10, l6);
			vader_array_t* _a14_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			l11 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l5);
			vader_array_push_ref((vader_array_t*) l4, l11);
		}
		l5 = (l5 + INT64_C(1));
	}
	l1 = l0;
	l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_is_main;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature;
	l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_locals;
	l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug;
	l3 = vader_array_length(((vader_array_t*) l4));
	l13 = vader_emit_bytecode$remap_debug(l13, l10, l3);
	l3 = vader_array_length(((vader_array_t*) l4));
	l2 = vader_core_bytecode$remap_jump_table(l2, l10, l3);
	l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_source_pc;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a15_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a15_obj, 2070u);
	_a15_obj->f_name = l12;
	_a15_obj->f_is_main = l8;
	_a15_obj->f_signature = l7;
	_a15_obj->f_locals = l11;
	_a15_obj->f_body = l4;
	_a15_obj->f_debug = l13;
	_a15_obj->f_jump_table = l2;
	_a15_obj->f_source_pc = l10;
	_a15_obj->f_inlined = l1;
	t0 = (void*) _a15_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$emit_body(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	int32_t l6, l9;
	int64_t l7, l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l5, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_merges;
	l6 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l7 = vader_emit_bytecode$last_empty_stack_point(l0, l2);
	vader_emit_bytecode$emit_instructions(l0, l2, INT64_C(0), l7);
	l6 = vader_emit_bytecode$open_blocks(l0, l5, l3);
	l8 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l9 = l2;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
	l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions));
	vader_emit_bytecode$emit_instructions(l0, l2, l7, l10);
	vader_emit_bytecode$emit_terminator(l0, l1, l2, l6, l4);
	vader_emit_bytecode$close_blocks(l0, l1, l5, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_branch(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4, void* l5) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_midir$BlockId$std_core$Equals$equals(l3, l4);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_emit_bytecode$only_jumps(l1, l2, l3);
	if (!(t0)) {
		vader_emit_bytecode$emit_subtree(l0, l1, l3, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_bytecode$cf_br(l0, l5, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_bytecode$emit_bytecode_from_cfg(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l26 = NULL;
	void* l28 = NULL;
	int64_t l7, l8, l10, l11, l13, l14, l16, l17;
	int32_t l18, l24, l29;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	bool l21;
	vader_box_t l25 = vader_box_null(), l27 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	void* t2 = NULL;
	int64_t t3;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 14u, .natoms = 4u };
	void* gc_roots[21] = {
		&l25, &l27, &t0, &l0, &l2, &l3, &l4, &l5, &l6, &l9, &l12, &l15, &l22, &l23, &l26, &l28, &t2,
		&l1, &l19, &l20, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_bytecode$new_emitter_ctx();
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_trait_instances;
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_trait_instances);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_trait_instances = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3);
	l4 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l2)->f_debug_tables;
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_debug_tables);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_debug_tables = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3);
	l4 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_functions;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
			t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
			vader_emit_bytecode$reserve_cfg_function(t2, l3);
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l12 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_externs;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l14)
			t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l14);
			vader_emit_bytecode$reserve_cfg_extern(t2, l3);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l15 = ((vader_struct_vader_midir$CFGModule_t*) l4)->f_struct_decls;
		l16 = vader_array_length(((vader_array_t*) l15));
		l17 = INT64_C(0);
		while ((l17 < l16)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l17)
			t2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l17);
			vader_emit_bytecode$reserve_cfg_struct(t2, l3);
			l17 = (l17 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_bytecode$lend_written_mirrors(l3);
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGProject_t*) l0)->f_strings));
	vader_array_t* _a5_arr = vader_array_reserve(427u, (int64_t) t3, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a5_arr;
	l5 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_strings;
	l7 = vader_array_length(((vader_array_t*) l5));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l8];
		t1 = t0.payload.s;
		l18 = vader_emit_bytecode$intern_string(t1, l3);
		vader_array_push_i32((vader_array_t*) l4, l18);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_data_pool;
	l5 = vader_emit_bytecode$convert_data_pool(l3, l5);
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_globals;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
		l12 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_globals;
		l19 = ((vader_struct_vader_lower_ir$GlobalSlot_t*) l9)->f_name;
		l20 = ((vader_struct_vader_lower_ir$GlobalSlot_t*) l9)->f_module_name;
		l18 = vader_emit_bytecode$intern_type(((vader_struct_vader_lower_ir$GlobalSlot_t*) l9)->f_type, l3);
		l21 = ((vader_struct_vader_lower_ir$GlobalSlot_t*) l9)->f_publishes;
		vader_struct_vader_core_bytecode$BcGlobal_t* _a8_obj = (vader_struct_vader_core_bytecode$BcGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcGlobal_t));
		vader_obj_header_init(_a8_obj, 2071u);
		_a8_obj->f_name = l19;
		_a8_obj->f_module = l20;
		_a8_obj->f_type_id = l18;
		_a8_obj->f_publishes = l21;
		l15 = (void*) _a8_obj;
		vader_array_push_ref((vader_array_t*) l12, l15);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_modules;
	l9 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_ekeys;
	l12 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__vader_midir_CFGModule_t*) l6)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l7)
		t0 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l7];
		t1 = t0.payload.s;
		vader_array_t* _a10_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l7)
		t2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l7);
		l6 = ((vader_struct_vader_midir$CFGModule_t*) t2)->f_functions;
		l10 = vader_array_length(((vader_array_t*) l6));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l11)
			l15 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l11);
			l18 = INT32_C(-1);
			l22 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l15)->f_origin)->f_symbol;
			if ((l22 != NULL && ((vader_obj_header_t*) l22)->type_index == 2243u)) {
				l23 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_function_index_by_symbol_id;
				l24 = ((vader_struct_vader_core_symbol$Symbol_t*) l22)->f_id;
				l25 = std_collections$Map$std_core$Index$at__i32__i32(l23, l24);
				if (l25.tag == 1180u) {
					l18 = ((int32_t) l25.payload.i);
				}
			}
			if ((l18 < INT32_C(0))) {
				l26 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_function_index_by_mangle;
				l19 = ((vader_struct_vader_midir$CFGFunction_t*) l15)->f_mangled;
				l27 = std_collections$Map$std_core$Index$at__string__i32(l26, l19);
				if (l27.tag == 1180u) {
					l18 = ((int32_t) l27.payload.i);
				}
			}
			if ((l18 >= INT32_C(0))) {
				l21 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l2)->f_want_debug;
				vader_emit_bytecode$emit_cfg_function_body(l15, l18, l3, l4, l21);
			}
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t4 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l2)->f_optimize;
	if (t4) {
		l7 = INT64_C(0);
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_functions));
		while ((l7 < l8)) {
			l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_functions;
			vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_functions);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l7)
			t2 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l7);
			l6 = vader_emit_bytecode$rewrite_function(t2);
			vader_array_t* _a13_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l7)
			vader_array_ref_store(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l7, l6);
			VADER_WRITE_BARRIER(_a13_slotarr->buf);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		vader_array_t* _a14_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l4 = (void*) _a14_arr;
		vader_array_t* _a15_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
		l6 = (void*) _a15_arr;
		vader_array_t* _a16_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l9 = (void*) _a16_arr;
		vader_struct_std_collections$Map__string__bool_t* _a17_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
		vader_obj_header_init(_a17_obj, 1691u);
		_a17_obj->f_ekeys = l4;
		_a17_obj->f_evals = l6;
		_a17_obj->f_index = l9;
		_a17_obj->f_mask = INT64_C(0);
		_a17_obj->f_grow_at = INT64_C(0);
		_a17_obj->f_size = INT64_C(0);
		_a17_obj->f_tombs = INT64_C(0);
		l4 = (void*) _a17_obj;
		vader_array_t* _a18_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l6 = (void*) _a18_arr;
		vader_array_t* _a19_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
		l9 = (void*) _a19_arr;
		vader_array_t* _a20_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l12 = (void*) _a20_arr;
		vader_struct_std_collections$Map__i32__bool_t* _a21_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
		vader_obj_header_init(_a21_obj, 1591u);
		_a21_obj->f_ekeys = l6;
		_a21_obj->f_evals = l9;
		_a21_obj->f_index = l12;
		_a21_obj->f_mask = INT64_C(0);
		_a21_obj->f_grow_at = INT64_C(0);
		_a21_obj->f_size = INT64_C(0);
		_a21_obj->f_tombs = INT64_C(0);
		t2 = (void*) _a21_obj;
		vader_struct_std_collections$Set__i32_t* _a22_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
		vader_obj_header_init(_a22_obj, 1806u);
		_a22_obj->f_inner = t2;
		l6 = (void*) _a22_obj;
		l9 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_functions;
		l7 = vader_array_length(((vader_array_t*) l9));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l8)
			t2 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l8);
			l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_body;
			l10 = vader_array_length(((vader_array_t*) l12));
			l11 = INT64_C(0);
			while ((l11 < l10)) {
				vader_array_t* _a24_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l11)
				l15 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l11);
				if ((l15 != NULL && ((vader_obj_header_t*) l15)->type_index == 2237u)) {
					l19 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l15)->f_vtable_key;
					std_collections$Map$std_core$IndexSet$set_at__string__bool(l4, l19, true);
				}
				if ((l15 != NULL && ((vader_obj_header_t*) l15)->type_index == 2201u)) {
					l18 = ((vader_struct_vader_core_bytecode$Retag_t*) l15)->f_type_id;
					std_collections$add__i32(l6, l18);
				}
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		vader_emit_bytecode$add_rows_boxed_outside_code(l3, l5, l6);
		vader_array_t* _a25_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l9 = (void*) _a25_arr;
		l12 = ((vader_struct_vader_midir$CFGProject_t*) l0)->f_vtable_entries;
		l7 = vader_array_length(((vader_array_t*) l12));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a26_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l8)
			l15 = vader_array_ref_load_obj(_a26_slotarr->buf, vader_array_offset(_a26_slotarr) + (size_t) l8);
			l22 = ((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l15)->f_row_traits;
			vader_struct___lambda_env_vader_emit_bytecode_1_t* _a27_obj = (vader_struct___lambda_env_vader_emit_bytecode_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_1_t));
			vader_obj_header_init(_a27_obj, 1259u);
			_a27_obj->f_cap_0 = l4;
			_a27_obj->f_cap_1 = l15;
			l23 = (void*) _a27_obj;
			l21 = false;
			l10 = vader_array_length(((vader_array_t*) l22));
			l11 = INT64_C(0);
			{
				while ((l11 < l10)) {
					vader_array_t* _a28_slotarr = ((vader_array_t*) l22);
					VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l11)
					t0 = vader_array_box_slots(_a28_slotarr->buf)[vader_array_offset(_a28_slotarr) + (size_t) l11];
					l19 = t0.payload.s;
					t4 = __lambda_vader_emit_bytecode_0(l23, l19);
					if (t4) {
						l21 = true;
						goto end_502;
					}
					l11 = (l11 + INT64_C(1));
					VADER_POLL()
				}
				l21 = false;
			} end_502: ;
			if (l21) {
				l26 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_type_key;
				l20 = vader_emit_bytecode$box_tag_key(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l15)->f_struct_type);
				l25 = std_collections$Map$std_core$Index$at__string__i32(l26, l20);
				{
					t4 = vader_core_types$has_nominal_tag(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l15)->f_struct_type);
					if (t4) {
						if (l25.tag == 1180u) {
							l18 = ((int32_t) l25.payload.i);
							t4 = std_collections$Set$std_core$Contains$contains__i32(l6, l18);
							if (t4) goto end_544;
						}
						l8 = (l8 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				} end_544: ;
				if (l25.tag == 1180u) {
					l28 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_pinned_types;
					l24 = ((int32_t) l25.payload.i);
					vader_array_push_i32((vader_array_t*) l28, l24);
				}
				l27 = vader_emit_bytecode$resolve_fn_index(((vader_struct_vader_lower_ir$LoweredVtableEntry_t*) l15)->f_fn_symbol, l3);
				if (!(l27.tag == 0u)) {
					l29 = ((int32_t) l27.payload.i);
					vader_array_push_i32((vader_array_t*) l9, l29);
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l4 = ((vader_struct_vader_emit_bytecode$EmitOptions_t*) l2)->f_keep_mangles;
		vader_emit_bytecode$prune_unused_functions(l3, l9, l4);
		vader_emit_bytecode$prune_unused_imports(l3);
		l5 = vader_emit_bytecode$prune_unused_data(l3, l5);
		vader_emit_bytecode$prune_unused_globals(l3);
		l5 = vader_emit_bytecode$prune_unused_types(l3, l5);
		((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_types_frozen = true;
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_imports;
	l7 = vader_array_length(((vader_array_t*) l4));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a29_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l8)
		t2 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l8);
		vader_midir_select$assert_import_wired(t2);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_debug_tables;
	if (!(l4 == NULL)) {
		l6 = l4;
		l9 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_type_by_slot;
		VADER_SATB_REF((vader_struct_vader_core_bytecode$DebugTables_t*) l6, ((vader_struct_vader_core_bytecode$DebugTables_t*) l6)->f_rows);
		((vader_struct_vader_core_bytecode$DebugTables_t*) l6)->f_rows = l9;
		VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$DebugTables_t*) l6);
	}
	l6 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_types;
	l9 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_strings;
	l12 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_functions;
	l15 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_imports;
	l22 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_exports;
	l23 = vader_emit_bytecode$build_impl_table_from_vtable(l0, l3);
	l26 = vader_emit_bytecode$build_vtables_from_entries(((vader_struct_vader_midir$CFGProject_t*) l0)->f_vtable_entries, l3);
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l3)->f_globals;
	vader_struct_vader_core_bytecode$BytecodeModule_t* _a30_obj = (vader_struct_vader_core_bytecode$BytecodeModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BytecodeModule_t));
	vader_obj_header_init(_a30_obj, 2099u);
	_a30_obj->f_name = l1;
	_a30_obj->f_types = l6;
	_a30_obj->f_strings = l9;
	_a30_obj->f_data_pool = l5;
	_a30_obj->f_functions = l12;
	_a30_obj->f_imports = l15;
	_a30_obj->f_exports = l22;
	_a30_obj->f_impl_table = l23;
	_a30_obj->f_vtables = l26;
	_a30_obj->f_globals = l3;
	_a30_obj->f_debug_tables = l4;
	t2 = (void*) _a30_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$emit_call_results(void* l0, int64_t l1, void* l2, void* l3) {
	vader_box_t l4 = vader_box_null();
	int64_t l5, l6, l7;
	int32_t l8;
	int64_t t0, t2;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l4, &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l2));
	if ((t0 <= INT64_C(1))) {
		t0 = vader_array_length(((vader_array_t*) l2));
		if (t0 == INT64_C(0)) {
			l4 = vader_box_obj(0u, NULL);
			vader_emit_bytecode$emit_result_if_any(l0, l1, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		l4 = vader_box_i32(1161u, t1);
		vader_emit_bytecode$emit_result_if_any(l0, l1, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l2));
	while ((l5 < l6)) {
		t0 = vader_array_length(((vader_array_t*) l2));
		t2 = vader_chk_sub(i64, t0, INT64_C(1));
		l7 = vader_chk_sub(i64, t2, l5);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		vader_emit_bytecode$emit_set(l0, l8, l3);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_cfg_function_body(void* l0, int32_t l1, void* l2, void* l3, bool l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	int64_t l8, l9, l10;
	int32_t l11, l12, l13, l14;
	vader_string_t l16 = 0;
	uint8_t l17;
	bool l20;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 1u };
	void* gc_roots[12] = { &l0, &l2, &l3, &l5, &l6, &l7, &l15, &l18, &l19, &l21, &t1, &l16 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	vader_array_t* _a1_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a1_arr;
	std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_pinned_types_by_fn, l1, l6);
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l7 = (void*) _a2_arr;
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params));
	l9 = INT64_C(0);
	l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	while ((l9 < l10)) {
		if ((l9 < l8)) {
			l11 = ((int32_t) (int64_t) l9);
			vader_array_push_i32((vader_array_t*) l7, l11);
		} else {
			l12 = ((int32_t) (int64_t) l8);
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_locals));
			l13 = ((int32_t) (int64_t) t0);
			l14 = vader_chk_add(i32, l12, l13);
			l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_locals;
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
			l16 = ((vader_struct_vader_midir$CFGLocal_t*) t1)->f_name;
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
			l17 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$CFGLocal_t*) t1)->f_type);
			vader_struct_vader_core_bytecode$BcLocal_t* _a4_obj = (vader_struct_vader_core_bytecode$BcLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcLocal_t));
			vader_obj_header_init(_a4_obj, 2073u);
			_a4_obj->f_name = l16;
			_a4_obj->f_val = l17;
			l18 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l15, l18);
			vader_array_push_i32((vader_array_t*) l7, l14);
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	l15 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_debug_tables;
	if (!(l15 == NULL)) {
		l18 = ((vader_struct_vader_core_bytecode$DebugTables_t*) l15)->f_slots;
		l16 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
		l19 = l15;
		l19 = vader_emit_bytecode$names_of_slots(l0, l19);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l18, l16, l19);
	}
	l18 = vader_emit_bytecode$skip_forwarding_blocks(l0);
	l20 = !(l15 == NULL);
	l15 = vader_emit_bytecode$schedule_stack(l18, l20);
	vader_array_t* _a5_arr = vader_array_new(677u, 0u, VADER_ARRAY_KIND_REF, 2338u);
	l19 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(676u, 0u, VADER_ARRAY_KIND_REF, 2336u);
	l21 = (void*) _a6_arr;
	vader_struct_vader_emit_bytecode$FnEmitCfg_t* _a7_obj = (vader_struct_vader_emit_bytecode$FnEmitCfg_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$FnEmitCfg_t));
	vader_obj_header_init(_a7_obj, 2335u);
	_a7_obj->f_fn_ = l18;
	_a7_obj->f_pinned_types_bucket = l6;
	_a7_obj->f_slot = l5;
	_a7_obj->f_project = l2;
	_a7_obj->f_string_index_map = l3;
	_a7_obj->f_local_to_slot = l7;
	_a7_obj->f_scopes = l19;
	_a7_obj->f_pending = l21;
	_a7_obj->f_hints = l15;
	_a7_obj->f_want_debug = l4;
	_a7_obj->f_position = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a7_obj;
	vader_emit_bytecode$structure_function(t1);
	l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_functions;
	vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l1)
	t1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l1);
	l6 = vader_emit_bytecode$drop_unbranched_blocks(t1);
	vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l1)
	vader_array_ref_store(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l1, l6);
	VADER_WRITE_BARRIER(_a9_slotarr->buf);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_cond_branch(void* l0, void* l1, int32_t l2, void* l3, int32_t l4, int32_t l5) {
	int32_t l6, l9;
	void* l7 = NULL;
	void* l11 = NULL;
	bool l8, l10;
	bool t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l7, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(((vader_struct_vader_emit_bytecode$ScheduleHints_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_hints)->f_skip_terminator_get, l2);
	if (!(t0)) {
		l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_cond;
		l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$emit_get(l0, l6, l7);
	}
	t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block, l4);
	if (!(t0)) {
		t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block, l5);
		l8 = !(t0);
	} else {
		l8 = false;
	}
	l7 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_rpo_index;
	l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
	l7 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_rpo_index;
	l9 = l2;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
	l9 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l9];
	l10 = (l6 > l9);
	t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block, l4);
	if (!(t0)) {
		t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block, l5);
		if (!(t0)) {
			l7 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_merge;
			l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
			t0 = ((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
			t1 = t0;
			if (t1) {
				if (l10) {
					l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
					l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
					vader_emit_bytecode$cf_br_if(l0, l7, l6);
					t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block, l5);
					if (t0) {
						{ vader_gc_top = gc_frame.prev; return; }
					}
					l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
					l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
					vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l4, l7);
					{ vader_gc_top = gc_frame.prev; return; }
				}
			}
		}
	}
	if (l8) {
		l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
		t0 = vader_emit_bytecode$leaves_at_once(l0, l1, l2, l6);
		if (t0) {
			l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
			vader_emit_bytecode$cf_if(l0, l7);
			l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
			vader_emit_bytecode$cf_else(l0, l7);
			l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
			l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
			vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l4, l7);
			l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
			vader_emit_bytecode$cf_end(l0, l7);
			t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block, l5);
			if (t0) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
			l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
			vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l4, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
	vader_emit_bytecode$cf_if(l0, l7);
	t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block, l5);
	if (!(t0)) {
		l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
		l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l4, l7);
	}
	t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block, l4);
	if (t0) {
		l8 = true;
	} else {
		l8 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block, l5);
	}
	if (l8) {
		l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$cf_end(l0, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_emit_bytecode$last_op_exits(l0);
	if (!(t0)) {
		l11 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$cf_else(l0, l11);
		l9 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
		l11 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$emit_branch(l0, l1, l2, l9, l4, l11);
		l11 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
		vader_emit_bytecode$cf_end(l0, l11);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
	vader_emit_bytecode$cf_end(l0, l7);
	l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
	l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_span;
	vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l4, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_const_instr(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	uint8_t l6;
	double l7;
	uint32_t l8;
	bool l9;
	int32_t l10;
	uint8_t t0;
	bool t1;
	int64_t t2;
	double t3;
	int32_t t4, t5;
	void* t6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &l5, &t6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_value;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2848u)) {
		t0 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrConst_t*) l1)->f_type);
		t1 = vader_core_bytecode$is_64_bit_int_val(t0);
		if (t1) {
			t2 = ((vader_struct_vader_midir$ConstInt_t*) l3)->f_value;
			vader_struct_vader_core_bytecode$I64Const_t* _a0_obj = (vader_struct_vader_core_bytecode$I64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I64Const_t));
			vader_obj_header_init(_a0_obj, 2169u);
			_a0_obj->f_value = t2;
			l4 = (void*) _a0_obj;
			l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l4, l5);
		} else {
			t2 = ((vader_struct_vader_midir$ConstInt_t*) l3)->f_value;
			vader_struct_vader_core_bytecode$I32Const_t* _a1_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
			vader_obj_header_init(_a1_obj, 2149u);
			_a1_obj->f_value = ((int32_t) (int64_t) t2);
			l4 = (void*) _a1_obj;
			l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l4, l5);
		}
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2847u)) {
		l6 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrConst_t*) l1)->f_type);
		l7 = ((vader_struct_vader_midir$ConstFloat_t*) l3)->f_value;
		t3 = vader_emit_bytecode$float_at(l6, l7);
		vader_struct_vader_core_bytecode$F64Const_t* _a2_obj = (vader_struct_vader_core_bytecode$F64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$F64Const_t));
		vader_obj_header_init(_a2_obj, 2125u);
		_a2_obj->f_value = t3;
		l4 = (void*) _a2_obj;
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l4, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2845u)) {
		t1 = ((vader_struct_vader_midir$ConstBool_t*) l3)->f_value;
		vader_struct_vader_core_bytecode$BoolConst_t* _a3_obj = (vader_struct_vader_core_bytecode$BoolConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BoolConst_t));
		vader_obj_header_init(_a3_obj, 2090u);
		_a3_obj->f_value = t1;
		l4 = (void*) _a3_obj;
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l4, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2846u)) {
		t4 = ((vader_struct_vader_midir$ConstChar_t*) l3)->f_value;
		t5 = t4;
		l8 = (uint32_t) (int32_t) t5;
		if ((l8 > INT32_C(55295))) {
			if ((l8 < INT32_C(57344))) {
				l9 = true;
			} else {
				l9 = (l8 > INT32_C(1114111));
			}
			if (l9) {
				vader_host_std_core$Runtime$panic(4269u);
				vader_unreachable("a no-return call returned");
			}
		}
		vader_struct_vader_core_bytecode$CharConst_t* _a4_obj = (vader_struct_vader_core_bytecode$CharConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CharConst_t));
		vader_obj_header_init(_a4_obj, 2105u);
		_a4_obj->f_value = ((uint32_t) (uint32_t) l8);
		l4 = (void*) _a4_obj;
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l4, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2849u)) {
		t6 = (void*) &vader_data_106;
		vader_array_t* _a5_slotarr = ((vader_array_t*) t6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l4, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2851u)) {
		t6 = (void*) &vader_data_107;
		vader_array_t* _a6_slotarr = ((vader_array_t*) t6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
		l5 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l4, l5);
	} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2850u)) {
		l4 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_string_index_map;
		l10 = ((vader_struct_vader_midir$ConstString_t*) l3)->f_index;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
		t4 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l10];
		vader_struct_vader_core_bytecode$StringConst_t* _a8_obj = (vader_struct_vader_core_bytecode$StringConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StringConst_t));
		vader_obj_header_init(_a8_obj, 2213u);
		_a8_obj->f_index = t4;
		l3 = (void*) _a8_obj;
		l4 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l4);
	}
	l10 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_dst;
	l3 = ((vader_struct_vader_midir$InstrConst_t*) l1)->f_span;
	vader_emit_bytecode$emit_result(l0, l2, l10, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_first_get(void* l0, int64_t l1, int32_t l2, void* l3) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Set$std_core$Contains$contains__i64(((vader_struct_vader_emit_bytecode$ScheduleHints_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_hints)->f_skip_first_get, l1);
	if (!(t0)) {
		vader_emit_bytecode$emit_get(l0, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_get(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_local_to_slot;
	l4 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	vader_struct_vader_core_bytecode$LocalGet_t* _a1_obj = (vader_struct_vader_core_bytecode$LocalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalGet_t));
	vader_obj_header_init(_a1_obj, 2191u);
	_a1_obj->f_slot = t0;
	l3 = (void*) _a1_obj;
	vader_emit_bytecode$push_emit(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_instr(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int32_t l4, l16, l22;
	int64_t l5, l12, l13;
	bool l6, l9;
	uint8_t l10, l11, l23;
	vader_box_t l17 = vader_box_null();
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_string_t l20 = 0;
	vader_string_t l21 = 0;
	void* t0 = NULL;
	bool t1;
	int64_t t2, t5;
	int32_t t3;
	vader_string_t t4 = 0;
	uint8_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 5u };
	void* gc_roots[14] = {
		&l17, &l0, &l1, &l3, &l7, &l8, &l14, &l15, &t0, &l18, &l19, &l20, &l21, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2869u)) {
		l3 = l1;
		vader_emit_bytecode$emit_const_instr(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2881u)) {
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_src;
		l3 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_span;
		vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_src;
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrMove_t*) l1)->f_dst);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l6 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type);
		l3 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_span;
		vader_emit_bytecode$emit_retag_into(l0, l4, l6, l3);
		l4 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrMove_t*) l1)->f_span;
		vader_emit_bytecode$emit_result(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2862u)) {
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_lhs);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
		l7 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_rhs);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
		l6 = vader_emit_bytecode$compares_boxes(((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_op, l7);
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_lhs;
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_first_get(l0, l2, l4, l8);
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_lhs;
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_retag_into(l0, l4, l6, l8);
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_rhs;
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_get(l0, l4, l8);
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_rhs;
		l9 = vader_emit_bytecode$compares_boxes(((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_op, l3);
		l8 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_retag_into(l0, l4, l9, l8);
		if (!(l6)) {
			l7 = l3;
		}
		l10 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_op;
		l11 = vader_midir_select$val_type_of_type(l7);
		l3 = vader_midir_select$binary_op_for(l10, l11);
		l7 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l10 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_type);
		t1 = vader_emit_bytecode$binary_leaves_width(((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_op, l10);
		if (t1) {
			l3 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
			vader_emit_bytecode$emit_narrowing(l0, l10, l3);
		}
		l4 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrBinOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_result(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2863u)) {
		l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pinned_types_bucket;
		l7 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_args;
		l5 = vader_array_length(((vader_array_t*) l7));
		l12 = INT64_C(0);
		while ((l12 < l5)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
			l4 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l12];
			l8 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l13 = ((int64_t) (int32_t) l4);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l13)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l13);
			l14 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l15 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l16 = vader_emit_bytecode$intern_type(l14, l15);
			vader_array_push_i32((vader_array_t*) l3, l16);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l7 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_dsts;
		l5 = vader_array_length(((vader_array_t*) l7));
		l12 = INT64_C(0);
		while ((l12 < l5)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l12)
			l4 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l12];
			l8 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l13 = ((int64_t) (int32_t) l4);
			vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l13)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l13);
			l14 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l15 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l16 = vader_emit_bytecode$intern_type(l14, l15);
			vader_array_push_i32((vader_array_t*) l3, l16);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l3 = l1;
		l3 = vader_emit_bytecode$resolve_direct_call(l0, l3);
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l8 = ((vader_struct_vader_emit_bytecode$DirectCallTarget_t*) l3)->f_signature;
		l7 = vader_emit_bytecode$boxed_params_of(l7, l8);
		l8 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_args;
		l14 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_span;
		vader_emit_bytecode$emit_operands_into(l0, l2, l8, l7, l14);
		l3 = ((vader_struct_vader_emit_bytecode$DirectCallTarget_t*) l3)->f_op;
		l7 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l3 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_dsts;
		l7 = ((vader_struct_vader_midir$InstrCall_t*) l1)->f_span;
		vader_emit_bytecode$emit_call_results(l0, l2, l3, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2884u)) {
		l4 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_operand;
		l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_operand);
		vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
		l10 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type);
		l3 = vader_midir_select$unary_op_for(((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_op, l10);
		l7 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		t1 = vader_emit_bytecode$unary_leaves_width(((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_op, l10);
		if (t1) {
			l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_span;
			vader_emit_bytecode$emit_narrowing(l0, l10, l3);
		}
		l4 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrUnOp_t*) l1)->f_span;
		vader_emit_bytecode$emit_result(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2864u)) {
		l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_args;
		l7 = vader_emit_bytecode$every_operand_boxed(((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_args);
		l8 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
		vader_emit_bytecode$emit_operands_into(l0, l2, l3, l7, l8);
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_args));
		if (t2 == INT64_C(0)) {
			l4 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_callee;
			l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
		} else {
			l4 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_callee;
			l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l4, l3);
		}
		l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_fn_type;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		t3 = vader_emit_bytecode$intern_type(l3, l7);
		vader_struct_vader_core_bytecode$CallIndirect_t* _a8_obj = (vader_struct_vader_core_bytecode$CallIndirect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CallIndirect_t));
		vader_obj_header_init(_a8_obj, 2104u);
		_a8_obj->f_type_id = t3;
		l3 = (void*) _a8_obj;
		l7 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l17 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrCallIndirect_t*) l1)->f_span;
		vader_emit_bytecode$emit_result_if_any(l0, l2, l17, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2876u)) {
		l3 = ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_fn_symbol;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l17 = vader_emit_bytecode$resolve_fn_index(l3, l7);
		if (!(l17.tag == 1180u)) {
			l18 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_fn_symbol)->f_name;
			l5 = (int64_t) vader_string_byte_len(l18);
			l8 = (void*) vader_buffer_new((size_t) (INT64_C(98) + l5));
			l5 = INT64_C(0);
			l5 = std_core$write_string_at(l8, l5, 2796u);
			l5 = std_core$write_string_at(l8, l5, l18);
			l5 = std_core$write_string_at(l8, l5, 412u);
			t3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_fn_symbol)->f_id;
			l12 = ((int64_t) (int32_t) t3);
			l5 = std_core$write_int(l8, l5, l12);
			l5 = std_core$write_string_at(l8, l5, 458u);
			t4 = std_core$finish_buffer(l8, l5);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		}
		l3 = ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_type;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l4 = vader_emit_bytecode$intern_type(l3, l7);
		t3 = ((int32_t) l17.payload.i);
		vader_struct_vader_core_bytecode$FnRef_t* _a9_obj = (vader_struct_vader_core_bytecode$FnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnRef_t));
		vader_obj_header_init(_a9_obj, 2141u);
		_a9_obj->f_function_index = t3;
		_a9_obj->f_type_id = l4;
		l3 = (void*) _a9_obj;
		l7 = ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l4 = ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrFnRef_t*) l1)->f_span;
		vader_emit_bytecode$emit_result(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2875u)) {
		l3 = ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_fn_symbol;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l17 = vader_emit_bytecode$resolve_fn_index(l3, l7);
		if (!(l17.tag == 1180u)) {
			l18 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_fn_symbol)->f_name;
			l5 = (int64_t) vader_string_byte_len(l18);
			l8 = (void*) vader_buffer_new((size_t) (INT64_C(111) + l5));
			l5 = INT64_C(0);
			l5 = std_core$write_string_at(l8, l5, 2795u);
			l5 = std_core$write_string_at(l8, l5, l18);
			l5 = std_core$write_string_at(l8, l5, 412u);
			t3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_fn_symbol)->f_id;
			l12 = ((int64_t) (int32_t) t3);
			l5 = std_core$write_int(l8, l5, l12);
			l5 = std_core$write_string_at(l8, l5, 484u);
			t4 = std_core$finish_buffer(l8, l5);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		}
		t3 = ((int32_t) l17.payload.i);
		vader_struct_vader_core_bytecode$FnAddr_t* _a10_obj = (vader_struct_vader_core_bytecode$FnAddr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnAddr_t));
		vader_obj_header_init(_a10_obj, 2140u);
		_a10_obj->f_function_index = t3;
		l3 = (void*) _a10_obj;
		l7 = ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l4 = ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrFnAddr_t*) l1)->f_span;
		vader_emit_bytecode$emit_result(l0, l2, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2887u)) {
		l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_args;
		l7 = vader_emit_bytecode$every_operand_boxed(((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_args);
		l8 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
		vader_emit_bytecode$emit_operands_into(l0, l2, l3, l7, l8);
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_args));
		if (t2 == INT64_C(0)) {
			l4 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_receiver;
			l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
		} else {
			l4 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_receiver;
			l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l4, l3);
		}
		l4 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_receiver;
		l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
		vader_emit_bytecode$emit_retag_into(l0, l4, true, l3);
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_args));
		t5 = vader_chk_add(i64, t2, INT64_C(1));
		l4 = ((int32_t) (int64_t) t5);
		l18 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_trait_name;
		l19 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_method;
		l18 = vader_core_mangle$vtable_key(l18, l19);
		t6 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_type);
		vader_array_t* _a11_arr = vader_array_new(429u, 1u, VADER_ARRAY_KIND_U8, 1182u);
		((uint8_t*) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = (uint8_t) (int32_t) (uint8_t) t6;
		l3 = (void*) _a11_arr;
		vader_struct_vader_core_bytecode$VirtualCall_t* _a12_obj = (vader_struct_vader_core_bytecode$VirtualCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$VirtualCall_t));
		vader_obj_header_init(_a12_obj, 2237u);
		_a12_obj->f_parameter_count = l4;
		_a12_obj->f_vtable_key = l18;
		_a12_obj->f_results = l3;
		l3 = (void*) _a12_obj;
		l7 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
		vader_emit_bytecode$push_emit(l0, l3, l7);
		l17 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_dst;
		l3 = ((vader_struct_vader_midir$InstrVirtualCall_t*) l1)->f_span;
		vader_emit_bytecode$emit_result_if_any(l0, l2, l17, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2873u)) {
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_target);
		vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l5)
		l3 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_midir$CFGLocal_t*) l3)->f_type;
		l8 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l4 = vader_emit_bytecode$intern_type(l7, l8);
		l16 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_target;
		l8 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_span;
		vader_emit_bytecode$emit_first_get(l0, l2, l16, l8);
		l8 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l18 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_field;
		l17 = vader_emit_bytecode$find_struct_field_index(l8, l4, l18);
		if (l17.tag == 0u) {
			l18 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_field;
			l19 = vader_core_types$display_type(l7);
			l16 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_target;
			l20 = ((vader_struct_vader_midir$CFGLocal_t*) l3)->f_name;
			l21 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
			l5 = (int64_t) vader_string_byte_len(l18);
			l12 = (int64_t) vader_string_byte_len(l19);
			l5 = (l5 + l12);
			l12 = (int64_t) vader_string_byte_len(l20);
			l5 = (l5 + l12);
			l12 = (int64_t) vader_string_byte_len(l21);
			l5 = (l5 + l12);
			l3 = (void*) vader_buffer_new((size_t) (INT64_C(75) + l5));
			l5 = INT64_C(0);
			l5 = std_core$write_string_at(l3, l5, 2789u);
			l5 = std_core$write_string_at(l3, l5, l18);
			l5 = std_core$write_string_at(l3, l5, 1780u);
			l5 = std_core$write_string_at(l3, l5, l19);
			l5 = std_core$write_string_at(l3, l5, 1479u);
			l12 = ((int64_t) (int32_t) l16);
			l5 = std_core$write_int(l3, l5, l12);
			l5 = std_core$write_string_at(l3, l5, 126u);
			l5 = std_core$write_string_at(l3, l5, l20);
			l5 = std_core$write_string_at(l3, l5, 1878u);
			l5 = std_core$write_string_at(l3, l5, l21);
			l5 = std_core$write_string_at(l3, l5, 410u);
			t4 = std_core$finish_buffer(l3, l5);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		} else {
			t2 = ((int64_t) l17.payload.i);
			l16 = ((int32_t) (int64_t) t2);
			vader_struct_vader_core_bytecode$StructGet_t* _a14_obj = (vader_struct_vader_core_bytecode$StructGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructGet_t));
			vader_obj_header_init(_a14_obj, 2218u);
			_a14_obj->f_type_id = l4;
			_a14_obj->f_field_index = l16;
			l3 = (void*) _a14_obj;
			l7 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			t1 = vader_emit_bytecode$needs_ref_cast(((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_type);
			if (t1) {
				l3 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_type;
				l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
				t3 = vader_emit_bytecode$intern_type(l3, l7);
				vader_struct_vader_core_bytecode$RefCast_t* _a15_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
				vader_obj_header_init(_a15_obj, 2198u);
				_a15_obj->f_type_id = t3;
				l3 = (void*) _a15_obj;
				l7 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
			}
			l4 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrFieldGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2874u)) {
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_target);
		vader_array_t* _a16_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l4 = vader_emit_bytecode$intern_type(l3, l7);
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l18 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_field;
		l17 = vader_emit_bytecode$find_struct_field_index(l7, l4, l18);
		if (l17.tag == 0u) {
			l18 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_field;
			l19 = vader_core_types$display_type(l3);
			l20 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
			t4 = concat_7(2789u, l18, 1780u, l19, 1620u, l20, 426u);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		} else {
			l5 = ((int64_t) l17.payload.i);
			l16 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_target;
			l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_value;
			l6 = vader_emit_bytecode$boxed_field(((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project, l4, l5);
			l3 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l16, l6, l3);
			l16 = ((int32_t) (int64_t) l5);
			l6 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_barrierless;
			vader_struct_vader_core_bytecode$StructSet_t* _a17_obj = (vader_struct_vader_core_bytecode$StructSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructSet_t));
			vader_obj_header_init(_a17_obj, 2220u);
			_a17_obj->f_type_id = l4;
			_a17_obj->f_field_index = l16;
			_a17_obj->f_stack = l6;
			l3 = (void*) _a17_obj;
			l7 = ((vader_struct_vader_midir$InstrFieldSet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2885u)) {
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_target);
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l4 = vader_emit_bytecode$intern_type(l3, l7);
		l17 = vader_core_bytecode$union_layout_struct(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project)->f_types, l4);
		if (l17.tag == 0u) {
			l18 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_field;
			t4 = vader_emit_bytecode$no_common_field(l0, l18, l3);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		} else {
			l16 = ((int32_t) l17.payload.i);
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l18 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_field;
			l17 = vader_emit_bytecode$find_struct_field_index(l7, l16, l18);
			if (l17.tag == 0u) {
				l18 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_field;
				t4 = vader_emit_bytecode$no_common_field(l0, l18, l3);
				vader_host_std_core$Runtime$panic(t4);
				vader_unreachable("a no-return call returned");
			} else {
				l5 = ((int64_t) l17.payload.i);
				l16 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_target;
				l3 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_span;
				vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
				l16 = ((int32_t) (int64_t) l5);
				vader_struct_vader_core_bytecode$UnionFieldGet_t* _a19_obj = (vader_struct_vader_core_bytecode$UnionFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$UnionFieldGet_t));
				vader_obj_header_init(_a19_obj, 2234u);
				_a19_obj->f_type_id = l4;
				_a19_obj->f_field_index = l16;
				l3 = (void*) _a19_obj;
				l7 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
				t1 = vader_emit_bytecode$needs_ref_cast(((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_type);
				if (t1) {
					l3 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_type;
					l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
					t3 = vader_emit_bytecode$intern_type(l3, l7);
					vader_struct_vader_core_bytecode$RefCast_t* _a20_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
					vader_obj_header_init(_a20_obj, 2198u);
					_a20_obj->f_type_id = t3;
					l3 = (void*) _a20_obj;
					l7 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_span;
					vader_emit_bytecode$push_emit(l0, l3, l7);
				}
				l4 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_dst;
				l3 = ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l1)->f_span;
				vader_emit_bytecode$emit_result(l0, l2, l4, l3);
				{ vader_gc_top = gc_frame.prev; return; }
			}
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2886u)) {
		l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
		l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_target);
		vader_array_t* _a21_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
		l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		l4 = vader_emit_bytecode$intern_type(l3, l7);
		l17 = vader_core_bytecode$union_layout_struct(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project)->f_types, l4);
		if (l17.tag == 0u) {
			l18 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_field;
			t4 = vader_emit_bytecode$no_common_field(l0, l18, l3);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		} else {
			l16 = ((int32_t) l17.payload.i);
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l18 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_field;
			l17 = vader_emit_bytecode$find_struct_field_index(l7, l16, l18);
			if (l17.tag == 0u) {
				l18 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_field;
				t4 = vader_emit_bytecode$no_common_field(l0, l18, l3);
				vader_host_std_core$Runtime$panic(t4);
				vader_unreachable("a no-return call returned");
			} else {
				l5 = ((int64_t) l17.payload.i);
				l22 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_target;
				l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_span;
				vader_emit_bytecode$emit_first_get(l0, l2, l22, l3);
				l22 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_value;
				l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_span;
				vader_emit_bytecode$emit_get(l0, l22, l3);
				l22 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_value;
				l6 = vader_emit_bytecode$boxed_field(((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project, l16, l5);
				l3 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_span;
				vader_emit_bytecode$emit_retag_into(l0, l22, l6, l3);
				l16 = ((int32_t) (int64_t) l5);
				vader_struct_vader_core_bytecode$UnionFieldSet_t* _a22_obj = (vader_struct_vader_core_bytecode$UnionFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$UnionFieldSet_t));
				vader_obj_header_init(_a22_obj, 2235u);
				_a22_obj->f_type_id = l4;
				_a22_obj->f_field_index = l16;
				l3 = (void*) _a22_obj;
				l7 = ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
				{ vader_gc_top = gc_frame.prev; return; }
			}
		}
	} else {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2856u)) {
			l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_target);
			vader_array_t* _a23_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l5);
			l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_type(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_target;
			l7 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l7);
			l16 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_index;
			l7 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l7);
			l10 = vader_emit_bytecode$array_element_val_type(l3);
			l6 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_bounds_safe;
			l3 = vader_midir_select$slot_load_op_for(l10, l6);
			if (l3 == NULL) {
				l6 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_bounds_safe;
				vader_struct_vader_core_bytecode$ArrayGet_t* _a24_obj = (vader_struct_vader_core_bytecode$ArrayGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayGet_t));
				vader_obj_header_init(_a24_obj, 2055u);
				_a24_obj->f_type_id = l4;
				_a24_obj->f_bounds_safe = l6;
				l7 = (void*) _a24_obj;
				l8 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l7, l8);
				t1 = vader_emit_bytecode$needs_ref_cast(((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_type);
				if (t1) {
					l7 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_type;
					l8 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
					t3 = vader_emit_bytecode$intern_type(l7, l8);
					vader_struct_vader_core_bytecode$RefCast_t* _a25_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
					vader_obj_header_init(_a25_obj, 2198u);
					_a25_obj->f_type_id = t3;
					l7 = (void*) _a25_obj;
					l8 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
					vader_emit_bytecode$push_emit(l0, l7, l8);
				}
			} else {
				l7 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
			}
			l4 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrArrayGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2860u)) {
			l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_target);
			vader_array_t* _a26_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a26_slotarr->buf, vader_array_offset(_a26_slotarr) + (size_t) l5);
			l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_type(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_target;
			l7 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l7);
			l16 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_index;
			l7 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l7);
			l16 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_value;
			l7 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l7);
			l16 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_value;
			l6 = vader_emit_bytecode$boxed_element(l3);
			l7 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l16, l6, l7);
			l10 = vader_emit_bytecode$array_element_val_type(l3);
			l6 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_bounds_safe;
			l3 = vader_midir_select$slot_store_op_for(l10, l6);
			if (l3 == NULL) {
				l6 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_bounds_safe;
				vader_struct_vader_core_bytecode$ArraySet_t* _a27_obj = (vader_struct_vader_core_bytecode$ArraySet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArraySet_t));
				vader_obj_header_init(_a27_obj, 2063u);
				_a27_obj->f_type_id = l4;
				_a27_obj->f_bounds_safe = l6;
				l7 = (void*) _a27_obj;
				l8 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l7, l8);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l7 = ((vader_struct_vader_midir$InstrArraySet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2857u)) {
			l4 = ((vader_struct_vader_midir$InstrArrayLen_t*) l1)->f_target;
			l3 = ((vader_struct_vader_midir$InstrArrayLen_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
			t0 = (void*) &vader_data_103;
			vader_array_t* _a28_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			l3 = vader_array_ref_load_obj(_a28_slotarr->buf, vader_array_offset(_a28_slotarr) + (size_t) INT64_C(0));
			l7 = ((vader_struct_vader_midir$InstrArrayLen_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrArrayLen_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrArrayLen_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2859u)) {
			l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_target);
			vader_array_t* _a29_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l5);
			l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l7 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_value);
			vader_array_t* _a30_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a30_slotarr->buf, vader_array_offset(_a30_slotarr) + (size_t) l5);
			l7 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l3 = vader_emit_bytecode$pushed_element_type(l3, l7);
			l4 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_target;
			l7 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l7);
			l4 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_value;
			l7 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l4, l7);
			l4 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_value;
			l6 = vader_midir_select$is_boxed_slot(l3);
			l7 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l4, l6, l7);
			t1 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_cached;
			if (t1) {
				l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_local_to_slot;
				l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_target);
				vader_array_t* _a31_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l5)
				l4 = ((int32_t*) _a31_slotarr->buf->slots)[vader_array_offset(_a31_slotarr) + (size_t) l5];
			} else {
				l4 = INT32_C(-1);
			}
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			t3 = vader_emit_bytecode$intern_type(l3, l7);
			vader_struct_vader_core_bytecode$ArrayPush_t* _a32_obj = (vader_struct_vader_core_bytecode$ArrayPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayPush_t));
			vader_obj_header_init(_a32_obj, 2058u);
			_a32_obj->f_type_id = t3;
			_a32_obj->f_cache_slot = l4;
			l3 = (void*) _a32_obj;
			l7 = ((vader_struct_vader_midir$InstrArrayPush_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2861u)) {
			l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_box_tag(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_target;
			l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_lo;
			l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_hi;
			l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l3);
			vader_struct_vader_core_bytecode$ArraySlice_t* _a33_obj = (vader_struct_vader_core_bytecode$ArraySlice_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArraySlice_t));
			vader_obj_header_init(_a33_obj, 2064u);
			_a33_obj->f_type_id = l4;
			l3 = (void*) _a33_obj;
			l7 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrArraySlice_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2882u)) {
			l3 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_type(l3, l7);
			l3 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_fields;
			l7 = vader_emit_bytecode$boxed_fields_of(((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project, l4);
			l8 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_operands_into(l0, l2, l3, l7, l8);
			l6 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_stack;
			vader_struct_vader_core_bytecode$StructNew_t* _a34_obj = (vader_struct_vader_core_bytecode$StructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructNew_t));
			vader_obj_header_init(_a34_obj, 2219u);
			_a34_obj->f_type_id = l4;
			_a34_obj->f_stack = l6;
			l3 = (void*) _a34_obj;
			l7 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrStructNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2858u)) {
			l3 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_box_tag(l3, l7);
			t1 = vader_emit_bytecode$boxed_element(((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_type);
			vader_array_t* _a35_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
			((uint8_t*) _a35_arr->buf->slots)[vader_array_offset(_a35_arr) + 0u] = (uint8_t) t1;
			l3 = (void*) _a35_arr;
			l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_elements));
			vader_array_t* _a36_arr = vader_array_repeat((vader_array_t*) l3, (int64_t) l5);
			l3 = (void*) _a36_arr;
			l7 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_elements;
			l8 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_operands_into(l0, l2, l7, l3, l8);
			l16 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_length;
			vader_struct_vader_core_bytecode$ArrayNew_t* _a37_obj = (vader_struct_vader_core_bytecode$ArrayNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayNew_t));
			vader_obj_header_init(_a37_obj, 2057u);
			_a37_obj->f_type_id = l4;
			_a37_obj->f_length = l16;
			l3 = (void*) _a37_obj;
			l7 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrArrayNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2870u)) {
			l3 = ((vader_struct_vader_midir$InstrDataConst_t*) l1)->f_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_box_tag(l3, l7);
			t3 = ((vader_struct_vader_midir$InstrDataConst_t*) l1)->f_pool_index;
			vader_struct_vader_core_bytecode$DataConst_t* _a38_obj = (vader_struct_vader_core_bytecode$DataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$DataConst_t));
			vader_obj_header_init(_a38_obj, 2109u);
			_a38_obj->f_pool_index = t3;
			_a38_obj->f_type_id = l4;
			l3 = (void*) _a38_obj;
			l7 = ((vader_struct_vader_midir$InstrDataConst_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrDataConst_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrDataConst_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2877u)) {
			t3 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l1)->f_slot;
			vader_struct_vader_core_bytecode$GlobalGet_t* _a39_obj = (vader_struct_vader_core_bytecode$GlobalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$GlobalGet_t));
			vader_obj_header_init(_a39_obj, 2142u);
			_a39_obj->f_index = t3;
			l3 = (void*) _a39_obj;
			l7 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrGlobalGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2878u)) {
			l4 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
			l4 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_value;
			l6 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_type);
			l3 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l4, l6, l3);
			t3 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_slot;
			vader_struct_vader_core_bytecode$GlobalSet_t* _a40_obj = (vader_struct_vader_core_bytecode$GlobalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$GlobalSet_t));
			vader_obj_header_init(_a40_obj, 2143u);
			_a40_obj->f_index = t3;
			l3 = (void*) _a40_obj;
			l7 = ((vader_struct_vader_midir$InstrGlobalSet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2883u)) {
			t1 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_shared_body;
			if (!(t1)) {
				l18 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
				l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_check_type;
				vader_emit_bytecode$refuse_shared_identity_test(l18, l3);
			}
			l4 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
			l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_check_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			t3 = vader_emit_bytecode$intern_box_tag(l3, l7);
			vader_struct_vader_core_bytecode$TypeCheck_t* _a41_obj = (vader_struct_vader_core_bytecode$TypeCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$TypeCheck_t));
			vader_obj_header_init(_a41_obj, 2221u);
			_a41_obj->f_type_id = t3;
			l3 = (void*) _a41_obj;
			l7 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrTypeCheck_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2865u)) {
			l4 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
			l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			l5 = ((int64_t) (int32_t) ((vader_struct_vader_midir$InstrCast_t*) l1)->f_value);
			vader_array_t* _a42_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l5)
			t0 = vader_array_ref_load_obj(_a42_slotarr->buf, vader_array_offset(_a42_slotarr) + (size_t) l5);
			l3 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
			l10 = vader_midir_select$val_type_of_type(l3);
			l11 = vader_midir_select$val_type_of_type(((vader_struct_vader_midir$InstrCast_t*) l1)->f_type);
			if (l11 == INT32_C(17)) {
				l6 = vader_midir_select$is_scalar_class(l10);
			} else {
				l6 = false;
			}
			if (l6) {
				l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
				t3 = vader_emit_bytecode$intern_box_tag(l3, l7);
				vader_struct_vader_core_bytecode$Retag_t* _a43_obj = (vader_struct_vader_core_bytecode$Retag_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Retag_t));
				vader_obj_header_init(_a43_obj, 2201u);
				_a43_obj->f_type_id = t3;
				l3 = (void*) _a43_obj;
				l7 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
			} else if (l10 != l11) {
				l17 = vader_core_bytecode$convert_target_of(l11);
				if (l17.tag == 0u) {
					l3 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_type;
					l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
					t3 = vader_emit_bytecode$intern_type(l3, l7);
					vader_struct_vader_core_bytecode$RefCast_t* _a44_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
					vader_obj_header_init(_a44_obj, 2198u);
					_a44_obj->f_type_id = t3;
					l3 = (void*) _a44_obj;
					l7 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
					vader_emit_bytecode$push_emit(l0, l3, l7);
				} else {
					t1 = vader_emit_bytecode$convert_eligible(l10);
					if (t1) {
						l18 = vader_core_bytecode$val_type_name(l10);
						l23 = ((uint8_t) l17.payload.i);
						vader_struct_vader_core_bytecode$Convert_t* _a45_obj = (vader_struct_vader_core_bytecode$Convert_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Convert_t));
						vader_obj_header_init(_a45_obj, 2108u);
						_a45_obj->f_from_name = l18;
						_a45_obj->f_target = l23;
						l3 = (void*) _a45_obj;
						l7 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
						vader_emit_bytecode$push_emit(l0, l3, l7);
						t1 = vader_emit_bytecode$fits_in(l10, l11);
						if (!(t1)) {
							l3 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
							vader_emit_bytecode$emit_narrowing(l0, l11, l3);
						}
					} else {
						l3 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_type;
						l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
						t3 = vader_emit_bytecode$intern_type(l3, l7);
						vader_struct_vader_core_bytecode$RefCast_t* _a46_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
						vader_obj_header_init(_a46_obj, 2198u);
						_a46_obj->f_type_id = t3;
						l3 = (void*) _a46_obj;
						l7 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
						vader_emit_bytecode$push_emit(l0, l3, l7);
					}
				}
			}
			l4 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrCast_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2867u)) {
			l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_cell_type(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value;
			l6 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_value_type);
			l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l16, l6, l3);
			vader_struct_vader_core_bytecode$StructNew_t* _a47_obj = (vader_struct_vader_core_bytecode$StructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructNew_t));
			vader_obj_header_init(_a47_obj, 2219u);
			_a47_obj->f_type_id = l4;
			_a47_obj->f_stack = false;
			l3 = (void*) _a47_obj;
			l7 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrCellNew_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2866u)) {
			l3 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_value_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_cell_type(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_cell;
			l3 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
			vader_struct_vader_core_bytecode$StructGet_t* _a48_obj = (vader_struct_vader_core_bytecode$StructGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructGet_t));
			vader_obj_header_init(_a48_obj, 2218u);
			_a48_obj->f_type_id = l4;
			_a48_obj->f_field_index = INT32_C(0);
			l3 = (void*) _a48_obj;
			l7 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrCellGet_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2868u)) {
			l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value_type;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_cell_type(l3, l7);
			l16 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_cell;
			l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value;
			l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_get(l0, l16, l3);
			l16 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value;
			l6 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_value_type);
			l3 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_span;
			vader_emit_bytecode$emit_retag_into(l0, l16, l6, l3);
			vader_struct_vader_core_bytecode$StructSet_t* _a49_obj = (vader_struct_vader_core_bytecode$StructSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructSet_t));
			vader_obj_header_init(_a49_obj, 2220u);
			_a49_obj->f_type_id = l4;
			_a49_obj->f_field_index = INT32_C(0);
			_a49_obj->f_stack = false;
			l3 = (void*) _a49_obj;
			l7 = ((vader_struct_vader_midir$InstrCellSet_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2880u)) {
			l4 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_env;
			l3 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_span;
			vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
			l3 = vader_emit_bytecode$closure_header_type(((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_type);
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l4 = vader_emit_bytecode$intern_type(l3, l7);
			l3 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_fn_symbol;
			l7 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			l17 = vader_emit_bytecode$resolve_fn_index(l3, l7);
			if (!(l17.tag == 1180u)) {
				l18 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_fn_symbol)->f_name;
				l5 = (int64_t) vader_string_byte_len(l18);
				l8 = (void*) vader_buffer_new((size_t) (INT64_C(106) + l5));
				l5 = INT64_C(0);
				l5 = std_core$write_string_at(l8, l5, 2794u);
				l5 = std_core$write_string_at(l8, l5, l18);
				l5 = std_core$write_string_at(l8, l5, 412u);
				t3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_fn_symbol)->f_id;
				l12 = ((int64_t) (int32_t) t3);
				l5 = std_core$write_int(l8, l5, l12);
				l5 = std_core$write_string_at(l8, l5, 457u);
				t4 = std_core$finish_buffer(l8, l5);
				vader_host_std_core$Runtime$panic(t4);
				vader_unreachable("a no-return call returned");
			}
			t3 = ((int32_t) l17.payload.i);
			vader_struct_vader_core_bytecode$MakeClosure_t* _a50_obj = (vader_struct_vader_core_bytecode$MakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$MakeClosure_t));
			vader_obj_header_init(_a50_obj, 2195u);
			_a50_obj->f_function_index = t3;
			_a50_obj->f_env_type_id = l4;
			l3 = (void*) _a50_obj;
			l7 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			l4 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_dst;
			l3 = ((vader_struct_vader_midir$InstrMakeClosure_t*) l1)->f_span;
			vader_emit_bytecode$emit_result(l0, l2, l4, l3);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2879u)) {
			l3 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_args;
			vader_array_t* _a51_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
			l7 = (void*) _a51_arr;
			l8 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_span;
			vader_emit_bytecode$emit_operands_into(l0, l2, l3, l7, l8);
			t4 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_name;
			l7 = vader_midir_select$intrinsic_op_for_name(t4);
			if (l7 == NULL) {
				l18 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_name;
				l19 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
				t4 = concat_5(2792u, l18, 1620u, l19, 425u);
				vader_host_std_core$Runtime$panic(t4);
				vader_unreachable("a no-return call returned");
			} else {
				l3 = l7;
				l7 = l1;
				l3 = vader_emit_bytecode$typed_intrinsic_op(l0, l3, l7);
				l7 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
				l17 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_dst;
				l3 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l1)->f_span;
				vader_emit_bytecode$emit_result_if_any(l0, l2, l17, l3);
				{ vader_gc_top = gc_frame.prev; return; }
			}
		} else {
			if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2872u)) {
				l4 = ((vader_struct_vader_midir$InstrDeferPush_t*) l1)->f_value;
				l3 = ((vader_struct_vader_midir$InstrDeferPush_t*) l1)->f_span;
				vader_emit_bytecode$emit_first_get(l0, l2, l4, l3);
				t0 = (void*) &vader_data_104;
				vader_array_t* _a52_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a52_slotarr)
				l3 = vader_array_ref_load_obj(_a52_slotarr->buf, vader_array_offset(_a52_slotarr) + (size_t) INT64_C(0));
				l7 = ((vader_struct_vader_midir$InstrDeferPush_t*) l1)->f_span;
				vader_emit_bytecode$push_emit(l0, l3, l7);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2871u))) {
				vader_host_std_core$Runtime$panic(2791u);
				vader_unreachable("a no-return call returned");
			}
			t3 = ((vader_struct_vader_midir$InstrDeferPopExec_t*) l1)->f_count;
			vader_struct_vader_core_bytecode$DeferPopExec_t* _a53_obj = (vader_struct_vader_core_bytecode$DeferPopExec_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$DeferPopExec_t));
			vader_obj_header_init(_a53_obj, 2113u);
			_a53_obj->f_count = t3;
			l3 = (void*) _a53_obj;
			l7 = ((vader_struct_vader_midir$InstrDeferPopExec_t*) l1)->f_span;
			vader_emit_bytecode$push_emit(l0, l3, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_bytecode$emit_instructions(void* l0, int32_t l1, int64_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	int32_t l5;
	int64_t l6, l8;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l5 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l6 = l2;
	while ((l6 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l4)->f_instructions);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l8 = vader_midir$pos_key(l1, l6);
		vader_emit_bytecode$emit_instr(l0, l7, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_loop(void* l0, void* l1, int32_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int32_t l5, l7, l9;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l4, &l6, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_exits;
	l5 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l5 = vader_emit_bytecode$open_blocks(l0, l4, l3);
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l7 = l2;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
	l6 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_span;
	l8 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_merges;
	l9 = l2;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
	t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
	t1 = vader_array_length(((vader_array_t*) t0));
	if (t1 == INT64_C(0)) {
		l7 = vader_emit_bytecode$loop_exit(l0, l1, l2);
	} else {
		l7 = INT32_C(-1);
	}
	vader_emit_bytecode$cf_loop(l0, l6, l2);
	vader_emit_bytecode$emit_body(l0, l1, l2, INT32_C(-1), l7);
	vader_emit_bytecode$cf_end(l0, l6);
	if ((l7 >= INT32_C(0))) {
		vader_emit_bytecode$emit_branch(l0, l1, l2, l7, l5, l6);
		vader_emit_bytecode$close_blocks(l0, l1, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_bytecode$close_blocks(l0, l1, l4, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_narrowing(void* l0, uint8_t l1, void* l2) {
	bool l3;
	int32_t l4;
	void* l5 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(4)) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(0);
	}
	if (l3) {
		l4 = INT32_C(255);
	} else {
		l4 = INT32_C(65535);
	}
	vader_struct_vader_core_bytecode$I32Const_t* _a0_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
	vader_obj_header_init(_a0_obj, 2149u);
	_a0_obj->f_value = l4;
	l5 = (void*) _a0_obj;
	vader_emit_bytecode$push_emit(l0, l5, l2);
	t0 = (void*) &vader_data_108;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_emit_bytecode$push_emit(l0, l5, l2);
	t1 = vader_core_bytecode$is_unsigned_val(l1);
	if (t1) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l3) {
		l4 = INT32_C(128);
	} else {
		l4 = INT32_C(32768);
	}
	vader_struct_vader_core_bytecode$I32Const_t* _a2_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
	vader_obj_header_init(_a2_obj, 2149u);
	_a2_obj->f_value = l4;
	l5 = (void*) _a2_obj;
	vader_emit_bytecode$push_emit(l0, l5, l2);
	t0 = (void*) &vader_data_109;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	vader_emit_bytecode$push_emit(l0, l5, l2);
	vader_struct_vader_core_bytecode$I32Const_t* _a4_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
	vader_obj_header_init(_a4_obj, 2149u);
	_a4_obj->f_value = l4;
	l5 = (void*) _a4_obj;
	vader_emit_bytecode$push_emit(l0, l5, l2);
	t0 = (void*) &vader_data_110;
	vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
	vader_emit_bytecode$push_emit(l0, l5, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_operands_into(void* l0, int64_t l1, void* l2, void* l3, void* l4) {
	int64_t l5, l6, l10;
	int32_t l7, l8, l9;
	bool l11;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l2));
	while ((l5 < l6)) {
		if (l5 == INT64_C(0)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			l7 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
			vader_emit_bytecode$emit_first_get(l0, l1, l7, l4);
		} else {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
			l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
			vader_emit_bytecode$emit_get(l0, l8, l4);
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l9 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		l10 = vader_array_length(((vader_array_t*) l3));
		if ((l5 < l10)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t0 = ((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5];
			l11 = t0;
		} else {
			l11 = false;
		}
		vader_emit_bytecode$emit_retag_into(l0, l9, l11, l4);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_result(void* l0, int64_t l1, int32_t l2, void* l3) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Set$std_core$Contains$contains__i64(((vader_struct_vader_emit_bytecode$ScheduleHints_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_hints)->f_skip_set, l1);
	if (!(t0)) {
		vader_emit_bytecode$emit_set(l0, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_result_if_any(void* l0, int64_t l1, vader_box_t l2, void* l3) {
	int32_t l4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l2, &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2.tag == 0u)) {
		l4 = ((int32_t) l2.payload.i);
		vader_emit_bytecode$emit_result(l0, l1, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_retag_into(void* l0, int32_t l1, bool l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	int64_t l5;
	void* t0 = NULL;
	uint8_t t1;
	bool t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
	l5 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l4 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_type;
	t1 = vader_midir_select$val_type_of_type(l4);
	t2 = vader_midir_select$is_scalar_class(t1);
	if (t2) {
		l6 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
		t3 = vader_emit_bytecode$intern_box_tag(l4, l6);
		vader_struct_vader_core_bytecode$Retag_t* _a1_obj = (vader_struct_vader_core_bytecode$Retag_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Retag_t));
		vader_obj_header_init(_a1_obj, 2201u);
		_a1_obj->f_type_id = t3;
		l4 = (void*) _a1_obj;
		vader_emit_bytecode$push_emit(l0, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_return(void* l0, int32_t l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	int64_t l4, l5;
	int32_t l6;
	bool l7;
	void* l8 = NULL;
	void* l9 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l3, &l0, &l2, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_midir$term_return_single(l2);
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l2)->f_values));
	while ((l4 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$TermReturn_t*) l2)->f_values);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		if (!(l3.tag == 0u)) {
			l7 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(((vader_struct_vader_emit_bytecode$ScheduleHints_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_hints)->f_skip_terminator_get, l1);
		} else {
			l7 = false;
		}
		if (!(l7)) {
			l8 = ((vader_struct_vader_midir$TermReturn_t*) l2)->f_span;
			vader_emit_bytecode$emit_get(l0, l6, l8);
		}
		l9 = ((vader_struct_vader_midir$TermReturn_t*) l2)->f_span;
		vader_emit_bytecode$emit_return_retag(l0, l6, l4, l9);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = (void*) &vader_data_105;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	l9 = ((vader_struct_vader_midir$TermReturn_t*) l2)->f_span;
	vader_emit_bytecode$push_emit(l0, l8, l9);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_return_retag(void* l0, int32_t l1, int64_t l2, void* l3) {
	bool l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_scalarised_results));
	if ((t0 > l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_scalarised_results);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		l4 = vader_midir_select$is_boxed_slot(t1);
		vader_emit_bytecode$emit_retag_into(l0, l1, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_midir_select$is_boxed_slot(((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_return_type);
	vader_emit_bytecode$emit_retag_into(l0, l1, l4, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_set(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_local_to_slot;
	l4 = ((int64_t) (int32_t) l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	vader_struct_vader_core_bytecode$LocalSet_t* _a1_obj = (vader_struct_vader_core_bytecode$LocalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalSet_t));
	vader_obj_header_init(_a1_obj, 2192u);
	_a1_obj->f_slot = t0;
	l3 = (void*) _a1_obj;
	vader_emit_bytecode$push_emit(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_subtree(void* l0, void* l1, int32_t l2, int32_t l3) {
	void* l4 = NULL;
	int32_t l5;
	bool t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_loop_header;
	l5 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
	t1 = t0;
	if (t1) {
		vader_emit_bytecode$emit_loop(l0, l1, l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_bytecode$emit_body(l0, l1, l2, l3, INT32_C(-1));
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$emit_terminator(void* l0, void* l1, int32_t l2, int32_t l3, int32_t l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int32_t l6;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l5, &l7, &l8, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l6 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l5 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2899u)) {
		l7 = l5;
		vader_emit_bytecode$emit_return(l0, l2, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2900u)) {
		t1 = ((vader_struct_vader_midir$TermUnreachable_t*) l5)->f_reason;
		vader_struct_vader_core_bytecode$Unreachable_t* _a1_obj = (vader_struct_vader_core_bytecode$Unreachable_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Unreachable_t));
		vader_obj_header_init(_a1_obj, 2236u);
		_a1_obj->f_reason = t1;
		l7 = (void*) _a1_obj;
		l8 = ((vader_struct_vader_midir$TermUnreachable_t*) l5)->f_span;
		vader_emit_bytecode$push_emit(l0, l7, l8);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2897u)) {
		l6 = ((vader_struct_vader_midir$TermBranch_t*) l5)->f_target;
		l7 = ((vader_struct_vader_midir$TermBranch_t*) l5)->f_span;
		vader_emit_bytecode$emit_branch(l0, l1, l2, l6, l3, l7);
	} else {
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2898u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_emit_bytecode$emit_cond_branch(l0, l1, l2, l5, l3, l4);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_bytecode$emitted_beneath(void* l0, void* l1, void* l2, void* l3, int32_t l4) {
	void* l5;
	int64_t l6, l7;
	int32_t l8, l9, l10, l11, l12, l13;
	int32_t t0;
	bool t1;
	l5 = l0;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l8 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		l9 = l8;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		t0 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l9];
		if ((t0 < INT32_C(0))) {
			l7 = (l7 + INT64_C(1));
			continue;
		}
		l10 = l8;
		while (l10 != l4) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
			l11 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l10];
			if ((l11 >= INT32_C(0))) {
				l12 = l11;
				l13 = l4;
				t1 = vader_midir$dominates(l2, l12, l13);
				if (t1) {
					return false;
				}
			}
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
			l10 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l10];
		}
		l7 = (l7 + INT64_C(1));
	}
	return true;
}

static bool vader_emit_bytecode$ends_function(void* l0) {
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2899u || ((vader_obj_header_t*) l0)->type_index == 2900u));
}

static bool vader_emit_bytecode$entered_by_test(void* l0, void* l1, int32_t l2) {
	void* l3;
	int64_t l4, l5;
	int32_t l6;
	bool t0;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		t0 = vader_emit_bytecode$leaves_header(l0, l6, l2);
		if (t0) {
			return true;
		}
		l5 = (l5 + INT64_C(1));
	}
	return false;
}

static void* vader_emit_bytecode$every_operand_boxed(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) true;
	l1 = (void*) _a0_arr;
	l2 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l1, (int64_t) l2);
	t0 = (void*) _a1_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$extend_into_loops(void* l0, void* l1, int64_t l2, void* l3) {
	bool l4;
	int64_t l5, l8, l9;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	int32_t l11, l12, l13, l14, l15, l16, l17, l18, l19, l20, l21, l22;
	bool t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l6, &l7, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = false;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		t1 = t0;
		if (t1) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
			l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			l7 = l3;
			l8 = vader_array_length(((vader_array_t*) l7));
			l9 = INT64_C(0);
			while ((l9 < l8)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
				l11 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_first;
				l12 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_last;
				if ((l11 <= l12)) {
					l13 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_last;
					l14 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_first;
					if ((l13 >= l14)) {
						l15 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_first;
						l16 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_first;
						if ((l15 > l16)) {
							l17 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_first;
							l18 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_last;
							vader_struct_vader_emit_bytecode$SlotRange_t* _a3_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
							vader_obj_header_init(_a3_obj, 2339u);
							_a3_obj->f_first = l17;
							_a3_obj->f_last = l18;
							l6 = (void*) _a3_obj;
							l4 = true;
						}
						l19 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_last;
						l20 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_last;
						if ((l19 < l20)) {
							l21 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l6)->f_first;
							l22 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l10)->f_last;
							vader_struct_vader_emit_bytecode$SlotRange_t* _a4_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
							vader_obj_header_init(_a4_obj, 2339u);
							_a4_obj->f_first = l21;
							_a4_obj->f_last = l22;
							l6 = (void*) _a4_obj;
							l4 = true;
						}
					}
				}
				l9 = (l9 + INT64_C(1));
			}
			vader_array_t* _a5_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
			vader_array_ref_store(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5, l6);
			VADER_WRITE_BARRIER(_a5_slotarr->buf);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ bool __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$find_loop_ranges(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	int64_t l4, l5, l6;
	int32_t l8, l9, l10, l11, l12;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l7, &l13, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(678u, 0u, VADER_ARRAY_KIND_REF, 2339u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2089u)) {
			l8 = ((int32_t) (int64_t) l6);
			vader_emit_bytecode$push_scope(l2, l3, l4, 2473u, l8);
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2194u)) {
			l9 = ((int32_t) (int64_t) l6);
			vader_emit_bytecode$push_scope(l2, l3, l4, 3332u, l9);
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2184u)) {
			l10 = ((int32_t) (int64_t) l6);
			vader_emit_bytecode$push_scope(l2, l3, l4, 3137u, l10);
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2117u)) {
			if ((l4 > INT64_C(0))) {
				l4 = vader_chk_sub(i64, l4, INT64_C(1));
				vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
				t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l4];
				t1 = t0.payload.s;
				if (t1 == 3332u) {
					vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
					l11 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l4];
					l12 = ((int32_t) (int64_t) l6);
					vader_struct_vader_emit_bytecode$SlotRange_t* _a6_obj = (vader_struct_vader_emit_bytecode$SlotRange_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$SlotRange_t));
					vader_obj_header_init(_a6_obj, 2339u);
					_a6_obj->f_first = l11;
					_a6_obj->f_last = l12;
					l13 = (void*) _a6_obj;
					vader_array_push_ref((vader_array_t*) l1, l13);
				}
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_emit_bytecode$find_struct_field_index(void* l0, int32_t l1, vader_string_t l2) {
	void* l3;
	int64_t l4, l5;
	void* t0;
	vader_string_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2080u)) {
		l4 = INT64_C(0);
		l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields));
		while ((l4 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			t1 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_name;
			if (t1 == l2) {
				return vader_box_i64(1181u, l4);
			}
			l4 = (l4 + INT64_C(1));
		}
	}
	return vader_box_obj(0u, NULL);
}

static vader_box_t vader_emit_bytecode$first_stack_operand(void* l0) {
	vader_box_t l1;
	vader_box_t t0;
	int32_t t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2869u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2876u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2875u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2870u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2877u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2881u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrMove_t*) l0)->f_src);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2862u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrBinOp_t*) l0)->f_lhs);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2884u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrUnOp_t*) l0)->f_operand);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2863u)) {
		t0 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrCall_t*) l0)->f_args);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2864u)) {
		l1 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_args);
		if (l1.tag == 0u) {
			return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrCallIndirect_t*) l0)->f_callee);
		}
		t1 = ((int32_t) l1.payload.i);
		return vader_box_i32(1161u, t1);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2887u)) {
		l1 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_args);
		if (l1.tag == 0u) {
			return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrVirtualCall_t*) l0)->f_receiver);
		}
		t1 = ((int32_t) l1.payload.i);
		return vader_box_i32(1161u, t1);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2873u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrFieldGet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2874u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrFieldSet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2885u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrUnionFieldGet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2886u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrUnionFieldSet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2856u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrArrayGet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2860u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrArraySet_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2857u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrArrayLen_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2859u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrArrayPush_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2861u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrArraySlice_t*) l0)->f_target);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2882u)) {
		t0 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrStructNew_t*) l0)->f_fields);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2858u)) {
		t0 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrArrayNew_t*) l0)->f_elements);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2883u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrTypeCheck_t*) l0)->f_value);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2865u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrCast_t*) l0)->f_value);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2867u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrCellNew_t*) l0)->f_value);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2866u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrCellGet_t*) l0)->f_cell);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2868u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrCellSet_t*) l0)->f_cell);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2878u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrGlobalSet_t*) l0)->f_value);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2880u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrMakeClosure_t*) l0)->f_env);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2879u)) {
		t0 = std_core$first__vader_midir$LocalId(((vader_struct_vader_midir$InstrIntrinsic_t*) l0)->f_args);
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2872u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$InstrDeferPush_t*) l0)->f_value);
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2871u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return vader_box_obj(0u, NULL);
}

static vader_box_t vader_emit_bytecode$first_terminator_operand(void* l0) {
	vader_box_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2897u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2900u)) {
		return vader_box_obj(0u, NULL);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2898u)) {
		return vader_box_i32(1161u, ((vader_struct_vader_midir$TermCondBranch_t*) l0)->f_cond);
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2899u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t0 = vader_midir$term_return_single(l0);
	return t0;
}

static bool vader_emit_bytecode$fits_in(uint8_t l0, uint8_t l1) {
	bool l2, l3;
	if (l1 == INT32_C(4)) {
		l2 = l0 == INT32_C(4);
		return l2;
	}
	if (l1 == INT32_C(0)) {
		l2 = l0 == INT32_C(0);
	} else if (l1 == INT32_C(5)) {
		if (l0 == INT32_C(4)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(5);
		}
	} else if (l1 == INT32_C(1)) {
		if (l0 == INT32_C(4)) {
			l3 = true;
		} else {
			l3 = l0 == INT32_C(0);
		}
		if (l3) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(1);
		}
	} else {
		if (l1 == INT32_C(2)) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(3);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(6);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(7);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(8);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(9);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(10);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(11);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(12);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(13);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(14);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(15);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(16);
		}
		if (l3) {
			l3 = true;
		} else {
			l3 = l1 == INT32_C(17);
		}
		if (!(l3)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = true;
	}
	return l2;
}

static double vader_emit_bytecode$float_at(uint8_t l0, double l1) {
	if (l0 == INT32_C(8)) {
		return ((double) (float) ((float) (double) l1));
	}
	return l1;
}

static void* vader_emit_bytecode$fold_constants(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	int64_t l2, l5;
	int32_t l8, l9;
	vader_string_t l11 = 0;
	bool l12;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l4, &l6, &l7, &l10, &l13, &t0, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l4 = (void*) _a2_arr;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		l7 = vader_emit_bytecode$try_fold_arith(l6, l3);
		if (l7 == NULL) {
			t1 = vader_array_length(((vader_array_t*) l3));
			l8 = ((int32_t) (int64_t) t1);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
			((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l5] = (int32_t) l8;
			vader_array_push_ref((vader_array_t*) l3, l6);
		} else {
			std_core$drop_last__vader_core_bytecode_ArrayClear___vader_core_bytecode_ArrayCopy___vader_core_bytecode_ArrayGet___vader_core_bytecode_ArrayLen___vader_core_bytecode_ArrayNew___vader_core_bytecode_ArrayPush___vader_core_bytecode_ArrayPushAll___vader_core_bytecode_ArrayRemoveLast___vader_core_bytecode_ArrayRepeat___vader_core_bytecode_ArrayReserve___vader_core_bytecode_ArraySet___vader_core_bytecode_ArraySlice___vader_core_bytecode_BitsToF32___vader_core_bytecode_BitsToF64___vader_core_bytecode_Block___vader_core_bytecode_BoolConst___vader_core_bytecode_BoolEq___vader_core_bytecode_BoolNe___vader_core_bytecode_BoolNot___vader_core_bytecode_Branch___vader_core_bytecode_BranchIf___vader_core_bytecode_BufferNew___vader_core_bytecode_BufferToString___vader_core_bytecode_BufferWriteString___vader_core_bytecode_Call___vader_core_bytecode_CallImport___vader_core_bytecode_CallIndirect___vader_core_bytecode_CharConst___vader_core_bytecode_CheckedArith___vader_core_bytecode_CheckedNeg___vader_core_bytecode_Convert___vader_core_bytecode_DataConst___vader_core_bytecode_DeferPopExec___vader_core_bytecode_DeferPush___vader_core_bytecode_Drop___vader_core_bytecode_Else___vader_core_bytecode_End___vader_core_bytecode_F32Add___vader_core_bytecode_F32Div___vader_core_bytecode_F32Mul___vader_core_bytecode_F32Sub___vader_core_bytecode_F32ToBits___vader_core_bytecode_F64Add___vader_core_bytecode_F64Ceil___vader_core_bytecode_F64Const___vader_core_bytecode_F64Div___vader_core_bytecode_F64Eq___vader_core_bytecode_F64Floor___vader_core_bytecode_F64Ge___vader_core_bytecode_F64Gt___vader_core_bytecode_F64Le___vader_core_bytecode_F64Lt___vader_core_bytecode_F64Mul___vader_core_bytecode_F64Ne___vader_core_bytecode_F64Neg___vader_core_bytecode_F64Sqrt___vader_core_bytecode_F64Sub___vader_core_bytecode_F64ToBits___vader_core_bytecode_F64Trunc___vader_core_bytecode_FnAddr___vader_core_bytecode_FnRef___vader_core_bytecode_GlobalGet___vader_core_bytecode_GlobalSet___vader_core_bytecode_I32Add___vader_core_bytecode_I32BitAnd___vader_core_bytecode_I32BitNot___vader_core_bytecode_I32BitOr___vader_core_bytecode_I32BitXor___vader_core_bytecode_I32Const___vader_core_bytecode_I32Div___vader_core_bytecode_I32Eq___vader_core_bytecode_I32Ge___vader_core_bytecode_I32Gt___vader_core_bytecode_I32Le___vader_core_bytecode_I32Lt___vader_core_bytecode_I32Mod___vader_core_bytecode_I32Mul___vader_core_bytecode_I32Ne___vader_core_bytecode_I32Neg___vader_core_bytecode_I32Shl___vader_core_bytecode_I32Shr___vader_core_bytecode_I32ShrU___vader_core_bytecode_I32Sub___vader_core_bytecode_I64Add___vader_core_bytecode_I64BitAnd___vader_core_bytecode_I64BitNot___vader_core_bytecode_I64BitOr___vader_core_bytecode_I64BitXor___vader_core_bytecode_I64Const___vader_core_bytecode_I64Div___vader_core_bytecode_I64Eq___vader_core_bytecode_I64Ge___vader_core_bytecode_I64Gt___vader_core_bytecode_I64Le___vader_core_bytecode_I64Lt___vader_core_bytecode_I64Mod___vader_core_bytecode_I64Mul___vader_core_bytecode_I64Ne___vader_core_bytecode_I64Neg___vader_core_bytecode_I64Shl___vader_core_bytecode_I64Shr___vader_core_bytecode_I64ShrU___vader_core_bytecode_I64Sub___vader_core_bytecode_If___vader_core_bytecode_LoadSlotF64___vader_core_bytecode_LoadSlotI32___vader_core_bytecode_LoadSlotI64___vader_core_bytecode_LoadU8___vader_core_bytecode_LocalGet___vader_core_bytecode_LocalSet___vader_core_bytecode_LocalTee___vader_core_bytecode_Loop___vader_core_bytecode_MakeClosure___vader_core_bytecode_MemoryCopy___vader_core_bytecode_NullConst___vader_core_bytecode_RefCast___vader_core_bytecode_RefEq___vader_core_bytecode_RefNe___vader_core_bytecode_Retag___vader_core_bytecode_Return___vader_core_bytecode_StoreSlotF64___vader_core_bytecode_StoreSlotI32___vader_core_bytecode_StoreSlotI64___vader_core_bytecode_StoreU8___vader_core_bytecode_StringByteAt___vader_core_bytecode_StringByteLen___vader_core_bytecode_StringByteSlice___vader_core_bytecode_StringCompare___vader_core_bytecode_StringConst___vader_core_bytecode_StringEq___vader_core_bytecode_StringHash___vader_core_bytecode_StringIsAscii___vader_core_bytecode_StringNe___vader_core_bytecode_StructGet___vader_core_bytecode_StructNew___vader_core_bytecode_StructSet___vader_core_bytecode_TypeCheck___vader_core_bytecode_U32Div___vader_core_bytecode_U32Ge___vader_core_bytecode_U32Gt___vader_core_bytecode_U32Le___vader_core_bytecode_U32Lt___vader_core_bytecode_U32Mod___vader_core_bytecode_U64Div___vader_core_bytecode_U64Ge___vader_core_bytecode_U64Gt___vader_core_bytecode_U64Le___vader_core_bytecode_U64Lt___vader_core_bytecode_U64Mod___vader_core_bytecode_UnionFieldGet___vader_core_bytecode_UnionFieldSet___vader_core_bytecode_Unreachable___vader_core_bytecode_VirtualCall___vader_core_bytecode_VoidConst(l3);
			std_core$drop_last__vader_core_bytecode_ArrayClear___vader_core_bytecode_ArrayCopy___vader_core_bytecode_ArrayGet___vader_core_bytecode_ArrayLen___vader_core_bytecode_ArrayNew___vader_core_bytecode_ArrayPush___vader_core_bytecode_ArrayPushAll___vader_core_bytecode_ArrayRemoveLast___vader_core_bytecode_ArrayRepeat___vader_core_bytecode_ArrayReserve___vader_core_bytecode_ArraySet___vader_core_bytecode_ArraySlice___vader_core_bytecode_BitsToF32___vader_core_bytecode_BitsToF64___vader_core_bytecode_Block___vader_core_bytecode_BoolConst___vader_core_bytecode_BoolEq___vader_core_bytecode_BoolNe___vader_core_bytecode_BoolNot___vader_core_bytecode_Branch___vader_core_bytecode_BranchIf___vader_core_bytecode_BufferNew___vader_core_bytecode_BufferToString___vader_core_bytecode_BufferWriteString___vader_core_bytecode_Call___vader_core_bytecode_CallImport___vader_core_bytecode_CallIndirect___vader_core_bytecode_CharConst___vader_core_bytecode_CheckedArith___vader_core_bytecode_CheckedNeg___vader_core_bytecode_Convert___vader_core_bytecode_DataConst___vader_core_bytecode_DeferPopExec___vader_core_bytecode_DeferPush___vader_core_bytecode_Drop___vader_core_bytecode_Else___vader_core_bytecode_End___vader_core_bytecode_F32Add___vader_core_bytecode_F32Div___vader_core_bytecode_F32Mul___vader_core_bytecode_F32Sub___vader_core_bytecode_F32ToBits___vader_core_bytecode_F64Add___vader_core_bytecode_F64Ceil___vader_core_bytecode_F64Const___vader_core_bytecode_F64Div___vader_core_bytecode_F64Eq___vader_core_bytecode_F64Floor___vader_core_bytecode_F64Ge___vader_core_bytecode_F64Gt___vader_core_bytecode_F64Le___vader_core_bytecode_F64Lt___vader_core_bytecode_F64Mul___vader_core_bytecode_F64Ne___vader_core_bytecode_F64Neg___vader_core_bytecode_F64Sqrt___vader_core_bytecode_F64Sub___vader_core_bytecode_F64ToBits___vader_core_bytecode_F64Trunc___vader_core_bytecode_FnAddr___vader_core_bytecode_FnRef___vader_core_bytecode_GlobalGet___vader_core_bytecode_GlobalSet___vader_core_bytecode_I32Add___vader_core_bytecode_I32BitAnd___vader_core_bytecode_I32BitNot___vader_core_bytecode_I32BitOr___vader_core_bytecode_I32BitXor___vader_core_bytecode_I32Const___vader_core_bytecode_I32Div___vader_core_bytecode_I32Eq___vader_core_bytecode_I32Ge___vader_core_bytecode_I32Gt___vader_core_bytecode_I32Le___vader_core_bytecode_I32Lt___vader_core_bytecode_I32Mod___vader_core_bytecode_I32Mul___vader_core_bytecode_I32Ne___vader_core_bytecode_I32Neg___vader_core_bytecode_I32Shl___vader_core_bytecode_I32Shr___vader_core_bytecode_I32ShrU___vader_core_bytecode_I32Sub___vader_core_bytecode_I64Add___vader_core_bytecode_I64BitAnd___vader_core_bytecode_I64BitNot___vader_core_bytecode_I64BitOr___vader_core_bytecode_I64BitXor___vader_core_bytecode_I64Const___vader_core_bytecode_I64Div___vader_core_bytecode_I64Eq___vader_core_bytecode_I64Ge___vader_core_bytecode_I64Gt___vader_core_bytecode_I64Le___vader_core_bytecode_I64Lt___vader_core_bytecode_I64Mod___vader_core_bytecode_I64Mul___vader_core_bytecode_I64Ne___vader_core_bytecode_I64Neg___vader_core_bytecode_I64Shl___vader_core_bytecode_I64Shr___vader_core_bytecode_I64ShrU___vader_core_bytecode_I64Sub___vader_core_bytecode_If___vader_core_bytecode_LoadSlotF64___vader_core_bytecode_LoadSlotI32___vader_core_bytecode_LoadSlotI64___vader_core_bytecode_LoadU8___vader_core_bytecode_LocalGet___vader_core_bytecode_LocalSet___vader_core_bytecode_LocalTee___vader_core_bytecode_Loop___vader_core_bytecode_MakeClosure___vader_core_bytecode_MemoryCopy___vader_core_bytecode_NullConst___vader_core_bytecode_RefCast___vader_core_bytecode_RefEq___vader_core_bytecode_RefNe___vader_core_bytecode_Retag___vader_core_bytecode_Return___vader_core_bytecode_StoreSlotF64___vader_core_bytecode_StoreSlotI32___vader_core_bytecode_StoreSlotI64___vader_core_bytecode_StoreU8___vader_core_bytecode_StringByteAt___vader_core_bytecode_StringByteLen___vader_core_bytecode_StringByteSlice___vader_core_bytecode_StringCompare___vader_core_bytecode_StringConst___vader_core_bytecode_StringEq___vader_core_bytecode_StringHash___vader_core_bytecode_StringIsAscii___vader_core_bytecode_StringNe___vader_core_bytecode_StructGet___vader_core_bytecode_StructNew___vader_core_bytecode_StructSet___vader_core_bytecode_TypeCheck___vader_core_bytecode_U32Div___vader_core_bytecode_U32Ge___vader_core_bytecode_U32Gt___vader_core_bytecode_U32Le___vader_core_bytecode_U32Lt___vader_core_bytecode_U32Mod___vader_core_bytecode_U64Div___vader_core_bytecode_U64Ge___vader_core_bytecode_U64Gt___vader_core_bytecode_U64Le___vader_core_bytecode_U64Lt___vader_core_bytecode_U64Mod___vader_core_bytecode_UnionFieldGet___vader_core_bytecode_UnionFieldSet___vader_core_bytecode_Unreachable___vader_core_bytecode_VirtualCall___vader_core_bytecode_VoidConst(l3);
			t1 = vader_array_length(((vader_array_t*) l3));
			l9 = ((int32_t) (int64_t) t1);
			vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
			((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l5] = (int32_t) l9;
			l10 = l7;
			vader_array_push_ref((vader_array_t*) l3, l10);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l2 = vader_array_length(((vader_array_t*) l3));
	l1 = vader_core_bytecode$remap_jump_table(l1, l4, l2);
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = vader_emit_bytecode$remap_debug(l6, l4, l2);
	l6 = l0;
	l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_name;
	l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_is_main;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_signature;
	l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_locals;
	l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_source_pc;
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a6_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a6_obj, 2070u);
	_a6_obj->f_name = l11;
	_a6_obj->f_is_main = l12;
	_a6_obj->f_signature = l7;
	_a6_obj->f_locals = l10;
	_a6_obj->f_body = l3;
	_a6_obj->f_debug = l4;
	_a6_obj->f_jump_table = l1;
	_a6_obj->f_source_pc = l13;
	_a6_obj->f_inlined = l6;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$foldable_self_copy(void* l0, int64_t l1, int64_t l2, void* l3) {
	int64_t l4;
	void* l5;
	void* l6;
	int32_t l7, l8;
	int64_t t0;
	bool t1, t2;
	t0 = vader_chk_add(i64, l1, INT64_C(1));
	if ((t0 >= l2)) {
		return false;
	}
	l4 = vader_chk_add(i64, l1, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t1 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	t2 = t1;
	if (t2) {
		return false;
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2191u)) {
		l4 = vader_chk_add(i64, l1, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2193u)) {
			l7 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l6)->f_slot;
			l8 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l5)->f_slot;
			return l7 == l8;
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2192u)) {
			l7 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l6)->f_slot;
			l8 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l5)->f_slot;
			return l7 == l8;
		}
		return false;
	}
	return false;
}

static bool vader_emit_bytecode$goes_on_or_out(void* l0, void* l1, void* l2, int32_t l3) {
	int32_t l4, l11, l12;
	int64_t l5, l9, l10;
	void* l6;
	void* l7;
	void* l8;
	void* l13;
	bool l14, l15;
	bool t0;
	int64_t t1;
	void* t2;
	l4 = INT32_C(-1);
	l5 = INT64_C(0);
	l6 = l1;
	l7 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
		l11 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l9];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l12 = l11;
		l13 = l6;
		t0 = vader_emit_bytecode$holds_all(l13, l2);
		if (t0) {
			if ((l4 < INT32_C(0))) {
				l15 = true;
			} else {
				t1 = std_collections$len__vader_midir_BlockId(l13);
				l15 = (t1 < l5);
			}
			l14 = l15;
		} else {
			l14 = false;
		}
		if (l14) {
			l4 = l12;
			l5 = std_collections$len__vader_midir_BlockId(l13);
		}
		l9 = (l9 + INT64_C(1));
	}
	l7 = std_collections$Map$std_core$Index$at__vader_midir_BlockId__AnyObject(l1, l4);
	if (l7 == NULL) {
		return false;
	}
	l6 = l7;
	t0 = vader_midir$BlockId$std_core$Equals$equals(l3, l4);
	if (t0) {
		return true;
	}
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
	l7 = ((vader_struct_vader_midir$BasicBlock_t*) t2)->f_terminator;
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2898u)) {
		t0 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l7)->f_then_block, l3);
		if (t0) {
			l15 = true;
		} else {
			l15 = vader_midir$BlockId$std_core$Equals$equals(((vader_struct_vader_midir$TermCondBranch_t*) l7)->f_else_block, l3);
		}
		l14 = l15;
	} else {
		l14 = false;
	}
	if (l14) {
		t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l6, l3);
		return !(t0);
	}
	return false;
}

static bool vader_emit_bytecode$has_receiver(void* l0, int32_t l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	int32_t t1;
	l2 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l0)->f_entries;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t1 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) t0)->f_receiver_type_index;
		if (t1 == l1) {
			return true;
		}
		l4 = (l4 + INT64_C(1));
	}
	return false;
}

static bool vader_emit_bytecode$holds_all(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	int32_t l5;
	bool t0;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l0, l5);
		if (!(t0)) {
			return false;
		}
		l4 = (l4 + INT64_C(1));
	}
	return true;
}

static void* vader_emit_bytecode$import_call_target(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = vader_emit_bytecode$import_op(l2);
	if (l3 == NULL) {
		vader_struct_vader_core_bytecode$CallImport_t* _a1_obj = (vader_struct_vader_core_bytecode$CallImport_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CallImport_t));
		vader_obj_header_init(_a1_obj, 2103u);
		_a1_obj->f_index = l1;
		l4 = (void*) _a1_obj;
		l5 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_signature;
		vader_struct_vader_emit_bytecode$DirectCallTarget_t* _a2_obj = (vader_struct_vader_emit_bytecode$DirectCallTarget_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$DirectCallTarget_t));
		vader_obj_header_init(_a2_obj, 2332u);
		_a2_obj->f_op = l4;
		_a2_obj->f_signature = l5;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l3;
	l5 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_signature;
	vader_struct_vader_emit_bytecode$DirectCallTarget_t* _a3_obj = (vader_struct_vader_emit_bytecode$DirectCallTarget_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$DirectCallTarget_t));
	vader_obj_header_init(_a3_obj, 2332u);
	_a3_obj->f_op = l4;
	_a3_obj->f_signature = l5;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$import_op(void* l0) {
	vader_box_t l1;
	uint8_t t0;
	void* t1;
	l1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_intrinsic;
	if (l1.tag == 0u) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((uint8_t) l1.payload.i);
	t1 = vader_midir_select$member_op(t0);
	return t1;
}

static void vader_emit_bytecode$inherit_representation_entries(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	int64_t l5, l6, l15, l16, l21, l22, l28, l29;
	int32_t l7, l8, l23, l25, l30, l31;
	vader_box_t l32 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 21u };
	void* gc_roots[22] = {
		&l32, &l0, &l1, &l2, &l3, &l4, &l9, &l10, &l11, &l12, &l13, &l14, &l17, &l18, &l19, &l20,
		&l24, &l26, &l27, &l33, &l34, &t1,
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
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types));
	while ((l5 < l6)) {
		l7 = ((int32_t) (int64_t) l5);
		l4 = vader_emit_bytecode$nominal_at(l0, l7);
		if (l4 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l3 = l4;
		l8 = ((int32_t) (int64_t) l5);
		l9 = vader_emit_bytecode$representation_chain(l0, l3);
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l8, l9);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t0 = std_collections$is_empty__i32__AnyObject(l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l1;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l10 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l4)->f_entries;
		vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l11 = (void*) _a5_arr;
		vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l12 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l13 = (void*) _a7_arr;
		vader_struct_std_collections$Map__i32__i32_t* _a8_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
		vader_obj_header_init(_a8_obj, 1592u);
		_a8_obj->f_ekeys = l11;
		_a8_obj->f_evals = l12;
		_a8_obj->f_index = l13;
		_a8_obj->f_mask = INT64_C(0);
		_a8_obj->f_grow_at = INT64_C(0);
		_a8_obj->f_size = INT64_C(0);
		_a8_obj->f_tombs = INT64_C(0);
		l14 = (void*) _a8_obj;
		l15 = vader_array_length(((vader_array_t*) l10));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			t1 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l16);
			l17 = __lambda_vader_emit_bytecode_15(t1);
			vader_array_t* _a10_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
			l7 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0)];
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(1))
			l8 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) INT32_C(1)];
			std_collections$Map$std_core$IndexSet$set_at__i32__i32(l14, l7, l8);
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l9 = l14;
		l18 = l2;
		l19 = ((vader_struct_std_collections$Map__i32__i32___t*) l18)->f_ekeys;
		l20 = ((vader_struct_std_collections$Map__i32__i32___t*) l18)->f_evals;
		l21 = INT64_C(0);
		l22 = ((vader_struct_std_collections$Map__i32__i32___t*) l18)->f_size;
		while ((l21 < l22)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l19);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l21)
			l23 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l21];
			vader_array_t* _a12_slotarr = ((vader_array_t*) l20);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l21)
			l24 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l21);
			l25 = l23;
			l26 = l24;
			t0 = std_collections$Map$std_core$Contains$contains__i32__i32(l9, l25);
			if (!(t0)) {
				l27 = l26;
				l28 = vader_array_length(((vader_array_t*) l27));
				l29 = INT64_C(0);
				for (;;) {
					if ((l29 < l28)) {
						vader_array_t* _a13_slotarr = ((vader_array_t*) l27);
						VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
						l30 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l29];
						l32 = std_collections$Map$std_core$Index$at__i32__i32(l9, l30);
						if (l32.tag == 0u) {
							l29 = (l29 + INT64_C(1));
							continue;
						}
						l31 = ((int32_t) l32.payload.i);
						l33 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l4)->f_entries;
						vader_struct_vader_core_bytecode$VtableEntry_t* _a14_obj = (vader_struct_vader_core_bytecode$VtableEntry_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$VtableEntry_t));
						vader_obj_header_init(_a14_obj, 2239u);
						_a14_obj->f_receiver_type_index = l25;
						_a14_obj->f_fn_index = l31;
						l34 = (void*) _a14_obj;
						vader_array_push_ref((vader_array_t*) l33, l34);
						break;
					}
					break;
				}
			}
			l21 = (l21 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$instance_traits_at(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	bool l4;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_bytecode$recorded_slot_type(l0, l2);
	t0 = std_collections$is_empty__string__string__(l1);
	if (t0) {
		l4 = true;
	} else {
		l4 = !((l3 != NULL && (((vader_obj_header_t*) l3)->type_index == 2248u || ((vader_obj_header_t*) l3)->type_index == 2263u)));
	}
	if (l4) {
		vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_core_types$impl_type_key(l3);
	l3 = std_collections$Map$std_core$Index$at__string__string__(l1, l5);
	if (l3 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		t1 = (void*) _a1_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$intern_box_tag(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l6 = 0;
	vader_box_t l3 = vader_box_null();
	int32_t l4, l7;
	void* l5 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	int32_t t1;
	int64_t t2;
	bool t3;
	uint8_t t4;
	vader_string_t t5 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l3, &l0, &l1, &l5, &l8, &t0, &l2, &l6, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_bytecode$nominal_tag_name(l0);
	if (l3.tag == 0u) {
		t0 = vader_core_types$slices_within(l0);
		t1 = vader_emit_bytecode$intern_type(t0, l1);
		{ int32_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3.payload.s;
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	l4 = ((int32_t) (int64_t) t2);
	l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key;
	l6 = vader_emit_bytecode$box_tag_key(l0);
	l7 = std_collections$get_or_put__string__i32(l5, l6, l4);
	if (l7 != l4) {
		{ int32_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types_frozen;
	if (!(t3)) {
		l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
		t4 = vader_midir_select$val_type_of_type(l0);
		vader_struct_vader_core_bytecode$BcNominal_t* _a0_obj = (vader_struct_vader_core_bytecode$BcNominal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcNominal_t));
		vader_obj_header_init(_a0_obj, 2074u);
		_a0_obj->f_val = t4;
		_a0_obj->f_name = l2;
		l8 = (void*) _a0_obj;
		vader_array_push_ref((vader_array_t*) l5, l8);
		vader_emit_bytecode$record_slot_type(l1, l4, l0);
		{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t5 = concat_3(2797u, l2, 1494u);
	vader_host_std_core$Runtime$panic(t5);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static int32_t vader_emit_bytecode$intern_cell_type(void* l0, void* l1) {
	int32_t l2, l5, l6;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l7, &l8, &l9, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_bytecode$intern_type(l0, l1);
	l3 = vader_midir_select$type_intern_key(l0);
	l4 = concat_3(385u, l3, 717u);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	l5 = ((int32_t) (int64_t) t0);
	l6 = std_collections$get_or_put__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key, l4, l5);
	if (!(l6 != l5)) {
		vader_struct_vader_core_bytecode$BcField_t* _a0_obj = (vader_struct_vader_core_bytecode$BcField_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcField_t));
		vader_obj_header_init(_a0_obj, 2068u);
		_a0_obj->f_name = 4262u;
		_a0_obj->f_type_index = l2;
		_a0_obj->f_c_pad = false;
		l7 = (void*) _a0_obj;
		vader_array_t* _a1_arr = vader_array_new(519u, 0u, VADER_ARRAY_KIND_REF, 2068u);
		l8 = (void*) _a1_arr;
		vader_array_push_ref((vader_array_t*) l8, l7);
		l7 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
		t1 = vader_midir_select$cell_shape_name(l3);
		l3 = vader_core_mangle$cell_struct_name(t1);
		vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
		l9 = (void*) _a2_arr;
		vader_struct_vader_core_bytecode$BcStruct_t* _a3_obj = (vader_struct_vader_core_bytecode$BcStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStruct_t));
		vader_obj_header_init(_a3_obj, 2080u);
		_a3_obj->f_name = l3;
		_a3_obj->f_fields = l8;
		_a3_obj->f_c_name = 0u;
		_a3_obj->f_c_headers = l9;
		_a3_obj->f_symbol_id = INT32_C(-1);
		_a3_obj->f_shared = false;
		_a3_obj->f_c_resource = false;
		l8 = (void*) _a3_obj;
		vader_array_push_ref((vader_array_t*) l7, l8);
		{ int32_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ int32_t __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$intern_string(vader_string_t l0, void* l1) {
	int32_t l2, l3;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_strings));
	l2 = ((int32_t) (int64_t) t0);
	l3 = std_collections$get_or_put__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_string_key, l0, l2);
	if (l3 == l2) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_strings, vader_box_string(1177u, l0));
		{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$intern_type(void* l0, void* l1) {
	uint64_t l2;
	vader_box_t l3 = vader_box_null();
	int64_t l4, l6;
	bool l5;
	void* l7 = NULL;
	void* l11 = NULL;
	int32_t l8, l10;
	vader_string_t l9 = 0;
	int32_t t0;
	bool t1;
	int64_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &l3, &l0, &l1, &l7, &l11, &l9, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir_select$type_intern_hash(l0);
	l3 = std_collections$Map$std_core$Index$at__u64__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_hash, l2);
	if (l3.tag == 1180u) {
		t0 = ((int32_t) l3.payload.i);
		l4 = ((int64_t) (int32_t) t0);
		if ((INT64_C(0) <= l4)) {
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_by_slot));
			l5 = (l4 < l6);
		} else {
			l5 = false;
		}
		if (l5) {
			l7 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_by_slot;
			l8 = ((int32_t) l3.payload.i);
			vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
			l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			t1 = vader_midir_select$same_intern_class(l0, l7);
			if (t1) {
				t0 = ((int32_t) l3.payload.i);
				{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	l9 = vader_midir_select$type_intern_key(l0);
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	l8 = ((int32_t) (int64_t) t2);
	l10 = std_collections$get_or_put__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key, l9, l8);
	if (l10 != l8) {
		if (l3.tag == 0u) {
			std_collections$Map$std_core$IndexSet$set_at__u64__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_hash, l2, l10);
			vader_emit_bytecode$record_slot_type(l1, l10, l0);
			{ int32_t __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ int32_t __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types_frozen;
	if (t1) {
		t3 = concat_3(2798u, l9, 1495u);
		vader_host_std_core$Runtime$panic(t3);
		vader_unreachable("a no-return call returned");
	} else {
		vader_struct_vader_core_bytecode$BcRef_t* _a1_obj = (vader_struct_vader_core_bytecode$BcRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcRef_t));
		vader_obj_header_init(_a1_obj, 2076u);
		_a1_obj->f_trait_name = 0u;
		_a1_obj->f_object = false;
		l7 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types, l7);
		if (l3.tag == 0u) {
			std_collections$Map$std_core$IndexSet$set_at__u64__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_hash, l2, l8);
		}
		vader_emit_bytecode$record_slot_type(l1, l8, l0);
		l7 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
		l11 = vader_emit_bytecode$bc_type_of_with_ctx(l0, l1);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8, l11);
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
		{ int32_t __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static int32_t vader_emit_bytecode$interned_or_none(void* l0, void* l1) {
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		t0 = vader_emit_bytecode$intern_box_tag(l0, l1);
		{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
}

static bool vader_emit_bytecode$is_union_slot(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2274u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2249u)) {
		l1 = vader_emit_bytecode$is_union_slot(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else {
		l1 = false;
	}
	return l1;
}

static int64_t vader_emit_bytecode$last_empty_stack_point(void* l0, int32_t l1) {
	void* l2;
	int32_t l3;
	int64_t l4, l5, l6;
	void* t0;
	bool t1;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l3 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_instructions));
	while ((l4 > INT64_C(0))) {
		l2 = ((vader_struct_vader_emit_bytecode$ScheduleHints_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_hints)->f_skip_set;
		l5 = vader_chk_sub(i64, l4, INT64_C(1));
		l6 = vader_midir$pos_key(l1, l5);
		t1 = std_collections$Set$std_core$Contains$contains__i64(l2, l6);
		if (!(t1)) {
			break;
		}
		l4 = vader_chk_sub(i64, l4, INT64_C(1));
	}
	return l4;
}

static bool vader_emit_bytecode$last_op_exits(void* l0) {
	void* l1;
	int64_t l2;
	int64_t t0;
	void* t1;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_body;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (!(t0 == INT64_C(0))) {
		t0 = vader_array_length(((vader_array_t*) l1));
		l2 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		return (t1 != NULL && (((vader_obj_header_t*) t1)->type_index == 2094u || ((vader_obj_header_t*) t1)->type_index == 2202u));
	}
	return false;
}

static int32_t vader_emit_bytecode$leaf_tag(void* l0, void* l1, bool l2) {
	bool l3;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2) {
		l3 = vader_core_types$has_nominal_tag(l1);
	} else {
		l3 = false;
	}
	if (l3) {
		t0 = vader_emit_bytecode$intern_box_tag(l1, l0);
		{ int32_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
}

static bool vader_emit_bytecode$leaves_at_once(void* l0, void* l1, int32_t l2, int32_t l3) {
	bool l4;
	void* l5;
	int32_t l6;
	void* t0;
	bool t1, t2;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l6 = l3;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	t1 = vader_emit_bytecode$ends_function(((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator);
	if (t1) {
		l5 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_copied;
		l6 = l3;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = ((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t2 = t1;
		l4 = !(t2);
	} else {
		l4 = false;
	}
	if (l4) {
		return true;
	}
	t1 = vader_emit_bytecode$only_jumps(l1, l2, l3);
	return t1;
}

static bool vader_emit_bytecode$leaves_header(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	bool t0;
	l3 = std_collections$Map$std_core$Index$at__vader_midir_BlockId__AnyObject(l0, l1);
	if (l3 == NULL) {
		return false;
	}
	t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l3, l2);
	return !(t0);
}

static void vader_emit_bytecode$lend_written_mirrors(void* l0) {
	int64_t l1, l2, l5, l6;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	bool l7, l10;
	int32_t l9;
	void* t0 = NULL;
	int64_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature;
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
		vader_array_t* _a1_arr = vader_array_reserve(424u, (int64_t) t1, VADER_ARRAY_KIND_BOOL, 1175u);
		l4 = (void*) _a1_arr;
		l5 = INT64_C(0);
		l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
		vader_array_t* _pc27_hdr = (vader_array_t*) l4;
		size_t _pc27_len = vader_array_length(_pc27_hdr);
		size_t _pc27_cap = vader_array_is_borrowed(_pc27_hdr) ? (size_t) 0 : vader_array_capacity(_pc27_hdr);
		void* _pc27_slots = _pc27_hdr->buf->slots;
		for (;;) {
			if ((l5 < l6)) {
				t2 = vader_core_bytecode$param_is_c_out(l3, l5);
				if (t2) {
					l8 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types;
					vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
					l9 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5];
					t0 = vader_core_bytecode$mirror_at(l8, l9);
					l7 = !(t0 == NULL);
				} else {
					l7 = false;
				}
				t2 = vader_core_bytecode$param_is_by_address(l3, l5);
				if (t2) {
					l10 = true;
				} else {
					l10 = l7;
				}
				if (VADER_LIKELY(_pc27_len < _pc27_cap)) {
					((uint8_t*) _pc27_slots)[_pc27_len] = (uint8_t) (l10);
					_pc27_len += 1;
				} else {
					vader_array_set_length(_pc27_hdr, _pc27_len);
					if (_pc27_hdr->buf->length < _pc27_len) {
						_pc27_hdr->buf->length = _pc27_len;
					}
					vader_array_push_bool((vader_array_t*) l4, l10);
					_pc27_hdr = (vader_array_t*) l4;
					_pc27_len = vader_array_length(_pc27_hdr);
					_pc27_cap = vader_array_is_borrowed(_pc27_hdr) ? (size_t) 0 : vader_array_capacity(_pc27_hdr);
					_pc27_slots = _pc27_hdr->buf->slots;
				}
				l5 = (l5 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc27_hdr, _pc27_len);
			if (_pc27_hdr->buf->length < _pc27_len) {
				_pc27_hdr->buf->length = _pc27_len;
			}
			break;
		}
		t2 = std_core$$array$Contains$contains__bool(l4, true);
		if (t2) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l1);
			VADER_SATB_REF((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature, ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature)->f_param_by_address);
			((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature)->f_param_by_address = l4;
			VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature);
		}
		l1 = (l1 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_emit_bytecode$loop_exit(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	int32_t l4, l5, l10, l11, l13, l14;
	int64_t l6, l7;
	void* t0 = NULL;
	bool t1, t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l8, &l9, &l12, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
	l4 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l3 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2898u))) {
		{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
	}
	l4 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_else_block;
	l5 = ((vader_struct_vader_midir$TermCondBranch_t*) l3)->f_then_block;
	vader_array_t* _a1_arr = vader_array_new(427u, 2u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = (int32_t) l5;
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) l4;
	l3 = (void*) _a1_arr;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l4 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l7];
		l8 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_merge;
		l5 = l4;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t1 = ((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		t2 = t1;
		if (t2) {
			{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_rpo_index;
		l10 = l4;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
		l11 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l10];
		l12 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l1)->f_rpo_index;
		l13 = l2;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l13)
		l14 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l13];
		if ((l11 < l14)) {
			{ int32_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = (l7 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return INT32_C(-1); }
}

static void* vader_emit_bytecode$names_of_slots(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l3 = 0;
	int64_t l6, l7;
	int32_t l10;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l5, &l8, &l9, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$DebugTables_t*) l1)->f_names;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l3);
	if (l4 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(932u, 0u, VADER_ARRAY_KIND_REF, 3525u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l4;
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
	vader_array_t* _a1_arr = vader_array_reserve(932u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3525u);
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_midir$CFGLocal_t*) t0)->f_symbol;
		if (l8 == NULL) {
			l9 = vader_box_obj(0u, NULL).payload.obj;
		} else {
			l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l8)->f_id;
			l9 = std_collections$Map$std_core$Index$at__i32__AnyObject(l2, l10);
		}
		vader_array_push_ref((vader_array_t*) l4, l9);
		l7 = (l7 + INT64_C(1));
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$needs_ref_cast(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2260u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2259u)) {
		t0 = vader_core_types$is_void(l0);
		l1 = !(t0);
	} else {
		l1 = false;
	}
	return l1;
}

static void* vader_emit_bytecode$new_emitter_ctx(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	uint64_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 20u };
	void* gc_roots[20] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&l18, &l19, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(930u, 0u, VADER_ARRAY_KIND_REF, 3486u);
	l0 = (void*) _a0_arr;
	vader_struct_vader_core_bytecode$BcScalar_t* _a1_obj = (vader_struct_vader_core_bytecode$BcScalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcScalar_t));
	vader_obj_header_init(_a1_obj, 2077u);
	_a1_obj->f_val = (uint8_t) 13;
	l1 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l0, l1);
	vader_struct_vader_core_bytecode$BcScalar_t* _a2_obj = (vader_struct_vader_core_bytecode$BcScalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcScalar_t));
	vader_obj_header_init(_a2_obj, 2077u);
	_a2_obj->f_val = (uint8_t) 14;
	l1 = (void*) _a2_obj;
	vader_array_push_ref((vader_array_t*) l0, l1);
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l1 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a5_arr;
	vader_struct_std_collections$Map__string__i32_t* _a6_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a6_obj, 1692u);
	_a6_obj->f_ekeys = l1;
	_a6_obj->f_evals = l2;
	_a6_obj->f_index = l3;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a6_obj;
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l1, 3505u, INT32_C(0));
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l1, 4299u, INT32_C(1));
	vader_array_t* _a7_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_U64, 1185u);
	l2 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a9_arr;
	vader_struct_std_collections$Map__u64__i32_t* _a10_obj = (vader_struct_std_collections$Map__u64__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__i32_t));
	vader_obj_header_init(_a10_obj, 1774u);
	_a10_obj->f_ekeys = l2;
	_a10_obj->f_evals = l3;
	_a10_obj->f_index = l4;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a10_obj;
	t0 = (void*) &vader_data_54;
	vader_array_t* _a11_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
	t0 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) INT64_C(0));
	l5 = vader_midir_select$type_intern_hash(t0);
	std_collections$Map$std_core$IndexSet$set_at__u64__i32(l2, l5, INT32_C(0));
	t0 = (void*) &vader_data_55;
	vader_array_t* _a12_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
	t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) INT64_C(0));
	l5 = vader_midir_select$type_intern_hash(t0);
	std_collections$Map$std_core$IndexSet$set_at__u64__i32(l2, l5, INT32_C(1));
	t0 = (void*) &vader_data_54;
	vader_array_t* _a13_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
	l3 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) INT64_C(0));
	t0 = (void*) &vader_data_55;
	vader_array_t* _a14_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
	l4 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a15_arr = vader_array_new(936u, 2u, VADER_ARRAY_KIND_REF, 3573u);
	((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 1u] = l4;
	((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = l3;
	l3 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(521u, 0u, VADER_ARRAY_KIND_REF, 2071u);
	l4 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l6 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l7 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l8 = (void*) _a19_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a20_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a20_obj, 1686u);
	_a20_obj->f_ekeys = l6;
	_a20_obj->f_evals = l7;
	_a20_obj->f_index = l8;
	_a20_obj->f_mask = INT64_C(0);
	_a20_obj->f_grow_at = INT64_C(0);
	_a20_obj->f_size = INT64_C(0);
	_a20_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a20_obj;
	vader_array_t* _a21_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l7 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l8 = (void*) _a22_arr;
	vader_array_t* _a23_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a24_arr;
	vader_struct_std_collections$Map__string__i32_t* _a25_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a25_obj, 1692u);
	_a25_obj->f_ekeys = l8;
	_a25_obj->f_evals = l9;
	_a25_obj->f_index = l10;
	_a25_obj->f_mask = INT64_C(0);
	_a25_obj->f_grow_at = INT64_C(0);
	_a25_obj->f_size = INT64_C(0);
	_a25_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a25_obj;
	vader_array_t* _a26_arr = vader_array_new(520u, 0u, VADER_ARRAY_KIND_REF, 2070u);
	l9 = (void*) _a26_arr;
	vader_array_t* _a27_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l11 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l12 = (void*) _a29_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a30_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a30_obj, 1592u);
	_a30_obj->f_ekeys = l10;
	_a30_obj->f_evals = l11;
	_a30_obj->f_index = l12;
	_a30_obj->f_mask = INT64_C(0);
	_a30_obj->f_grow_at = INT64_C(0);
	_a30_obj->f_size = INT64_C(0);
	_a30_obj->f_tombs = INT64_C(0);
	l10 = (void*) _a30_obj;
	vader_array_t* _a31_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l11 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l12 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l13 = (void*) _a33_arr;
	vader_struct_std_collections$Map__string__i32_t* _a34_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a34_obj, 1692u);
	_a34_obj->f_ekeys = l11;
	_a34_obj->f_evals = l12;
	_a34_obj->f_index = l13;
	_a34_obj->f_mask = INT64_C(0);
	_a34_obj->f_grow_at = INT64_C(0);
	_a34_obj->f_size = INT64_C(0);
	_a34_obj->f_tombs = INT64_C(0);
	l11 = (void*) _a34_obj;
	vader_array_t* _a35_arr = vader_array_new(522u, 0u, VADER_ARRAY_KIND_REF, 2072u);
	l12 = (void*) _a35_arr;
	vader_array_t* _a36_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l13 = (void*) _a36_arr;
	vader_array_t* _a37_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a38_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a39_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a39_obj, 1592u);
	_a39_obj->f_ekeys = l13;
	_a39_obj->f_evals = l14;
	_a39_obj->f_index = l15;
	_a39_obj->f_mask = INT64_C(0);
	_a39_obj->f_grow_at = INT64_C(0);
	_a39_obj->f_size = INT64_C(0);
	_a39_obj->f_tombs = INT64_C(0);
	l13 = (void*) _a39_obj;
	vader_array_t* _a40_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l14 = (void*) _a40_arr;
	vader_array_t* _a41_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a41_arr;
	vader_array_t* _a42_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l16 = (void*) _a42_arr;
	vader_struct_std_collections$Map__string__i32_t* _a43_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a43_obj, 1692u);
	_a43_obj->f_ekeys = l14;
	_a43_obj->f_evals = l15;
	_a43_obj->f_index = l16;
	_a43_obj->f_mask = INT64_C(0);
	_a43_obj->f_grow_at = INT64_C(0);
	_a43_obj->f_size = INT64_C(0);
	_a43_obj->f_tombs = INT64_C(0);
	l14 = (void*) _a43_obj;
	vader_array_t* _a44_arr = vader_array_new(518u, 0u, VADER_ARRAY_KIND_REF, 2067u);
	l15 = (void*) _a44_arr;
	vader_array_t* _a45_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l16 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l17 = (void*) _a46_arr;
	vader_array_t* _a47_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l18 = (void*) _a47_arr;
	vader_array_t* _a48_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l19 = (void*) _a48_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a49_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a49_obj, 1587u);
	_a49_obj->f_ekeys = l17;
	_a49_obj->f_evals = l18;
	_a49_obj->f_index = l19;
	_a49_obj->f_mask = INT64_C(0);
	_a49_obj->f_grow_at = INT64_C(0);
	_a49_obj->f_size = INT64_C(0);
	_a49_obj->f_tombs = INT64_C(0);
	l17 = (void*) _a49_obj;
	vader_struct_vader_emit_bytecode$EmitterCtx_t* _a50_obj = (vader_struct_vader_emit_bytecode$EmitterCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$EmitterCtx_t));
	vader_obj_header_init(_a50_obj, 2334u);
	_a50_obj->f_globals = l4;
	_a50_obj->f_trait_instances = l6;
	_a50_obj->f_types = l0;
	_a50_obj->f_type_key = l1;
	_a50_obj->f_type_hash = l2;
	_a50_obj->f_type_by_slot = l3;
	_a50_obj->f_strings = l7;
	_a50_obj->f_string_key = l8;
	_a50_obj->f_functions = l9;
	_a50_obj->f_function_index_by_symbol_id = l10;
	_a50_obj->f_function_index_by_mangle = l11;
	_a50_obj->f_imports = l12;
	_a50_obj->f_import_index_by_symbol_id = l13;
	_a50_obj->f_import_index_by_mangle = l14;
	_a50_obj->f_exports = l15;
	_a50_obj->f_pinned_types = l16;
	_a50_obj->f_types_frozen = false;
	_a50_obj->f_pinned_types_by_fn = l17;
	_a50_obj->f_debug_tables = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a50_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_bytecode$no_common_field(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l2, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_types$display_type(l2);
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
	t0 = concat_7(2788u, l1, 1780u, l3, 1620u, l4, 410u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$nominal_at(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2074u)) {
		l2 = ((int64_t) (int32_t) l1);
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot));
		if (!((l2 >= l3))) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
			return t0;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static vader_box_t vader_emit_bytecode$nominal_tag_name(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_types$nominal_symbol(l0);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = vader_core_types$has_nominal_tag(l0);
	if (t0) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_module_name;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_name;
		t1 = vader_core_mangle$declaration_mangle(l2, l3, 0u);
		{ vader_box_t __vret = vader_box_string(1177u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_emit_bytecode$note_debug_view(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_bytecode$struct_decl_of(l2);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = toolchain_ast$debug_view_of(((vader_struct_toolchain_ast$StructDecl_t*) l3)->f_decorators);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l4;
	std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(((vader_struct_vader_core_bytecode$DebugTables_t*) l0)->f_views, l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_bytecode$only_jumps(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	int32_t l4, l5;
	bool t0, t1;
	l3 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l0)->f_merge;
	l4 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	t1 = t0;
	if (t1) {
		return true;
	}
	l3 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l0)->f_rpo_index;
	l4 = l2;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	l4 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
	l3 = ((vader_struct_vader_emit_bytecode$StructureShape_t*) l0)->f_rpo_index;
	l5 = l1;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
	l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5];
	return (l4 <= l5);
}

static int32_t vader_emit_bytecode$open_blocks(void* l0, void* l1, int32_t l2) {
	int64_t l3, l4, l5;
	int32_t l6, l8;
	void* l7 = NULL;
	void* l9 = NULL;
	vader_box_t l10 = vader_box_null();
	int64_t t0, t1;
	void* t2 = NULL;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l10, &l0, &l1, &l7, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		t0 = vader_array_length(((vader_array_t*) l1));
		t1 = vader_chk_sub(i64, t0, INT64_C(1));
		l5 = vader_chk_sub(i64, t1, l3);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l7 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_blocks;
		l8 = l6;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) t2)->f_span;
		vader_emit_bytecode$cf_block(l0, l9, l6);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	l10 = std_core$first__vader_midir$BlockId(l1);
	if (l10.tag == 0u) {
		{ int32_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((int32_t) l10.payload.i);
	{ int32_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$outermost_loop_left(void* l0, void* l1, int32_t l2, int32_t l3) {
	int32_t l4, l10, l11, l14, l15, l16;
	void* l5;
	void* l6;
	void* l7;
	void* l12;
	int64_t l8, l9;
	bool l13;
	bool t0;
	l4 = INT32_C(-1);
	l5 = l0;
	l6 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l5)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		l10 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l8];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = l5;
		t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l12, l2);
		if (t0) {
			t0 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l12, l3);
			if (!(t0)) {
				if ((l4 < INT32_C(0))) {
					l13 = true;
				} else {
					l14 = l11;
					vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
					l15 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l14];
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
					l16 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
					l13 = (l15 < l16);
				}
				if (l13) {
					l4 = l11;
				}
			}
		}
		l8 = (l8 + INT64_C(1));
	}
	return l4;
}

static void* vader_emit_bytecode$param_c_types_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	bool l3, l7;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_decl;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1923u))) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = false;
	l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = toolchain_ast$c_type_of(((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1177u, l6));
		if (l3) {
			l7 = true;
		} else {
			l7 = l6 != 0u;
		}
		l3 = l7;
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (l3) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_clear((vader_array_t*) l2);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$position_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_want_debug;
	if (t0) {
		t0 = toolchain_span$has_source_position(l1);
		if (t0) {
			l2 = ((vader_struct_toolchain_span$Span_t*) l1)->f_start;
			l3 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_position;
			if (!(l3 == NULL)) {
				l4 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l3)->f_line;
				l5 = ((vader_struct_toolchain_span$Position_t*) l2)->f_line;
				if (l4 == l5) {
					l4 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l3)->f_column;
					l5 = ((vader_struct_toolchain_span$Position_t*) l2)->f_column;
					if (l4 == l5) {
						l6 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l3)->f_file;
						l7 = ((vader_struct_toolchain_span$Position_t*) l2)->f_file;
						if (l6 == l7) {
							{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
						}
					}
				}
			}
			l6 = ((vader_struct_toolchain_span$Position_t*) l2)->f_file;
			l4 = ((vader_struct_toolchain_span$Position_t*) l2)->f_line;
			l5 = ((vader_struct_toolchain_span$Position_t*) l2)->f_column;
			vader_struct_vader_core_bytecode$DebugPos_t* _a0_obj = (vader_struct_vader_core_bytecode$DebugPos_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$DebugPos_t));
			vader_obj_header_init(_a0_obj, 2111u);
			_a0_obj->f_file = l6;
			_a0_obj->f_line = l4;
			_a0_obj->f_column = l5;
			l2 = (void*) _a0_obj;
			VADER_SATB_REF((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0, ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_position);
			((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_position = l2;
			VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0);
			{ void* __vret = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_position; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_emit_bytecode$propagate_constants(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
	l2 = vader_chk_add(i64, t0, INT64_C(1));
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
		if ((t0 < l2)) {
			l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
			l1 = vader_emit_bytecode$propagated_once(l1);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$propagated_once(void* l0) {
	int64_t l1, l2, l9, l10, l12, l17;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l24 = NULL;
	int32_t l13, l14, l15, l16, l18, l19;
	bool l23;
	uint8_t l25;
	vader_string_t l26 = 0;
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	vader_box_t t3 = vader_box_null();
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 1u };
	void* gc_roots[15] = {
		&t3, &l0, &l3, &l4, &l5, &l6, &l7, &l8, &l11, &l20, &l21, &l22, &l24, &t0, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	l2 = vader_chk_add(i64, l1, l2);
	if ((l2 <= l1)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l4 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l5 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l6 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l7 = (void*) _a9_arr;
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l9 = vader_array_length(((vader_array_t*) l8));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l11 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l10);
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2192u)) {
			t1 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l11)->f_slot;
			l12 = ((int64_t) (int32_t) t1);
			vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l12)
			t1 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l12];
			l13 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l12)
			((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l12] = (int32_t) l13;
			l14 = ((int32_t) (int64_t) l10);
			vader_array_t* _a12_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l12)
			((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l12] = (int32_t) l14;
		}
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2193u)) {
			l15 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l11)->f_slot;
			vader_array_t* _a13_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l15)
			t1 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l15];
			l16 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l15)
			((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l15] = (int32_t) l16;
		}
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2191u)) {
			t1 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l11)->f_slot;
			l17 = ((int64_t) (int32_t) t1);
			vader_array_t* _a14_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l17)
			t1 = ((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l17];
			l18 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l17)
			((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l17] = (int32_t) l18;
			l19 = ((int32_t) (int64_t) l10);
			vader_array_t* _a15_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l17)
			((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l17] = (int32_t) l19;
		}
		l10 = (l10 + INT64_C(1));
	}
	vader_array_t* _a16_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l11 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l20 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l21 = (void*) _a18_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a19_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a19_obj, 1591u);
	_a19_obj->f_ekeys = l11;
	_a19_obj->f_evals = l20;
	_a19_obj->f_index = l21;
	_a19_obj->f_mask = INT64_C(0);
	_a19_obj->f_grow_at = INT64_C(0);
	_a19_obj->f_size = INT64_C(0);
	_a19_obj->f_tombs = INT64_C(0);
	l11 = (void*) _a19_obj;
	vader_array_t* _a20_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l20 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l21 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l22 = (void*) _a22_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a23_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a23_obj, 1587u);
	_a23_obj->f_ekeys = l20;
	_a23_obj->f_evals = l21;
	_a23_obj->f_index = l22;
	_a23_obj->f_mask = INT64_C(0);
	_a23_obj->f_grow_at = INT64_C(0);
	_a23_obj->f_size = INT64_C(0);
	_a23_obj->f_tombs = INT64_C(0);
	l20 = (void*) _a23_obj;
	l10 = l1;
	while ((l10 < l2)) {
		l23 = true;
		vader_array_t* _a24_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l10)
		t1 = ((int32_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l10];
		if (t1 != INT32_C(0)) {
			l23 = false;
		}
		vader_array_t* _a25_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l10)
		t1 = ((int32_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l10];
		if (t1 != INT32_C(1)) {
			l23 = false;
		}
		vader_array_t* _a26_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l10)
		t1 = ((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l10];
		if (t1 != INT32_C(1)) {
			l23 = false;
		}
		l13 = INT32_C(-1);
		l14 = INT32_C(-1);
		if (l23) {
			vader_array_t* _a27_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l10)
			l13 = ((int32_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l10];
			vader_array_t* _a28_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l10)
			l14 = ((int32_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l10];
			if ((l13 <= INT32_C(0))) {
				l23 = false;
			}
			if ((l14 <= l13)) {
				l23 = false;
			}
		}
		if (l23) {
			l15 = vader_chk_sub(i32, l13, INT32_C(1));
			vader_array_t* _a29_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l15)
			l21 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l15);
			l22 = vader_core_bytecode$const_op_of(l21);
			if (l22 == NULL) {
				l23 = false;
			} else {
				l24 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
				l12 = vader_chk_sub(i64, l10, l1);
				vader_array_t* _a30_slotarr = ((vader_array_t*) l24);
				VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l12)
				t0 = vader_array_ref_load_obj(_a30_slotarr->buf, vader_array_offset(_a30_slotarr) + (size_t) l12);
				l25 = ((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_val;
				t2 = vader_emit_bytecode$const_fills_slot(l22, l25);
				if (t2) {
					l16 = vader_chk_sub(i32, l13, INT32_C(1));
					std_collections$Map$std_core$IndexSet$set_at__i32__bool(l11, l16, true);
					std_collections$Map$std_core$IndexSet$set_at__i32__bool(l11, l13, true);
					std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l20, l14, l21);
				} else {
					l23 = false;
				}
			}
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_collections$is_empty__i32__bool(l11);
	if (t2) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a31_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l3 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(933u, 0u, VADER_ARRAY_KIND_REF, 3526u);
	l4 = (void*) _a32_arr;
	vader_array_t* _a33_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a33_arr->buf->slots)[vader_array_offset(_a33_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a33_arr;
	vader_array_t* _a34_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l9);
	l5 = (void*) _a34_arr;
	l1 = INT64_C(0);
	while ((l1 < l9)) {
		l13 = ((int32_t) (int64_t) l1);
		t3 = std_collections$Map$std_core$Index$at__i32__bool(l11, l13);
		if (t3.tag == 1175u) {
			l1 = vader_chk_add(i64, l1, INT64_C(1));
			continue;
		}
		l14 = ((int32_t) (int64_t) l1);
		l6 = std_collections$Map$std_core$Index$at__i32__AnyObject(l20, l14);
		if (l6 == NULL) {
			t4 = vader_array_length(((vader_array_t*) l3));
			l15 = ((int32_t) (int64_t) t4);
			vader_array_t* _a35_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l1)
			((int32_t*) _a35_slotarr->buf->slots)[vader_array_offset(_a35_slotarr) + (size_t) l1] = (int32_t) l15;
			vader_array_t* _a36_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
			l7 = vader_array_ref_load_obj(_a36_slotarr->buf, vader_array_offset(_a36_slotarr) + (size_t) l1);
			vader_array_push_ref((vader_array_t*) l3, l7);
			vader_array_t* _a37_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug);
			VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l1)
			l21 = vader_array_ref_load_obj(_a37_slotarr->buf, vader_array_offset(_a37_slotarr) + (size_t) l1);
			vader_array_push_ref((vader_array_t*) l4, l21);
		} else {
			t4 = vader_array_length(((vader_array_t*) l3));
			l16 = ((int32_t) (int64_t) t4);
			vader_array_t* _a38_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l1)
			((int32_t*) _a38_slotarr->buf->slots)[vader_array_offset(_a38_slotarr) + (size_t) l1] = (int32_t) l16;
			l22 = l6;
			vader_array_push_ref((vader_array_t*) l3, l22);
			vader_array_t* _a39_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l1)
			l24 = vader_array_ref_load_obj(_a39_slotarr->buf, vader_array_offset(_a39_slotarr) + (size_t) l1);
			vader_array_push_ref((vader_array_t*) l4, l24);
		}
		l1 = vader_chk_add(i64, l1, INT64_C(1));
	}
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l1 = vader_array_length(((vader_array_t*) l3));
	l5 = vader_core_bytecode$remap_jump_table(l6, l5, l1);
	l6 = l0;
	l26 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_name;
	l23 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_is_main;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_signature;
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_locals;
	l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_source_pc;
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l6)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a40_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a40_obj, 2070u);
	_a40_obj->f_name = l26;
	_a40_obj->f_is_main = l23;
	_a40_obj->f_signature = l7;
	_a40_obj->f_locals = l8;
	_a40_obj->f_body = l3;
	_a40_obj->f_debug = l4;
	_a40_obj->f_jump_table = l5;
	_a40_obj->f_source_pc = l11;
	_a40_obj->f_inlined = l6;
	t0 = (void*) _a40_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$prune_unused_data(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	int64_t l5, l6, l7, l8;
	int32_t l10, l11, l15;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l9, &l12, &l13, &l14, &l16, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1806u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l7 = vader_array_length(((vader_array_t*) l4));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			l9 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2109u)) {
				l10 = ((vader_struct_vader_core_bytecode$DataConst_t*) l9)->f_pool_index;
				std_collections$add__i32(l2, l10);
			}
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l5 = std_collections$len__i32(l2);
	l6 = vader_array_length(((vader_array_t*) l1));
	if (l5 == l6) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(929u, 0u, VADER_ARRAY_KIND_REF, 3485u);
	l4 = (void*) _a8_arr;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l1));
	while ((l5 < l6)) {
		l10 = ((int32_t) (int64_t) l5);
		t1 = std_collections$Set$std_core$Contains$contains__i32(l2, l10);
		if (t1) {
			t2 = vader_array_length(((vader_array_t*) l4));
			l11 = ((int32_t) (int64_t) t2);
			vader_array_push_i32((vader_array_t*) l3, l11);
			vader_array_t* _a9_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l9 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l5);
			vader_array_push_ref((vader_array_t*) l4, l9);
		} else {
			vader_array_push_i32((vader_array_t*) l3, INT32_C(-1));
		}
		l5 = (l5 + INT64_C(1));
	}
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l9 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l6);
		l7 = INT64_C(0);
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l9)->f_body));
		while ((l7 < l8)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l9)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l7)
			l12 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l7);
			if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2109u)) {
				l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l9)->f_body;
				l14 = l12;
				l10 = ((vader_struct_vader_core_bytecode$DataConst_t*) l12)->f_pool_index;
				vader_array_t* _a12_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l10)
				l11 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l10];
				l15 = ((vader_struct_vader_core_bytecode$DataConst_t*) l14)->f_type_id;
				vader_struct_vader_core_bytecode$DataConst_t* _a13_obj = (vader_struct_vader_core_bytecode$DataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$DataConst_t));
				vader_obj_header_init(_a13_obj, 2109u);
				_a13_obj->f_pool_index = l11;
				_a13_obj->f_type_id = l15;
				l16 = (void*) _a13_obj;
				vader_array_t* _a14_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l7)
				vader_array_ref_store(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l7, l16);
				VADER_WRITE_BARRIER(_a14_slotarr->buf);
			}
			l7 = (l7 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$prune_unused_functions(void* l0, void* l1, void* l2) {
	int64_t l3, l7, l11, l12, l16, l18;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l25 = NULL;
	int32_t l8, l10, l22, l23, l24, l26, l27, l28;
	vader_string_t l9 = 0;
	vader_string_t l29 = 0;
	bool l13;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	int64_t t4;
	vader_string_t t5 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 14u, .natoms = 3u };
	void* gc_roots[18] = {
		&t3, &l0, &l1, &l2, &l4, &l5, &l6, &l14, &l15, &l17, &l19, &l20, &l21, &l25, &t2, &l9, &l29,
		&t5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	l7 = INT64_C(0);
	while ((l7 < l3)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
		t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_is_main;
		if (t0) {
			l8 = ((int32_t) (int64_t) l7);
			std_collections$Map$std_core$IndexSet$set_at__i32__bool(l4, l8, true);
		}
		l9 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
		t0 = std_core$$array$Contains$contains__string(l2, l9);
		if (t0) {
			l10 = ((int32_t) (int64_t) l7);
			std_collections$Map$std_core$IndexSet$set_at__i32__bool(l4, l10, true);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_exports;
	l7 = vader_array_length(((vader_array_t*) l5));
	l11 = INT64_C(0);
	while ((l11 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l6 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l11);
		t1 = ((vader_struct_vader_core_bytecode$BcExport_t*) l6)->f_fn_index;
		l12 = ((int64_t) (int32_t) t1);
		if ((INT64_C(0) <= l12)) {
			l13 = (l12 < l3);
		} else {
			l13 = false;
		}
		if (l13) {
			l8 = ((vader_struct_vader_core_bytecode$BcExport_t*) l6)->f_fn_index;
			std_collections$Map$std_core$IndexSet$set_at__i32__bool(l4, l8, true);
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l5 = l1;
	l7 = vader_array_length(((vader_array_t*) l5));
	l11 = INT64_C(0);
	while ((l11 < l7)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l8 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l11];
		l12 = ((int64_t) (int32_t) l8);
		if ((INT64_C(0) <= l12)) {
			l13 = (l12 < l3);
		} else {
			l13 = false;
		}
		if (l13) {
			std_collections$Map$std_core$IndexSet$set_at__i32__bool(l4, l8, true);
		}
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l4;
	l11 = ((vader_struct_std_collections$Map__i32__bool_t*) l6)->f_size;
	if ((INT64_C(0) < l11)) {
		l7 = ((vader_struct_std_collections$Map__i32__bool_t*) l6)->f_size;
	} else {
		l7 = INT64_C(0);
	}
	vader_array_t* _a7_arr = vader_array_reserve(427u, (int64_t) l7, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a7_arr;
	l15 = ((vader_struct_std_collections$Map__i32__bool_t*) l6)->f_ekeys;
	l7 = INT64_C(0);
	l11 = ((vader_struct_std_collections$Map__i32__bool_t*) l6)->f_size;
	vader_array_t* _pc187_hdr = (vader_array_t*) l14;
	size_t _pc187_len = vader_array_length(_pc187_hdr);
	size_t _pc187_cap = vader_array_is_borrowed(_pc187_hdr) ? (size_t) 0 : vader_array_capacity(_pc187_hdr);
	void* _pc187_slots = _pc187_hdr->buf->slots;
	for (;;) {
		if ((l7 < l11)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
			l8 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l7];
			if (VADER_LIKELY(_pc187_len < _pc187_cap)) {
				((int32_t*) _pc187_slots)[_pc187_len] = (int32_t) (l8);
				_pc187_len += 1;
			} else {
				vader_array_set_length(_pc187_hdr, _pc187_len);
				if (_pc187_hdr->buf->length < _pc187_len) {
					_pc187_hdr->buf->length = _pc187_len;
				}
				vader_array_push_i32((vader_array_t*) l14, l8);
				_pc187_hdr = (vader_array_t*) l14;
				_pc187_len = vader_array_length(_pc187_hdr);
				_pc187_cap = vader_array_is_borrowed(_pc187_hdr) ? (size_t) 0 : vader_array_capacity(_pc187_hdr);
				_pc187_slots = _pc187_hdr->buf->slots;
			}
			l7 = (l7 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc187_hdr, _pc187_len);
		if (_pc187_hdr->buf->length < _pc187_len) {
			_pc187_hdr->buf->length = _pc187_len;
		}
		break;
	}
	l5 = l14;
	l7 = INT64_C(0);
	for (;;) {
		l11 = vader_array_length(((vader_array_t*) l5));
		if ((l7 < l11)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l8 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l7];
			l7 = vader_chk_add(i64, l7, INT64_C(1));
			vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l8)
			t2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l8);
			l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_body;
			l12 = vader_array_length(((vader_array_t*) l6));
			l16 = INT64_C(0);
			while ((l16 < l12)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				l14 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l16);
				if ((l14 != NULL && (((vader_obj_header_t*) l14)->type_index == 2102u || ((vader_obj_header_t*) l14)->type_index == 2140u || ((vader_obj_header_t*) l14)->type_index == 2141u || ((vader_obj_header_t*) l14)->type_index == 2195u))) {
					l10 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$Call_t, f_function_index, l14);
					t3 = std_collections$Map$std_core$Index$at__i32__bool(l4, l10);
					if (t3.tag == 1175u) {
						l16 = (l16 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					std_collections$Map$std_core$IndexSet$set_at__i32__bool(l4, l10, true);
					vader_array_push_i32((vader_array_t*) l5, l10);
					l16 = (l16 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l16 = (l16 + INT64_C(1));
				VADER_POLL()
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	t0 = std_collections$is_empty__i32__bool(l4);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t4 = std_collections$len__i32__bool(l4);
	if (t4 == l3) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a12_arr = vader_array_new(520u, 0u, VADER_ARRAY_KIND_REF, 2070u);
	l5 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a13_arr;
	l7 = INT64_C(0);
	while ((l7 < l3)) {
		l8 = ((int32_t) (int64_t) l7);
		t3 = std_collections$Map$std_core$Index$at__i32__bool(l4, l8);
		if (t3.tag == 1175u) {
			t4 = vader_array_length(((vader_array_t*) l5));
			l10 = ((int32_t) (int64_t) t4);
			vader_array_push_i32((vader_array_t*) l6, l10);
			vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l7)
			l14 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l7);
			vader_array_push_ref((vader_array_t*) l5, l14);
		} else {
			vader_array_push_i32((vader_array_t*) l6, INT32_C(-1));
		}
		l7 = (l7 + INT64_C(1));
	}
	l4 = l5;
	l3 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l3)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		l14 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l7);
		l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l14)->f_body;
		l11 = INT64_C(0);
		l12 = vader_array_length(((vader_array_t*) l15));
		l16 = INT64_C(0);
		while ((l16 < l12)) {
			vader_array_t* _a16_slotarr = ((vader_array_t*) l15);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			l17 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l16);
			l18 = l11;
			l19 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l14)->f_body;
			if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2102u)) {
				l8 = ((vader_struct_vader_core_bytecode$Call_t*) l17)->f_function_index;
				vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l8)
				t1 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l8];
				vader_struct_vader_core_bytecode$Call_t* _a18_obj = (vader_struct_vader_core_bytecode$Call_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Call_t));
				vader_obj_header_init(_a18_obj, 2102u);
				_a18_obj->f_function_index = t1;
				l20 = (void*) _a18_obj;
			} else if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2141u)) {
				l21 = l17;
				l10 = ((vader_struct_vader_core_bytecode$FnRef_t*) l17)->f_function_index;
				vader_array_t* _a19_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l10)
				l22 = ((int32_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l10];
				l23 = ((vader_struct_vader_core_bytecode$FnRef_t*) l21)->f_type_id;
				vader_struct_vader_core_bytecode$FnRef_t* _a20_obj = (vader_struct_vader_core_bytecode$FnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnRef_t));
				vader_obj_header_init(_a20_obj, 2141u);
				_a20_obj->f_function_index = l22;
				_a20_obj->f_type_id = l23;
				l20 = (void*) _a20_obj;
			} else if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2140u)) {
				l24 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l17)->f_function_index;
				vader_array_t* _a21_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l24)
				t1 = ((int32_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l24];
				vader_struct_vader_core_bytecode$FnAddr_t* _a22_obj = (vader_struct_vader_core_bytecode$FnAddr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnAddr_t));
				vader_obj_header_init(_a22_obj, 2140u);
				_a22_obj->f_function_index = t1;
				l20 = (void*) _a22_obj;
			} else if ((l17 != NULL && ((vader_obj_header_t*) l17)->type_index == 2195u)) {
				l25 = l17;
				l26 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l17)->f_function_index;
				vader_array_t* _a23_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l26)
				l27 = ((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l26];
				l28 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l25)->f_env_type_id;
				vader_struct_vader_core_bytecode$MakeClosure_t* _a24_obj = (vader_struct_vader_core_bytecode$MakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$MakeClosure_t));
				vader_obj_header_init(_a24_obj, 2195u);
				_a24_obj->f_function_index = l27;
				_a24_obj->f_env_type_id = l28;
				l20 = (void*) _a24_obj;
			} else {
				l20 = l17;
			}
			vader_array_t* _a25_slotarr = ((vader_array_t*) l19);
			VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l18)
			vader_array_ref_store(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l18, l20);
			VADER_WRITE_BARRIER(_a25_slotarr->buf);
			l11 = vader_chk_add(i64, l11, INT64_C(1));
			l16 = (l16 + INT64_C(1));
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a26_arr = vader_array_new(518u, 0u, VADER_ARRAY_KIND_REF, 2067u);
	l4 = (void*) _a26_arr;
	l14 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_exports;
	l3 = vader_array_length(((vader_array_t*) l14));
	l7 = INT64_C(0);
	while ((l7 < l3)) {
		vader_array_t* _a27_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		l15 = vader_array_ref_load_obj(_a27_slotarr->buf, vader_array_offset(_a27_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_core_bytecode$BcExport_t*) l15)->f_fn_index;
		vader_array_t* _a28_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l8)
		l10 = ((int32_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l8];
		if ((l10 >= INT32_C(0))) {
			t5 = ((vader_struct_vader_core_bytecode$BcExport_t*) l15)->f_extern_name;
			vader_struct_vader_core_bytecode$BcExport_t* _a29_obj = (vader_struct_vader_core_bytecode$BcExport_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcExport_t));
			vader_obj_header_init(_a29_obj, 2067u);
			_a29_obj->f_extern_name = t5;
			_a29_obj->f_fn_index = l10;
			l17 = (void*) _a29_obj;
			vader_array_push_ref((vader_array_t*) l4, l17);
		}
		l7 = (l7 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_exports);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_exports = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_array_t* _a30_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a30_arr;
	vader_array_t* _a31_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a31_arr;
	vader_array_t* _a32_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a32_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a33_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a33_obj, 1592u);
	_a33_obj->f_ekeys = l4;
	_a33_obj->f_evals = l14;
	_a33_obj->f_index = l15;
	_a33_obj->f_mask = INT64_C(0);
	_a33_obj->f_grow_at = INT64_C(0);
	_a33_obj->f_size = INT64_C(0);
	_a33_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a33_obj;
	l14 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_symbol_id;
	l15 = ((vader_struct_std_collections$Map__i32__i32_t*) l14)->f_ekeys;
	l17 = ((vader_struct_std_collections$Map__i32__i32_t*) l14)->f_evals;
	l3 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i32__i32_t*) l14)->f_size;
	while ((l3 < l7)) {
		vader_array_t* _a34_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l3)
		l8 = ((int32_t*) _a34_slotarr->buf->slots)[vader_array_offset(_a34_slotarr) + (size_t) l3];
		vader_array_t* _a35_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l3)
		l10 = ((int32_t*) _a35_slotarr->buf->slots)[vader_array_offset(_a35_slotarr) + (size_t) l3];
		l22 = l8;
		l23 = l10;
		vader_array_t* _a36_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l23)
		l24 = ((int32_t*) _a36_slotarr->buf->slots)[vader_array_offset(_a36_slotarr) + (size_t) l23];
		if ((l24 >= INT32_C(0))) {
			std_collections$Map$std_core$IndexSet$set_at__i32__i32(l4, l22, l24);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_symbol_id);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_symbol_id = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_array_t* _a37_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l4 = (void*) _a37_arr;
	vader_array_t* _a38_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l14 = (void*) _a38_arr;
	vader_array_t* _a39_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a39_arr;
	vader_struct_std_collections$Map__string__i32_t* _a40_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a40_obj, 1692u);
	_a40_obj->f_ekeys = l4;
	_a40_obj->f_evals = l14;
	_a40_obj->f_index = l15;
	_a40_obj->f_mask = INT64_C(0);
	_a40_obj->f_grow_at = INT64_C(0);
	_a40_obj->f_size = INT64_C(0);
	_a40_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a40_obj;
	l14 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_mangle;
	l15 = ((vader_struct_std_collections$Map__string__i32_t*) l14)->f_ekeys;
	l17 = ((vader_struct_std_collections$Map__string__i32_t*) l14)->f_evals;
	l3 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__i32_t*) l14)->f_size;
	while ((l3 < l7)) {
		vader_array_t* _a41_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l3)
		t3 = vader_array_box_slots(_a41_slotarr->buf)[vader_array_offset(_a41_slotarr) + (size_t) l3];
		l9 = t3.payload.s;
		vader_array_t* _a42_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l3)
		l8 = ((int32_t*) _a42_slotarr->buf->slots)[vader_array_offset(_a42_slotarr) + (size_t) l3];
		l29 = l9;
		l10 = l8;
		vader_array_t* _a43_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a43_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a43_slotarr, l10)
		l22 = ((int32_t*) _a43_slotarr->buf->slots)[vader_array_offset(_a43_slotarr) + (size_t) l10];
		if ((l22 >= INT32_C(0))) {
			std_collections$Map$std_core$IndexSet$set_at__string__i32(l4, l29, l22);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_mangle);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_function_index_by_mangle = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_array_t* _a44_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a44_arr;
	vader_array_t* _a45_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_REF, 1193u);
	l14 = (void*) _a45_arr;
	vader_array_t* _a46_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l15 = (void*) _a46_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a47_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a47_obj, 1587u);
	_a47_obj->f_ekeys = l4;
	_a47_obj->f_evals = l14;
	_a47_obj->f_index = l15;
	_a47_obj->f_mask = INT64_C(0);
	_a47_obj->f_grow_at = INT64_C(0);
	_a47_obj->f_size = INT64_C(0);
	_a47_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a47_obj;
	l14 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_pinned_types_by_fn;
	l15 = ((vader_struct_std_collections$Map__i32__i32___t*) l14)->f_ekeys;
	l17 = ((vader_struct_std_collections$Map__i32__i32___t*) l14)->f_evals;
	l3 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i32__i32___t*) l14)->f_size;
	while ((l3 < l7)) {
		vader_array_t* _a48_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a48_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a48_slotarr, l3)
		l8 = ((int32_t*) _a48_slotarr->buf->slots)[vader_array_offset(_a48_slotarr) + (size_t) l3];
		vader_array_t* _a49_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a49_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a49_slotarr, l3)
		l14 = vader_array_ref_load_obj(_a49_slotarr->buf, vader_array_offset(_a49_slotarr) + (size_t) l3);
		l10 = l8;
		l19 = l14;
		vader_array_t* _a50_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a50_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a50_slotarr, l10)
		l22 = ((int32_t*) _a50_slotarr->buf->slots)[vader_array_offset(_a50_slotarr) + (size_t) l10];
		if ((l22 >= INT32_C(0))) {
			std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l22, l19);
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_pinned_types_by_fn);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_pinned_types_by_fn = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions = l5;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$prune_unused_globals(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l4, l5, l6, l7;
	int32_t l9, l10;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l8, &l11, &l12, &l13, &l14, &l15, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1806u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l6 = vader_array_length(((vader_array_t*) l3));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			l8 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2142u)) {
				l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l8)->f_index;
				std_collections$add__i32(l1, l9);
			} else if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2143u)) {
				l10 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l8)->f_index;
				std_collections$add__i32(l1, l10);
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l4 = std_collections$len__i32(l1);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals));
	if (l4 == l5) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(521u, 0u, VADER_ARRAY_KIND_REF, 2071u);
	l3 = (void*) _a8_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals));
	while ((l4 < l5)) {
		l9 = ((int32_t) (int64_t) l4);
		t1 = std_collections$Set$std_core$Contains$contains__i32(l1, l9);
		if (t1) {
			t2 = vader_array_length(((vader_array_t*) l3));
			l10 = ((int32_t) (int64_t) t2);
			vader_array_push_i32((vader_array_t*) l2, l10);
			vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l4)
			l8 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l4);
			vader_array_push_ref((vader_array_t*) l3, l8);
		} else {
			vader_array_push_i32((vader_array_t*) l2, INT32_C(-1));
		}
		l4 = (l4 + INT64_C(1));
	}
	l1 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		l8 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l5);
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body));
		while ((l6 < l7)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l6)
			l11 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l6);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2142u)) {
				l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body;
				l9 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l11)->f_index;
				vader_array_t* _a12_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l9)
				t3 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l9];
				vader_struct_vader_core_bytecode$GlobalGet_t* _a13_obj = (vader_struct_vader_core_bytecode$GlobalGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$GlobalGet_t));
				vader_obj_header_init(_a13_obj, 2142u);
				_a13_obj->f_index = t3;
				l13 = (void*) _a13_obj;
				vader_array_t* _a14_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l6)
				vader_array_ref_store(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l6, l13);
				VADER_WRITE_BARRIER(_a14_slotarr->buf);
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2143u)) {
				l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body;
				l10 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l11)->f_index;
				vader_array_t* _a15_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l10)
				t3 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l10];
				vader_struct_vader_core_bytecode$GlobalSet_t* _a16_obj = (vader_struct_vader_core_bytecode$GlobalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$GlobalSet_t));
				vader_obj_header_init(_a16_obj, 2143u);
				_a16_obj->f_index = t3;
				l15 = (void*) _a16_obj;
				vader_array_t* _a17_slotarr = ((vader_array_t*) l14);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l6)
				vader_array_ref_store(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l6, l15);
				VADER_WRITE_BARRIER(_a17_slotarr->buf);
			}
			l6 = (l6 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$prune_unused_imports(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l4, l5, l6, l7;
	int32_t l9, l10;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u };
	void* gc_roots[10] = { &t1, &l0, &l1, &l2, &l3, &l8, &l11, &l12, &l13, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l5);
		l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l6 = vader_array_length(((vader_array_t*) l3));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			l8 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2103u)) {
				l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l8)->f_index;
				std_collections$Map$std_core$IndexSet$set_at__i32__bool(l1, l9, true);
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l4 = std_collections$len__i32__bool(l1);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports));
	if (l4 == l5) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a6_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(522u, 0u, VADER_ARRAY_KIND_REF, 2072u);
	l3 = (void*) _a7_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports));
	while ((l4 < l5)) {
		l9 = ((int32_t) (int64_t) l4);
		t1 = std_collections$Map$std_core$Index$at__i32__bool(l1, l9);
		if (t1.tag == 1175u) {
			t2 = vader_array_length(((vader_array_t*) l3));
			l10 = ((int32_t) (int64_t) t2);
			vader_array_push_i32((vader_array_t*) l2, l10);
			vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
			l8 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
			vader_array_push_ref((vader_array_t*) l3, l8);
		} else {
			vader_array_push_i32((vader_array_t*) l2, INT32_C(-1));
		}
		l4 = (l4 + INT64_C(1));
	}
	l1 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		l8 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l5);
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body));
		while ((l6 < l7)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l6)
			l11 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l6);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2103u)) {
				l12 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_body;
				l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l11)->f_index;
				vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
				t3 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l9];
				vader_struct_vader_core_bytecode$CallImport_t* _a12_obj = (vader_struct_vader_core_bytecode$CallImport_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CallImport_t));
				vader_obj_header_init(_a12_obj, 2103u);
				_a12_obj->f_index = t3;
				l13 = (void*) _a12_obj;
				vader_array_t* _a13_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l6)
				vader_array_ref_store(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l6, l13);
				VADER_WRITE_BARRIER(_a13_slotarr->buf);
			}
			l6 = (l6 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$prune_unused_types(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l17 = NULL;
	int64_t l5, l6, l10, l11, l14, l15;
	int32_t l12, l16, l18;
	void* t0 = NULL;
	bool t1;
	int32_t t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &l13, &l17, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1591u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1806u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	std_collections$add__i32(l2, INT32_C(0));
	std_collections$add__i32(l2, INT32_C(1));
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a5_arr;
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l7 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_signature)->f_result_types;
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l8);
		l9 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_signature)->f_param_types;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			l12 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l11];
			vader_array_push_i32((vader_array_t*) l3, l12);
			l11 = (l11 + INT64_C(1));
		}
		l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_body;
		l14 = vader_array_length(((vader_array_t*) l13));
		l15 = INT64_C(0);
		while ((l15 < l14)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l15);
			l16 = vader_emit_bytecode$type_index_of(t0);
			if ((l16 >= INT32_C(0))) {
				vader_array_push_i32((vader_array_t*) l3, l16);
			}
			l15 = (l15 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		l7 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_signature)->f_result_types;
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l8);
		l9 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_signature)->f_param_types;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			l12 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l11];
			vader_array_push_i32((vader_array_t*) l3, l12);
			l11 = (l11 + INT64_C(1));
		}
		l13 = ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_wit_types;
		vader_array_t* _a11_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l17 = (void*) _a11_arr;
		l14 = vader_array_length(((vader_array_t*) l13));
		l15 = INT64_C(0);
		while ((l15 < l14)) {
			vader_array_t* _a12_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			l16 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l15];
			t1 = __lambda_vader_emit_bytecode_6(l16);
			if (t1) {
				l18 = l16;
				vader_array_push_i32((vader_array_t*) l17, l18);
			}
			l15 = (l15 + INT64_C(1));
		}
		vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l17);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l6);
		l12 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) t0)->f_type_id;
		vader_array_push_i32((vader_array_t*) l3, l12);
		l6 = (l6 + INT64_C(1));
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_pinned_types;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		l12 = ((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l6];
		vader_array_push_i32((vader_array_t*) l3, l12);
		l6 = (l6 + INT64_C(1));
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_pinned_types_by_fn;
	l7 = ((vader_struct_std_collections$Map__i32__i32___t*) l4)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__i32__i32___t*) l4)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__i32__i32___t*) l4)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l5)
		t2 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l5];
		vader_array_t* _a16_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l5)
		l4 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l5);
		l10 = vader_array_length(((vader_array_t*) l4));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a17_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			l12 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l11];
			vader_array_push_i32((vader_array_t*) l3, l12);
			l11 = (l11 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l4 = vader_emit_bytecode$data_pool_type_roots(l1);
	vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l4);
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		t2 = ((int32_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l6];
		vader_emit_bytecode$visit_type(t2, l0, l2);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l5 = std_collections$len__i32(l2);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types));
	if (l5 == l6) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types));
	vader_array_t* _a19_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(930u, 0u, VADER_ARRAY_KIND_REF, 3486u);
	l4 = (void*) _a20_arr;
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		l12 = ((int32_t) (int64_t) l6);
		t1 = std_collections$Set$std_core$Contains$contains__i32(l2, l12);
		if (t1) {
			t3 = vader_array_length(((vader_array_t*) l4));
			l16 = ((int32_t) (int64_t) t3);
			vader_array_push_i32((vader_array_t*) l3, l16);
			vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l6);
			vader_array_push_ref((vader_array_t*) l4, l7);
		} else {
			vader_array_push_i32((vader_array_t*) l3, INT32_C(-1));
		}
		l6 = (l6 + INT64_C(1));
	}
	l2 = l4;
	vader_struct___lambda_env_vader_emit_bytecode_8_t* _a22_obj = (vader_struct___lambda_env_vader_emit_bytecode_8_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_8_t));
	vader_obj_header_init(_a22_obj, 1267u);
	_a22_obj->f_cap_0 = l3;
	l4 = (void*) _a22_obj;
	t3 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a23_arr = vader_array_reserve(930u, (int64_t) t3, VADER_ARRAY_KIND_REF, 3486u);
	l7 = (void*) _a23_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a24_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		l8 = vader_array_ref_load_obj(_a24_slotarr->buf, vader_array_offset(_a24_slotarr) + (size_t) l6);
		l9 = __lambda_vader_emit_bytecode_7(l4, l8);
		vader_array_push_ref((vader_array_t*) l7, l9);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_types = l7;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_emit_bytecode$renumber_type_indexes(l0, l3);
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a25_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		l4 = vader_array_ref_load_obj(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l6);
		l7 = vader_emit_bytecode$remap_signature(((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature, l3);
		VADER_SATB_REF((vader_struct_vader_core_bytecode$BcFunction_t*) l4, ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature);
		((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature = l7;
		VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$BcFunction_t*) l4);
		l10 = INT64_C(0);
		l11 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body));
		while ((l10 < l11)) {
			l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body;
			vader_array_t* _a26_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l10)
			t0 = vader_array_ref_load_obj(_a26_slotarr->buf, vader_array_offset(_a26_slotarr) + (size_t) l10);
			l9 = vader_emit_bytecode$remap_type_in_op(t0, l3);
			vader_array_t* _a27_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l10)
			vader_array_ref_store(_a27_slotarr->buf, vader_array_offset(_a27_slotarr) + (size_t) l10, l9);
			VADER_WRITE_BARRIER(_a27_slotarr->buf);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports));
	vader_array_t* _a28_arr = vader_array_reserve(522u, (int64_t) t3, VADER_ARRAY_KIND_REF, 2072u);
	l2 = (void*) _a28_arr;
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a29_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
		t0 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l6);
		l7 = vader_emit_bytecode$remap_import(t0, l3);
		vader_array_push_ref((vader_array_t*) l2, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_imports = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	l2 = vader_emit_bytecode$remap_globals(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals, l3);
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_globals = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	t0 = vader_emit_bytecode$remap_data_pool(l1, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$push_emit(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_body, l1);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_debug;
	l4 = vader_emit_bytecode$position_of(l0, l2);
	vader_array_push_ref((vader_array_t*) l3, l4);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table, INT32_C(-1));
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_emit_bytecode$push_op_with_span(void* l0, void* l1, void* l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_body));
	l3 = ((int32_t) (int64_t) t0);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_body, l1);
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_debug;
	l5 = vader_emit_bytecode$position_of(l0, l2);
	vader_array_push_ref((vader_array_t*) l4, l5);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_slot)->f_jump_table, INT32_C(-1));
	{ int32_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$push_scope(void* l0, void* l1, int64_t l2, vader_string_t l3, int32_t l4) {
	int64_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_array_length(((vader_array_t*) l0));
	if (l2 == l5) {
		vader_array_push_scalar((vader_array_t*) l0, vader_box_string(1177u, l3));
		vader_array_push_i32((vader_array_t*) l1, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2] = vader_box_string(1177u, l3);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2] = (int32_t) l4;
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$pushed_element_type(void* l0, void* l1) {
	void* l2;
	l2 = vader_core_types$array_backing(l0);
	if (l2 == NULL) {
		return l1;
	}
	return ((vader_struct_vader_core_types$ArrayType_t*) l2)->f_element;
}

static bool vader_emit_bytecode$ranges_overlap(void* l0, void* l1) {
	int32_t l2, l3;
	l2 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l0)->f_first;
	l3 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l1)->f_last;
	if ((l2 <= l3)) {
		l2 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l1)->f_first;
		l3 = ((vader_struct_vader_emit_bytecode$SlotRange_t*) l0)->f_last;
		return (l2 <= l3);
	}
	return false;
}

static void vader_emit_bytecode$record_slot_type(void* l0, int32_t l1, void* l2) {
	int64_t l3, l4;
	bool l5;
	void* l6 = NULL;
	void* l7 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot));
	l4 = ((int64_t) (int32_t) l1);
	l5 = (l3 <= l4);
	while (l5) {
		l6 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot;
		t0 = (void*) &vader_data_54;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		vader_array_push_ref((vader_array_t*) l6, l7);
		l5 = (l3 < l4);
		l3 = (l3 + INT64_C(1));
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	vader_array_ref_store(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1, l2);
	VADER_WRITE_BARRIER(_a1_slotarr->buf);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$recorded_slot_type(void* l0, int64_t l1) {
	int64_t l2;
	void* t0;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot));
	if ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return t0;
	}
	t0 = (void*) &vader_data_54;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t0;
}

static void vader_emit_bytecode$refuse_shared_identity_test(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l2, &l5, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2274u)) {
		l2 = ((vader_struct_vader_core_types$UnionType_t*) l1)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_emit_bytecode$refuse_shared_instance(l0, l5);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		l2 = l1;
		vader_emit_bytecode$refuse_shared_instance(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$refuse_shared_instance(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 6u };
	void* gc_roots[10] = { &l1, &l2, &l5, &t0, &l0, &l6, &l7, &l8, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2263u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_vader_core_types$StructType_t*) l1)->f_args;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	for (;;) {
		if ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			t0 = vader_core_types$kept_type_argument(l5);
			if (t0 == NULL) {
				l6 = vader_core_types$display_type(l1);
				l7 = concat_5(2535u, l0, 1836u, l6, 1890u);
				l8 = vader_core_types$display_type(l5);
				l9 = concat_3(3016u, l8, 1471u);
				t1 = concat_3(l7, 2359u, l9);
				vader_host_std_core$Runtime$panic(t1);
				vader_unreachable("a no-return call returned");
			} else {
				l4 = (l4 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$remap_data_entry(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2065u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_bytecode$remap_data_values(((vader_struct_vader_core_bytecode$BcAggregateData_t*) l0)->f_elements, l1);
	vader_struct_vader_core_bytecode$BcAggregateData_t* _a0_obj = (vader_struct_vader_core_bytecode$BcAggregateData_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcAggregateData_t));
	vader_obj_header_init(_a0_obj, 2065u);
	_a0_obj->f_elements = t0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_data_pool(void* l0, void* l1) {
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
	vader_struct___lambda_env_vader_emit_bytecode_13_t* _a0_obj = (vader_struct___lambda_env_vader_emit_bytecode_13_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_13_t));
	vader_obj_header_init(_a0_obj, 1261u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(929u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3485u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_emit_bytecode_12(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_data_value(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int32_t l3;
	uint8_t l5;
	uint64_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2086u)) {
		l3 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l2 = vader_emit_bytecode$remap_data_values(((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_fields, l1);
		vader_struct_vader_core_bytecode$BcValStruct_t* _a0_obj = (vader_struct_vader_core_bytecode$BcValStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValStruct_t));
		vader_obj_header_init(_a0_obj, 2086u);
		_a0_obj->f_type_id = l3;
		_a0_obj->f_fields = l2;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2082u)) {
		l3 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l4 = vader_emit_bytecode$remap_data_values(((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_elements, l1);
		vader_struct_vader_core_bytecode$BcValArray_t* _a1_obj = (vader_struct_vader_core_bytecode$BcValArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValArray_t));
		vader_obj_header_init(_a1_obj, 2082u);
		_a1_obj->f_type_id = l3;
		_a1_obj->f_elements = l4;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2084u)) {
		l4 = l0;
		l5 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l4)->f_kind;
		l6 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l4)->f_bits;
		l3 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_tag;
		l3 = vader_emit_bytecode$remapped_tag(l1, l3);
		vader_struct_vader_core_bytecode$BcValPrim_t* _a2_obj = (vader_struct_vader_core_bytecode$BcValPrim_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcValPrim_t));
		vader_obj_header_init(_a2_obj, 2084u);
		_a2_obj->f_kind = l5;
		_a2_obj->f_bits = l6;
		_a2_obj->f_tag = l3;
		l2 = (void*) _a2_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2085u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_data_values(void* l0, void* l1) {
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
	vader_struct___lambda_env_vader_emit_bytecode_19_t* _a0_obj = (vader_struct___lambda_env_vader_emit_bytecode_19_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_19_t));
	vader_obj_header_init(_a0_obj, 1263u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(931u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3496u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_emit_bytecode_18(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_debug(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l8 = NULL;
	int64_t l4, l5, l7;
	int32_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(933u, 1u, VADER_ARRAY_KIND_REF, 3526u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l3 = (void*) _a1_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l6 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
		if ((l6 < INT32_C(0))) {
			l4 = (l4 + INT64_C(1));
			continue;
		}
		l7 = ((int64_t) (int32_t) l6);
		if ((l7 < l2)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
			t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
			if (t0 == NULL) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				l8 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
				vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
				vader_array_ref_store(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7, l8);
				VADER_WRITE_BARRIER(_a5_slotarr->buf);
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_globals(void* l0, void* l1) {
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
	vader_struct___lambda_env_vader_emit_bytecode_11_t* _a0_obj = (vader_struct___lambda_env_vader_emit_bytecode_11_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_11_t));
	vader_obj_header_init(_a0_obj, 1260u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(521u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2071u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_emit_bytecode_10(l3, l7);
		vader_array_push_ref((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$remap_idx(void* l0, int32_t l1) {
	int64_t l2, l3;
	int32_t t0;
	if ((l1 < INT32_C(0))) {
		return l1;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if (!((l2 >= l3))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		return t0;
	}
	return INT32_C(-1);
}

static void* vader_emit_bytecode$remap_import(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l15 = 0;
	bool l6, l16;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	int32_t l13;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 10u, .natoms = 3u };
	void* gc_roots[15] = {
		&l7, &l8, &l0, &l1, &l2, &l5, &l9, &l10, &l11, &l12, &l14, &t0, &l3, &l4, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_extern_name;
	l4 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_mangled_name;
	l5 = vader_emit_bytecode$remap_signature(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature, l1);
	l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_is_extern;
	l7 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_intrinsic;
	l8 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_service;
	l9 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_library;
	l10 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_wasm_interface;
	l11 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_wit;
	l12 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_wit_types;
	l12 = vader_emit_bytecode$remap_type_indices(l1, l12);
	l13 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_c_variadic_fixed;
	l14 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_param_c_types;
	l15 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_result_c_type;
	l16 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_blocking;
	vader_struct_vader_core_bytecode$BcImport_t* _a0_obj = (vader_struct_vader_core_bytecode$BcImport_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcImport_t));
	vader_obj_header_init(_a0_obj, 2072u);
	_a0_obj->f_extern_name = l3;
	_a0_obj->f_mangled_name = l4;
	_a0_obj->f_signature = l5;
	_a0_obj->f_is_extern = l6;
	_a0_obj->f_intrinsic = l7;
	_a0_obj->f_service = l8;
	_a0_obj->f_library = l9;
	_a0_obj->f_wasm_interface = l10;
	_a0_obj->f_wit = l11;
	_a0_obj->f_wit_types = l12;
	_a0_obj->f_c_variadic_fixed = l13;
	_a0_obj->f_param_c_types = l14;
	_a0_obj->f_result_c_type = l15;
	_a0_obj->f_blocking = l16;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_push_cache_slot(void* l0, void* l1) {
	bool l2;
	int64_t l3, l4;
	int32_t l5, l6;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_cache_slot;
	if ((t0 < INT32_C(0))) {
		l2 = true;
	} else {
		t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_cache_slot;
		l3 = ((int64_t) (int32_t) t0);
		l4 = vader_array_length(((vader_array_t*) l1));
		l2 = (l3 >= l4);
	}
	if (!(l2)) {
		l5 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_type_id;
		l6 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_cache_slot;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l6 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
		vader_struct_vader_core_bytecode$ArrayPush_t* _a1_obj = (vader_struct_vader_core_bytecode$ArrayPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayPush_t));
		vader_obj_header_init(_a1_obj, 2058u);
		_a1_obj->f_type_id = l5;
		_a1_obj->f_cache_slot = l6;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_signature(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	l3 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params;
	l4 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_results;
	l5 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_types;
	l5 = vader_emit_bytecode$remap_type_indices(l1, l5);
	l6 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_result_types;
	l6 = vader_emit_bytecode$remap_type_indices(l1, l6);
	l7 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_names;
	l8 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_c_out;
	l9 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_by_address;
	l2 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_reads_without_const;
	vader_struct_vader_core_bytecode$BcSignature_t* _a0_obj = (vader_struct_vader_core_bytecode$BcSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcSignature_t));
	vader_obj_header_init(_a0_obj, 2078u);
	_a0_obj->f_params = l3;
	_a0_obj->f_results = l4;
	_a0_obj->f_param_types = l5;
	_a0_obj->f_result_types = l6;
	_a0_obj->f_param_names = l7;
	_a0_obj->f_param_c_out = l8;
	_a0_obj->f_param_by_address = l9;
	_a0_obj->f_param_reads_without_const = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_type(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int64_t l5, l6;
	vader_string_t l9 = 0;
	vader_string_t l14 = 0;
	int32_t l10, l11;
	bool l12, l15;
	uint8_t l16;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 2u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l13, &l9, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2077u))) {
		l2 = l0;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2080u)) {
		vader_array_t* _a0_arr = vader_array_new(519u, 0u, VADER_ARRAY_KIND_REF, 2068u);
		l3 = (void*) _a0_arr;
		l4 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l0)->f_fields;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			l8 = l7;
			l9 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_name;
			l10 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_type_index;
			l11 = vader_emit_bytecode$remap_idx(l1, l10);
			l12 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_c_pad;
			vader_struct_vader_core_bytecode$BcField_t* _a2_obj = (vader_struct_vader_core_bytecode$BcField_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcField_t));
			vader_obj_header_init(_a2_obj, 2068u);
			_a2_obj->f_name = l9;
			_a2_obj->f_type_index = l11;
			_a2_obj->f_c_pad = l12;
			l13 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l3, l13);
			l6 = (l6 + INT64_C(1));
		}
		l4 = l0;
		l9 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_name;
		l14 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_c_name;
		l7 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_c_headers;
		l10 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_symbol_id;
		l12 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_shared;
		l15 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_c_resource;
		vader_struct_vader_core_bytecode$BcStruct_t* _a3_obj = (vader_struct_vader_core_bytecode$BcStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStruct_t));
		vader_obj_header_init(_a3_obj, 2080u);
		_a3_obj->f_name = l9;
		_a3_obj->f_fields = l3;
		_a3_obj->f_c_name = l14;
		_a3_obj->f_c_headers = l7;
		_a3_obj->f_symbol_id = l10;
		_a3_obj->f_shared = l12;
		_a3_obj->f_c_resource = l15;
		l2 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2066u)) {
		l3 = l0;
		l10 = ((vader_struct_vader_core_bytecode$BcArray_t*) l0)->f_element;
		l10 = vader_emit_bytecode$remap_idx(l1, l10);
		l16 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_kind;
		l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_length;
		l11 = ((vader_struct_vader_core_bytecode$BcArray_t*) l0)->f_held;
		l11 = vader_emit_bytecode$remap_idx(l1, l11);
		vader_struct_vader_core_bytecode$BcArray_t* _a4_obj = (vader_struct_vader_core_bytecode$BcArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcArray_t));
		vader_obj_header_init(_a4_obj, 2066u);
		_a4_obj->f_element = l10;
		_a4_obj->f_kind = l16;
		_a4_obj->f_length = l5;
		_a4_obj->f_held = l11;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2081u)) {
		vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l3 = (void*) _a5_arr;
		l4 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l0)->f_variants;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		vader_array_t* _pc140_hdr = (vader_array_t*) l3;
		size_t _pc140_len = vader_array_length(_pc140_hdr);
		size_t _pc140_cap = vader_array_is_borrowed(_pc140_hdr) ? (size_t) 0 : vader_array_capacity(_pc140_hdr);
		void* _pc140_slots = _pc140_hdr->buf->slots;
		for (;;) {
			if ((l6 < l5)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				l10 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l6];
				l11 = vader_emit_bytecode$remap_idx(l1, l10);
				if (VADER_LIKELY(_pc140_len < _pc140_cap)) {
					((int32_t*) _pc140_slots)[_pc140_len] = (int32_t) (l11);
					_pc140_len += 1;
				} else {
					vader_array_set_length(_pc140_hdr, _pc140_len);
					if (_pc140_hdr->buf->length < _pc140_len) {
						_pc140_hdr->buf->length = _pc140_len;
					}
					vader_array_push_i32((vader_array_t*) l3, l11);
					_pc140_hdr = (vader_array_t*) l3;
					_pc140_len = vader_array_length(_pc140_hdr);
					_pc140_cap = vader_array_is_borrowed(_pc140_hdr) ? (size_t) 0 : vader_array_capacity(_pc140_hdr);
					_pc140_slots = _pc140_hdr->buf->slots;
				}
				l6 = (l6 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc140_hdr, _pc140_len);
			if (_pc140_hdr->buf->length < _pc140_len) {
				_pc140_hdr->buf->length = _pc140_len;
			}
			break;
		}
		vader_struct_vader_core_bytecode$BcUnion_t* _a7_obj = (vader_struct_vader_core_bytecode$BcUnion_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcUnion_t));
		vader_obj_header_init(_a7_obj, 2081u);
		_a7_obj->f_val = ((vader_struct_vader_core_bytecode$BcUnion_t*) l0)->f_val;
		_a7_obj->f_variants = l3;
		l2 = (void*) _a7_obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2069u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l3 = (void*) _a8_arr;
		l4 = ((vader_struct_vader_core_bytecode$BcFn_t*) l0)->f_params;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		vader_array_t* _pc184_hdr = (vader_array_t*) l3;
		size_t _pc184_len = vader_array_length(_pc184_hdr);
		size_t _pc184_cap = vader_array_is_borrowed(_pc184_hdr) ? (size_t) 0 : vader_array_capacity(_pc184_hdr);
		void* _pc184_slots = _pc184_hdr->buf->slots;
		for (;;) {
			if ((l6 < l5)) {
				vader_array_t* _a9_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				l10 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l6];
				l11 = vader_emit_bytecode$remap_idx(l1, l10);
				if (VADER_LIKELY(_pc184_len < _pc184_cap)) {
					((int32_t*) _pc184_slots)[_pc184_len] = (int32_t) (l11);
					_pc184_len += 1;
				} else {
					vader_array_set_length(_pc184_hdr, _pc184_len);
					if (_pc184_hdr->buf->length < _pc184_len) {
						_pc184_hdr->buf->length = _pc184_len;
					}
					vader_array_push_i32((vader_array_t*) l3, l11);
					_pc184_hdr = (vader_array_t*) l3;
					_pc184_len = vader_array_length(_pc184_hdr);
					_pc184_cap = vader_array_is_borrowed(_pc184_hdr) ? (size_t) 0 : vader_array_capacity(_pc184_hdr);
					_pc184_slots = _pc184_hdr->buf->slots;
				}
				l6 = (l6 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc184_hdr, _pc184_len);
			if (_pc184_hdr->buf->length < _pc184_len) {
				_pc184_hdr->buf->length = _pc184_len;
			}
			break;
		}
		l10 = ((vader_struct_vader_core_bytecode$BcFn_t*) l0)->f_return_type;
		l10 = vader_emit_bytecode$remap_idx(l1, l10);
		vader_struct_vader_core_bytecode$BcFn_t* _a10_obj = (vader_struct_vader_core_bytecode$BcFn_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFn_t));
		vader_obj_header_init(_a10_obj, 2069u);
		_a10_obj->f_params = l3;
		_a10_obj->f_return_type = l10;
		l2 = (void*) _a10_obj;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_type_in_op(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int32_t l3, l6;
	bool l4;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2219u)) {
		l2 = l0;
		l3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l4 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_stack;
		vader_struct_vader_core_bytecode$StructNew_t* _a0_obj = (vader_struct_vader_core_bytecode$StructNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructNew_t));
		vader_obj_header_init(_a0_obj, 2219u);
		_a0_obj->f_type_id = l3;
		_a0_obj->f_stack = l4;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2218u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$StructGet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$StructGet_t*) l5)->f_field_index;
		vader_struct_vader_core_bytecode$StructGet_t* _a1_obj = (vader_struct_vader_core_bytecode$StructGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructGet_t));
		vader_obj_header_init(_a1_obj, 2218u);
		_a1_obj->f_type_id = l3;
		_a1_obj->f_field_index = l6;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2220u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$StructSet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$StructSet_t*) l5)->f_field_index;
		l4 = ((vader_struct_vader_core_bytecode$StructSet_t*) l5)->f_stack;
		vader_struct_vader_core_bytecode$StructSet_t* _a2_obj = (vader_struct_vader_core_bytecode$StructSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$StructSet_t));
		vader_obj_header_init(_a2_obj, 2220u);
		_a2_obj->f_type_id = l3;
		_a2_obj->f_field_index = l6;
		_a2_obj->f_stack = l4;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2234u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l5)->f_field_index;
		vader_struct_vader_core_bytecode$UnionFieldGet_t* _a3_obj = (vader_struct_vader_core_bytecode$UnionFieldGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$UnionFieldGet_t));
		vader_obj_header_init(_a3_obj, 2234u);
		_a3_obj->f_type_id = l3;
		_a3_obj->f_field_index = l6;
		l2 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2235u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l5)->f_field_index;
		vader_struct_vader_core_bytecode$UnionFieldSet_t* _a4_obj = (vader_struct_vader_core_bytecode$UnionFieldSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$UnionFieldSet_t));
		vader_obj_header_init(_a4_obj, 2235u);
		_a4_obj->f_type_id = l3;
		_a4_obj->f_field_index = l6;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l5)->f_length;
		vader_struct_vader_core_bytecode$ArrayNew_t* _a5_obj = (vader_struct_vader_core_bytecode$ArrayNew_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayNew_t));
		vader_obj_header_init(_a5_obj, 2057u);
		_a5_obj->f_type_id = l3;
		_a5_obj->f_length = l6;
		l2 = (void*) _a5_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l4 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l5)->f_bounds_safe;
		vader_struct_vader_core_bytecode$ArrayGet_t* _a6_obj = (vader_struct_vader_core_bytecode$ArrayGet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayGet_t));
		vader_obj_header_init(_a6_obj, 2055u);
		_a6_obj->f_type_id = l3;
		_a6_obj->f_bounds_safe = l4;
		l2 = (void*) _a6_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2063u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l4 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l5)->f_bounds_safe;
		vader_struct_vader_core_bytecode$ArraySet_t* _a7_obj = (vader_struct_vader_core_bytecode$ArraySet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArraySet_t));
		vader_obj_header_init(_a7_obj, 2063u);
		_a7_obj->f_type_id = l3;
		_a7_obj->f_bounds_safe = l4;
		l2 = (void*) _a7_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u)) {
		l5 = l0;
		l3 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_type_id;
		l3 = vader_emit_bytecode$remap_idx(l1, l3);
		l6 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l5)->f_cache_slot;
		vader_struct_vader_core_bytecode$ArrayPush_t* _a8_obj = (vader_struct_vader_core_bytecode$ArrayPush_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayPush_t));
		vader_obj_header_init(_a8_obj, 2058u);
		_a8_obj->f_type_id = l3;
		_a8_obj->f_cache_slot = l6;
		l2 = (void*) _a8_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2221u)) {
		l3 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$TypeCheck_t* _a9_obj = (vader_struct_vader_core_bytecode$TypeCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$TypeCheck_t));
		vader_obj_header_init(_a9_obj, 2221u);
		_a9_obj->f_type_id = t0;
		l2 = (void*) _a9_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2104u)) {
		l3 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$CallIndirect_t* _a10_obj = (vader_struct_vader_core_bytecode$CallIndirect_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CallIndirect_t));
		vader_obj_header_init(_a10_obj, 2104u);
		_a10_obj->f_type_id = t0;
		l2 = (void*) _a10_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2195u)) {
		l3 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l0)->f_function_index;
		l6 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l0)->f_env_type_id;
		l6 = vader_emit_bytecode$remap_idx(l1, l6);
		vader_struct_vader_core_bytecode$MakeClosure_t* _a11_obj = (vader_struct_vader_core_bytecode$MakeClosure_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$MakeClosure_t));
		vader_obj_header_init(_a11_obj, 2195u);
		_a11_obj->f_function_index = l3;
		_a11_obj->f_env_type_id = l6;
		l2 = (void*) _a11_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2141u)) {
		l3 = ((vader_struct_vader_core_bytecode$FnRef_t*) l0)->f_function_index;
		l6 = ((vader_struct_vader_core_bytecode$FnRef_t*) l0)->f_type_id;
		l6 = vader_emit_bytecode$remap_idx(l1, l6);
		vader_struct_vader_core_bytecode$FnRef_t* _a12_obj = (vader_struct_vader_core_bytecode$FnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnRef_t));
		vader_obj_header_init(_a12_obj, 2141u);
		_a12_obj->f_function_index = l3;
		_a12_obj->f_type_id = l6;
		l2 = (void*) _a12_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2064u)) {
		l3 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$ArraySlice_t* _a13_obj = (vader_struct_vader_core_bytecode$ArraySlice_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArraySlice_t));
		vader_obj_header_init(_a13_obj, 2064u);
		_a13_obj->f_type_id = t0;
		l2 = (void*) _a13_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		l3 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$ArrayReserve_t* _a14_obj = (vader_struct_vader_core_bytecode$ArrayReserve_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayReserve_t));
		vader_obj_header_init(_a14_obj, 2062u);
		_a14_obj->f_type_id = t0;
		l2 = (void*) _a14_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2198u)) {
		l3 = ((vader_struct_vader_core_bytecode$RefCast_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$RefCast_t* _a15_obj = (vader_struct_vader_core_bytecode$RefCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$RefCast_t));
		vader_obj_header_init(_a15_obj, 2198u);
		_a15_obj->f_type_id = t0;
		l2 = (void*) _a15_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2201u)) {
		l3 = ((vader_struct_vader_core_bytecode$Retag_t*) l0)->f_type_id;
		t0 = vader_emit_bytecode$remap_idx(l1, l3);
		vader_struct_vader_core_bytecode$Retag_t* _a16_obj = (vader_struct_vader_core_bytecode$Retag_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Retag_t));
		vader_obj_header_init(_a16_obj, 2201u);
		_a16_obj->f_type_id = t0;
		l2 = (void*) _a16_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2109u)) {
		l3 = ((vader_struct_vader_core_bytecode$DataConst_t*) l0)->f_pool_index;
		l6 = ((vader_struct_vader_core_bytecode$DataConst_t*) l0)->f_type_id;
		l6 = vader_emit_bytecode$remap_idx(l1, l6);
		vader_struct_vader_core_bytecode$DataConst_t* _a17_obj = (vader_struct_vader_core_bytecode$DataConst_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$DataConst_t));
		vader_obj_header_init(_a17_obj, 2109u);
		_a17_obj->f_pool_index = l3;
		_a17_obj->f_type_id = l6;
		l2 = (void*) _a17_obj;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2053u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2091u || ((vader_obj_header_t*) l0)->type_index == 2092u || ((vader_obj_header_t*) l0)->type_index == 2093u || ((vader_obj_header_t*) l0)->type_index == 2094u || ((vader_obj_header_t*) l0)->type_index == 2095u || ((vader_obj_header_t*) l0)->type_index == 2096u || ((vader_obj_header_t*) l0)->type_index == 2097u || ((vader_obj_header_t*) l0)->type_index == 2098u || ((vader_obj_header_t*) l0)->type_index == 2102u || ((vader_obj_header_t*) l0)->type_index == 2103u || ((vader_obj_header_t*) l0)->type_index == 2105u || ((vader_obj_header_t*) l0)->type_index == 2106u || ((vader_obj_header_t*) l0)->type_index == 2107u || ((vader_obj_header_t*) l0)->type_index == 2108u || ((vader_obj_header_t*) l0)->type_index == 2113u || ((vader_obj_header_t*) l0)->type_index == 2114u || ((vader_obj_header_t*) l0)->type_index == 2115u || ((vader_obj_header_t*) l0)->type_index == 2116u || ((vader_obj_header_t*) l0)->type_index == 2117u || ((vader_obj_header_t*) l0)->type_index == 2118u || ((vader_obj_header_t*) l0)->type_index == 2119u || ((vader_obj_header_t*) l0)->type_index == 2120u || ((vader_obj_header_t*) l0)->type_index == 2121u || ((vader_obj_header_t*) l0)->type_index == 2122u || ((vader_obj_header_t*) l0)->type_index == 2123u || ((vader_obj_header_t*) l0)->type_index == 2124u || ((vader_obj_header_t*) l0)->type_index == 2125u || ((vader_obj_header_t*) l0)->type_index == 2126u || ((vader_obj_header_t*) l0)->type_index == 2127u || ((vader_obj_header_t*) l0)->type_index == 2128u || ((vader_obj_header_t*) l0)->type_index == 2129u || ((vader_obj_header_t*) l0)->type_index == 2130u || ((vader_obj_header_t*) l0)->type_index == 2131u || ((vader_obj_header_t*) l0)->type_index == 2132u || ((vader_obj_header_t*) l0)->type_index == 2133u || ((vader_obj_header_t*) l0)->type_index == 2134u || ((vader_obj_header_t*) l0)->type_index == 2135u || ((vader_obj_header_t*) l0)->type_index == 2136u || ((vader_obj_header_t*) l0)->type_index == 2137u || ((vader_obj_header_t*) l0)->type_index == 2138u || ((vader_obj_header_t*) l0)->type_index == 2139u || ((vader_obj_header_t*) l0)->type_index == 2140u || ((vader_obj_header_t*) l0)->type_index == 2142u || ((vader_obj_header_t*) l0)->type_index == 2143u || ((vader_obj_header_t*) l0)->type_index == 2144u || ((vader_obj_header_t*) l0)->type_index == 2145u || ((vader_obj_header_t*) l0)->type_index == 2146u || ((vader_obj_header_t*) l0)->type_index == 2147u || ((vader_obj_header_t*) l0)->type_index == 2148u || ((vader_obj_header_t*) l0)->type_index == 2149u || ((vader_obj_header_t*) l0)->type_index == 2150u || ((vader_obj_header_t*) l0)->type_index == 2151u || ((vader_obj_header_t*) l0)->type_index == 2152u || ((vader_obj_header_t*) l0)->type_index == 2153u || ((vader_obj_header_t*) l0)->type_index == 2154u || ((vader_obj_header_t*) l0)->type_index == 2155u || ((vader_obj_header_t*) l0)->type_index == 2156u || ((vader_obj_header_t*) l0)->type_index == 2157u || ((vader_obj_header_t*) l0)->type_index == 2158u || ((vader_obj_header_t*) l0)->type_index == 2159u || ((vader_obj_header_t*) l0)->type_index == 2160u || ((vader_obj_header_t*) l0)->type_index == 2161u || ((vader_obj_header_t*) l0)->type_index == 2162u || ((vader_obj_header_t*) l0)->type_index == 2163u || ((vader_obj_header_t*) l0)->type_index == 2164u || ((vader_obj_header_t*) l0)->type_index == 2165u || ((vader_obj_header_t*) l0)->type_index == 2166u || ((vader_obj_header_t*) l0)->type_index == 2167u || ((vader_obj_header_t*) l0)->type_index == 2168u || ((vader_obj_header_t*) l0)->type_index == 2169u || ((vader_obj_header_t*) l0)->type_index == 2170u || ((vader_obj_header_t*) l0)->type_index == 2171u || ((vader_obj_header_t*) l0)->type_index == 2172u || ((vader_obj_header_t*) l0)->type_index == 2173u || ((vader_obj_header_t*) l0)->type_index == 2174u || ((vader_obj_header_t*) l0)->type_index == 2175u || ((vader_obj_header_t*) l0)->type_index == 2176u || ((vader_obj_header_t*) l0)->type_index == 2177u || ((vader_obj_header_t*) l0)->type_index == 2178u || ((vader_obj_header_t*) l0)->type_index == 2179u || ((vader_obj_header_t*) l0)->type_index == 2180u || ((vader_obj_header_t*) l0)->type_index == 2181u || ((vader_obj_header_t*) l0)->type_index == 2182u || ((vader_obj_header_t*) l0)->type_index == 2183u || ((vader_obj_header_t*) l0)->type_index == 2184u || ((vader_obj_header_t*) l0)->type_index == 2187u || ((vader_obj_header_t*) l0)->type_index == 2188u || ((vader_obj_header_t*) l0)->type_index == 2189u || ((vader_obj_header_t*) l0)->type_index == 2190u || ((vader_obj_header_t*) l0)->type_index == 2191u || ((vader_obj_header_t*) l0)->type_index == 2192u || ((vader_obj_header_t*) l0)->type_index == 2193u || ((vader_obj_header_t*) l0)->type_index == 2194u || ((vader_obj_header_t*) l0)->type_index == 2196u || ((vader_obj_header_t*) l0)->type_index == 2197u || ((vader_obj_header_t*) l0)->type_index == 2199u || ((vader_obj_header_t*) l0)->type_index == 2200u || ((vader_obj_header_t*) l0)->type_index == 2202u || ((vader_obj_header_t*) l0)->type_index == 2205u || ((vader_obj_header_t*) l0)->type_index == 2206u || ((vader_obj_header_t*) l0)->type_index == 2207u || ((vader_obj_header_t*) l0)->type_index == 2208u || ((vader_obj_header_t*) l0)->type_index == 2209u || ((vader_obj_header_t*) l0)->type_index == 2210u || ((vader_obj_header_t*) l0)->type_index == 2211u || ((vader_obj_header_t*) l0)->type_index == 2212u || ((vader_obj_header_t*) l0)->type_index == 2213u || ((vader_obj_header_t*) l0)->type_index == 2214u || ((vader_obj_header_t*) l0)->type_index == 2215u || ((vader_obj_header_t*) l0)->type_index == 2216u || ((vader_obj_header_t*) l0)->type_index == 2217u || ((vader_obj_header_t*) l0)->type_index == 2222u || ((vader_obj_header_t*) l0)->type_index == 2223u || ((vader_obj_header_t*) l0)->type_index == 2224u || ((vader_obj_header_t*) l0)->type_index == 2225u || ((vader_obj_header_t*) l0)->type_index == 2226u || ((vader_obj_header_t*) l0)->type_index == 2227u || ((vader_obj_header_t*) l0)->type_index == 2228u || ((vader_obj_header_t*) l0)->type_index == 2229u || ((vader_obj_header_t*) l0)->type_index == 2230u || ((vader_obj_header_t*) l0)->type_index == 2231u || ((vader_obj_header_t*) l0)->type_index == 2232u || ((vader_obj_header_t*) l0)->type_index == 2233u || ((vader_obj_header_t*) l0)->type_index == 2236u || ((vader_obj_header_t*) l0)->type_index == 2237u || ((vader_obj_header_t*) l0)->type_index == 2238u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$remap_type_indices(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	int32_t l7, l8;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	vader_struct___lambda_env_vader_emit_bytecode_17_t* _a0_obj = (vader_struct___lambda_env_vader_emit_bytecode_17_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_17_t));
	vader_obj_header_init(_a0_obj, 1262u);
	_a0_obj->f_cap_0 = l0;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	vader_array_t* _pc14_hdr = (vader_array_t*) l4;
	size_t _pc14_len = vader_array_length(_pc14_hdr);
	size_t _pc14_cap = vader_array_is_borrowed(_pc14_hdr) ? (size_t) 0 : vader_array_capacity(_pc14_hdr);
	void* _pc14_slots = _pc14_hdr->buf->slots;
	for (;;) {
		if ((l6 < l5)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l7 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
			l8 = __lambda_vader_emit_bytecode_16(l3, l7);
			if (VADER_LIKELY(_pc14_len < _pc14_cap)) {
				((int32_t*) _pc14_slots)[_pc14_len] = (int32_t) (l8);
				_pc14_len += 1;
			} else {
				vader_array_set_length(_pc14_hdr, _pc14_len);
				if (_pc14_hdr->buf->length < _pc14_len) {
					_pc14_hdr->buf->length = _pc14_len;
				}
				vader_array_push_i32((vader_array_t*) l4, l8);
				_pc14_hdr = (vader_array_t*) l4;
				_pc14_len = vader_array_length(_pc14_hdr);
				_pc14_cap = vader_array_is_borrowed(_pc14_hdr) ? (size_t) 0 : vader_array_capacity(_pc14_hdr);
				_pc14_slots = _pc14_hdr->buf->slots;
			}
			l6 = (l6 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc14_hdr, _pc14_len);
		if (_pc14_hdr->buf->length < _pc14_len) {
			_pc14_hdr->buf->length = _pc14_len;
		}
		break;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_bytecode$remapped_tag(void* l0, int32_t l1) {
	int32_t t0;
	if ((l1 < INT32_C(0))) {
		return l1;
	}
	t0 = vader_emit_bytecode$remap_idx(l0, l1);
	return t0;
}

static void vader_emit_bytecode$renumber_type_indexes(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l10 = 0;
	int32_t l9, l11, l12;
	uint64_t l13, l14;
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_BOXED, 1177u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__i32_t* _a3_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a3_obj, 1692u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_key;
	l4 = ((vader_struct_std_collections$Map__string__i32_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__i32_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__i32_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6];
		l8 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l9 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		l10 = l8;
		l11 = l9;
		l12 = vader_emit_bytecode$remap_idx(l1, l11);
		if ((l12 >= INT32_C(0))) {
			std_collections$Map$std_core$IndexSet$set_at__string__i32(l2, l10, l12);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_key);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_key = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_array_t* _a6_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_U64, 1185u);
	l2 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l3 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l4 = (void*) _a8_arr;
	vader_struct_std_collections$Map__u64__i32_t* _a9_obj = (vader_struct_std_collections$Map__u64__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__u64__i32_t));
	vader_obj_header_init(_a9_obj, 1774u);
	_a9_obj->f_ekeys = l2;
	_a9_obj->f_evals = l3;
	_a9_obj->f_index = l4;
	_a9_obj->f_mask = INT64_C(0);
	_a9_obj->f_grow_at = INT64_C(0);
	_a9_obj->f_size = INT64_C(0);
	_a9_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a9_obj;
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_hash;
	l4 = ((vader_struct_std_collections$Map__u64__i32_t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__u64__i32_t*) l3)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__u64__i32_t*) l3)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l6)
		t1 = ((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l6];
		l13 = (uint64_t) (int64_t) t1;
		vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l6)
		l9 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l6];
		l14 = l13;
		l11 = l9;
		l12 = vader_emit_bytecode$remap_idx(l1, l11);
		if ((l12 >= INT32_C(0))) {
			std_collections$Map$std_core$IndexSet$set_at__u64__i32(l2, l14, l12);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_hash);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_hash = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	vader_array_t* _a12_arr = vader_array_new(936u, 0u, VADER_ARRAY_KIND_REF, 3573u);
	l2 = (void*) _a12_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l1));
	while ((l6 < l7)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		t2 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l6];
		if ((t2 >= INT32_C(0))) {
			l3 = vader_emit_bytecode$recorded_slot_type(l0, l6);
			vader_array_push_ref((vader_array_t*) l2, l3);
		}
		l6 = (l6 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0, ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot);
	((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_by_slot = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$representation_chain(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	vader_box_t l8 = vader_box_null();
	int32_t l9;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &l8, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l2 = (void*) _a0_arr;
	l3 = l1;
	for (;;) {
		l5 = vader_core_types$stored_as(l3);
		if (!(l5 == NULL)) {
			l4 = l5;
			l6 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l0)->f_type_key;
			l7 = vader_emit_bytecode$box_tag_key(l4);
			l8 = std_collections$Map$std_core$Index$at__string__i32(l6, l7);
			if (l8.tag == 1180u) {
				l9 = ((int32_t) l8.payload.i);
				vader_array_push_i32((vader_array_t*) l2, l9);
			}
			l3 = l4;
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_bytecode$reserve_cfg_extern(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l6, l7;
	int32_t l9, l21;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l14 = 0;
	bool l12, l13;
	vader_box_t l15 = vader_box_null(), l16 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 12u, .natoms = 3u };
	void* gc_roots[17] = {
		&l15, &l16, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l17, &l18, &l19, &l20, &t1, &l10, &l11,
		&l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_params;
	l3 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_return_type;
	vader_array_t* _a0_arr = vader_array_new(936u, 0u, VADER_ARRAY_KIND_REF, 3573u);
	l4 = (void*) _a0_arr;
	l2 = vader_emit_bytecode$build_cfg_signature(l2, l3, l4, l1);
	l3 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_origin;
	l4 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_params;
	t0 = vader_array_length(((vader_array_t*) l4));
	vader_array_t* _a1_arr = vader_array_reserve(936u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3573u);
	l5 = (void*) _a1_arr;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l8 = __lambda_vader_emit_bytecode_2(t1);
		vader_array_push_ref((vader_array_t*) l5, l8);
		l7 = (l7 + INT64_C(1));
	}
	l2 = vader_emit_bytecode$with_param_decorators(l2, l3, l5);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_imports));
	l9 = ((int32_t) (int64_t) t0);
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_imports;
	l10 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_extern_name;
	l11 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_mangled;
	l12 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_is_extern;
	l13 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_is_extern;
	l14 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_intrinsic;
	l15 = vader_core_bytecode$import_intrinsic(l13, l14);
	l13 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_is_extern;
	l14 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_intrinsic;
	l16 = vader_core_bytecode$import_service(l13, l14);
	l4 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_library;
	l5 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_wasm_interface;
	l8 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_wit;
	l17 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_wit_types;
	vader_struct___lambda_env_vader_emit_bytecode_4_t* _a3_obj = (vader_struct___lambda_env_vader_emit_bytecode_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_bytecode_4_t));
	vader_obj_header_init(_a3_obj, 1266u);
	_a3_obj->f_cap_0 = l1;
	l18 = (void*) _a3_obj;
	t0 = vader_array_length(((vader_array_t*) l17));
	vader_array_t* _a4_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1180u);
	l19 = (void*) _a4_arr;
	l6 = vader_array_length(((vader_array_t*) l17));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l20 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l21 = __lambda_vader_emit_bytecode_3(l18, l20);
		vader_array_push_i32((vader_array_t*) l19, l21);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l21 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_c_variadic_fixed;
	l17 = vader_emit_bytecode$param_c_types_of(((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_origin);
	l14 = vader_emit_bytecode$result_c_type_of(((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_origin);
	l13 = vader_emit_bytecode$blocking_of(((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_origin);
	vader_struct_vader_core_bytecode$BcImport_t* _a6_obj = (vader_struct_vader_core_bytecode$BcImport_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcImport_t));
	vader_obj_header_init(_a6_obj, 2072u);
	_a6_obj->f_extern_name = l10;
	_a6_obj->f_mangled_name = l11;
	_a6_obj->f_signature = l2;
	_a6_obj->f_is_extern = l12;
	_a6_obj->f_intrinsic = l15;
	_a6_obj->f_service = l16;
	_a6_obj->f_library = l4;
	_a6_obj->f_wasm_interface = l5;
	_a6_obj->f_wit = l8;
	_a6_obj->f_wit_types = l19;
	_a6_obj->f_c_variadic_fixed = l21;
	_a6_obj->f_param_c_types = l17;
	_a6_obj->f_result_c_type = l14;
	_a6_obj->f_blocking = l13;
	l2 = (void*) _a6_obj;
	vader_array_push_ref((vader_array_t*) l3, l2);
	l2 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_origin)->f_symbol;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2243u)) {
		l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_import_index_by_symbol_id;
		l21 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__i32(l3, l21, l9);
	}
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_import_index_by_mangle;
	l10 = ((vader_struct_vader_midir$CFGExternDecl_t*) l0)->f_mangled;
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l2, l10, l9);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$reserve_cfg_function(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int32_t l5, l13;
	vader_string_t l9 = 0;
	bool l10;
	int64_t t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[13] = { &t2, &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l11, &l12, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_params;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_return_type;
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_scalarised_results;
	l2 = vader_emit_bytecode$build_cfg_signature(l2, l3, l4, l1);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_functions));
	l5 = ((int32_t) (int64_t) t0);
	vader_array_t* _a0_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(933u, 0u, VADER_ARRAY_KIND_REF, 3526u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(523u, 0u, VADER_ARRAY_KIND_REF, 2073u);
	l7 = (void*) _a3_arr;
	l8 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_functions;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	l10 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_origin)->f_is_main;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l11 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(934u, 0u, VADER_ARRAY_KIND_REF, 3552u);
	l12 = (void*) _a5_arr;
	vader_struct_vader_core_bytecode$BcFunction_t* _a6_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a6_obj, 2070u);
	_a6_obj->f_name = l9;
	_a6_obj->f_is_main = l10;
	_a6_obj->f_signature = l2;
	_a6_obj->f_locals = l7;
	_a6_obj->f_body = l3;
	_a6_obj->f_debug = l4;
	_a6_obj->f_jump_table = l6;
	_a6_obj->f_source_pc = l11;
	_a6_obj->f_inlined = l12;
	l2 = (void*) _a6_obj;
	vader_array_push_ref((vader_array_t*) l8, l2);
	l2 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_origin)->f_symbol;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2243u)) {
		l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_function_index_by_symbol_id;
		l13 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
		std_collections$Map$std_core$IndexSet$set_at__i32__i32(l3, l13, l5);
	}
	t1 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	if (t1 != 0u) {
		l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_function_index_by_mangle;
		l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
		t2 = std_collections$Map$std_core$Index$at__string__i32(l2, l9);
		if (!(t2.tag == 0u)) {
			l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
			t1 = concat_3(2790u, l9, 1471u);
			vader_host_std_core$Runtime$panic(t1);
			vader_unreachable("a no-return call returned");
		}
	}
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_function_index_by_mangle;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l2, l9, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_bytecode$reserve_cfg_struct(void* l0, void* l1) {
	int32_t l2, l7, l8;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l16 = 0;
	uint64_t l9;
	int64_t l11, l12;
	bool l14, l17;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 3u };
	void* gc_roots[12] = { &l0, &l1, &l3, &l4, &l5, &l10, &l13, &l15, &t1, &l6, &l16, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT32_C(-1);
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin)->f_symbol;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2243u)) {
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) l3)->f_id;
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2243u)) {
		l4 = l3;
		l5 = ((vader_struct_vader_core_mono$MonoEntry_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin)->f_type_arguments;
		l4 = vader_core_types$mk_struct(l4, l5);
		l5 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin;
		l6 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
		l6 = vader_midir$layout_key(l5, l6);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
		l7 = ((int32_t) (int64_t) t0);
		l8 = std_collections$get_or_put__string__i32(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key, l6, l7);
		if (l8 != l7) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
			if ((t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2080u)) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
		} else {
			l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_hash;
			l9 = vader_midir_select$type_intern_hash(l4);
			std_collections$get_or_put__u64__i32(l5, l9, l8);
			vader_emit_bytecode$record_slot_type(l1, l8, l4);
			l5 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
			t2 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
			vader_struct_vader_core_bytecode$BcRef_t* _a1_obj = (vader_struct_vader_core_bytecode$BcRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcRef_t));
			vader_obj_header_init(_a1_obj, 2076u);
			_a1_obj->f_trait_name = t2;
			_a1_obj->f_object = false;
			l10 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l5, l10);
		}
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_fields));
		vader_array_t* _a2_arr = vader_array_reserve(519u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2068u);
		l5 = (void*) _a2_arr;
		l10 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_fields;
		l11 = vader_array_length(((vader_array_t*) l10));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
			l13 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l12);
			l7 = vader_emit_bytecode$intern_type(((vader_struct_vader_midir$CFGStructField_t*) l13)->f_type, l1);
			l6 = ((vader_struct_vader_midir$CFGStructField_t*) l13)->f_name;
			l14 = ((vader_struct_vader_midir$CFGStructField_t*) l13)->f_c_pad;
			vader_struct_vader_core_bytecode$BcField_t* _a4_obj = (vader_struct_vader_core_bytecode$BcField_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcField_t));
			vader_obj_header_init(_a4_obj, 2068u);
			_a4_obj->f_name = l6;
			_a4_obj->f_type_index = l7;
			_a4_obj->f_c_pad = l14;
			l15 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l5, l15);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
		l10 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
		l6 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
		l16 = vader_emit_bytecode$c_struct_of(((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin);
		l13 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_c_headers;
		l15 = vader_emit_bytecode$struct_decl_of(((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin);
		l14 = vader_core_types$is_task_shared(l3, l15);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2263u)) {
			l17 = vader_core_types$is_core_struct(l4, 813u);
		} else {
			l17 = false;
		}
		vader_struct_vader_core_bytecode$BcStruct_t* _a5_obj = (vader_struct_vader_core_bytecode$BcStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStruct_t));
		vader_obj_header_init(_a5_obj, 2080u);
		_a5_obj->f_name = l6;
		_a5_obj->f_fields = l5;
		_a5_obj->f_c_name = l16;
		_a5_obj->f_c_headers = l13;
		_a5_obj->f_symbol_id = l2;
		_a5_obj->f_shared = l14;
		_a5_obj->f_c_resource = l17;
		l3 = (void*) _a5_obj;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		vader_array_ref_store(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8, l3);
		VADER_WRITE_BARRIER(_a6_slotarr->buf);
		l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_debug_tables;
		if (l3 == NULL) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l4 = ((vader_struct_vader_core_bytecode$DebugTables_t*) l3)->f_fields;
		l5 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_fields;
		t0 = vader_array_length(((vader_array_t*) l5));
		vader_array_t* _a7_arr = vader_array_reserve(936u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3573u);
		l10 = (void*) _a7_arr;
		l11 = vader_array_length(((vader_array_t*) l5));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t1 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l12);
			l13 = __lambda_vader_emit_bytecode_5(t1);
			vader_array_push_ref((vader_array_t*) l10, l13);
			l12 = (l12 + INT64_C(1));
		}
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l8, l10);
		l4 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin;
		vader_emit_bytecode$note_debug_view(l3, l8, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	l7 = ((int32_t) (int64_t) t0);
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
	t2 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
	vader_struct_vader_core_bytecode$BcRef_t* _a9_obj = (vader_struct_vader_core_bytecode$BcRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcRef_t));
	vader_obj_header_init(_a9_obj, 2076u);
	_a9_obj->f_trait_name = t2;
	_a9_obj->f_object = false;
	l4 = (void*) _a9_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_fields));
	vader_array_t* _a10_arr = vader_array_reserve(519u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2068u);
	l3 = (void*) _a10_arr;
	l4 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_fields;
	l11 = vader_array_length(((vader_array_t*) l4));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l12)
		l5 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l12);
		l8 = vader_emit_bytecode$intern_type(((vader_struct_vader_midir$CFGStructField_t*) l5)->f_type, l1);
		l6 = ((vader_struct_vader_midir$CFGStructField_t*) l5)->f_name;
		l14 = ((vader_struct_vader_midir$CFGStructField_t*) l5)->f_c_pad;
		vader_struct_vader_core_bytecode$BcField_t* _a12_obj = (vader_struct_vader_core_bytecode$BcField_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcField_t));
		vader_obj_header_init(_a12_obj, 2068u);
		_a12_obj->f_name = l6;
		_a12_obj->f_type_index = l8;
		_a12_obj->f_c_pad = l14;
		l10 = (void*) _a12_obj;
		vader_array_push_ref((vader_array_t*) l3, l10);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types;
	l6 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
	l16 = vader_emit_bytecode$c_struct_of(((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin);
	l5 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_c_headers;
	vader_struct_vader_core_bytecode$BcStruct_t* _a13_obj = (vader_struct_vader_core_bytecode$BcStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcStruct_t));
	vader_obj_header_init(_a13_obj, 2080u);
	_a13_obj->f_name = l6;
	_a13_obj->f_fields = l3;
	_a13_obj->f_c_name = l16;
	_a13_obj->f_c_headers = l5;
	_a13_obj->f_symbol_id = l2;
	_a13_obj->f_shared = false;
	_a13_obj->f_c_resource = false;
	l3 = (void*) _a13_obj;
	vader_array_t* _a14_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l7)
	vader_array_ref_store(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l7, l3);
	VADER_WRITE_BARRIER(_a14_slotarr->buf);
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_type_key;
	l4 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_origin;
	l6 = ((vader_struct_vader_midir$CFGStructDecl_t*) l0)->f_mangled;
	l6 = vader_midir$layout_key(l4, l6);
	std_collections$Map$std_core$IndexSet$set_at__string__i32(l3, l6, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$resolve_direct_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4;
	vader_box_t l5 = vader_box_null();
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	int64_t l8, l9;
	int32_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l5, &l0, &l1, &l2, &l3, &t1, &l6, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
	l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_import_index_by_symbol_id;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee)->f_id;
	l5 = std_collections$Map$std_core$Index$at__i32__i32(l3, l4);
	if (l5.tag == 1180u) {
		t0 = ((int32_t) l5.payload.i);
		l5 = vader_box_i32(1180u, t0);
	} else {
		l3 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_import_index_by_mangle;
		l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee)->f_name;
		l5 = std_collections$Map$std_core$Index$at__string__i32(l3, l6);
	}
	if (l5.tag == 1180u) {
		l4 = ((int32_t) l5.payload.i);
		t1 = vader_emit_bytecode$import_call_target(l2, l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_emit_bytecode$resolve_fn_index(((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee, l2);
	if (!(l5.tag == 0u)) {
		t0 = ((int32_t) l5.payload.i);
		vader_struct_vader_core_bytecode$Call_t* _a0_obj = (vader_struct_vader_core_bytecode$Call_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$Call_t));
		vader_obj_header_init(_a0_obj, 2102u);
		_a0_obj->f_function_index = t0;
		l3 = (void*) _a0_obj;
		l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l2)->f_functions;
		l4 = ((int32_t) l5.payload.i);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t1)->f_signature;
		vader_struct_vader_emit_bytecode$DirectCallTarget_t* _a2_obj = (vader_struct_vader_emit_bytecode$DirectCallTarget_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$DirectCallTarget_t));
		vader_obj_header_init(_a2_obj, 2332u);
		_a2_obj->f_op = l3;
		_a2_obj->f_signature = l2;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee)->f_name;
	l4 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_midir$InstrCall_t*) l1)->f_callee)->f_id;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
	l8 = (int64_t) vader_string_byte_len(l6);
	l9 = (int64_t) vader_string_byte_len(l7);
	l8 = (l8 + l9);
	l2 = (void*) vader_buffer_new((size_t) (INT64_C(102) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l2, l8, 2793u);
	l8 = std_core$write_string_at(l2, l8, l6);
	l8 = std_core$write_string_at(l2, l8, 412u);
	l9 = ((int64_t) (int32_t) l4);
	l8 = std_core$write_int(l2, l8, l9);
	l8 = std_core$write_string_at(l2, l8, 464u);
	l8 = std_core$write_string_at(l2, l8, l7);
	l8 = std_core$write_string_at(l2, l8, 413u);
	t2 = std_core$finish_buffer(l2, l8);
	vader_host_std_core$Runtime$panic(t2);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static vader_box_t vader_emit_bytecode$resolve_fn_index(void* l0, void* l1) {
	void* l2;
	vader_string_t l3;
	vader_box_t l4;
	int32_t l5;
	int32_t t0;
	vader_box_t t1;
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_function_index_by_mangle;
	l3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
	l4 = std_collections$Map$std_core$Index$at__string__i32(l2, l3);
	if (!(l4.tag == 0u)) {
		t0 = ((int32_t) l4.payload.i);
		return vader_box_i32(1180u, t0);
	}
	l2 = ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_function_index_by_symbol_id;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	t1 = std_collections$Map$std_core$Index$at__i32__i32(l2, l5);
	return t1;
}

static vader_string_t vader_emit_bytecode$result_c_type_of(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_decl;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1923u))) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = toolchain_ast$decorators_on_result(l1);
	t1 = toolchain_ast$c_type_of(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$retargeted(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int32_t l3, l6, l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2897u)) {
		l2 = ((vader_struct_vader_midir$TermBranch_t*) l1)->f_span;
		l3 = ((vader_struct_vader_midir$TermBranch_t*) l1)->f_target;
		l3 = vader_emit_bytecode$destination(l0, l3);
		vader_struct_vader_midir$TermBranch_t* _a0_obj = (vader_struct_vader_midir$TermBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermBranch_t));
		vader_obj_header_init(_a0_obj, 2897u);
		_a0_obj->f_span = l2;
		_a0_obj->f_target = l3;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2898u)) {
		l4 = l1;
		l5 = ((vader_struct_vader_midir$TermCondBranch_t*) l4)->f_span;
		l3 = ((vader_struct_vader_midir$TermCondBranch_t*) l4)->f_cond;
		l6 = ((vader_struct_vader_midir$TermCondBranch_t*) l1)->f_then_block;
		l6 = vader_emit_bytecode$destination(l0, l6);
		l7 = ((vader_struct_vader_midir$TermCondBranch_t*) l1)->f_else_block;
		l7 = vader_emit_bytecode$destination(l0, l7);
		vader_struct_vader_midir$TermCondBranch_t* _a1_obj = (vader_struct_vader_midir$TermCondBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$TermCondBranch_t));
		vader_obj_header_init(_a1_obj, 2898u);
		_a1_obj->f_span = l5;
		_a1_obj->f_cond = l3;
		_a1_obj->f_then_block = l6;
		_a1_obj->f_else_block = l7;
		l2 = (void*) _a1_obj;
	} else {
		if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2899u || ((vader_obj_header_t*) l1)->type_index == 2900u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l1;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$rewrite_function(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_bytecode$propagate_constants(l0);
	t1 = vader_emit_bytecode$apply_peepholes(t0);
	t0 = vader_emit_bytecode$fold_constants(t1);
	t1 = vader_emit_bytecode$drop_dead_stores(t0);
	t0 = vader_emit_bytecode$coalesce_slots(t1);
	t1 = vader_emit_bytecode$strip_self_copies(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$schedule_stack(void* l0, bool l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l27 = NULL;
	int64_t l3, l4, l11, l12, l13, l14, l15, l18, l20, l21, l22, l26;
	int32_t l5, l28;
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u };
	void* gc_roots[15] = {
		&l0, &l2, &l6, &l7, &l8, &l9, &l10, &l16, &l17, &l19, &l23, &l24, &l25, &l27, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_midir$count_uses(l0);
	if (l1) {
		l3 = INT64_C(0);
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals));
		while ((l3 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_locals);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			if (!(((vader_struct_vader_midir$CFGLocal_t*) t0)->f_symbol == NULL)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
				t1 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3];
				l5 = vader_chk_add(i32, t1, INT32_C(1));
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
				((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3] = (int32_t) l5;
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	vader_array_t* _a2_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l7 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l8 = (void*) _a4_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a5_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a5_obj, 1645u);
	_a5_obj->f_ekeys = l6;
	_a5_obj->f_evals = l7;
	_a5_obj->f_index = l8;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a5_obj;
	vader_struct_std_collections$Set__i64_t* _a6_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a6_obj, 1807u);
	_a6_obj->f_inner = t0;
	l6 = (void*) _a6_obj;
	vader_array_t* _a7_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_I64, 1181u);
	l7 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l8 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l9 = (void*) _a9_arr;
	vader_struct_std_collections$Map__i64__bool_t* _a10_obj = (vader_struct_std_collections$Map__i64__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__bool_t));
	vader_obj_header_init(_a10_obj, 1645u);
	_a10_obj->f_ekeys = l7;
	_a10_obj->f_evals = l8;
	_a10_obj->f_index = l9;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a10_obj;
	vader_struct_std_collections$Set__i64_t* _a11_obj = (vader_struct_std_collections$Set__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i64_t));
	vader_obj_header_init(_a11_obj, 1807u);
	_a11_obj->f_inner = t0;
	l7 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l8 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l9 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l10 = (void*) _a14_arr;
	vader_struct_std_collections$Map__vader_midir_BlockId__bool_t* _a15_obj = (vader_struct_std_collections$Map__vader_midir_BlockId__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__vader_midir_BlockId__bool_t));
	vader_obj_header_init(_a15_obj, 1788u);
	_a15_obj->f_ekeys = l8;
	_a15_obj->f_evals = l9;
	_a15_obj->f_index = l10;
	_a15_obj->f_mask = INT64_C(0);
	_a15_obj->f_grow_at = INT64_C(0);
	_a15_obj->f_size = INT64_C(0);
	_a15_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a15_obj;
	vader_struct_std_collections$Set__vader_midir_BlockId_t* _a16_obj = (vader_struct_std_collections$Set__vader_midir_BlockId_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__vader_midir_BlockId_t));
	vader_obj_header_init(_a16_obj, 1811u);
	_a16_obj->f_inner = t0;
	l8 = (void*) _a16_obj;
	vader_struct_vader_emit_bytecode$ScheduleHints_t* _a17_obj = (vader_struct_vader_emit_bytecode$ScheduleHints_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$ScheduleHints_t));
	vader_obj_header_init(_a17_obj, 2337u);
	_a17_obj->f_skip_set = l6;
	_a17_obj->f_skip_first_get = l7;
	_a17_obj->f_skip_terminator_get = l8;
	l6 = (void*) _a17_obj;
	l7 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l3 = vader_array_length(((vader_array_t*) l7));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		l8 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l4);
		l11 = INT64_C(0);
		l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions));
		while ((l11 < l12)) {
			l13 = vader_chk_add(i64, l11, INT64_C(1));
			l14 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions));
			if ((l13 >= l14)) break;
			vader_array_t* _a19_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l11)
			l9 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l11);
			l10 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions;
			l15 = vader_chk_add(i64, l11, INT64_C(1));
			vader_array_t* _a20_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l15)
			l16 = vader_array_ref_load_obj(_a20_slotarr->buf, vader_array_offset(_a20_slotarr) + (size_t) l15);
			t2 = vader_emit_bytecode$can_pass_through_stack(l9, l16, l2);
			if (t2) {
				l17 = ((vader_struct_vader_emit_bytecode$ScheduleHints_t*) l6)->f_skip_set;
				l18 = vader_midir$pos_key(((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id, l11);
				std_collections$add__i64(l17, l18);
				l19 = ((vader_struct_vader_emit_bytecode$ScheduleHints_t*) l6)->f_skip_first_get;
				l5 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id;
				l20 = vader_chk_add(i64, l11, INT64_C(1));
				l21 = vader_midir$pos_key(l5, l20);
				std_collections$add__i64(l19, l21);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions));
		if (t3 == INT64_C(0)) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions));
		l22 = vader_chk_sub(i64, t3, INT64_C(1));
		vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_instructions);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l22)
		l23 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l22);
		l24 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_terminator;
		t2 = vader_emit_bytecode$can_pass_through_terminator(l23, l24, l2);
		if (t2) {
			l25 = ((vader_struct_vader_emit_bytecode$ScheduleHints_t*) l6)->f_skip_set;
			l26 = vader_midir$pos_key(((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id, l22);
			std_collections$add__i64(l25, l26);
			l27 = ((vader_struct_vader_emit_bytecode$ScheduleHints_t*) l6)->f_skip_terminator_get;
			l28 = ((vader_struct_vader_midir$BasicBlock_t*) l8)->f_id;
			std_collections$add__vader_midir$BlockId(l27, l28);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$shape_of(void* l0, void* l1, void* l2) {
	int64_t l3, l11, l12, l15, l16, l26, l28, l29, l30;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l27 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l39 = NULL;
	int32_t l13, l14, l17, l18, l19, l20, l21, l22, l23, l24, l37, l40, l43, l44, l48, l50, l51, l52, l53, l54;
	vader_string_t l25 = 0;
	bool l31, l38, l41, l42, l45, l46, l47, l49;
	void* t0 = NULL;
	int32_t t1;
	bool t2, t6;
	vader_string_t t3 = 0;
	int64_t t4, t5;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u, .natoms = 2u };
	void* gc_roots[20] = {
		&l0, &l1, &l2, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &l27, &l32, &l33, &l34, &l35, &l36, &l39,
		&t0, &l25, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	l4 = vader_midir$reverse_postorder(l0);
	l5 = vader_midir$rpo_positions(l4, l3);
	l6 = vader_midir$natural_loop_bodies(l0, l1, l2);
	vader_array_t* _a0_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l7 = (void*) _a1_arr;
	l8 = l6;
	l9 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l8)->f_ekeys;
	l10 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l8)->f_evals;
	l11 = INT64_C(0);
	l12 = ((vader_struct_std_collections$Map__vader_midir_BlockId__std_collections_Set_vader_midir_BlockId__t*) l8)->f_size;
	while ((l11 < l12)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
		l13 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l11];
		vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
		l14 = l13;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l14)
		((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l14] = (uint8_t) true;
		l11 = (l11 + INT64_C(1));
	}
	vader_array_t* _a5_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l8 = (void*) _a6_arr;
	l9 = l4;
	l11 = vader_array_length(((vader_array_t*) l9));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		l13 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l12];
		l14 = l13;
		vader_array_t* _a8_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l14)
		l10 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l14);
		l15 = vader_array_length(((vader_array_t*) l10));
		l16 = INT64_C(0);
		while ((l16 < l15)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l17 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l16];
			l18 = l17;
			vader_array_t* _a10_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l18)
			t1 = ((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l18];
			if ((t1 < INT32_C(0))) {
				l16 = (l16 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l19 = l17;
			vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l19)
			l20 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l19];
			l21 = l13;
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l21)
			l22 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l21];
			if ((l20 < l22)) {
				l23 = l13;
				vader_array_t* _a12_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l23)
				t1 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l23];
				l24 = vader_chk_add(i32, t1, INT32_C(1));
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l23)
				((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l23] = (int32_t) l24;
			} else {
				t2 = vader_emit_bytecode$closes_loop(l6, l17, l13);
				if (!(t2)) {
					l25 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_mangled;
					l26 = (int64_t) vader_string_byte_len(l25);
					l27 = (void*) vader_buffer_new((size_t) (INT64_C(134) + l26));
					l28 = INT64_C(0);
					l28 = std_core$write_string_at(l27, l28, 2799u);
					l28 = std_core$write_string_at(l27, l28, l25);
					l28 = std_core$write_string_at(l27, l28, 424u);
					l29 = ((int64_t) (int32_t) l17);
					l28 = std_core$write_int(l27, l28, l29);
					l28 = std_core$write_string_at(l27, l28, 83u);
					l30 = ((int64_t) (int32_t) l13);
					l28 = std_core$write_int(l27, l28, l30);
					l28 = std_core$write_string_at(l27, l28, 174u);
					t3 = std_core$finish_buffer(l27, l28);
					vader_host_std_core$Runtime$panic(t3);
					vader_unreachable("a no-return call returned");
				}
			}
			l16 = (l16 + INT64_C(1));
			VADER_POLL()
		}
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a13_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l9 = (void*) _a14_arr;
	l11 = INT64_C(0);
	l12 = vader_array_length(((vader_array_t*) l4));
	while ((l11 < l12)) {
		t4 = vader_array_length(((vader_array_t*) l4));
		t5 = vader_chk_sub(i64, t4, INT64_C(1));
		l15 = vader_chk_sub(i64, t5, l11);
		vader_array_t* _a15_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l15)
		l13 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l15];
		l14 = l13;
		l17 = l13;
		vader_array_t* _a16_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l17)
		t2 = ((uint8_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l17];
		t6 = t2;
		if (t6) {
			l31 = true;
		} else {
			l18 = l13;
			vader_array_t* _a17_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l18)
			t2 = ((uint8_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l18];
			l31 = t2;
		}
		vader_array_t* _a18_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l14)
		((uint8_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l14] = (uint8_t) l31;
		l19 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
		t2 = vader_midir$BlockId$std_core$Equals$equals(l13, l19);
		if (!(t2)) {
			l20 = l13;
			vader_array_t* _a19_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l20)
			t2 = ((uint8_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l20];
			t6 = t2;
			if (t6) {
				l21 = l13;
				vader_array_t* _a20_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l21)
				l22 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l21];
				vader_array_t* _a21_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l22)
				((uint8_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l22] = (uint8_t) true;
			}
		}
		l11 = (l11 + INT64_C(1));
	}
	vader_array_t* _a22_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a22_arr;
	vader_array_t* _a23_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l10 = (void*) _a23_arr;
	vader_array_t* _a24_arr = vader_array_new(424u, 1u, VADER_ARRAY_KIND_BOOL, 1175u);
	((uint8_t*) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a24_arr;
	vader_array_t* _a25_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l27 = (void*) _a25_arr;
	if ((INT64_C(0) < l3)) {
		l11 = l3;
	} else {
		l11 = INT64_C(0);
	}
	vader_array_t* _a26_arr = vader_array_reserve(393u, (int64_t) l11, VADER_ARRAY_KIND_REF, 427u);
	l32 = (void*) _a26_arr;
	if ((INT64_C(0) < l3)) {
		l11 = l3;
	} else {
		l11 = INT64_C(0);
	}
	vader_array_t* _a27_arr = vader_array_reserve(393u, (int64_t) l11, VADER_ARRAY_KIND_REF, 427u);
	l33 = (void*) _a27_arr;
	vader_array_t* _a28_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a28_arr;
	vader_array_t* _a29_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l34 = (void*) _a29_arr;
	l11 = INT64_C(0);
	while ((l11 < l3)) {
		vader_array_t* _a30_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l35 = (void*) _a30_arr;
		vader_array_push_ref((vader_array_t*) l32, l35);
		vader_array_t* _a31_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
		l36 = (void*) _a31_arr;
		vader_array_push_ref((vader_array_t*) l33, l36);
		l11 = (l11 + INT64_C(1));
	}
	l3 = vader_array_length(((vader_array_t*) l4));
	l11 = INT64_C(0);
	while ((l11 < l3)) {
		vader_array_t* _a32_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
		l13 = ((int32_t*) _a32_slotarr->buf->slots)[vader_array_offset(_a32_slotarr) + (size_t) l11];
		l14 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_entry;
		t2 = vader_midir$BlockId$std_core$Equals$equals(l13, l14);
		if (t2) {
			l11 = (l11 + INT64_C(1));
			continue;
		}
		l17 = l13;
		vader_array_t* _a33_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l17)
		t1 = ((int32_t*) _a33_slotarr->buf->slots)[vader_array_offset(_a33_slotarr) + (size_t) l17];
		if ((t1 >= INT32_C(2))) {
			l18 = l13;
			vader_array_t* _a34_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l18)
			l35 = vader_array_ref_load_obj(_a34_slotarr->buf, vader_array_offset(_a34_slotarr) + (size_t) l18);
			t2 = vader_emit_bytecode$entered_by_test(l6, l35, l13);
			l31 = !(t2);
		} else {
			l31 = false;
		}
		if (l31) {
			l36 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
			l19 = l13;
			vader_array_t* _a35_slotarr = ((vader_array_t*) l36);
			VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l19)
			t0 = vader_array_ref_load_obj(_a35_slotarr->buf, vader_array_offset(_a35_slotarr) + (size_t) l19);
			t2 = vader_emit_bytecode$copies_cheaply(t0);
			if (t2) {
				l20 = l13;
				vader_array_t* _a36_slotarr = ((vader_array_t*) l27);
				VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l20)
				((uint8_t*) _a36_slotarr->buf->slots)[vader_array_offset(_a36_slotarr) + (size_t) l20] = (uint8_t) true;
				l11 = (l11 + INT64_C(1));
				continue;
			}
		}
		l21 = l13;
		vader_array_t* _a37_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l21)
		l22 = ((int32_t*) _a37_slotarr->buf->slots)[vader_array_offset(_a37_slotarr) + (size_t) l21];
		l23 = l22;
		l24 = vader_emit_bytecode$outermost_loop_left(l6, l5, l23, l13);
		if ((l24 >= INT32_C(0))) {
			l37 = l24;
			l38 = vader_emit_bytecode$tests_its_exit(l0, l6, l37);
			l39 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
			l40 = l13;
			vader_array_t* _a38_slotarr = ((vader_array_t*) l39);
			VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l40)
			t0 = vader_array_ref_load_obj(_a38_slotarr->buf, vader_array_offset(_a38_slotarr) + (size_t) l40);
			l41 = vader_emit_bytecode$ends_function(((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator);
			l43 = l13;
			vader_array_t* _a39_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l43)
			t1 = ((int32_t*) _a39_slotarr->buf->slots)[vader_array_offset(_a39_slotarr) + (size_t) l43];
			if ((t1 < INT32_C(2))) {
				l44 = l13;
				vader_array_t* _a40_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l44)
				t2 = ((uint8_t*) _a40_slotarr->buf->slots)[vader_array_offset(_a40_slotarr) + (size_t) l44];
				t6 = t2;
				l42 = !(t6);
			} else {
				l42 = false;
			}
			if (l38) {
				l46 = true;
			} else {
				l46 = l41;
			}
			if (l46) {
				l47 = true;
			} else {
				l47 = l42;
			}
			if (l47) {
				l48 = l22;
				t2 = vader_emit_bytecode$leaves_header(l6, l48, l13);
				l45 = !(t2);
			} else {
				l45 = false;
			}
			if (!(l45)) {
				l49 = true;
			} else {
				l50 = l13;
				vader_array_t* _a41_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l50)
				t0 = vader_array_ref_load_obj(_a41_slotarr->buf, vader_array_offset(_a41_slotarr) + (size_t) l50);
				t2 = vader_emit_bytecode$emitted_beneath(t0, l5, l2, l34, l22);
				l49 = !(t2);
			}
			if (l49) {
				vader_array_t* _a42_slotarr = ((vader_array_t*) l33);
				VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l24)
				t0 = vader_array_ref_load_obj(_a42_slotarr->buf, vader_array_offset(_a42_slotarr) + (size_t) l24);
				vader_array_push_i32((vader_array_t*) t0, l13);
				l51 = l13;
				vader_array_t* _a43_slotarr = ((vader_array_t*) l34);
				VADER_ARRAY_RESOLVE_BUF(_a43_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a43_slotarr, l51)
				((int32_t*) _a43_slotarr->buf->slots)[vader_array_offset(_a43_slotarr) + (size_t) l51] = (int32_t) l24;
				l52 = l13;
				vader_array_t* _a44_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l52)
				((uint8_t*) _a44_slotarr->buf->slots)[vader_array_offset(_a44_slotarr) + (size_t) l52] = (uint8_t) true;
				l11 = (l11 + INT64_C(1));
				continue;
			}
		}
		l53 = l13;
		vader_array_t* _a45_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a45_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a45_slotarr, l53)
		t1 = ((int32_t*) _a45_slotarr->buf->slots)[vader_array_offset(_a45_slotarr) + (size_t) l53];
		if ((t1 >= INT32_C(2))) {
			vader_array_t* _a46_slotarr = ((vader_array_t*) l32);
			VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l22)
			t0 = vader_array_ref_load_obj(_a46_slotarr->buf, vader_array_offset(_a46_slotarr) + (size_t) l22);
			vader_array_push_i32((vader_array_t*) t0, l13);
			l54 = l13;
			vader_array_t* _a47_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a47_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a47_slotarr, l54)
			((uint8_t*) _a47_slotarr->buf->slots)[vader_array_offset(_a47_slotarr) + (size_t) l54] = (uint8_t) true;
		}
		l11 = (l11 + INT64_C(1));
	}
	vader_struct_vader_emit_bytecode$StructureShape_t* _a48_obj = (vader_struct_vader_emit_bytecode$StructureShape_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_bytecode$StructureShape_t));
	vader_obj_header_init(_a48_obj, 2340u);
	_a48_obj->f_rpo_index = l5;
	_a48_obj->f_loop_header = l7;
	_a48_obj->f_merge = l10;
	_a48_obj->f_merges = l32;
	_a48_obj->f_exits = l33;
	_a48_obj->f_copied = l27;
	t0 = (void*) _a48_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$skip_forwarding_blocks(void* l0) {
	int64_t l1, l4, l5, l7, l8;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	int32_t l9, l10, l15, l16, l18, l19;
	bool l11;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	int32_t t1;
	int64_t t2;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 1u };
	void* gc_roots[13] = {
		&l0, &l2, &l3, &l6, &l12, &l13, &l14, &l17, &l20, &l21, &l22, &t0, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l6 = vader_midir$successors_of(t0);
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l9 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l8];
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
			t1 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l9];
			l10 = vader_chk_add(i32, t1, INT32_C(1));
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
			((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l9] = (int32_t) l10;
			l8 = (l8 + INT64_C(1));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a5_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l3 = (void*) _a6_arr;
	l11 = false;
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I32, 1180u);
	l6 = (void*) _a7_arr;
	l12 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l1 = vader_array_length(((vader_array_t*) l12));
	l4 = INT64_C(0);
	vader_array_t* _pc79_hdr = (vader_array_t*) l6;
	size_t _pc79_len = vader_array_length(_pc79_hdr);
	size_t _pc79_cap = vader_array_is_borrowed(_pc79_hdr) ? (size_t) 0 : vader_array_capacity(_pc79_hdr);
	void* _pc79_slots = _pc79_hdr->buf->slots;
	for (;;) {
		if ((l4 < l1)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			l13 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
			l14 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_terminator;
			t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_instructions));
			if (t2 == INT64_C(0)) {
				if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2897u)) {
					l9 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_id;
					vader_array_t* _a9_slotarr = ((vader_array_t*) l2);
					VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
					t1 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l9];
					if ((t1 < INT32_C(2))) {
						l10 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_id;
						l15 = ((vader_struct_vader_midir$TermBranch_t*) l14)->f_target;
						vader_array_t* _a10_slotarr = ((vader_array_t*) l3);
						VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l10)
						((int32_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l10] = (int32_t) l15;
						l11 = true;
					} else {
						l16 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_id;
						if (VADER_LIKELY(_pc79_len < _pc79_cap)) {
							((int32_t*) _pc79_slots)[_pc79_len] = (int32_t) (l16);
							_pc79_len += 1;
						} else {
							vader_array_set_length(_pc79_hdr, _pc79_len);
							if (_pc79_hdr->buf->length < _pc79_len) {
								_pc79_hdr->buf->length = _pc79_len;
							}
							vader_array_push_i32((vader_array_t*) l6, l16);
							_pc79_hdr = (vader_array_t*) l6;
							_pc79_len = vader_array_length(_pc79_hdr);
							_pc79_cap = vader_array_is_borrowed(_pc79_hdr) ? (size_t) 0 : vader_array_capacity(_pc79_hdr);
							_pc79_slots = _pc79_hdr->buf->slots;
						}
					}
				}
			}
			l4 = (l4 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc79_hdr, _pc79_len);
		if (_pc79_hdr->buf->length < _pc79_len) {
			_pc79_hdr->buf->length = _pc79_len;
		}
		break;
	}
	t2 = vader_array_length(((vader_array_t*) l6));
	if ((t2 > INT64_C(0))) {
		l2 = vader_midir$predecessors_of(l0);
		l12 = vader_midir$compute_dominators(l0, l2);
		l12 = vader_midir$natural_loop_bodies(l0, l2, l12);
		l1 = vader_array_length(((vader_array_t*) l6));
		l4 = INT64_C(0);
		while ((l4 < l1)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			l9 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l4];
			l13 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
			l10 = l9;
			vader_array_t* _a12_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l10)
			t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l10);
			l14 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2897u)) {
				l15 = l9;
				vader_array_t* _a13_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l15)
				l17 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l15);
				l16 = ((vader_struct_vader_midir$TermBranch_t*) l14)->f_target;
				t3 = vader_emit_bytecode$goes_on_or_out(l0, l12, l17, l16);
				if (t3) {
					l18 = l9;
					l19 = ((vader_struct_vader_midir$TermBranch_t*) l14)->f_target;
					vader_array_t* _a14_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l18)
					((int32_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l18] = (int32_t) l19;
					l11 = true;
				}
			}
			l4 = (l4 + INT64_C(1));
		}
	}
	if (!(l11)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks));
	vader_array_t* _a15_arr = vader_array_reserve(853u, (int64_t) t2, VADER_ARRAY_KIND_REF, 2831u);
	l2 = (void*) _a15_arr;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l1 = vader_array_length(((vader_array_t*) l6));
	l4 = INT64_C(0);
	while ((l4 < l1)) {
		vader_array_t* _a16_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		l12 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l4);
		l13 = l12;
		l9 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_id;
		l14 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_instructions;
		l17 = ((vader_struct_vader_midir$BasicBlock_t*) l12)->f_terminator;
		l20 = vader_emit_bytecode$retargeted(l3, l17);
		l21 = ((vader_struct_vader_midir$BasicBlock_t*) l13)->f_span;
		vader_struct_vader_midir$BasicBlock_t* _a17_obj = (vader_struct_vader_midir$BasicBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$BasicBlock_t));
		vader_obj_header_init(_a17_obj, 2831u);
		_a17_obj->f_id = l9;
		_a17_obj->f_instructions = l14;
		_a17_obj->f_terminator = l20;
		_a17_obj->f_span = l21;
		l22 = (void*) _a17_obj;
		vader_array_push_ref((vader_array_t*) l2, l22);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l3 = l0;
	l23 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_mangled;
	l6 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_params;
	l12 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_return_type;
	l13 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_locals;
	l9 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_entry;
	l14 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_origin;
	l3 = ((vader_struct_vader_midir$CFGFunction_t*) l3)->f_scalarised_results;
	vader_struct_vader_midir$CFGFunction_t* _a18_obj = (vader_struct_vader_midir$CFGFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_midir$CFGFunction_t));
	vader_obj_header_init(_a18_obj, 2833u);
	_a18_obj->f_mangled = l23;
	_a18_obj->f_params = l6;
	_a18_obj->f_return_type = l12;
	_a18_obj->f_locals = l13;
	_a18_obj->f_blocks = l2;
	_a18_obj->f_entry = l9;
	_a18_obj->f_origin = l14;
	_a18_obj->f_scalarised_results = l3;
	t0 = (void*) _a18_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$strip_self_copies(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l2, l5, l9, l11;
	bool l4;
	int32_t l10, l12;
	vader_string_t l13 = 0;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l6, &l7, &l8, &l14, &l15, &t1, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = vader_core_bytecode$mark_jump_targets(((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table, l2);
	l4 = false;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		t0 = vader_emit_bytecode$foldable_self_copy(l1, l5, l2, l3);
		if (t0) {
			l4 = true;
			break;
		}
		l5 = vader_chk_add(i64, l5, INT64_C(1));
	}
	if (!(l4)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(928u, 0u, VADER_ARRAY_KIND_REF, 3457u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I32, 1180u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) INT32_C(-1);
	t1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_repeat((vader_array_t*) t1, (int64_t) l2);
	l7 = (void*) _a2_arr;
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		t0 = vader_emit_bytecode$foldable_self_copy(l1, l5, l2, l3);
		if (t0) {
			l9 = vader_chk_add(i64, l5, INT64_C(1));
			vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l9);
			if ((t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2193u)) {
				t2 = vader_array_length(((vader_array_t*) l6));
				l10 = ((int32_t) (int64_t) t2);
				vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
				((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l5] = (int32_t) l10;
				vader_array_push_ref((vader_array_t*) l6, l8);
			} else {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
				((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l5] = (int32_t) INT32_C(-1);
			}
			l11 = vader_chk_add(i64, l5, INT64_C(1));
			vader_array_t* _a7_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l11)
			((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l11] = (int32_t) INT32_C(-1);
			l5 = vader_chk_add(i64, l5, INT64_C(2));
			continue;
		}
		t2 = vader_array_length(((vader_array_t*) l6));
		l12 = ((int32_t) (int64_t) t2);
		vader_array_t* _a8_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l5)
		((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l5] = (int32_t) l12;
		vader_array_push_ref((vader_array_t*) l6, l8);
		l5 = vader_chk_add(i64, l5, INT64_C(1));
	}
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l2 = vader_array_length(((vader_array_t*) l6));
	l1 = vader_core_bytecode$remap_jump_table(l1, l7, l2);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug;
	l2 = vader_array_length(((vader_array_t*) l6));
	l3 = vader_emit_bytecode$remap_debug(l3, l7, l2);
	l7 = l0;
	l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_name;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_is_main;
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_signature;
	l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_locals;
	l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_source_pc;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_inlined;
	vader_struct_vader_core_bytecode$BcFunction_t* _a9_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a9_obj, 2070u);
	_a9_obj->f_name = l13;
	_a9_obj->f_is_main = l4;
	_a9_obj->f_signature = l8;
	_a9_obj->f_locals = l14;
	_a9_obj->f_body = l6;
	_a9_obj->f_debug = l3;
	_a9_obj->f_jump_table = l1;
	_a9_obj->f_source_pc = l15;
	_a9_obj->f_inlined = l7;
	t1 = (void*) _a9_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$struct_decl_of(void* l0) {
	void* l1;
	l1 = ((vader_struct_vader_core_mono$MonoEntry_t*) l0)->f_decl;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1968u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

static void vader_emit_bytecode$structure_function(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4;
	vader_string_t l5 = 0;
	int64_t l6, l7;
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &t1, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_midir$predecessors_of(((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_);
	l2 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_;
	l3 = vader_midir$compute_dominators(((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_, l1);
	l1 = vader_emit_bytecode$shape_of(l2, l1, l3);
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_entry;
	vader_emit_bytecode$emit_subtree(l0, l1, l4, INT32_C(-1));
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending));
	if (!((t0 > INT64_C(0)))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_mangled;
	l6 = (int64_t) vader_string_byte_len(l5);
	l1 = (void*) vader_buffer_new((size_t) (INT64_C(87) + l6));
	l6 = INT64_C(0);
	l6 = std_core$write_string_at(l1, l6, 2799u);
	l6 = std_core$write_string_at(l1, l6, l5);
	l6 = std_core$write_string_at(l1, l6, 423u);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_pending);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l7 = ((int64_t) (int32_t) ((vader_struct_vader_emit_bytecode$PendingBranch_t*) t1)->f_target_blk);
	l6 = std_core$write_int(l1, l6, l7);
	l6 = std_core$write_string_at(l1, l6, 196u);
	t2 = std_core$finish_buffer(l1, l6);
	vader_host_std_core$Runtime$panic(t2);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static bool vader_emit_bytecode$tests_its_exit(void* l0, void* l1, int32_t l2) {
	void* l3;
	void* l4;
	int32_t l5;
	bool l6;
	void* t0;
	bool t1;
	l3 = std_collections$Map$std_core$Index$at__vader_midir_BlockId__AnyObject(l1, l2);
	if (l3 == NULL) {
		return false;
	}
	l4 = ((vader_struct_vader_midir$CFGFunction_t*) l0)->f_blocks;
	l5 = l2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l4 = ((vader_struct_vader_midir$BasicBlock_t*) t0)->f_terminator;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2898u)) {
		l5 = ((vader_struct_vader_midir$TermCondBranch_t*) l4)->f_then_block;
		t1 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l3, l5);
		if (!(t1)) {
			l6 = true;
		} else {
			l5 = ((vader_struct_vader_midir$TermCondBranch_t*) l4)->f_else_block;
			t1 = std_collections$Set$std_core$Contains$contains__vader_midir_BlockId(l3, l5);
			l6 = !(t1);
		}
		return l6;
	}
	return false;
}

static vader_string_t vader_emit_bytecode$trait_ref_name(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	void* l3 = NULL;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_types$trait_key_of(((vader_struct_vader_core_types$TraitType_t*) l0)->f_symbol);
	t0 = std_collections$is_empty__string__AnyObject(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_trait_instances);
	if (t0) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args));
	if (t1 == INT64_C(0)) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_types$TraitType_t*) l0)->f_args;
	l4 = vader_core_types$trait_instance_key(l2, l3);
	t0 = std_collections$Map$std_core$Contains$contains__string__AnyObject(((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_trait_instances, l4);
	if (t0) {
		{ vader_string_t __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_bytecode$try_fold_arith(void* l0, void* l1) {
	int64_t l2, l7;
	void* l3 = NULL;
	void* l4 = NULL;
	int32_t l5, l6;
	uint8_t l8, l9;
	vader_box_t l10 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l10, &l0, &l1, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if ((t0 < INT64_C(2))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = vader_array_length(((vader_array_t*) l1));
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = vader_array_length(((vader_array_t*) l1));
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2149u)) {
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2149u)) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2144u)) {
				l5 = ((vader_struct_vader_core_bytecode$I32Const_t*) l4)->f_value;
				l6 = ((vader_struct_vader_core_bytecode$I32Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I32Const_t* _a1_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
				vader_obj_header_init(_a1_obj, 2149u);
				_a1_obj->f_value = (l5 + l6);
				t1 = (void*) _a1_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2163u)) {
				l5 = ((vader_struct_vader_core_bytecode$I32Const_t*) l4)->f_value;
				l6 = ((vader_struct_vader_core_bytecode$I32Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I32Const_t* _a2_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
				vader_obj_header_init(_a2_obj, 2149u);
				_a2_obj->f_value = (l5 - l6);
				t1 = (void*) _a2_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2157u)) {
				l5 = ((vader_struct_vader_core_bytecode$I32Const_t*) l4)->f_value;
				l6 = ((vader_struct_vader_core_bytecode$I32Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I32Const_t* _a3_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
				vader_obj_header_init(_a3_obj, 2149u);
				_a3_obj->f_value = (l5 * l6);
				t1 = (void*) _a3_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2106u)) {
				t2 = ((vader_struct_vader_core_bytecode$I32Const_t*) l4)->f_value;
				l2 = ((int64_t) (int32_t) t2);
				t2 = ((vader_struct_vader_core_bytecode$I32Const_t*) l3)->f_value;
				l7 = ((int64_t) (int32_t) t2);
				l8 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
				l9 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind;
				l10 = vader_core_bytecode$checked_arith(l8, l9, l2, l7);
				if (l10.tag == 0u) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				t0 = ((int64_t) l10.payload.i);
				vader_struct_vader_core_bytecode$I32Const_t* _a4_obj = (vader_struct_vader_core_bytecode$I32Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I32Const_t));
				vader_obj_header_init(_a4_obj, 2149u);
				_a4_obj->f_value = ((int32_t) (int64_t) t0);
				t1 = (void*) _a4_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2169u)) {
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2169u)) {
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2164u)) {
				l2 = ((vader_struct_vader_core_bytecode$I64Const_t*) l4)->f_value;
				l7 = ((vader_struct_vader_core_bytecode$I64Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I64Const_t* _a5_obj = (vader_struct_vader_core_bytecode$I64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I64Const_t));
				vader_obj_header_init(_a5_obj, 2169u);
				_a5_obj->f_value = (l2 + l7);
				t1 = (void*) _a5_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2183u)) {
				l2 = ((vader_struct_vader_core_bytecode$I64Const_t*) l4)->f_value;
				l7 = ((vader_struct_vader_core_bytecode$I64Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I64Const_t* _a6_obj = (vader_struct_vader_core_bytecode$I64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I64Const_t));
				vader_obj_header_init(_a6_obj, 2169u);
				_a6_obj->f_value = (l2 - l7);
				t1 = (void*) _a6_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2177u)) {
				l2 = ((vader_struct_vader_core_bytecode$I64Const_t*) l4)->f_value;
				l7 = ((vader_struct_vader_core_bytecode$I64Const_t*) l3)->f_value;
				vader_struct_vader_core_bytecode$I64Const_t* _a7_obj = (vader_struct_vader_core_bytecode$I64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I64Const_t));
				vader_obj_header_init(_a7_obj, 2169u);
				_a7_obj->f_value = (l2 * l7);
				t1 = (void*) _a7_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2106u)) {
				l8 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
				l9 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind;
				l2 = ((vader_struct_vader_core_bytecode$I64Const_t*) l4)->f_value;
				l7 = ((vader_struct_vader_core_bytecode$I64Const_t*) l3)->f_value;
				l10 = vader_core_bytecode$checked_arith(l8, l9, l2, l7);
				if (l10.tag == 0u) {
					{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
				}
				t0 = ((int64_t) l10.payload.i);
				vader_struct_vader_core_bytecode$I64Const_t* _a8_obj = (vader_struct_vader_core_bytecode$I64Const_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$I64Const_t));
				vader_obj_header_init(_a8_obj, 2169u);
				_a8_obj->f_value = t0;
				t1 = (void*) _a8_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static int32_t vader_emit_bytecode$type_index_of(void* l0) {
	int32_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2219u)) {
		l1 = ((vader_struct_vader_core_bytecode$StructNew_t*) l0)->f_type_id;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2218u)) {
		l1 = ((vader_struct_vader_core_bytecode$StructGet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2220u)) {
		l1 = ((vader_struct_vader_core_bytecode$StructSet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2234u)) {
		l1 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2235u)) {
		l1 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2057u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2063u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2058u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2221u)) {
		l1 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2104u)) {
		l1 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2195u)) {
		l1 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l0)->f_env_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2141u)) {
		l1 = ((vader_struct_vader_core_bytecode$FnRef_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2064u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		l1 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2198u)) {
		l1 = ((vader_struct_vader_core_bytecode$RefCast_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2201u)) {
		l1 = ((vader_struct_vader_core_bytecode$Retag_t*) l0)->f_type_id;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2109u)) {
		l1 = ((vader_struct_vader_core_bytecode$DataConst_t*) l0)->f_type_id;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2053u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2091u || ((vader_obj_header_t*) l0)->type_index == 2092u || ((vader_obj_header_t*) l0)->type_index == 2093u || ((vader_obj_header_t*) l0)->type_index == 2094u || ((vader_obj_header_t*) l0)->type_index == 2095u || ((vader_obj_header_t*) l0)->type_index == 2096u || ((vader_obj_header_t*) l0)->type_index == 2097u || ((vader_obj_header_t*) l0)->type_index == 2098u || ((vader_obj_header_t*) l0)->type_index == 2102u || ((vader_obj_header_t*) l0)->type_index == 2103u || ((vader_obj_header_t*) l0)->type_index == 2105u || ((vader_obj_header_t*) l0)->type_index == 2106u || ((vader_obj_header_t*) l0)->type_index == 2107u || ((vader_obj_header_t*) l0)->type_index == 2108u || ((vader_obj_header_t*) l0)->type_index == 2113u || ((vader_obj_header_t*) l0)->type_index == 2114u || ((vader_obj_header_t*) l0)->type_index == 2115u || ((vader_obj_header_t*) l0)->type_index == 2116u || ((vader_obj_header_t*) l0)->type_index == 2117u || ((vader_obj_header_t*) l0)->type_index == 2118u || ((vader_obj_header_t*) l0)->type_index == 2119u || ((vader_obj_header_t*) l0)->type_index == 2120u || ((vader_obj_header_t*) l0)->type_index == 2121u || ((vader_obj_header_t*) l0)->type_index == 2122u || ((vader_obj_header_t*) l0)->type_index == 2123u || ((vader_obj_header_t*) l0)->type_index == 2124u || ((vader_obj_header_t*) l0)->type_index == 2125u || ((vader_obj_header_t*) l0)->type_index == 2126u || ((vader_obj_header_t*) l0)->type_index == 2127u || ((vader_obj_header_t*) l0)->type_index == 2128u || ((vader_obj_header_t*) l0)->type_index == 2129u || ((vader_obj_header_t*) l0)->type_index == 2130u || ((vader_obj_header_t*) l0)->type_index == 2131u || ((vader_obj_header_t*) l0)->type_index == 2132u || ((vader_obj_header_t*) l0)->type_index == 2133u || ((vader_obj_header_t*) l0)->type_index == 2134u || ((vader_obj_header_t*) l0)->type_index == 2135u || ((vader_obj_header_t*) l0)->type_index == 2136u || ((vader_obj_header_t*) l0)->type_index == 2137u || ((vader_obj_header_t*) l0)->type_index == 2138u || ((vader_obj_header_t*) l0)->type_index == 2139u || ((vader_obj_header_t*) l0)->type_index == 2140u || ((vader_obj_header_t*) l0)->type_index == 2142u || ((vader_obj_header_t*) l0)->type_index == 2143u || ((vader_obj_header_t*) l0)->type_index == 2144u || ((vader_obj_header_t*) l0)->type_index == 2145u || ((vader_obj_header_t*) l0)->type_index == 2146u || ((vader_obj_header_t*) l0)->type_index == 2147u || ((vader_obj_header_t*) l0)->type_index == 2148u || ((vader_obj_header_t*) l0)->type_index == 2149u || ((vader_obj_header_t*) l0)->type_index == 2150u || ((vader_obj_header_t*) l0)->type_index == 2151u || ((vader_obj_header_t*) l0)->type_index == 2152u || ((vader_obj_header_t*) l0)->type_index == 2153u || ((vader_obj_header_t*) l0)->type_index == 2154u || ((vader_obj_header_t*) l0)->type_index == 2155u || ((vader_obj_header_t*) l0)->type_index == 2156u || ((vader_obj_header_t*) l0)->type_index == 2157u || ((vader_obj_header_t*) l0)->type_index == 2158u || ((vader_obj_header_t*) l0)->type_index == 2159u || ((vader_obj_header_t*) l0)->type_index == 2160u || ((vader_obj_header_t*) l0)->type_index == 2161u || ((vader_obj_header_t*) l0)->type_index == 2162u || ((vader_obj_header_t*) l0)->type_index == 2163u || ((vader_obj_header_t*) l0)->type_index == 2164u || ((vader_obj_header_t*) l0)->type_index == 2165u || ((vader_obj_header_t*) l0)->type_index == 2166u || ((vader_obj_header_t*) l0)->type_index == 2167u || ((vader_obj_header_t*) l0)->type_index == 2168u || ((vader_obj_header_t*) l0)->type_index == 2169u || ((vader_obj_header_t*) l0)->type_index == 2170u || ((vader_obj_header_t*) l0)->type_index == 2171u || ((vader_obj_header_t*) l0)->type_index == 2172u || ((vader_obj_header_t*) l0)->type_index == 2173u || ((vader_obj_header_t*) l0)->type_index == 2174u || ((vader_obj_header_t*) l0)->type_index == 2175u || ((vader_obj_header_t*) l0)->type_index == 2176u || ((vader_obj_header_t*) l0)->type_index == 2177u || ((vader_obj_header_t*) l0)->type_index == 2178u || ((vader_obj_header_t*) l0)->type_index == 2179u || ((vader_obj_header_t*) l0)->type_index == 2180u || ((vader_obj_header_t*) l0)->type_index == 2181u || ((vader_obj_header_t*) l0)->type_index == 2182u || ((vader_obj_header_t*) l0)->type_index == 2183u || ((vader_obj_header_t*) l0)->type_index == 2184u || ((vader_obj_header_t*) l0)->type_index == 2187u || ((vader_obj_header_t*) l0)->type_index == 2188u || ((vader_obj_header_t*) l0)->type_index == 2189u || ((vader_obj_header_t*) l0)->type_index == 2190u || ((vader_obj_header_t*) l0)->type_index == 2191u || ((vader_obj_header_t*) l0)->type_index == 2192u || ((vader_obj_header_t*) l0)->type_index == 2193u || ((vader_obj_header_t*) l0)->type_index == 2194u || ((vader_obj_header_t*) l0)->type_index == 2196u || ((vader_obj_header_t*) l0)->type_index == 2197u || ((vader_obj_header_t*) l0)->type_index == 2199u || ((vader_obj_header_t*) l0)->type_index == 2200u || ((vader_obj_header_t*) l0)->type_index == 2202u || ((vader_obj_header_t*) l0)->type_index == 2205u || ((vader_obj_header_t*) l0)->type_index == 2206u || ((vader_obj_header_t*) l0)->type_index == 2207u || ((vader_obj_header_t*) l0)->type_index == 2208u || ((vader_obj_header_t*) l0)->type_index == 2209u || ((vader_obj_header_t*) l0)->type_index == 2210u || ((vader_obj_header_t*) l0)->type_index == 2211u || ((vader_obj_header_t*) l0)->type_index == 2212u || ((vader_obj_header_t*) l0)->type_index == 2213u || ((vader_obj_header_t*) l0)->type_index == 2214u || ((vader_obj_header_t*) l0)->type_index == 2215u || ((vader_obj_header_t*) l0)->type_index == 2216u || ((vader_obj_header_t*) l0)->type_index == 2217u || ((vader_obj_header_t*) l0)->type_index == 2222u || ((vader_obj_header_t*) l0)->type_index == 2223u || ((vader_obj_header_t*) l0)->type_index == 2224u || ((vader_obj_header_t*) l0)->type_index == 2225u || ((vader_obj_header_t*) l0)->type_index == 2226u || ((vader_obj_header_t*) l0)->type_index == 2227u || ((vader_obj_header_t*) l0)->type_index == 2228u || ((vader_obj_header_t*) l0)->type_index == 2229u || ((vader_obj_header_t*) l0)->type_index == 2230u || ((vader_obj_header_t*) l0)->type_index == 2231u || ((vader_obj_header_t*) l0)->type_index == 2232u || ((vader_obj_header_t*) l0)->type_index == 2233u || ((vader_obj_header_t*) l0)->type_index == 2236u || ((vader_obj_header_t*) l0)->type_index == 2237u || ((vader_obj_header_t*) l0)->type_index == 2238u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = INT32_C(-1);
	}
	return l1;
}

static void* vader_emit_bytecode$typed_intrinsic_op(void* l0, void* l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	int64_t l5;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u };
	void* gc_roots[7] = { &l3, &l0, &l1, &l2, &l4, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_midir$InstrIntrinsic_t*) l2)->f_dst;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2062u)) {
		if (!(l3.tag == 0u)) {
			l4 = ((vader_struct_vader_midir$CFGFunction_t*) ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_fn_)->f_locals;
			t0 = ((int32_t) l3.payload.i);
			l5 = ((int64_t) (int32_t) t0);
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			l4 = ((vader_struct_vader_midir$CFGLocal_t*) t1)->f_type;
			l6 = ((vader_struct_vader_emit_bytecode$FnEmitCfg_t*) l0)->f_project;
			t0 = vader_emit_bytecode$intern_box_tag(l4, l6);
			vader_struct_vader_core_bytecode$ArrayReserve_t* _a1_obj = (vader_struct_vader_core_bytecode$ArrayReserve_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$ArrayReserve_t));
			vader_obj_header_init(_a1_obj, 2062u);
			_a1_obj->f_type_id = t0;
			t1 = (void*) _a1_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_bytecode$unary_leaves_width(uint8_t l0, uint8_t l1) {
	bool l2, l3;
	bool t0;
	t0 = vader_core_bytecode$is_narrow_valtype(l1);
	if (t0) {
		if (l0 == INT32_C(2)) {
			l2 = vader_core_bytecode$is_unsigned_val(l1);
		} else {
			if (l0 == INT32_C(0)) {
				l3 = true;
			} else {
				l3 = l0 == INT32_C(1);
			}
			if (!(l3)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = false;
		}
		return l2;
	}
	return false;
}

static void vader_emit_bytecode$visit_type(int32_t l0, void* l1, void* l2) {
	int64_t l3, l4;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l1, &l2, &l5, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 < INT32_C(0))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((int64_t) (int32_t) l0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types));
	if ((l3 >= l4)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = std_collections$add__i32(l2, l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_bytecode$EmitterCtx_t*) l1)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l0)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l0);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2080u)) {
		l6 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l6));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			t2 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_type_index;
			vader_emit_bytecode$visit_type(t2, l1, l2);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2081u)) {
		l6 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l6));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t2 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
			vader_emit_bytecode$visit_type(t2, l1, l2);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2066u)) {
		t2 = ((vader_struct_vader_core_bytecode$BcArray_t*) l5)->f_element;
		vader_emit_bytecode$visit_type(t2, l1, l2);
		t2 = ((vader_struct_vader_core_bytecode$BcArray_t*) l5)->f_held;
		vader_emit_bytecode$visit_type(t2, l1, l2);
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2069u)) {
		l6 = ((vader_struct_vader_core_bytecode$BcFn_t*) l5)->f_params;
		l3 = vader_array_length(((vader_array_t*) l6));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t2 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l4];
			vader_emit_bytecode$visit_type(t2, l1, l2);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		t2 = ((vader_struct_vader_core_bytecode$BcFn_t*) l5)->f_return_type;
		vader_emit_bytecode$visit_type(t2, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_bytecode$with_param_decorators(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	int64_t l7, l8;
	bool l9, l10, l11, l12, l13;
	void* t0 = NULL;
	uint8_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u };
	void* gc_roots[16] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l14, &l15, &l16, &l17, &l18, &l19, &l20, &l21, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_mono$MonoEntry_t*) l1)->f_decl;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1923u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(424u, 0u, VADER_ARRAY_KIND_BOOL, 1175u);
	l6 = (void*) _a2_arr;
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params));
	while ((l7 < l8)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		t1 = toolchain_ast$c_access(((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators);
		l9 = t1 == INT32_C(1);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
		l10 = vader_emit_bytecode$crosses_as_pointer(t0);
		if (l9) {
			l11 = !(l10);
		} else {
			l11 = false;
		}
		vader_array_push_bool((vader_array_t*) l4, l11);
		if (l9) {
			l12 = l10;
		} else {
			l12 = false;
		}
		vader_array_push_bool((vader_array_t*) l5, l12);
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l13 = toolchain_ast$writes_through(((vader_struct_toolchain_ast$FnParam_t*) t0)->f_decorators);
		vader_array_push_bool((vader_array_t*) l6, l13);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l14 = l0;
	l15 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_params;
	l16 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_results;
	l17 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_param_types;
	l18 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_result_types;
	l19 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_param_names;
	l20 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_param_c_out;
	l21 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_param_by_address;
	l14 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l14)->f_param_reads_without_const;
	vader_struct_vader_core_bytecode$BcSignature_t* _a6_obj = (vader_struct_vader_core_bytecode$BcSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcSignature_t));
	vader_obj_header_init(_a6_obj, 2078u);
	_a6_obj->f_params = l15;
	_a6_obj->f_results = l16;
	_a6_obj->f_param_types = l17;
	_a6_obj->f_result_types = l18;
	_a6_obj->f_param_names = l19;
	_a6_obj->f_param_c_out = l20;
	_a6_obj->f_param_by_address = l21;
	_a6_obj->f_param_reads_without_const = l14;
	l3 = (void*) _a6_obj;
	t2 = std_core$$array$Contains$contains__bool(l4, true);
	if (t2) {
		VADER_SATB_REF((vader_struct_vader_core_bytecode$BcSignature_t*) l3, ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_by_address);
		((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_by_address = l4;
		VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$BcSignature_t*) l3);
	}
	t2 = std_core$$array$Contains$contains__bool(l5, true);
	if (t2) {
		VADER_SATB_REF((vader_struct_vader_core_bytecode$BcSignature_t*) l3, ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_reads_without_const);
		((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_reads_without_const = l5;
		VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$BcSignature_t*) l3);
	}
	t2 = std_core$$array$Contains$contains__bool(l6, true);
	if (t2) {
		VADER_SATB_REF((vader_struct_vader_core_bytecode$BcSignature_t*) l3, ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_c_out);
		((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_c_out = l6;
		VADER_WRITE_BARRIER((vader_struct_vader_core_bytecode$BcSignature_t*) l3);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}
