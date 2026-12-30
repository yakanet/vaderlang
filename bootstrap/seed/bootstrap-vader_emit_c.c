#include "bootstrap.split.h"

static bool __lambda_vader_emit_c_11(void* l0);
static void* __lambda_vader_emit_c_12(void* l0, void* l1);
static bool __lambda_vader_emit_c_14(void* l0, void* l1);
static bool __lambda_vader_emit_c_16(void* l0, void* l1);
static bool __lambda_vader_emit_c_18(void* l0, void* l1);
static bool __lambda_vader_emit_c_20(void* l0, void* l1);
static void* __lambda_vader_emit_c_22(void* l0);
static void* __lambda_vader_emit_c_23(vader_string_t l0);
static bool __lambda_vader_emit_c_24(void* l0);
static bool __lambda_vader_emit_c_5(void* l0, int32_t l1);
static void* __lambda_vader_emit_c_7(vader_string_t l0);
static void vader_emit_c$add_headers(void* l0, void* l1);
static void vader_emit_c$add_mirror_headers(void* l0, void* l1, void* l2);
static void* vader_emit_c$address_as_integer(void* l0);
static void vader_emit_c$append_statement(void* l0, void* l1);
static void* vader_emit_c$argument(int64_t l0);
static void* vader_emit_c$argv_argument(void* l0, void* l1, void* l2, void* l3);
static int32_t vader_emit_c$array_element_tag(void* l0, int32_t l1);
static void* vader_emit_c$array_header_pointer(void* l0);
static void* vader_emit_c$array_kind_constant(uint8_t l0);
static void* vader_emit_c$array_member_elements(void* l0, int32_t l1, int64_t l2, void* l3, void* l4);
static void* vader_emit_c$array_pointer(void* l0);
static void* vader_emit_c$as_buffer_type(vader_string_t l0, void* l1);
static void* vader_emit_c$as_count(void* l0);
static void* vader_emit_c$as_size(void* l0);
static void vader_emit_c$assert_stack_empty(void* l0, vader_string_t l1);
static void vader_emit_c$assign(void* l0, void* l1, void* l2);
static void* vader_emit_c$atom_count_define(void* l0);
static int32_t vader_emit_c$atom_for(void* l0, vader_string_t l1);
static void* vader_emit_c$atom_table_of(void* l0, void* l1);
static vader_string_t vader_emit_c$aux(void* l0, vader_string_t l1);
static void* vader_emit_c$bc_struct_fields(void* l0, int32_t l1);
static vader_string_t vader_emit_c$bc_struct_name(void* l0, int32_t l1);
static void* vader_emit_c$binary_expression(void* l0, uint8_t l1, uint8_t l2);
static vader_string_t vader_emit_c$bind_array_local(void* l0, void* l1);
static void* vader_emit_c$box_call(vader_string_t l0, int32_t l1, void* l2);
static void* vader_emit_c$box_expr(void* l0, uint8_t l1, int32_t l2);
static void* vader_emit_c$box_expr_unknown(void* l0, void* l1, uint8_t l2);
static void* vader_emit_c$box_slot(vader_string_t l0, void* l1);
static void* vader_emit_c$box_slot_1(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void* vader_emit_c$boxed_object(int32_t l0, void* l1);
static void* vader_emit_c$boxed_parameters(void* l0, int64_t l1);
static vader_string_t vader_emit_c$boxed_push_helper(void* l0);
static void* vader_emit_c$boxed_scalar(int32_t l0, uint8_t l1, uint64_t l2);
static void* vader_emit_c$boxed_string(int32_t l0, int32_t l1);
static void* vader_emit_c$branch_condition(void* l0, bool l1);
static void* vader_emit_c$branch_target(void* l0, int32_t l1);
static void* vader_emit_c$buffer_pointer(void* l0);
static void* vader_emit_c$build_string_atom_map(void* l0);
static vader_string_t vader_emit_c$c_field_name(void* l0);
static vader_string_t vader_emit_c$c_string_lit(vader_string_t l0);
static void* vader_emit_c$c_string_of(uint8_t l0, void* l1);
static void* vader_emit_c$c_struct_layout_asserts(void* l0, void* l1);
static void* vader_emit_c$c_type_asserts(void* l0, void* l1);
static vader_string_t vader_emit_c$c_type_for(void* l0);
static vader_string_t vader_emit_c$c_type_for_array_kind(uint8_t l0);
static vader_string_t vader_emit_c$c_type_for_val_bare(uint8_t l0);
static vader_string_t vader_emit_c$callback_thunk_name(void* l0, int32_t l1);
static void* vader_emit_c$callback_thunk_signature(void* l0, int32_t l1);
static int32_t vader_emit_c$callee_index_of(void* l0);
static int64_t vader_emit_c$callee_result_arity(void* l0, void* l1);
static bool vader_emit_c$class_matches_type(void* l0, uint8_t l1, int32_t l2);
static int32_t vader_emit_c$class_tag_of(void* l0, uint8_t l1);
static void* vader_emit_c$classify_struct_fields(void* l0, void* l1, int64_t l2);
static void vader_emit_c$close_node(void* l0, vader_string_t l1);
static void* vader_emit_c$coerce_expr(void* l0, void* l1, uint8_t l2, uint8_t l3);
static void* vader_emit_c$coerce_operand(void* l0, void* l1, uint8_t l2, uint8_t l3);
static void* vader_emit_c$coerced_as(void* l0, void* l1, uint8_t l2);
static void* vader_emit_c$compute_atom_ids(void* l0, void* l1);
static void* vader_emit_c$compute_may_alloc(void* l0, void* l1);
static void* vader_emit_c$const_lit_c(void* l0, void* l1);
static uint8_t vader_emit_c$const_val(void* l0);
static uint8_t vader_emit_c$convert_target_val(uint8_t l0);
static void* vader_emit_c$current_block(void* l0);
static void* vader_emit_c$data_slot(uint8_t l0, uint64_t l1);
static void vader_emit_c$declare_1(void* l0, vader_string_t l1, vader_string_t l2, void* l3);
static vader_string_t vader_emit_c$declare_array(void* l0, vader_string_t l1, int32_t l2, void* l3);
static void* vader_emit_c$declared_globals(void* l0, void* l1);
static void* vader_emit_c$direct_callees(void* l0);
static void vader_emit_c$directive(void* l0, vader_string_t l1);
static vader_string_t vader_emit_c$dispatcher_name(vader_string_t l0);
static void* vader_emit_c$dispatcher_parameters(void* l0);
static void* vader_emit_c$dispatcher_result(void* l0, void* l1, uint8_t l2, uint8_t l3);
static void* vader_emit_c$dispatcher_signature(void* l0, vader_string_t l1, void* l2);
static vader_box_t vader_emit_c$div_mod_helper(uint8_t l0, uint8_t l1);
static void vader_emit_c$drop_bound_for_local(void* l0, int32_t l1);
static void vader_emit_c$drop_top(void* l0);
static void* vader_emit_c$either_of(void* l0);
static void* vader_emit_c$elements_at_return(void* l0, void* l1);
static void vader_emit_c$emit_agg_data_entry(void* l0, void* l1, void* l2, void* l3, void* l4);
static void vader_emit_c$emit_array_clear(void* l0);
static void vader_emit_c$emit_array_copy(void* l0);
static void vader_emit_c$emit_array_get(void* l0, void* l1);
static void vader_emit_c$emit_array_len(void* l0);
static void vader_emit_c$emit_array_new(void* l0, void* l1);
static void vader_emit_c$emit_array_push(void* l0, void* l1);
static void vader_emit_c$emit_array_push_all(void* l0);
static void vader_emit_c$emit_array_remove_last(void* l0);
static void vader_emit_c$emit_array_repeat(void* l0);
static void vader_emit_c$emit_array_reserve(void* l0, void* l1);
static void vader_emit_c$emit_array_set(void* l0, void* l1);
static void vader_emit_c$emit_array_slice(void* l0, void* l1);
static void vader_emit_c$emit_atom_comptime_table(void* l0, void* l1);
static void vader_emit_c$emit_bits_to_f32(void* l0);
static void vader_emit_c$emit_bits_to_f64(void* l0);
static void vader_emit_c$emit_boxed_push(void* l0, void* l1, void* l2, void* l3);
static void vader_emit_c$emit_branch(void* l0, int32_t l1, bool l2);
static void vader_emit_c$emit_buffer_load_u8(void* l0);
static void vader_emit_c$emit_buffer_new(void* l0);
static void vader_emit_c$emit_buffer_store_u8(void* l0);
static void vader_emit_c$emit_buffer_to_string(void* l0);
static void vader_emit_c$emit_buffer_write_string(void* l0);
static void vader_emit_c$emit_call(void* l0, void* l1);
static void vader_emit_c$emit_call_import(void* l0, void* l1);
static void vader_emit_c$emit_call_indirect(void* l0, void* l1);
static void vader_emit_c$emit_call_result(void* l0, void* l1, uint8_t l2);
static void vader_emit_c$emit_call_to(void* l0, vader_string_t l1, void* l2);
static void vader_emit_c$emit_callback_thunk(void* l0, void* l1, int32_t l2);
static void vader_emit_c$emit_checked_arith(void* l0, void* l1);
static void vader_emit_c$emit_checked_neg(void* l0, void* l1);
static void vader_emit_c$emit_closure_forward_decls(void* l0, void* l1, void* l2);
static void vader_emit_c$emit_closure_lift(void* l0, void* l1, int32_t l2);
static void vader_emit_c$emit_convert(void* l0, uint8_t l1, vader_string_t l2);
static void vader_emit_c$emit_data_const_op(void* l0, void* l1);
static void vader_emit_c$emit_data_global_externs(void* l0, void* l1);
static void vader_emit_c$emit_data_pool(void* l0, void* l1);
static void* vader_emit_c$emit_data_value(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void vader_emit_c$emit_defer_pop_exec(void* l0, void* l1);
static void vader_emit_c$emit_defer_push(void* l0);
static void vader_emit_c$emit_else(void* l0);
static void vader_emit_c$emit_end(void* l0, int32_t l1);
static void vader_emit_c$emit_f32_to_bits(void* l0);
static void vader_emit_c$emit_f64_to_bits(void* l0);
static void vader_emit_c$emit_fn_addr(void* l0, void* l1);
static void vader_emit_c$emit_fn_ref(void* l0, void* l1);
static void vader_emit_c$emit_fn_ref_tramp(void* l0, void* l1, int32_t l2, int32_t l3);
static void vader_emit_c$emit_fn_sig_typedefs(void* l0, void* l1);
static void vader_emit_c$emit_fn_trampolines(void* l0, void* l1, void* l2, void* l3);
static void vader_emit_c$emit_foreign_declarations(void* l0, void* l1, void* l2, void* l3);
static vader_string_t vader_emit_c$emit_foreign_unit(void* l0, vader_string_t l1);
static void vader_emit_c$emit_forward_decls(void* l0, void* l1, void* l2);
static void vader_emit_c$emit_global_get(void* l0, void* l1);
static void vader_emit_c$emit_global_roots(void* l0, void* l1);
static void vader_emit_c$emit_global_set(void* l0, void* l1);
static void vader_emit_c$emit_global_slots(void* l0, void* l1);
static void vader_emit_c$emit_if_open(void* l0);
static void vader_emit_c$emit_import_group(void* l0, void* l1, void* l2);
static void vader_emit_c$emit_import_shims(void* l0, void* l1);
static void vader_emit_c$emit_internal_forward_decls(void* l0, void* l1, void* l2);
static void vader_emit_c$emit_local_decls(void* l0, void* l1, void* l2, void* l3, void* l4, bool l5);
static void vader_emit_c$emit_local_get(void* l0, void* l1);
static void vader_emit_c$emit_local_set(void* l0, int32_t l1, bool l2);
static void vader_emit_c$emit_main(void* l0, void* l1, vader_string_t l2);
static void vader_emit_c$emit_make_closure(void* l0, void* l1);
static void vader_emit_c$emit_memory_copy(void* l0);
static void vader_emit_c$emit_mirrored_struct_typedefs(void* l0, void* l1, bool l2, void* l3);
static void vader_emit_c$emit_multi_call(void* l0, vader_string_t l1, void* l2, void* l3);
static void vader_emit_c$emit_multi_return(void* l0);
static void* vader_emit_c$emit_nested_array(void* l0, void* l1, void* l2, vader_string_t l3, void* l4);
static void vader_emit_c$emit_op(void* l0, int32_t l1, void* l2);
static void vader_emit_c$emit_open_scope(void* l0, int32_t l1, uint8_t l2);
static void vader_emit_c$emit_preamble(void* l0, vader_string_t l1);
static void vader_emit_c$emit_prim_data_entry(void* l0, void* l1, void* l2);
static void vader_emit_c$emit_ref_cast(void* l0, void* l1);
static void vader_emit_c$emit_retag_op(void* l0, void* l1);
static void vader_emit_c$emit_return(void* l0);
static vader_string_t vader_emit_c$emit_slot_array_local(void* l0, void* l1, void* l2, bool l3);
static void vader_emit_c$emit_slot_decls(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, bool l6);
static void vader_emit_c$emit_slot_load_prim(void* l0, vader_string_t l1, uint8_t l2, bool l3);
static void vader_emit_c$emit_slot_store_prim(void* l0, vader_string_t l1, uint8_t l2, bool l3);
static void vader_emit_c$emit_str_data_entry(void* l0, void* l1, void* l2, void* l3);
static void vader_emit_c$emit_string_byte_at(void* l0);
static void vader_emit_c$emit_string_byte_slice(void* l0);
static void vader_emit_c$emit_string_compare(void* l0);
static void vader_emit_c$emit_string_read(void* l0, vader_string_t l1, uint8_t l2, vader_string_t l3);
static void vader_emit_c$emit_struct_get(void* l0, void* l1);
static void vader_emit_c$emit_struct_new(void* l0, void* l1);
static void vader_emit_c$emit_struct_set(void* l0, void* l1);
static void vader_emit_c$emit_struct_typedefs(void* l0, void* l1);
static void vader_emit_c$emit_temporary_declarations(void* l0, void* l1, void* l2, void* l3, void* l4, bool l5);
static void vader_emit_c$emit_type_check(void* l0, void* l1);
static void vader_emit_c$emit_type_info_table(void* l0, void* l1);
static void vader_emit_c$emit_typed_slot_write(void* l0, vader_string_t l1, void* l2, void* l3, vader_string_t l4, uint8_t l5);
static void vader_emit_c$emit_union_field_get(void* l0, void* l1);
static void vader_emit_c$emit_union_field_set(void* l0, void* l1);
static void vader_emit_c$emit_virtual_call(void* l0, void* l1);
static void vader_emit_c$emit_vtable_dispatchers(void* l0, void* l1);
static void vader_emit_c$emit_vtable_forward_decls(void* l0, void* l1);
static void* vader_emit_c$empty_struct_offsets(void);
static bool vader_emit_c$entry_needs_materialise(void* l0, int32_t l1);
static bool vader_emit_c$erased_field_stands_for(void* l0, int32_t l1, int32_t l2);
static void* vader_emit_c$erased_parameters(int64_t l0);
static void* vader_emit_c$erased_sibling_field_read(void* l0, int32_t l1, int32_t l2, uint8_t l3, void* l4);
static void* vader_emit_c$erased_wrapper_signature(void* l0, vader_string_t l1, int64_t l2);
static void vader_emit_c$evaluate(void* l0, void* l1);
static void* vader_emit_c$evaluated_void(void* l0, void* l1);
static void* vader_emit_c$expression_of(void* l0);
static vader_string_t vader_emit_c$extern_c_type(uint8_t l0);
static vader_string_t vader_emit_c$extern_parameter_type(void* l0, void* l1, int64_t l2);
static vader_string_t vader_emit_c$extern_result_type(void* l0, void* l1);
static void* vader_emit_c$external(vader_string_t l0, vader_string_t l1, void* l2, bool l3);
static void* vader_emit_c$f32_operand(void* l0, void* l1);
static vader_string_t vader_emit_c$field_c_name(vader_string_t l0);
static void* vader_emit_c$field_of_1(vader_string_t l0, void* l1, vader_string_t l2);
static bool vader_emit_c$fields_are_layout_siblings(void* l0, void* l1, void* l2);
static void* vader_emit_c$find_layout_siblings(void* l0, int32_t l1);
static void* vader_emit_c$find_vtable_row(void* l0, vader_string_t l1);
static vader_string_t vader_emit_c$float_lit(double l0);
static bool vader_emit_c$fn_builds_stack_object(void* l0);
static bool vader_emit_c$fn_has_direct_alloc(void* l0, void* l1);
static vader_string_t vader_emit_c$fn_symbol_name(void* l0, int32_t l1);
static void* vader_emit_c$foreign_shim_body(void* l0, void* l1);
static vader_string_t vader_emit_c$foreign_unit_banner(void* l0);
static vader_string_t vader_emit_c$foreign_unit_of(void* l0);
static void* vader_emit_c$foreign_units(void* l0);
static void* vader_emit_c$forward_boxed(void* l0, vader_string_t l1, void* l2, void* l3);
static void* vader_emit_c$forwarded_result(void* l0, void* l1, void* l2);
static void* vader_emit_c$fresh_slot(vader_string_t l0, int32_t l1);
static void* vader_emit_c$function_definition(void* l0, int32_t l1, void* l2);
static void* vader_emit_c$gc_allocation(vader_string_t l0);
static vader_string_t vader_emit_c$global_c_name(void* l0);
static void* vader_emit_c$global_slot_addresses(void* l0, uint8_t l1);
static void* vader_emit_c$global_slots_of(void* l0);
static uint8_t vader_emit_c$global_storage(bool l0);
static bool vader_emit_c$has_str_data(void* l0);
static vader_string_t vader_emit_c$held_result_type(void* l0, void* l1);
static vader_string_t vader_emit_c$host_shim_name(void* l0);
static void* vader_emit_c$import_shim(void* l0, void* l1);
static vader_string_t vader_emit_c$imports_header_name(vader_string_t l0);
static void* vader_emit_c$imports_may_collect(void* l0);
static void* vader_emit_c$imports_of_unit(void* l0, vader_string_t l1);
static void* vader_emit_c$include_of(vader_string_t l0);
static void* vader_emit_c$including(vader_string_t l0);
static void* vader_emit_c$info_row(int64_t l0, void* l1);
static void vader_emit_c$init_object_header(void* l0, vader_string_t l1, int32_t l2);
static void* vader_emit_c$integer_as_address(void* l0);
static void* vader_emit_c$integer_box(int32_t l0, void* l1, void* l2);
static void* vader_emit_c$internal_fn_flags(void* l0, void* l1, vader_string_t l2);
static void* vader_emit_c$interned(void* l0);
static void vader_emit_c$invalidate_header_cache(void* l0, void* l1);
static bool vader_emit_c$is_abi_array(void* l0, int32_t l1);
static bool vader_emit_c$is_abi_nullable_pointer(void* l0, int32_t l1);
static bool vader_emit_c$is_abi_nullable_string(void* l0, int32_t l1);
static bool vader_emit_c$is_c_reserved(vader_string_t l0);
static bool vader_emit_c$is_cache_safe(void* l0);
static bool vader_emit_c$is_continue_branch(void* l0, int32_t l1);
static bool vader_emit_c$is_erased_field(void* l0, int32_t l1);
static bool vader_emit_c$is_pure_read(void* l0);
static bool vader_emit_c$is_ref_val(uint8_t l0);
static bool vader_emit_c$is_scope_opening(void* l0);
static bool vader_emit_c$is_tail_forwarder(void* l0, void* l1);
static int64_t vader_emit_c$leading_pure_reads(void* l0);
static void* vader_emit_c$leaf_c_width(void* l0, void* l1, vader_string_t l2);
static void* vader_emit_c$left_operand(void* l0, uint8_t l1, void* l2, void* l3, uint8_t l4);
static vader_box_t vader_emit_c$lent_pointer_tag(void* l0, int32_t l1);
static void* vader_emit_c$library_open_shim(vader_string_t l0, void* l1);
static vader_string_t vader_emit_c$library_unit_name(vader_string_t l0);
static void* vader_emit_c$lift_signature(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_c$lift_unbox_tail(void* l0);
static void* vader_emit_c$listed(void* l0);
static bool vader_emit_c$literal_within(void* l0, int64_t l1);
static bool vader_emit_c$loop_reaches_safepoint(void* l0, int32_t l1);
static void* vader_emit_c$main_body(void* l0, vader_string_t l1);
static void* vader_emit_c$materialise_entry(void* l0, void* l1);
static void vader_emit_c$materialize_stack_for_slot(void* l0, int32_t l1);
static int64_t vader_emit_c$max_fn_arity(void* l0);
static bool vader_emit_c$may_hold_reference(void* l0);
static bool vader_emit_c$may_stop(void* l0);
static void* vader_emit_c$mirror_crossings(void* l0, void* l1);
static void* vader_emit_c$mirror_result(void* l0, int32_t l1, vader_string_t l2, void* l3);
static vader_string_t vader_emit_c$mirrored_c_struct(void* l0, int32_t l1);
static uint8_t vader_emit_c$module_function_storage(void* l0, int32_t l1);
static bool vader_emit_c$needs_frame(void* l0, int32_t l1, void* l2);
static void* vader_emit_c$nested_slot(void* l0, void* l1, uint8_t l2, void* l3, vader_string_t l4, void* l5);
static void* vader_emit_c$new_ctx(void* l0, void* l1, void* l2);
static void* vader_emit_c$new_fn_state(void* l0, int32_t l1, void* l2);
static void* vader_emit_c$new_temporary(void* l0, uint8_t l1);
static void* vader_emit_c$null_member(vader_string_t l0, vader_string_t l1);
static void* vader_emit_c$null_or(void* l0, void* l1);
static vader_box_t vader_emit_c$nullable_pointer_parameter(void* l0, int32_t l1, int64_t l2);
static void* vader_emit_c$object_header(void* l0);
static void* vader_emit_c$object_pointer(void* l0, uint8_t l1);
static void* vader_emit_c$object_pointer_of(void* l0);
static void* vader_emit_c$one_variant_check(void* l0, void* l1, int32_t l2);
static bool vader_emit_c$op_may_collect(void* l0, void* l1);
static bool vader_emit_c$op_reaches_safepoint(void* l0, void* l1);
static void vader_emit_c$open_else(void* l0);
static void vader_emit_c$open_if(void* l0, void* l1);
static void vader_emit_c$open_node(void* l0, void* l1);
static void vader_emit_c$open_scope(void* l0, vader_string_t l1);
static void* vader_emit_c$operand_as(void* l0, void* l1, uint8_t l2);
static vader_string_t vader_emit_c$out_param_name(int64_t l0);
static void* vader_emit_c$partition_functions(void* l0);
static void* vader_emit_c$payload(void* l0, vader_string_t l1);
static void* vader_emit_c$payload_cast(vader_string_t l0, void* l1, vader_string_t l2);
static void* vader_emit_c$pc_active_for(void* l0, int32_t l1);
static void* vader_emit_c$pc_capacity(int32_t l0);
static void vader_emit_c$pc_close_cache(void* l0, int32_t l1);
static void vader_emit_c$pc_emit_preheader(void* l0, void* l1);
static void vader_emit_c$pc_emit_push(void* l0, void* l1, void* l2, void* l3);
static void vader_emit_c$pc_emit_writeback(void* l0, int32_t l1);
static void* vader_emit_c$pc_fill_of(uint8_t l0);
static void* vader_emit_c$pc_header(int32_t l0, vader_string_t l1);
static vader_string_t vader_emit_c$pc_helper_of(uint8_t l0);
static bool vader_emit_c$pc_liftable_kind(uint8_t l0);
static void* vader_emit_c$pc_local(int32_t l0, vader_string_t l1);
static bool vader_emit_c$pc_operand_is_slot(void* l0, int32_t l1);
static void vader_emit_c$pc_plan_for_loop(void* l0, int32_t l1, int32_t* __o0, int32_t* __o1, int32_t* __o2, uint8_t* __o3);
static void vader_emit_c$pc_reload(void* l0, int32_t l1);
static bool vader_emit_c$pc_slot_used_outside_push(void* l0, int32_t l1, int32_t l2, int32_t l3, int32_t l4);
static void* vader_emit_c$pointee_signedness(vader_string_t l0, uint8_t l1);
static void* vader_emit_c$pointer_copy(void* l0, void* l1, void* l2, int32_t l3, bool l4);
static void* vader_emit_c$pointer_of_box(void* l0);
static vader_string_t vader_emit_c$pointer_to(vader_string_t l0, bool l1);
static void* vader_emit_c$pointer_type_check(void* l0, void* l1, void* l2);
static void* vader_emit_c$pop(void* l0);
static void* vader_emit_c$pop_args_boxed(void* l0, int32_t l1);
static void* vader_emit_c$pop_erased_args(void* l0, void* l1, void* l2);
static void* vader_emit_c$precompute_branch_targets(void* l0, void* l1);
static void* vader_emit_c$precompute_scopes(void* l0);
static int32_t vader_emit_c$prim_tag(void* l0, void* l1);
static void vader_emit_c$push_array_write_backs(void* l0, void* l1, void* l2, void* l3, void* l4, int32_t l5);
static void vader_emit_c$push_binop(void* l0, uint8_t l1, uint8_t l2);
static void vader_emit_c$push_binop_any(void* l0, uint8_t l1, uint8_t l2);
static void vader_emit_c$push_c_type_assert(vader_string_t l0, uint8_t l1, void* l2, void* l3);
static void vader_emit_c$push_cmp(void* l0, uint8_t l1, uint8_t l2);
static void vader_emit_c$push_const(void* l0, void* l1);
static void vader_emit_c$push_count(void* l0, vader_string_t l1, void* l2);
static void vader_emit_c$push_eager(void* l0, uint8_t l1, uint8_t l2);
static void vader_emit_c$push_exit_of(void* l0, void* l1, vader_string_t l2, void* l3);
static void vader_emit_c$push_expr(void* l0, uint8_t l1, void* l2);
static void vader_emit_c$push_f32_binop(void* l0, uint8_t l1);
static void vader_emit_c$push_foreign_units(void* l0, void* l1, void* l2);
static vader_box_t vader_emit_c$push_helper_for(uint8_t l0);
static void vader_emit_c$push_i64_neg(void* l0);
static void vader_emit_c$push_into_temporary(void* l0, void* l1, uint8_t l2);
static void vader_emit_c$push_leaf_asserts(void* l0, void* l1, vader_string_t l2, vader_string_t l3, vader_string_t l4, int64_t l5, void* l6, int32_t l7);
static void vader_emit_c$push_leaf_copy(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5);
static void vader_emit_c$push_lit(void* l0, uint8_t l1, void* l2);
static void vader_emit_c$push_local_ref(void* l0, int32_t l1, uint8_t l2);
static void vader_emit_c$push_member_copies(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5, int32_t l6);
static vader_string_t vader_emit_c$push_mirror_allocation(void* l0, int32_t l1, void* l2, void* l3, void* l4, void* l5, int32_t l6);
static void vader_emit_c$push_object(void* l0, void* l1);
static void vader_emit_c$push_offset_list(void* l0, vader_string_t l1, void* l2);
static void vader_emit_c$push_pointee_assert(vader_string_t l0, uint8_t l1, void* l2, void* l3);
static void vader_emit_c$push_pool_array(void* l0, void* l1, vader_string_t l2, uint8_t l3, void* l4);
static void vader_emit_c$push_resource_copy(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5);
static void vader_emit_c$push_shift(void* l0, uint8_t l1, uint8_t l2);
static void vader_emit_c$push_struct_field(void* l0, int32_t l1, int32_t l2, void* l3, uint8_t l4);
static void vader_emit_c$push_temporary(void* l0, void* l1, uint8_t l2);
static void vader_emit_c$push_unop(void* l0, vader_string_t l1, uint8_t l2);
static void vader_emit_c$push_width_assert(vader_string_t l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4, void* l5);
static int64_t vader_emit_c$rank_in(void* l0, vader_string_t l1);
static void* vader_emit_c$read_back(void* l0, void* l1);
static void* vader_emit_c$read_string_argument(void* l0, void* l1, int64_t l2);
static bool vader_emit_c$reboxes_to_own_tag(void* l0, int32_t l1, uint8_t l2);
static void* vader_emit_c$ref_box(void* l0);
static bool vader_emit_c$ref_carrying_element(void* l0);
static void* vader_emit_c$relay_declarations(void* l0, void* l1);
static vader_string_t vader_emit_c$relay_frame_name(void* l0);
static vader_string_t vader_emit_c$relay_runner_name(void* l0);
static void* vader_emit_c$renamed_argument(void* l0, int64_t l1, void* l2);
static void vader_emit_c$return_statement(void* l0, void* l1);
static void* vader_emit_c$returned_through(uint8_t l0, vader_string_t l1, vader_string_t l2);
static bool vader_emit_c$returns_at(void* l0, int64_t l1);
static void* vader_emit_c$runtime_start(void* l0, void* l1);
static vader_box_t vader_emit_c$safepoint_result_arity(void* l0, void* l1, int64_t l2);
static vader_string_t vader_emit_c$sanitise(vader_string_t l0);
static void vader_emit_c$satb_barrier(void* l0, void* l1, void* l2, uint8_t l3);
static void* vader_emit_c$scalar_cast(void* l0, uint8_t l1, uint8_t l2);
static int32_t vader_emit_c$scalar_tag(void* l0, uint8_t l1);
static void* vader_emit_c$scan_fn_value_usage(void* l0);
static void* vader_emit_c$scope_ending_at(void* l0, int32_t l1);
static void* vader_emit_c$scope_ending_for_opener(void* l0, int32_t l1);
static void* vader_emit_c$shape_of(void* l0);
static int64_t vader_emit_c$shift_count_mask(uint8_t l0);
static void* vader_emit_c$shim_body(void* l0, void* l1);
static void* vader_emit_c$shim_signature(void* l0, void* l1);
static void* vader_emit_c$signature_for(void* l0, int32_t l1);
static bool vader_emit_c$signed_under_unsigned(uint8_t l0, uint8_t l1);
static void* vader_emit_c$signed_view(void* l0, uint8_t l1, vader_string_t l2);
static void* vader_emit_c$signedness_assert(void* l0, void* l1, vader_string_t l2, vader_string_t l3);
static void* vader_emit_c$single_offset_list(vader_string_t l0, vader_string_t l1);
static void* vader_emit_c$single_reference_row(int64_t l0, vader_string_t l1, vader_string_t l2, vader_string_t l3, void* l4);
static void* vader_emit_c$slot_index(vader_string_t l0, void* l1);
static void* vader_emit_c$sorted_fn_indices(void* l0);
static void* vader_emit_c$sorted_module_stems(void* l0);
static uint8_t vader_emit_c$source_class(uint8_t l0, uint8_t l1, vader_string_t l2);
static void* vader_emit_c$spilled_address(void* l0, int64_t l1);
static vader_string_t vader_emit_c$spilled_c_type(void* l0, int64_t l1);
static uint8_t vader_emit_c$stack_class_of(uint8_t l0);
static void vader_emit_c$statement_macro(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_c$static_assert(void* l0, vader_string_t l1);
static void* vader_emit_c$static_box(int32_t l0, vader_string_t l1, void* l2);
static void vader_emit_c$store_field(void* l0, void* l1, void* l2, int32_t l3, void* l4);
static void* vader_emit_c$string_argument(uint8_t l0, void* l1);
static void* vader_emit_c$struct_at_return(void* l0, void* l1);
static vader_string_t vader_emit_c$struct_c_name(vader_string_t l0);
static void* vader_emit_c$struct_c_names_of(void* l0);
static void* vader_emit_c$struct_definition(void* l0, void* l1, void* l2, int64_t l3);
static void* vader_emit_c$struct_field_init(void* l0, void* l1, void* l2, vader_string_t l3, int32_t l4, void* l5);
static void* vader_emit_c$struct_info_row(void* l0, void* l1, void* l2, int64_t l3);
static void* vader_emit_c$struct_set_barrier(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_c$tag_equals(void* l0, int32_t l1);
static void* vader_emit_c$tag_expression(void* l0, uint8_t l1);
static void* vader_emit_c$tag_of(void* l0);
static void* vader_emit_c$trait_check_expr(void* l0, void* l1, vader_string_t l2, int32_t l3);
static void* vader_emit_c$tramp_unbox_args(void* l0);
static void* vader_emit_c$trampoline_signature(void* l0, vader_string_t l1, void* l2);
static void* vader_emit_c$trap(vader_string_t l0);
static void* vader_emit_c$typed_array_fill_for(uint8_t l0);
static void* vader_emit_c$typed_slot(vader_string_t l0, vader_string_t l1, void* l2);
static void* vader_emit_c$unbox_expr(void* l0, uint8_t l1);
static void* vader_emit_c$undeclared_null_trap(void* l0, void* l1);
static void* vader_emit_c$union_field_place(void* l0, int32_t l1, int32_t l2, void* l3);
static vader_string_t vader_emit_c$unit_module_of(vader_string_t l0);
static void* vader_emit_c$unit_names_of(void* l0, void* l1);
static void vader_emit_c$unreachable(void* l0, vader_string_t l1);
static void* vader_emit_c$user_extern_shim(void* l0, void* l1);
static uint8_t vader_emit_c$val_of(void* l0);
static uint8_t vader_emit_c$val_type_of_field(void* l0, int32_t l1);
static void* vader_emit_c$value_parameters(void* l0, vader_string_t l1);
static int64_t vader_emit_c$values_left(void* l0, int64_t l1);
static void* vader_emit_c$void_box(void* l0);
static void* vader_emit_c$vtable_sig_for_row(void* l0, void* l1);
static void* vader_emit_c$wide_entry(void);
static uint8_t vader_emit_c$wrapper_storage(bool l0);
static void vader_emit_c$write_barrier(void* l0, void* l1);
static void vader_emit_c$write_barrier_for(void* l0, void* l1, void* l2);
static void* vader_emit_c$zero_of(uint8_t l0);

vader_box_t vader_fn_tramp___lambda_vader_emit_c_0(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_emit_c_0());
}

vader_fn_t vader_fn_static___lambda_vader_emit_c_0 = VADER_STATIC_FN(965u, &vader_fn_tramp___lambda_vader_emit_c_0);

vader_box_t vader_fn_tramp___lambda_vader_emit_c_10(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1151u, __lambda_vader_emit_c_10(a0.payload.s, a1.payload.s));
}

vader_fn_t vader_fn_static___lambda_vader_emit_c_10 = VADER_STATIC_FN(1009u, &vader_fn_tramp___lambda_vader_emit_c_10);

vader_box_t vader_fn_lift___lambda_vader_emit_c_1(void* env, vader_box_t a0) {
	return vader_ref_box(__lambda_vader_emit_c_1(env, ((int64_t) a0.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_emit_c_3(void* env, vader_box_t a0) {
	return vader_box_bool(1151u, __lambda_vader_emit_c_3(env, ((int32_t) a0.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_emit_c_8(void* env, vader_box_t a0, vader_box_t a1) {
	return vader_box_bool(1151u, __lambda_vader_emit_c_8(env, ((int32_t) a0.payload.i), ((int32_t) a1.payload.i)));
}

void* __lambda_vader_emit_c_0(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_emit_c_1(void* l0, int64_t l1) {
	void* l2 = NULL;
	int32_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct___lambda_env_vader_emit_c_2_t*) l0)->f_cap_0)->f_types;
	l3 = ((int32_t) (int64_t) l1);
	t0 = vader_emit_c$find_layout_siblings(l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool __lambda_vader_emit_c_10(vader_string_t l0, vader_string_t l1) {
	bool t0;
	t0 = std_string$compare_ascending(l0, l1);
	return t0;
}

static bool __lambda_vader_emit_c_11(void* l0) {
	bool t0;
	t0 = vader_core_bytecode$service_may_collect(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_service);
	return t0;
}

static void* __lambda_vader_emit_c_12(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	int32_t l4;
	uint8_t l5;
	bool l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$global_c_name(l1);
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct___lambda_env_vader_emit_c_13_t*) l0)->f_cap_0)->f_types;
	l4 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l1)->f_type_id;
	l5 = vader_emit_c$val_type_of_field(l3, l4);
	l6 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l1)->f_publishes;
	vader_struct_vader_emit_c$CGlobalSlot_t* _a0_obj = (vader_struct_vader_emit_c$CGlobalSlot_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$CGlobalSlot_t));
	vader_obj_header_init(_a0_obj, 2276u);
	_a0_obj->f_name = l2;
	_a0_obj->f_val = l5;
	_a0_obj->f_publishes = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_emit_c_14(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_c_15_t*) l0)->f_cap_0;
	t0 = vader_emit_c$fn_has_direct_alloc(l1, l2);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_emit_c_16(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$foreign_unit_of(l1);
	l3 = ((vader_struct___lambda_env_vader_emit_c_17_t*) l0)->f_cap_0;
	{ bool __vret = l2 == l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_emit_c_18(void* l0, void* l1) {
	void* l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_emit_c_19_t*) l0)->f_cap_0;
	t0 = vader_emit_c$op_may_collect(l1, l2);
	return t0;
}

static bool __lambda_vader_emit_c_20(void* l0, void* l1) {
	uint8_t l2, l3;
	l2 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l1)->f_val;
	l3 = ((vader_struct___lambda_env_vader_emit_c_21_t*) l0)->f_cap_0;
	return l2 == l3;
}

static void* __lambda_vader_emit_c_22(void* l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &t1, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l0)->f_name;
	t1 = vader_emit_c_ast$verbatim(t0);
	t2 = vader_emit_c_ast$address_of(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_c_23(vader_string_t l0) {
	void* t0;
	t0 = vader_emit_c_ast$verbatim(l0);
	return t0;
}

static bool __lambda_vader_emit_c_24(void* l0) {
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2153u)) {
		t0 = ((vader_struct_vader_core_bytecode$StructNew_t*) l0)->f_stack;
		return t0;
	}
	return false;
}

bool __lambda_vader_emit_c_3(void* l0, int32_t l1) {
	void* l2;
	vader_string_t l3;
	void* t0;
	bool t1;
	l2 = ((vader_struct_vader_emit_c$CEmitOptions_t*) ((vader_struct___lambda_env_vader_emit_c_4_t*) l0)->f_cap_0)->f_target_only_functions;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct___lambda_env_vader_emit_c_4_t*) l0)->f_cap_1)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
	t1 = std_collections$Set$std_core$Contains$contains__string(l2, l3);
	return !(t1);
}

static bool __lambda_vader_emit_c_5(void* l0, int32_t l1) {
	void* l2 = NULL;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_emit_c_6_t*) l0)->f_cap_0;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1156u, l1));
	t1 = t0.payload.b;
	{ bool __vret = !(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* __lambda_vader_emit_c_7(vader_string_t l0) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$c_string_lit(l0);
	t1 = vader_emit_c_ast$verbatim(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

bool __lambda_vader_emit_c_8(void* l0, int32_t l1, int32_t l2) {
	vader_string_t l3, l4;
	void* t0;
	bool t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct___lambda_env_vader_emit_c_9_t*) l0)->f_cap_0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
	t1 = std_string$compare_ascending(l3, l4);
	return t1;
}

static void vader_emit_c$add_headers(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l5 = t0.payload.s;
		t1 = std_core$$array$Contains$contains__string(l0, l5);
		if (!(t1)) {
			vader_array_push_scalar((vader_array_t*) l0, vader_box_string(1153u, l5));
		}
		l4 = (l4 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$add_mirror_headers(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int32_t l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l3)->f_inner)->f_ekeys;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__i32__bool_t*) ((vader_struct_std_collections$Set__i32_t*) l3)->f_inner)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l7 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2018u)) {
			l8 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_c_headers;
			vader_emit_c$add_headers(l0, l8);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$address_as_integer(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c_ast$cast(3187u, l0);
	t0 = vader_emit_c_ast$cast(3169u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$append_statement(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$current_block(l0);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_emit_c_ast$CBlock_t*) t0)->f_body, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$argument(int64_t l0) {
	void* l1 = NULL;
	int64_t l2;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2107u);
	l2 = std_core$write_int(l1, l2, l0);
	t0 = std_core$finish_buffer(l1, l2);
	t1 = vader_emit_c_ast$verbatim(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$argv_argument(void* l0, void* l1, void* l2, void* l3) {
	int32_t l4;
	bool l5;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &t1, &l0, &l1, &l2, &l3, &l6, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_string_array_tag;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_string_tag;
	if ((t0 < INT32_C(0))) {
		l5 = true;
	} else {
		l5 = (l4 < INT32_C(0));
	}
	if (l5) {
		vader_host_std_core$Runtime$panic(3339u);
		vader_unreachable("a no-return call returned");
	} else {
		l6 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l4));
		t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_string_tag;
		l7 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t0));
		vader_array_t* _a0_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 3u] = l7;
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l6;
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
		l6 = (void*) _a0_arr;
		l6 = vader_emit_c_ast$call(4194u, l6);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l1)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0), 1158u);
		if (!(((int32_t) t1.payload.i) == INT32_C(16))) {
			t2 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l4));
			vader_array_t* _a2_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l6;
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
			l7 = (void*) _a2_arr;
			t2 = vader_emit_c_ast$call(4127u, l7);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = vader_emit_c_ast$cast(4275u, l6);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static int32_t vader_emit_c$array_element_tag(void* l0, int32_t l1) {
	void* l2;
	int32_t t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2004u))) {
		return l1;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcArray_t*) l2)->f_element;
	return t0;
}

static void* vader_emit_c$array_header_pointer(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$object_pointer_of(l0);
	t1 = vader_emit_c$array_pointer(t0);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$array_kind_constant(uint8_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$array_kind_name(l0);
	l1 = std_string$to_upper(t0);
	t0 = concat_2(1298u, l1);
	t1 = vader_emit_c_ast$verbatim(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$array_member_elements(void* l0, int32_t l1, int64_t l2, void* l3, void* l4) {
	int32_t l5;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t t0;
	void* t1 = NULL;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l3, &l4, &l6, &l7, &l8, &l9, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_emit_c$array_element_tag(l0, l1);
	t0 = vader_core_bytecode$held_type(l0, l1);
	l6 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t0));
	l7 = vader_emit_c$address_as_integer(l3);
	l8 = vader_emit_c_ast$number(l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	t2 = vader_core_bytecode$array_kind_of(t1);
	l9 = vader_emit_c$array_kind_constant(t2);
	l10 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l5));
	vader_array_t* _a1_arr = vader_array_new(923u, 5u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 4u] = l10;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 3u] = l9;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 2u] = l8;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l7;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l6;
	l6 = (void*) _a1_arr;
	l6 = vader_emit_c_ast$call(4139u, l6);
	l6 = vader_emit_c_ast$cast(4275u, l6);
	vader_struct_vader_emit_c_ast$CAssign_t* _a2_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a2_obj, 2297u);
	_a2_obj->f_target = l4;
	_a2_obj->f_value = l6;
	_a2_obj->f_operator = vader_box_obj(0u, NULL);
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$array_pointer(void* l0) {
	void* t0;
	t0 = vader_emit_c_ast$cast(4111u, l0);
	return t0;
}

static void* vader_emit_c$as_buffer_type(vader_string_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == 2685u)) {
		t0 = vader_emit_c_ast$cast(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$as_count(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$expression_of(l0);
	t0 = vader_emit_c_ast$cast(3169u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$as_size(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$expression_of(l0);
	t0 = vader_emit_c_ast$cast(3708u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$assert_stack_empty(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	int64_t l4, l5;
	void* l6 = NULL;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l6, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	if (!(t0 != INT64_C(0))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l1;
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_name;
	l4 = (int64_t) vader_string_byte_len(l2);
	l5 = (int64_t) vader_string_byte_len(l3);
	l4 = (l4 + l5);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(156) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l6, l4, 2553u);
	l4 = std_core$write_string_at(l6, l4, l2);
	l4 = std_core$write_string_at(l6, l4, 210u);
	l4 = std_core$write_string_at(l6, l4, l3);
	l4 = std_core$write_string_at(l6, l4, 1475u);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	l4 = std_core$write_int(l6, l4, l5);
	l4 = std_core$write_string_at(l6, l4, 481u);
	t1 = std_core$finish_buffer(l6, l4);
	vader_host_std_core$Runtime$panic(t1);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_c$assign(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CAssign_t* _a0_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a0_obj, 2297u);
	_a0_obj->f_target = l1;
	_a0_obj->f_value = l2;
	_a0_obj->f_operator = vader_box_obj(0u, NULL);
	l3 = (void*) _a0_obj;
	vader_emit_c$append_statement(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$atom_count_define(void* l0) {
	void* l1 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_table));
	l1 = vader_emit_c_ast$unsigned(t0);
	vader_struct_vader_emit_c_ast$CDefine_t* _a0_obj = (vader_struct_vader_emit_c_ast$CDefine_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDefine_t));
	vader_obj_header_init(_a0_obj, 2310u);
	_a0_obj->f_name = 1304u;
	_a0_obj->f_value = l1;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_c$atom_for(void* l0, vader_string_t l1) {
	vader_box_t l2;
	int32_t t0;
	l2 = std_collections$Map$std_core$Index$at__string__i32(l0, l1);
	if (!(l2.tag == 1156u)) {
		return INT32_C(0);
	}
	t0 = ((int32_t) l2.payload.i);
	return t0;
}

static void* vader_emit_c$atom_table_of(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t1, &l0, &l1, &l2, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 != INT64_C(0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l3];
		t2 = t1.payload.s;
		if (t2 != 0u) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
			l5 = t1.payload.s;
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l5));
		}
		l3 = (l3 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$aux(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	int32_t l3;
	int64_t l4, l6;
	void* l5 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l5, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_aux_counter;
	l2 = l1;
	l4 = (int64_t) vader_string_byte_len(l2);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(23) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l5, l4, 1447u);
	l6 = ((int64_t) (int32_t) l3);
	l4 = std_core$write_int(l5, l4, l6);
	l4 = std_core$write_string_at(l5, l4, 1395u);
	l4 = std_core$write_string_at(l5, l4, l2);
	l2 = std_core$finish_buffer(l5, l4);
	t0 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_aux_counter;
	l3 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_vader_emit_c$FnState_t*) l0)->f_aux_counter = l3;
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$bc_struct_fields(void* l0, int32_t l1) {
	bool l2;
	int64_t l3, l4;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l2 = true;
	} else {
		l3 = ((int64_t) (int32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (l2) {
		vader_array_t* _a0_arr = vader_array_new(510u, 0u, VADER_ARRAY_KIND_REF, 2006u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2018u))) {
		vader_array_t* _a2_arr = vader_array_new(510u, 0u, VADER_ARRAY_KIND_REF, 2006u);
		t0 = (void*) _a2_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$bc_struct_name(void* l0, int32_t l1) {
	bool l2;
	int64_t l3, l4;
	void* l5;
	vader_string_t t0;
	if ((l1 < INT32_C(0))) {
		l2 = true;
	} else {
		l3 = ((int64_t) (int32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (l2) {
		return 0u;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2018u))) {
		return 0u;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_name;
	return t0;
}

static void* vader_emit_c$binary_expression(void* l0, uint8_t l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$left_operand(l0, l1, l4, l3, l2);
	l3 = vader_emit_c$operand_as(l0, l3, l2);
	l3 = vader_emit_c_ast$binary(l1, l4, l3);
	if (l1 == INT32_C(11)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l1 == INT32_C(12))) {
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a0_obj, 2331u);
		_a0_obj->f_inner = l3;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$bind_array_local(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &t2, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_emit_c_ast$same_expression(((vader_struct_vader_emit_c$BoundArray_t*) l5)->f_pointer, l1);
		if (t0) {
			t1 = ((vader_struct_vader_emit_c$BoundArray_t*) l5)->f_name;
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = (l4 + INT64_C(1));
	}
	l6 = vader_emit_c$aux(l0, 3715u);
	vader_emit_c$declare_1(l0, 4111u, l6, l1);
	t2 = vader_emit_c_ast$verbatim(l6);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t2;
	l2 = (void*) _a1_arr;
	vader_emit_c$statement_macro(l0, 1299u, l2);
	l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays;
	vader_struct_vader_emit_c$BoundArray_t* _a2_obj = (vader_struct_vader_emit_c$BoundArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$BoundArray_t));
	vader_obj_header_init(_a2_obj, 2273u);
	_a2_obj->f_name = l6;
	_a2_obj->f_pointer = l1;
	l5 = (void*) _a2_obj;
	vader_array_push_ref((vader_array_t*) l2, l5);
	{ vader_string_t __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$box_call(vader_string_t l0, int32_t l1, void* l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l2, &l4, &t1, &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_2(4124u, l0);
	l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l5 = INT64_C(0);
	l6 = ((int64_t) (int32_t) l1);
	l5 = std_core$write_int(l4, l5, l6);
	l5 = std_core$write_string_at(l4, l5, 3986u);
	t0 = std_core$finish_buffer(l4, l5);
	t1 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l4 = (void*) _a0_arr;
	t1 = vader_emit_c_ast$call(l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$box_expr(void* l0, uint8_t l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	bool l4;
	int64_t l6, l7;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l3, &l5, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(0)) {
		l4 = true;
	} else {
		l4 = l1 == INT32_C(1);
	}
	if (l4) {
		l4 = true;
	} else {
		l4 = l1 == INT32_C(2);
	}
	if (l4) {
		l3 = vader_emit_c$box_call(3070u, l2, l0);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(4)) {
		l4 = true;
	} else {
		l4 = l1 == INT32_C(5);
	}
	if (l4) {
		l4 = true;
	} else {
		l4 = l1 == INT32_C(6);
	}
	if (l4) {
		vader_array_t* _a0_arr = vader_array_new(417u, 2u, VADER_ARRAY_KIND_BOXED, 1153u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = vader_box_string(1153u, 4008u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 3168u);
		t0 = (void*) _a0_arr;
		vader_struct_vader_emit_c_ast$CCast_t* _a1_obj = (vader_struct_vader_emit_c_ast$CCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCast_t));
		vader_obj_header_init(_a1_obj, 2303u);
		_a1_obj->f_types = t0;
		_a1_obj->f_value = l0;
		l5 = (void*) _a1_obj;
		l3 = vader_emit_c$box_call(3070u, l2, l5);
	} else if (l1 == INT32_C(3)) {
		l3 = vader_emit_c$box_call(3091u, l2, l0);
	} else if (l1 == INT32_C(7)) {
		vader_array_t* _a2_arr = vader_array_new(417u, 2u, VADER_ARRAY_KIND_BOXED, 1153u);
		vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 1u] = vader_box_string(1153u, 4009u);
		vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = vader_box_string(1153u, 3169u);
		t0 = (void*) _a2_arr;
		vader_struct_vader_emit_c_ast$CCast_t* _a3_obj = (vader_struct_vader_emit_c_ast$CCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCast_t));
		vader_obj_header_init(_a3_obj, 2303u);
		_a3_obj->f_types = t0;
		_a3_obj->f_value = l0;
		l5 = (void*) _a3_obj;
		l3 = vader_emit_c$box_call(3091u, l2, l5);
	} else if (l1 == INT32_C(8)) {
		l5 = vader_emit_c_ast$cast(2756u, l0);
		l3 = vader_emit_c$box_call(2905u, l2, l5);
	} else if (l1 == INT32_C(9)) {
		l3 = vader_emit_c$box_call(2905u, l2, l0);
	} else if (l1 == INT32_C(10)) {
		l3 = vader_emit_c$box_call(2470u, l2, l0);
	} else if (l1 == INT32_C(11)) {
		l5 = vader_emit_c_ast$cast(3168u, l0);
		l3 = vader_emit_c$box_call(3070u, l2, l5);
	} else if (l1 == INT32_C(12)) {
		l3 = vader_emit_c$box_call(3772u, l2, l0);
	} else {
		if (l1 == INT32_C(13)) {
			l4 = true;
		} else {
			l4 = l1 == INT32_C(17);
		}
		if (l4) {
			l3 = l0;
		} else if (l1 == INT32_C(14)) {
			l5 = (void*) vader_buffer_new((size_t) INT64_C(42));
			l6 = INT64_C(0);
			l6 = std_core$write_string_at(l5, l6, 4128u);
			l7 = ((int64_t) (int32_t) l2);
			l6 = std_core$write_int(l5, l6, l7);
			l6 = std_core$write_string_at(l5, l6, 3987u);
			t1 = std_core$finish_buffer(l5, l6);
			l3 = vader_emit_c_ast$verbatim(t1);
		} else if (l1 == INT32_C(15)) {
			l5 = vader_emit_c_ast$cast(3187u, l0);
			l5 = vader_emit_c_ast$cast(3169u, l5);
			l3 = vader_emit_c$box_call(3091u, l2, l5);
		} else {
			if (!(l1 == INT32_C(16))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l3 = vader_emit_c$ref_box(l0);
		}
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$box_expr_unknown(void* l0, void* l1, uint8_t l2) {
	int32_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$class_tag_of(l0, l2);
	t0 = vader_emit_c$box_expr(l1, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$box_slot(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l1, &l2, &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(l0, 551u);
	t1 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l2 = (void*) _a0_arr;
	t1 = vader_emit_c_ast$call(4075u, l2);
	vader_struct_vader_emit_c_ast$CIndex_t* _a1_obj = (vader_struct_vader_emit_c_ast$CIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIndex_t));
	vader_obj_header_init(_a1_obj, 2322u);
	_a1_obj->f_base = t1;
	_a1_obj->f_index = l1;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$box_slot_1(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l9 = NULL;
	int32_t l6, l8;
	vader_string_t l7 = 0;
	uint8_t l10;
	uint64_t l11;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l5, &l9, &t0, &l3, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2023u)) {
		l6 = vader_emit_c$class_tag_of(l5, (uint8_t) 12);
		l7 = ((vader_struct_vader_core_bytecode$BcValStr_t*) l2)->f_value;
		l8 = vader_emit_c$atom_for(l4, l7);
		t0 = vader_emit_c$boxed_string(l6, l8);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2022u)) {
		l9 = l2;
		l6 = vader_emit_c$prim_tag(l5, l9);
		l10 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_kind;
		l11 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_bits;
		t0 = vader_emit_c$boxed_scalar(l6, l10, l11);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2021u))) {
		l8 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$BcValArray_t, f_type_id, l2);
		l9 = l2;
		l9 = vader_emit_c$emit_data_value(l0, l1, l9, l3, l4);
		t0 = vader_emit_c$boxed_object(l8, l9);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_null_tag;
	t0 = (void*) &vader_data_84;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t0 = vader_emit_c$boxed_object(l6, l5);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$boxed_object(int32_t l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$cast(4275u, l1);
	t0 = vader_emit_c$static_box(l0, 3486u, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$boxed_parameters(void* l0, int64_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l3, l5;
	vader_string_t l6 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l7, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(674u, 1u, VADER_ARRAY_KIND_REF, 2330u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	while ((l3 < l1)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l4, l5, 2107u);
		l5 = std_core$write_int(l4, l5, l3);
		l6 = std_core$finish_buffer(l4, l5);
		vader_struct_vader_emit_c_ast$CParameter_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
		vader_obj_header_init(_a1_obj, 2330u);
		_a1_obj->f_type = 4129u;
		_a1_obj->f_name = l6;
		l7 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l2, l7);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$boxed_push_helper(void* l0) {
	bool t0;
	t0 = vader_emit_c$may_hold_reference(l0);
	if (t0) {
		return 4086u;
	}
	return 4096u;
}

static void* vader_emit_c$boxed_scalar(int32_t l0, uint8_t l1, uint64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	bool l5;
	vader_string_t l7 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l3, &l4, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$data_slot(l1, l2);
	if (l1 == INT32_C(9)) {
		l5 = true;
	} else {
		l5 = l1 == INT32_C(10);
	}
	if (l5) {
		l4 = vader_emit_c_ast$cast(2756u, l3);
		l4 = vader_emit_c$static_box(l0, 2896u, l4);
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(12)) {
		l4 = vader_emit_c$static_box(l0, 2444u, l3);
	} else {
		if (l1 == INT32_C(1)) {
			l5 = true;
		} else {
			l5 = l1 == INT32_C(2);
		}
		if (l5) {
			l5 = true;
		} else {
			l5 = l1 == INT32_C(3);
		}
		if (l5) {
			vader_array_t* _a0_arr = vader_array_new(417u, 3u, VADER_ARRAY_KIND_BOXED, 1153u);
			vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 2u] = vader_box_string(1153u, 4008u);
			vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = vader_box_string(1153u, 3168u);
			vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 3169u);
			l6 = (void*) _a0_arr;
			l4 = vader_emit_c$integer_box(l0, l6, l3);
		} else {
			if (l1 == INT32_C(5)) {
				l5 = true;
			} else {
				l5 = l1 == INT32_C(6);
			}
			if (l5) {
				l5 = true;
			} else {
				l5 = l1 == INT32_C(7);
			}
			if (l5) {
				l5 = true;
			} else {
				l5 = l1 == INT32_C(11);
			}
			if (l5) {
				vader_array_t* _a1_arr = vader_array_new(417u, 2u, VADER_ARRAY_KIND_BOXED, 1153u);
				vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 1u] = vader_box_string(1153u, 3168u);
				vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = vader_box_string(1153u, 3169u);
				l6 = (void*) _a1_arr;
				l4 = vader_emit_c$integer_box(l0, l6, l3);
			} else {
				if (l1 == INT32_C(8)) {
					l5 = true;
				} else {
					l5 = l1 == INT32_C(4);
				}
				if (l5) {
					vader_array_t* _a2_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
					vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = vader_box_string(1153u, 3169u);
					l6 = (void*) _a2_arr;
					l4 = vader_emit_c$integer_box(l0, l6, l3);
				} else {
					if (l1 == INT32_C(13)) {
						l5 = true;
					} else {
						l5 = l1 == INT32_C(0);
					}
					if (!(l5)) {
						vader_unreachable("non-exhaustive match (T3013 should have caught this)");
					}
					l7 = vader_core_bytecode$array_kind_name(l1);
					t0 = concat_3(2550u, l7, 1468u);
					vader_host_std_core$Runtime$panic(t0);
					vader_unreachable("a no-return call returned");
				}
			}
		}
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$boxed_string(int32_t l0, int32_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l1));
	t0 = vader_emit_c$static_box(l0, 3656u, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$branch_condition(void* l0, bool l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	if (!(l1)) {
		t0 = vader_emit_c$expression_of(l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$materialise_entry(l0, l2);
	t1 = vader_emit_c$expression_of(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$branch_target(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* t0;
	bool t1;
	int32_t t2, t3;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = vader_emit_c$is_continue_branch(t0, l1);
		if (t1) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
			return t0;
		}
		l2 = (l2 + INT64_C(1));
	}
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
		t2 = ((vader_struct_vader_emit_c$ScopeInfo_t*) t0)->f_end_pc;
		t3 = vader_chk_add(i32, t2, INT32_C(1));
		if (t3 == l1) {
			t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
			return t0;
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_emit_c$buffer_pointer(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$object_pointer_of(l0);
	t0 = vader_emit_c_ast$cast(4135u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$build_string_atom_map(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int32_t l7;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__i32_t* _a3_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a3_obj, 1634u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_strings;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l2));
	while ((l4 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l4];
		l6 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_ids);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
		l7 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l4];
		std_collections$Map$std_core$IndexSet$set_at__string__i32(l1, l6, l7);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$c_field_name(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l0)->f_name;
	return t0;
}

static vader_string_t vader_emit_c$c_string_lit(vader_string_t l0) {
	int64_t l1, l3, l8;
	void* l2 = NULL;
	uint8_t l4, l6, l7;
	bool l5;
	uint32_t t0;
	int32_t t1;
	bool t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l2, &l0, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (int64_t) vader_string_byte_len(l0);
	vader_array_t* _a0_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l2 = (void*) _a0_arr;
	vader_array_push_u8((vader_array_t*) l2, INT32_C(34));
	l3 = INT64_C(0);
	while ((l3 < l1)) {
		l4 = vader_string_byte_at(l0, (size_t) l3);
		if (l4 == INT32_C(92)) {
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
		} else if (l4 == INT32_C(34)) {
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
			vader_array_push_u8((vader_array_t*) l2, INT32_C(34));
		} else if (l4 == INT32_C(10)) {
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
			vader_array_push_u8((vader_array_t*) l2, INT32_C(110));
		} else if (l4 == INT32_C(13)) {
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
			vader_array_push_u8((vader_array_t*) l2, INT32_C(114));
		} else if (l4 == INT32_C(9)) {
			vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
			vader_array_push_u8((vader_array_t*) l2, INT32_C(116));
		} else {
			if ((l4 < INT32_C(32))) {
				l5 = true;
			} else {
				l5 = (l4 >= INT32_C(127));
			}
			if (l5) {
				vader_array_push_u8((vader_array_t*) l2, INT32_C(92));
				vader_array_push_u8((vader_array_t*) l2, INT32_C(120));
				t0 = std_numbers$hex_digit(((uint64_t) (int64_t) ((int64_t) (uint8_t) l4) >> INT64_C(4)));
				t1 = (((int32_t) (uint32_t) t0) & INT32_C(255));
				l6 = (uint8_t) (int32_t) t1;
				vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l6);
				t0 = std_numbers$hex_digit((uint64_t) (int64_t) (((int64_t) (uint8_t) l4) & INT64_C(15)));
				t1 = (((int32_t) (uint32_t) t0) & INT32_C(255));
				l7 = (uint8_t) (int32_t) t1;
				vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l7);
				l8 = vader_chk_add(i64, l3, INT64_C(1));
				if ((l8 < l1)) {
					t2 = std_numbers$is_hex_digit(((uint32_t) (int32_t) ((int32_t) (uint8_t) vader_string_byte_at(l0, (size_t) l8))));
					if (t2) {
						vader_array_push_u8((vader_array_t*) l2, INT32_C(34));
						vader_array_push_u8((vader_array_t*) l2, INT32_C(34));
					}
				}
			} else {
				vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l4);
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	vader_array_push_u8((vader_array_t*) l2, INT32_C(34));
	t3 = vader_host_std_core$Runtime$bytes_to_string(l2);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$c_string_of(uint8_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$string_argument(l0, l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4119u, l2);
	if (!(l0 == INT32_C(12))) {
		vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a1_obj, 2327u);
		_a1_obj->f_base = l1;
		_a1_obj->f_member = 3819u;
		_a1_obj->f_arrow = false;
		l3 = (void*) _a1_obj;
		l4 = vader_emit_c_ast$verbatim(1302u);
		l3 = vader_emit_c_ast$binary((uint8_t) 11, l3, l4);
		t0 = (void*) &vader_data_84;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_emit_c_ast$CConditional_t* _a3_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
		vader_obj_header_init(_a3_obj, 2306u);
		_a3_obj->f_condition = l3;
		_a3_obj->f_then_value = l4;
		_a3_obj->f_else_value = l2;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$c_struct_layout_asserts(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	int64_t l3, l4;
	bool l6, l8, l22;
	int32_t l7, l9;
	vader_string_t l10 = 0;
	vader_string_t l16 = 0;
	vader_string_t l20 = 0;
	vader_string_t l25 = 0;
	vader_string_t l28 = 0;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u, .natoms = 6u };
	void* gc_roots[24] = {
		&l0, &l1, &l2, &l5, &l11, &l12, &l13, &l14, &l15, &l17, &l18, &l19, &l21, &l23, &l24, &l26,
		&l27, &t2, &l10, &l16, &l20, &l25, &l28, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2018u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
			if (t0 == 0u) {
				l3 = (l3 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields));
			if (t1 == INT64_C(0)) {
				l3 = (l3 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l7 = ((int32_t) (int64_t) l3);
			l6 = std_collections$Set$std_core$Contains$contains__i32(((vader_struct_vader_emit_c$MirrorCrossings_t*) l1)->f_lent, l7);
			l9 = ((int32_t) (int64_t) l3);
			l8 = std_collections$Set$std_core$Contains$contains__i32(((vader_struct_vader_emit_c$MirrorCrossings_t*) l1)->f_copied, l9);
			if (!(l6)) {
				if (!(l8)) {
					l3 = (l3 + INT64_C(1));
					VADER_POLL()
					continue;
				}
			}
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_name;
			l10 = vader_emit_c$struct_c_name(t0);
			l11 = vader_core_bytecode$c_struct_layout(((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields, l0);
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
			t2 = vader_emit_c_ast$verbatim(t0);
			vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
			l12 = (void*) _a2_arr;
			l13 = vader_emit_c_ast$call(3709u, l12);
			if (l8) {
				t1 = ((vader_struct_vader_core_bytecode$CLayout_t*) l11)->f_size;
				l14 = vader_emit_c_ast$number(t1);
				l15 = vader_emit_c_ast$binary((uint8_t) 11, l14, l13);
				t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
				l16 = concat_2(t0, 226u);
				l17 = vader_emit_c$static_assert(l15, l16);
				vader_array_push_ref((vader_array_t*) l2, l17);
			} else {
				t1 = ((vader_struct_vader_core_bytecode$CLayout_t*) l11)->f_size;
				l18 = vader_emit_c_ast$number(t1);
				l19 = vader_emit_c_ast$binary((uint8_t) 8, l18, l13);
				t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
				l20 = concat_2(t0, 286u);
				l21 = vader_emit_c$static_assert(l19, l20);
				vader_array_push_ref((vader_array_t*) l2, l21);
			}
			if (l6) {
				l22 = true;
			} else {
				l22 = !(l8);
			}
			if (l22) {
				l23 = vader_emit_c_ast$number(INT64_C(4096));
				l24 = vader_emit_c_ast$binary((uint8_t) 8, l13, l23);
				t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
				l25 = concat_2(t0, 183u);
				l26 = vader_emit_c$static_assert(l24, l25);
				vader_array_push_ref((vader_array_t*) l2, l26);
			}
			l27 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields;
			l28 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_c_name;
			vader_emit_c$push_leaf_asserts(l0, l27, l28, 0u, l10, INT64_C(0), l2, INT32_C(0));
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$c_type_asserts(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l14 = NULL;
	int64_t l5, l6, l9, l10;
	vader_string_t l11 = 0;
	vader_string_t l15 = 0;
	vader_string_t l21 = 0;
	vader_box_t l12 = vader_box_null(), l22 = vader_box_null();
	int32_t l13, l16, l17, l18;
	uint8_t l19, l20, l23;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[14] = {
		&l12, &l22, &t0, &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l14, &l11, &l15, &l21,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a1_arr;
	l4 = l0;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_signature;
		l9 = INT64_C(0);
		l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l8)->f_params));
		while ((l9 < l10)) {
			l12 = vader_core_bytecode$param_c_type(l7, l9);
			if (l12.tag == 0u) {
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l11 = l12.payload.s;
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l8)->f_param_types);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			l13 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l9];
			t0 = vader_emit_c$lent_pointer_tag(l1, l13);
			if (t0.tag == 0u) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l8)->f_param_types);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
				l16 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l9];
				t1 = vader_emit_c$is_abi_array(l1, l16);
				if (t1) {
					vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l8)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
					l17 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l9];
					l18 = vader_emit_c$array_element_tag(l1, l17);
					l19 = vader_emit_c$val_type_of_field(l1, l18);
					vader_emit_c$push_pointee_assert(l11, l19, l3, l2);
				} else {
					vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l8)->f_params);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
					t0 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) l9, 1158u);
					l20 = ((uint8_t) t0.payload.i);
					vader_emit_c$push_c_type_assert(l11, l20, l3, l2);
				}
			} else {
				l14 = vader_emit_c_ast$number(INT64_C(1));
				l15 = concat_3(729u, l11, 467u);
				vader_emit_c$push_width_assert(l11, 4275u, l14, l15, l3, l2);
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l22 = vader_core_bytecode$c_result_type(l7);
		if (l22.tag == 0u) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l21 = l22.payload.s;
		l23 = vader_core_bytecode$bc_single_result(l8);
		vader_emit_c$push_c_type_assert(l21, l23, l3, l2);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$c_type_for(void* l0) {
	uint8_t t0;
	vader_string_t t1;
	t0 = vader_core_bytecode$class_of_row(l0);
	t1 = vader_emit_c$c_type_for_val_bare(t0);
	return t1;
}

static vader_string_t vader_emit_c$c_type_for_array_kind(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(1)) {
		l1 = 4010u;
		return l1;
	}
	if (l0 == INT32_C(2)) {
		l1 = 4007u;
	} else if (l0 == INT32_C(3)) {
		l1 = 4008u;
	} else if (l0 == INT32_C(4)) {
		l1 = 4009u;
	} else if (l0 == INT32_C(5)) {
		l1 = 3170u;
	} else if (l0 == INT32_C(6)) {
		l1 = 3167u;
	} else if (l0 == INT32_C(7)) {
		l1 = 3168u;
	} else if (l0 == INT32_C(8)) {
		l1 = 3169u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2966u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2756u;
	} else if (l0 == INT32_C(11)) {
		l1 = 4008u;
	} else if (l0 == INT32_C(12)) {
		l1 = 4010u;
	} else if (l0 == INT32_C(13)) {
		l1 = 4275u;
	} else {
		if (!(l0 == INT32_C(0))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 4129u;
	}
	return l1;
}

static vader_string_t vader_emit_c$c_type_for_val_bare(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3170u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3167u;
	} else if (l0 == INT32_C(2)) {
		l1 = 3168u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3169u;
	} else if (l0 == INT32_C(4)) {
		l1 = 4010u;
	} else if (l0 == INT32_C(5)) {
		l1 = 4007u;
	} else if (l0 == INT32_C(6)) {
		l1 = 4008u;
	} else if (l0 == INT32_C(7)) {
		l1 = 4009u;
	} else if (l0 == INT32_C(8)) {
		l1 = 2966u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2756u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2470u;
	} else if (l0 == INT32_C(11)) {
		l1 = 4008u;
	} else if (l0 == INT32_C(12)) {
		l1 = 4229u;
	} else if (l0 == INT32_C(13)) {
		l1 = 4129u;
	} else if (l0 == INT32_C(14)) {
		l1 = 4273u;
	} else if (l0 == INT32_C(15)) {
		l1 = 4275u;
	} else if (l0 == INT32_C(16)) {
		l1 = 4275u;
	} else {
		if (!(l0 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 4129u;
	}
	return l1;
}

static vader_string_t vader_emit_c$callback_thunk_name(void* l0, int32_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$fn_symbol_name(l0, l1);
	t0 = concat_2(4164u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$callback_thunk_signature(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	int64_t l5, l6;
	vader_string_t l8 = 0;
	vader_string_t l10 = 0;
	uint8_t l12;
	bool l13;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &t1, &l0, &l2, &l3, &l4, &l7, &l9, &l11, &t0, &l8, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$signature_for(l0, l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_params;
	vader_array_t* _a1_arr = vader_array_new(674u, 0u, VADER_ARRAY_KIND_REF, 2330u);
	l4 = (void*) _a1_arr;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSignature_t*) l2)->f_parameters));
	while ((l5 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSignature_t*) l2)->f_parameters);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t1 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l5, 1158u);
		if (((int32_t) t1.payload.i) == INT32_C(12)) {
			l8 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l7)->f_name;
			vader_struct_vader_emit_c_ast$CParameter_t* _a4_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
			vader_obj_header_init(_a4_obj, 2330u);
			_a4_obj->f_type = 2682u;
			_a4_obj->f_name = l8;
			l9 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l4, l9);
		} else {
			t1 = vader_emit_c$nullable_pointer_parameter(l0, l1, l5);
			if (t1.tag == 0u) {
				vader_array_push_ref((vader_array_t*) l4, l7);
			} else {
				l10 = ((vader_struct_vader_emit_c_ast$CParameter_t*) l7)->f_name;
				vader_struct_vader_emit_c_ast$CParameter_t* _a5_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
				vader_obj_header_init(_a5_obj, 2330u);
				_a5_obj->f_type = 4275u;
				_a5_obj->f_name = l10;
				l11 = (void*) _a5_obj;
				vader_array_push_ref((vader_array_t*) l4, l11);
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	t2 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l12 = vader_emit_c$wrapper_storage(t2);
	l13 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l2)->f_inline;
	l8 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l2)->f_result;
	l10 = vader_emit_c$callback_thunk_name(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions, l1);
	vader_struct_vader_emit_c_ast$CSignature_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a6_obj, 2340u);
	_a6_obj->f_storage = l12;
	_a6_obj->f_inline = l13;
	_a6_obj->f_result = l8;
	_a6_obj->f_name = l10;
	_a6_obj->f_parameters = l4;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_c$callee_index_of(void* l0) {
	int32_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2040u)) {
		t0 = ((vader_struct_vader_core_bytecode$Call_t*) l0)->f_function_index;
		return t0;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2075u)) {
		t0 = ((vader_struct_vader_core_bytecode$FnRef_t*) l0)->f_function_index;
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2074u))) {
		return INT32_C(-1);
	}
	t0 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l0)->f_function_index;
	return t0;
}

static int64_t vader_emit_c$callee_result_arity(void* l0, void* l1) {
	int64_t l2, l4;
	bool l3;
	void* l5;
	int32_t l6;
	int32_t t0;
	void* t1;
	int64_t t2;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2040u)) {
		t0 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
		l2 = ((int64_t) (int32_t) t0);
		if ((INT64_C(0) <= l2)) {
			l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions));
			l3 = (l2 < l4);
		} else {
			l3 = false;
		}
		if (!(!(l3))) {
			l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
			l6 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			t2 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) t1)->f_signature);
			return t2;
		}
		return INT64_C(1);
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2041u))) {
		return INT64_C(1);
	}
	t0 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
	l2 = ((int64_t) (int32_t) t0);
	if ((INT64_C(0) <= l2)) {
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_imports));
		l3 = (l2 < l4);
	} else {
		l3 = false;
	}
	if (!(!(l3))) {
		l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_imports;
		l6 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		t2 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcImport_t*) t1)->f_signature);
		return t2;
	}
	return INT64_C(1);
}

static bool vader_emit_c$class_matches_type(void* l0, uint8_t l1, int32_t l2) {
	void* l3;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2015u))) {
		return false;
	}
	return ((vader_struct_vader_core_bytecode$BcScalar_t*) l3)->f_val == l1;
}

static int32_t vader_emit_c$class_tag_of(void* l0, uint8_t l1) {
	vader_box_t l2;
	int64_t l3, l4;
	void* l5;
	int32_t t0;
	bool t1;
	l2 = vader_core_bytecode$scalar_type_index(l0, l1);
	if (!(l2.tag == 0u)) {
		t0 = ((int32_t) l2.payload.i);
		return t0;
	}
	t1 = vader_core_bytecode$is_float_val(l1);
	if (t1) {
		l3 = INT64_C(0);
		l4 = vader_array_length(((vader_array_t*) l0));
		while ((l3 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2015u)) {
				t1 = vader_core_bytecode$is_float_val(((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val);
				if (t1) {
					return ((int32_t) (int64_t) l3);
				}
			}
			l3 = (l3 + INT64_C(1));
		}
	}
	return INT32_C(0);
}

static void* vader_emit_c$classify_struct_fields(void* l0, void* l1, int64_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	int64_t l5, l6;
	int32_t l9;
	uint8_t l13;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 4u };
	void* gc_roots[11] = { &t0, &l0, &l1, &l4, &l7, &l8, &l10, &l3, &l11, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	l3 = t0.payload.s;
	l4 = vader_emit_c$empty_struct_offsets();
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields));
	while ((l5 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
		l9 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_type_index;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
		l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
		t1 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_name;
		l11 = vader_emit_c$field_c_name(t1);
		l12 = concat_5(3493u, l3, 499u, l11, 449u);
		l13 = vader_core_bytecode$class_of_row(l10);
		if (l13 == INT32_C(12)) {
			vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_emit_c$StructOffsets_t*) l4)->f_str_offsets, vader_box_string(1153u, l12));
		} else if (l13 == INT32_C(16)) {
			vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_emit_c$StructOffsets_t*) l4)->f_ref_offsets, vader_box_string(1153u, l12));
		} else if (l13 == INT32_C(17)) {
			vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_emit_c$StructOffsets_t*) l4)->f_ptr_offsets, vader_box_string(1153u, l12));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$close_node(void* l0, vader_string_t l1) {
	void* l2;
	int64_t l3;
	int64_t t0;
	vader_box_t t1;
	l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes));
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2320u)) {
		VADER_SATB_ATOM((vader_struct_vader_emit_c_ast$CIf_t*) l2, ((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_end_label);
		((vader_struct_vader_emit_c_ast$CIf_t*) l2)->f_end_label = l1;
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes);
		return;
	}
	VADER_SATB_ATOM((vader_struct_vader_emit_c_ast$CScope_t*) l2, ((vader_struct_vader_emit_c_ast$CScope_t*) l2)->f_end_label);
	((vader_struct_vader_emit_c_ast$CScope_t*) l2)->f_end_label = l1;
	t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes);
	return;
}

static void* vader_emit_c$coerce_expr(void* l0, void* l1, uint8_t l2, uint8_t l3) {
	bool l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == l3) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l3 == INT32_C(16)) {
		if (l2 == INT32_C(17)) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(13);
		}
		if (!(l4)) {
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = vader_emit_c$payload(l1, 3486u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(16)) {
		t1 = vader_emit_c$is_ref_val(l3);
		if (t1) {
			l4 = true;
		} else {
			l4 = l3 == INT32_C(13);
		}
		if (!(l4)) {
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = vader_emit_c$ref_box(l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c$is_ref_val(l3);
	if (t1) {
		t1 = vader_emit_c$is_ref_val(l2);
		if (t1) {
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t1 = vader_emit_c$is_ref_val(l3);
	if (t1) {
		t0 = vader_emit_c$box_expr_unknown(l0, l1, l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c$is_ref_val(l2);
	if (!(t1)) {
		t0 = vader_emit_c$scalar_cast(l1, l2, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$unbox_expr(l1, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$coerce_operand(void* l0, void* l1, uint8_t l2, uint8_t l3) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$is_ref_val(l2);
	if (!(t0)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c$coerce_expr(l0, l1, l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$coerced_as(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	uint8_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l4 = vader_emit_c$expression_of(l1);
	l5 = vader_emit_c$val_of(l1);
	t0 = vader_emit_c$coerce_expr(l3, l4, l5, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$compute_atom_ids(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l3;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	vader_box_t l9 = vader_box_null();
	bool t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[9] = { &l9, &t1, &l0, &l1, &l2, &l6, &l7, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$is_empty__string(l1);
	if (t0) {
		vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l2 = (void*) _a0_arr;
		l3 = INT32_C(1);
		l4 = INT64_C(0);
		l5 = vader_array_length(((vader_array_t*) l0));
		vader_array_t* _pc12_hdr = (vader_array_t*) l2;
		size_t _pc12_len = vader_array_length(_pc12_hdr);
		size_t _pc12_cap = vader_array_is_borrowed(_pc12_hdr) ? (size_t) 0 : vader_array_capacity(_pc12_hdr);
		void* _pc12_slots = _pc12_hdr->buf->slots;
		for (;;) {
			if ((l4 < l5)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
				t2 = t1.payload.s;
				if (t2 == 0u) {
					if (VADER_LIKELY(_pc12_len < _pc12_cap)) {
						((int32_t*) _pc12_slots)[_pc12_len] = (int32_t) (INT32_C(0));
						_pc12_len += 1;
					} else {
						vader_array_set_length(_pc12_hdr, _pc12_len);
						if (_pc12_hdr->buf->length < _pc12_len) {
							_pc12_hdr->buf->length = _pc12_len;
						}
						vader_array_push_i32((vader_array_t*) l2, INT32_C(0));
						_pc12_hdr = (vader_array_t*) l2;
						_pc12_len = vader_array_length(_pc12_hdr);
						_pc12_cap = vader_array_is_borrowed(_pc12_hdr) ? (size_t) 0 : vader_array_capacity(_pc12_hdr);
						_pc12_slots = _pc12_hdr->buf->slots;
					}
				} else {
					if (VADER_LIKELY(_pc12_len < _pc12_cap)) {
						((int32_t*) _pc12_slots)[_pc12_len] = (int32_t) (l3);
						_pc12_len += 1;
					} else {
						vader_array_set_length(_pc12_hdr, _pc12_len);
						if (_pc12_hdr->buf->length < _pc12_len) {
							_pc12_hdr->buf->length = _pc12_len;
						}
						vader_array_push_i32((vader_array_t*) l2, l3);
						_pc12_hdr = (vader_array_t*) l2;
						_pc12_len = vader_array_length(_pc12_hdr);
						_pc12_cap = vader_array_is_borrowed(_pc12_hdr) ? (size_t) 0 : vader_array_capacity(_pc12_hdr);
						_pc12_slots = _pc12_hdr->buf->slots;
					}
					l3 = vader_chk_add(i32, l3, INT32_C(1));
				}
				l4 = (l4 + INT64_C(1));
				continue;
			}
			vader_array_set_length(_pc12_hdr, _pc12_len);
			if (_pc12_hdr->buf->length < _pc12_len) {
				_pc12_hdr->buf->length = _pc12_len;
			}
			break;
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__i32_t* _a5_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a5_obj, 1634u);
	_a5_obj->f_ekeys = l2;
	_a5_obj->f_evals = l6;
	_a5_obj->f_index = l7;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a5_obj;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l1));
	while ((l4 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l4)
		t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l4];
		l8 = t1.payload.s;
		l3 = vader_chk_add(i32, ((int32_t) (int64_t) l4), INT32_C(1));
		std_collections$get_or_put__string__i32(l2, l8, l3);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a7_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
		t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l4];
		t2 = t1.payload.s;
		if (t2 == 0u) {
			vader_array_push_i32((vader_array_t*) l6, INT32_C(0));
		} else {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l4)
			t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l4];
			l8 = t1.payload.s;
			l9 = std_collections$Map$std_core$Index$at__string__i32(l2, l8);
			if (l9.tag == 0u) {
				l3 = INT32_C(0);
			} else {
				l3 = ((int32_t) l9.payload.i);
			}
			vader_array_push_i32((vader_array_t*) l6, l3);
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$compute_may_alloc(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	bool l8;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_emit_c_15_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_15_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_15_t));
	vader_obj_header_init(_a0_obj, 1236u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a1_arr = vader_array_reserve(415u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		l8 = __lambda_vader_emit_c_14(l3, l7);
		vader_array_push_bool((vader_array_t*) l4, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l4;
	l3 = l0;
	t0 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a3_arr = vader_array_reserve(385u, (int64_t) t0, VADER_ARRAY_KIND_REF, 418u);
	l4 = (void*) _a3_arr;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l7 = vader_emit_c$direct_callees(t1);
		vader_array_push_ref((vader_array_t*) l4, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_support_fixpoint$Graph_t* _a5_obj = (vader_struct_vader_support_fixpoint$Graph_t*) vader_gc_alloc(sizeof(vader_struct_vader_support_fixpoint$Graph_t));
	vader_obj_header_init(_a5_obj, 2871u);
	_a5_obj->f_successors = l4;
	t1 = (void*) _a5_obj;
	vader_support_fixpoint$solve_reachability(t1, l2);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$const_lit_c(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	int64_t l3, l7;
	vader_string_t l4 = 0;
	uint64_t l6;
	int32_t l9;
	int32_t t0;
	double t1;
	vader_string_t t2 = 0;
	bool t3;
	uint32_t t4;
	int64_t t5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l8, &l4, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2083u)) {
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l1)->f_value;
		l3 = ((int64_t) (int32_t) t0);
		vader_struct_vader_emit_c_ast$CIntegerLiteral_t* _a0_obj = (vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIntegerLiteral_t));
		vader_obj_header_init(_a0_obj, 2324u);
		_a0_obj->f_class = (uint8_t) 2;
		_a0_obj->f_value = l3;
		l2 = (void*) _a0_obj;
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2103u)) {
		l3 = ((vader_struct_vader_core_bytecode$I64Const_t*) l1)->f_value;
		vader_struct_vader_emit_c_ast$CIntegerLiteral_t* _a1_obj = (vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIntegerLiteral_t));
		vader_obj_header_init(_a1_obj, 2324u);
		_a1_obj->f_class = (uint8_t) 3;
		_a1_obj->f_value = l3;
		l2 = (void*) _a1_obj;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2062u)) {
		t1 = ((vader_struct_vader_core_bytecode$F64Const_t*) l1)->f_value;
		t2 = vader_emit_c$float_lit(t1);
		l2 = vader_emit_c_ast$verbatim(t2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2028u)) {
		t3 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l1)->f_value;
		if (t3) {
			l4 = 3944u;
		} else {
			l4 = 2922u;
		}
		l2 = vader_emit_c_ast$verbatim(l4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2043u)) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l3 = INT64_C(0);
		t4 = ((vader_struct_vader_core_bytecode$CharConst_t*) l1)->f_value;
		t5 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t4));
		l6 = (uint64_t) (int64_t) t5;
		l3 = std_core$write_unsigned(l5, l3, l6);
		l3 = std_core$write_string_at(l5, l3, 3986u);
		t2 = std_core$finish_buffer(l5, l3);
		l2 = vader_emit_c_ast$verbatim(t2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2131u)) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(42));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l5, l3, 4128u);
		t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_null_tag;
		l7 = ((int64_t) (int32_t) t0);
		l3 = std_core$write_int(l5, l3, l7);
		l3 = std_core$write_string_at(l5, l3, 3987u);
		t2 = std_core$finish_buffer(l5, l3);
		l2 = vader_emit_c_ast$verbatim(t2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2147u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l5 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l3 = INT64_C(0);
		l8 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_ids;
		l9 = ((vader_struct_vader_core_bytecode$StringConst_t*) l1)->f_index;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
		t0 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9];
		l7 = ((int64_t) (int32_t) t0);
		l3 = std_core$write_int(l5, l3, l7);
		l3 = std_core$write_string_at(l5, l3, 3986u);
		t2 = std_core$finish_buffer(l5, l3);
		l2 = vader_emit_c_ast$verbatim(t2);
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_c$const_val(void* l0) {
	uint8_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2083u)) {
		l1 = (uint8_t) 2;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2103u)) {
		l1 = (uint8_t) 3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2062u)) {
		l1 = (uint8_t) 9;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2028u)) {
		l1 = (uint8_t) 10;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2043u)) {
		l1 = (uint8_t) 11;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2131u)) {
		l1 = (uint8_t) 17;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2147u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint8_t) 12;
	}
	return l1;
}

static uint8_t vader_emit_c$convert_target_val(uint8_t l0) {
	uint8_t l1;
	if (l0 == INT32_C(0)) {
		l1 = (uint8_t) 2;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = (uint8_t) 3;
	} else if (l0 == INT32_C(2)) {
		l1 = (uint8_t) 9;
	} else if (l0 == INT32_C(3)) {
		l1 = (uint8_t) 8;
	} else {
		if (!(l0 == INT32_C(4))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (uint8_t) 11;
	}
	return l1;
}

static void* vader_emit_c$current_block(void* l0) {
	void* l1;
	void* l3;
	int64_t l2;
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes));
	if (t0 == INT64_C(0)) {
		return ((vader_struct_vader_emit_c$FnState_t*) l0)->f_root;
	}
	l1 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes));
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2320u))) {
		return ((vader_struct_vader_emit_c_ast$CScope_t*) l1)->f_body;
	}
	l3 = ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_else_block;
	if (l3 == NULL) {
		return ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_then_block;
	}
	return l3;
}

static void* vader_emit_c$data_slot(uint8_t l0, uint64_t l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l3, &l4, &t1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$c_type_for_array_kind(l0);
	if (l0 == INT32_C(10)) {
		t0 = vader_emit_c$float_lit((((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l1) }).__vd));
		l3 = vader_emit_c_ast$verbatim(t0);
		t1 = vader_emit_c_ast$cast(l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(9))) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l5 = INT64_C(0);
		l5 = std_core$write_unsigned(l4, l5, l1);
		t0 = std_core$finish_buffer(l4, l5);
		t1 = vader_emit_c_ast$verbatim(t0);
		vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
		l4 = (void*) _a0_arr;
		l4 = vader_emit_c_ast$call(1292u, l4);
		t1 = vader_emit_c_ast$cast(l2, l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$float_lit(((double) (float) (((union { uint32_t __vb; float __vf; }){ .__vb = (uint32_t)(((int32_t) (uint64_t) l1)) }).__vf)));
	l3 = vader_emit_c_ast$verbatim(t0);
	t1 = vader_emit_c_ast$cast(l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$declare_1(void* l0, vader_string_t l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c_ast$declaration(l1, l2, l3);
	vader_emit_c$append_statement(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_c$declare_array(void* l0, vader_string_t l1, int32_t l2, void* l3) {
	void* l4 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int32_t l5;
	uint8_t l6;
	vader_string_t l7 = 0;
	int64_t l8, l9;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l3, &l4, &l10, &l11, &t0, &l1, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l5 = vader_emit_c$array_element_tag(l4, l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l6 = vader_core_bytecode$array_kind_of(t0);
	l7 = vader_emit_c$aux(l0, 2376u);
	l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l8 = INT64_C(0);
	l9 = ((int64_t) (int32_t) l2);
	l8 = std_core$write_int(l4, l8, l9);
	l8 = std_core$write_string_at(l4, l8, 3986u);
	t1 = std_core$finish_buffer(l4, l8);
	l4 = vader_emit_c_ast$verbatim(t1);
	l10 = vader_emit_c$array_kind_constant(l6);
	l11 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l8 = INT64_C(0);
	l9 = ((int64_t) (int32_t) l5);
	l8 = std_core$write_int(l11, l8, l9);
	l8 = std_core$write_string_at(l11, l8, 3986u);
	t1 = std_core$finish_buffer(l11, l8);
	l11 = vader_emit_c_ast$verbatim(t1);
	vader_array_t* _a1_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 3u] = l11;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 2u] = l10;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l3;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l4;
	l4 = (void*) _a1_arr;
	l4 = vader_emit_c_ast$call(l1, l4);
	vader_emit_c$declare_1(l0, 4111u, l7, l4);
	{ vader_string_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$declared_globals(void* l0, void* l1) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) l1));
	if (!((t0 > INT64_C(0)))) {
		return l0;
	}
	return l1;
}

static void* vader_emit_c$direct_callees(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int32_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	vader_array_t* _pc9_hdr = (vader_array_t*) l1;
	size_t _pc9_len = vader_array_length(_pc9_hdr);
	size_t _pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
	void* _pc9_slots = _pc9_hdr->buf->slots;
	for (;;) {
		if ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2040u)) {
				l6 = ((vader_struct_vader_core_bytecode$Call_t*) l5)->f_function_index;
				if (VADER_LIKELY(_pc9_len < _pc9_cap)) {
					((int32_t*) _pc9_slots)[_pc9_len] = (int32_t) (l6);
					_pc9_len += 1;
				} else {
					vader_array_set_length(_pc9_hdr, _pc9_len);
					if (_pc9_hdr->buf->length < _pc9_len) {
						_pc9_hdr->buf->length = _pc9_len;
					}
					vader_array_push_i32((vader_array_t*) l1, l6);
					_pc9_hdr = (vader_array_t*) l1;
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
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$directive(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CDirective_t* _a0_obj = (vader_struct_vader_emit_c_ast$CDirective_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDirective_t));
	vader_obj_header_init(_a0_obj, 2312u);
	_a0_obj->f_text = l1;
	l2 = (void*) _a0_obj;
	vader_emit_c$append_statement(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_c$dispatcher_name(vader_string_t l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_mangle$vtable_dispatcher_mangle(l0);
	t1 = vader_emit_c$sanitise(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$dispatcher_parameters(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CParameter_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a0_obj, 2330u);
	_a0_obj->f_type = 4129u;
	_a0_obj->f_name = 3604u;
	l1 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_params));
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	t1 = vader_emit_c$boxed_parameters(l1, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$dispatcher_result(void* l0, void* l1, uint8_t l2, uint8_t l3) {
	bool l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l3 == INT32_C(17)) {
		l4 = l2 != INT32_C(17);
	} else {
		l4 = false;
	}
	if (l4) {
		l4 = l2 != INT32_C(14);
	} else {
		l4 = false;
	}
	if (l4) {
		t0 = vader_emit_c$coerce_expr(l0, l1, l2, (uint8_t) 17);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$dispatcher_signature(void* l0, vader_string_t l1, void* l2) {
	uint8_t l3;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	bool t0;
	uint8_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l2, &l6, &t2, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l3 = vader_emit_c$wrapper_storage(t0);
	t1 = vader_core_bytecode$bc_single_result(l2);
	l4 = vader_emit_c$c_type_for_val_bare(t1);
	l5 = vader_emit_c$dispatcher_name(l1);
	l6 = vader_emit_c$dispatcher_parameters(l2);
	vader_struct_vader_emit_c_ast$CSignature_t* _a0_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a0_obj, 2340u);
	_a0_obj->f_storage = l3;
	_a0_obj->f_inline = false;
	_a0_obj->f_result = l4;
	_a0_obj->f_name = l5;
	_a0_obj->f_parameters = l6;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_emit_c$div_mod_helper(uint8_t l0, uint8_t l1) {
	bool l2;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(2)) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(3);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(6);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == INT32_C(7);
	}
	if (l2) {
		if (l0 == INT32_C(1)) {
			l3 = 2752u;
		} else {
			l3 = 3391u;
		}
		l4 = vader_core_bytecode$val_type_name(l1);
		t0 = concat_4(4074u, l3, 1395u, l4);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_emit_c$drop_bound_for_local(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(662u, 0u, VADER_ARRAY_KIND_REF, 2273u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_emit_c_ast$mentions_local(((vader_struct_vader_emit_c$BoundArray_t*) l6)->f_pointer, l1);
		if (!(t0)) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_emit_c$FnState_t*) l0, ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays);
	((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_c$FnState_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$drop_top(void* l0) {
	int64_t t0;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	if (!(t0 == INT64_C(0))) {
		std_core$drop_last__vader_emit_c_StackExpr___vader_emit_c_StackLit___vader_emit_c_StackLocalRef___vader_emit_c_StackTemporary(((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack);
		return;
	}
	return;
}

static void* vader_emit_c$either_of(void* l0) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if (!(t0 == INT64_C(1))) {
		t1 = vader_emit_c_ast$any_of(l0);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a0_obj, 2331u);
		_a0_obj->f_inner = t1;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$elements_at_return(void* l0, void* l1) {
	int32_t l2, l3;
	uint8_t l4;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l5, &l6, &l7, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature)->f_result_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l2 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	l3 = vader_emit_c$array_element_tag(l1, l2);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
	l4 = vader_core_bytecode$array_kind_of(t0);
	t0 = vader_emit_c$typed_array_fill_for(l4);
	if (!(t0 == NULL)) {
		t1 = vader_core_bytecode$held_type(l1, l2);
		l5 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
		l6 = vader_emit_c$argument(INT64_C(0));
		l7 = vader_emit_c$argument(INT64_C(1));
		l8 = vader_emit_c$array_kind_constant(l4);
		l9 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l3));
		vader_array_t* _a2_arr = vader_array_new(923u, 5u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 4u] = l9;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 3u] = l8;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 2u] = l7;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l6;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l5;
		l5 = (void*) _a2_arr;
		l5 = vader_emit_c_ast$call(4139u, l5);
		vader_array_t* _a3_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l6 = (void*) _a3_arr;
		l5 = vader_emit_c_ast$cast(4275u, l5);
		vader_struct_vader_emit_c_ast$CReturn_t* _a4_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a4_obj, 2336u);
		_a4_obj->f_stores = l6;
		_a4_obj->f_value = l5;
		_a4_obj->f_snapshot_type = 0u;
		_a4_obj->f_pops_frame = false;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$trap(2546u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_agg_data_entry(void* l0, void* l1, void* l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	int64_t l6, l7, l10, l12;
	vader_string_t l9 = 0;
	vader_string_t l13 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &l14, &l9, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcAggregateData_t*) l3)->f_elements));
	vader_array_t* _a0_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcAggregateData_t*) l3)->f_elements));
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcAggregateData_t*) l3)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l9 = ((vader_struct_vader_emit_c$PoolArray_t*) l2)->f_name;
		l10 = (int64_t) vader_string_byte_len(l9);
		l11 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l10));
		l12 = INT64_C(0);
		l12 = std_core$write_string_at(l11, l12, l9);
		l12 = std_core$write_string_at(l11, l12, 1452u);
		l12 = std_core$write_int(l11, l12, l6);
		l13 = std_core$finish_buffer(l11, l12);
		l14 = vader_emit_c$box_slot_1(l0, l1, l8, l13, l4);
		vader_array_push_ref((vader_array_t*) l5, l14);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$push_pool_array(l1, l2, 4129u, (uint8_t) 0, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_clear(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$object_pointer_of(t0);
	t0 = vader_emit_c$array_pointer(t1);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4078u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_copy(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$object_pointer_of(t0);
	l5 = vader_emit_c$array_pointer(t1);
	l4 = vader_emit_c$as_count(l4);
	t0 = vader_emit_c$object_pointer_of(l3);
	l3 = vader_emit_c$array_pointer(t0);
	l2 = vader_emit_c$as_count(l2);
	l1 = vader_emit_c$as_count(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 5u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 4u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 3u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l5;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4079u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_get(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int32_t l5;
	uint8_t l7, l11;
	bool l9;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	int64_t l14, l15;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l6, &l8, &l13, &l10, &l12, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l5 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l1)->f_type_id;
	l5 = vader_emit_c$array_element_tag(l4, l5);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
	l7 = vader_core_bytecode$array_kind_of(l6);
	l8 = vader_emit_c$typed_array_fill_for(l7);
	l9 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l1)->f_bounds_safe;
	l10 = vader_emit_c$emit_slot_array_local(l0, l3, l2, l9);
	if (l8 == NULL) {
		t0 = vader_emit_c$ref_carrying_element(l6);
		if (t0) {
			l11 = vader_core_bytecode$class_of_row(l6);
			if (l11 == INT32_C(16)) {
				l12 = 4101u;
			} else {
				l12 = 4100u;
			}
			t1 = concat_2(l10, 551u);
			l3 = vader_emit_c_ast$verbatim(t1);
			l6 = vader_emit_c$slot_index(l10, l2);
			vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l6;
			((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l3;
			l3 = (void*) _a1_arr;
			l3 = vader_emit_c_ast$call(l12, l3);
			vader_emit_c$push_into_temporary(l0, l3, l11);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	if (l8 == NULL) {
		l3 = vader_emit_c$slot_index(l10, l2);
		l3 = vader_emit_c$box_slot(l10, l3);
		vader_emit_c$push_into_temporary(l0, l3, (uint8_t) 17);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l7 == INT32_C(1)) {
		l3 = vader_emit_c_ast$verbatim(l10);
		l6 = vader_emit_c$slot_index(l10, l2);
		l13 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l14 = INT64_C(0);
		l15 = ((int64_t) (int32_t) l5);
		l14 = std_core$write_int(l13, l14, l15);
		l14 = std_core$write_string_at(l13, l14, 3986u);
		t1 = std_core$finish_buffer(l13, l14);
		l13 = vader_emit_c_ast$verbatim(t1);
		vader_array_t* _a2_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 2u] = l13;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l6;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l3;
		l3 = (void*) _a2_arr;
		l3 = vader_emit_c_ast$call(4099u, l3);
		vader_emit_c$push_into_temporary(l0, l3, (uint8_t) 17);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l12 = ((vader_struct_vader_emit_c$SlotFill_t*) l8)->f_cty;
	l2 = vader_emit_c$slot_index(l10, l2);
	l2 = vader_emit_c$typed_slot(l12, l10, l2);
	l7 = ((vader_struct_vader_emit_c$SlotFill_t*) l8)->f_val;
	t0 = vader_emit_c$reboxes_to_own_tag(l4, l5, l7);
	if (t0) {
		l7 = ((vader_struct_vader_emit_c$SlotFill_t*) l8)->f_val;
		vader_emit_c$push_into_temporary(l0, l2, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_emit_c$SlotFill_t*) l8)->f_val;
	l2 = vader_emit_c$box_expr(l2, l7, l5);
	vader_emit_c$push_into_temporary(l0, l2, (uint8_t) 17);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_len(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$array_header_pointer(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4083u, l1);
	vader_emit_c$push_into_temporary(l0, l1, (uint8_t) 3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_new(void* l0, void* l1) {
	void* l2 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	int32_t l3, l5, l10;
	uint8_t l4, l15;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	vader_string_t l14 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 15u, .natoms = 4u };
	void* gc_roots[19] = {
		&l0, &l1, &l2, &l9, &l12, &l13, &l16, &l17, &l18, &l19, &l20, &l21, &l22, &l23, &t0, &l8,
		&l11, &l14, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l1)->f_type_id;
	l3 = vader_emit_c$array_element_tag(l2, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l4 = vader_core_bytecode$array_kind_of(t0);
	l3 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l1)->f_length;
	l5 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l1)->f_type_id;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l6 = INT64_C(0);
	l7 = ((int64_t) (int32_t) l3);
	l6 = std_core$write_int(l2, l6, l7);
	l6 = std_core$write_string_at(l2, l6, 3986u);
	t1 = std_core$finish_buffer(l2, l6);
	l2 = vader_emit_c_ast$verbatim(t1);
	l8 = vader_emit_c$declare_array(l0, 4084u, l5, l2);
	l2 = vader_emit_c$typed_array_fill_for(l4);
	l5 = INT32_C(0);
	while ((l5 < l3)) {
		l9 = vader_emit_c$pop(l0);
		t2 = vader_chk_sub(i32, l3, INT32_C(1));
		l10 = vader_chk_sub(i32, t2, l5);
		if (l2 == NULL) {
			if (l4 == INT32_C(13)) {
				l18 = vader_emit_c$fresh_slot(l8, l10);
				l19 = vader_emit_c$typed_slot(4275u, l8, l18);
				l20 = vader_emit_c$coerced_as(l0, l9, (uint8_t) 16);
				vader_emit_c$assign(l0, l19, l20);
			} else {
				l21 = vader_emit_c$fresh_slot(l8, l10);
				l22 = vader_emit_c$box_slot(l8, l21);
				l23 = vader_emit_c$coerced_as(l0, l9, (uint8_t) 17);
				vader_emit_c$assign(l0, l22, l23);
			}
		} else {
			l11 = ((vader_struct_vader_emit_c$SlotFill_t*) l2)->f_cty;
			l12 = vader_emit_c$fresh_slot(l8, l10);
			l13 = vader_emit_c$typed_slot(l11, l8, l12);
			l14 = ((vader_struct_vader_emit_c$SlotFill_t*) l2)->f_cty;
			l15 = ((vader_struct_vader_emit_c$SlotFill_t*) l2)->f_val;
			l16 = vader_emit_c$coerced_as(l0, l9, l15);
			l17 = vader_emit_c_ast$cast(l14, l16);
			vader_emit_c$assign(l0, l13, l17);
		}
		l5 = (l5 + INT32_C(1));
		VADER_POLL()
	}
	l2 = vader_emit_c_ast$verbatim(l8);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_push(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int32_t l6;
	uint8_t l7, l9;
	vader_box_t l10 = vader_box_null();
	bool l11;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[11] = { &l10, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l13, &t0, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l5 = vader_emit_c$object_pointer_of(l3);
	l6 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l1)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l7 = vader_core_bytecode$array_kind_of(t0);
	l6 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l1)->f_cache_slot;
	l8 = vader_emit_c$pc_active_for(l0, l6);
	if (!(l8 == NULL)) {
		l6 = ((vader_struct_vader_emit_c$PushCache_t*) l8)->f_slot;
		t1 = vader_emit_c$pc_operand_is_slot(l3, l6);
		if (t1) {
			t0 = vader_emit_c$pc_fill_of(((vader_struct_vader_emit_c$PushCache_t*) l8)->f_kind);
			l9 = ((vader_struct_vader_emit_c$SlotFill_t*) t0)->f_val;
			l3 = l8;
			l8 = vader_emit_c$coerced_as(l0, l2, l9);
			vader_emit_c$pc_emit_push(l0, l3, l5, l8);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l10 = vader_emit_c$push_helper_for(l7);
	l3 = vader_emit_c$typed_array_fill_for(l7);
	if (l10.tag == 0u) {
		l11 = true;
	} else {
		l11 = l3 == NULL;
	}
	if (!(l11)) {
		l12 = l10.payload.s;
		l8 = vader_emit_c$array_pointer(l5);
		l7 = ((vader_struct_vader_emit_c$SlotFill_t*) l3)->f_val;
		l13 = vader_emit_c$coerced_as(l0, l2, l7);
		vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l13;
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l8;
		l8 = (void*) _a1_arr;
		l8 = vader_emit_c_ast$call(l12, l8);
		vader_emit_c$evaluate(l0, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l1)->f_type_id;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
	l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
	l4 = vader_emit_c$array_pointer(l5);
	vader_emit_c$emit_boxed_push(l0, l3, l4, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_push_all(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$object_pointer_of(t0);
	l2 = vader_emit_c$array_pointer(t1);
	t0 = vader_emit_c$object_pointer_of(l1);
	l1 = vader_emit_c$array_pointer(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4087u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_remove_last(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$object_pointer_of(t0);
	t0 = vader_emit_c$array_pointer(t1);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4105u, l1);
	vader_emit_c$push_into_temporary(l0, l1, (uint8_t) 17);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_repeat(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$aux(l0, 2376u);
	t0 = vader_emit_c$object_pointer_of(l2);
	l2 = vader_emit_c$array_pointer(t0);
	l1 = vader_emit_c$as_count(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4106u, l1);
	vader_emit_c$declare_1(l0, 4111u, l3, l1);
	l1 = vader_emit_c_ast$verbatim(l3);
	vader_emit_c$push_object(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_reserve(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l1)->f_type_id;
	l2 = vader_emit_c$as_count(l2);
	t0 = vader_emit_c$declare_array(l0, 4107u, l3, l2);
	l2 = vader_emit_c_ast$verbatim(t0);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_set(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	int32_t l6;
	bool l8;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	uint8_t l12;
	uint8_t t0;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 3u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l10, &l9, &l11, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l6 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l1)->f_type_id;
	l6 = vader_emit_c$array_element_tag(l5, l6);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	t0 = vader_core_bytecode$array_kind_of(l5);
	l7 = vader_emit_c$typed_array_fill_for(t0);
	l8 = ((vader_struct_vader_core_bytecode$ArraySet_t*) l1)->f_bounds_safe;
	l9 = vader_emit_c$emit_slot_array_local(l0, l4, l3, l8);
	if (l7 == NULL) {
		t1 = vader_emit_c$ref_carrying_element(l5);
		if (t1) {
			t1 = vader_core_bytecode$is_boxed_ref(l5);
			if (t1) {
				t2 = concat_2(l9, 551u);
				l4 = vader_emit_c_ast$verbatim(t2);
				l5 = vader_emit_c$slot_index(l9, l3);
				l10 = vader_emit_c$coerced_as(l0, l2, (uint8_t) 17);
				vader_array_t* _a1_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 2u] = l10;
				((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l5;
				((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l4;
				l4 = (void*) _a1_arr;
				l4 = vader_emit_c_ast$call(4104u, l4);
				vader_emit_c$evaluate(l0, l4);
			} else {
				t2 = concat_2(l9, 551u);
				l4 = vader_emit_c_ast$verbatim(t2);
				l5 = vader_emit_c$slot_index(l9, l3);
				l10 = vader_emit_c$object_pointer_of(l2);
				vader_array_t* _a2_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 2u] = l10;
				((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l5;
				((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l4;
				l4 = (void*) _a2_arr;
				l4 = vader_emit_c_ast$call(4103u, l4);
				vader_emit_c$evaluate(l0, l4);
			}
			t2 = concat_2(l9, 551u);
			l4 = vader_emit_c_ast$verbatim(t2);
			vader_emit_c$write_barrier_for(l0, l4, l2);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	if (l7 == NULL) {
		t2 = concat_2(l9, 551u);
		l4 = vader_emit_c_ast$verbatim(t2);
		l5 = vader_emit_c$slot_index(l9, l3);
		l5 = vader_emit_c$box_slot(l9, l5);
		vader_emit_c$satb_barrier(l0, l4, l5, (uint8_t) 17);
		l4 = vader_emit_c$slot_index(l9, l3);
		l4 = vader_emit_c$box_slot(l9, l4);
		l5 = vader_emit_c$coerced_as(l0, l2, (uint8_t) 17);
		vader_emit_c$assign(l0, l4, l5);
		t2 = concat_2(l9, 551u);
		l4 = vader_emit_c_ast$verbatim(t2);
		vader_emit_c$write_barrier_for(l0, l4, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l11 = ((vader_struct_vader_emit_c$SlotFill_t*) l7)->f_cty;
	l12 = ((vader_struct_vader_emit_c$SlotFill_t*) l7)->f_val;
	vader_emit_c$emit_typed_slot_write(l0, l9, l3, l2, l11, l12);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_array_slice(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	l5 = vader_emit_c$aux(l0, 2376u);
	t0 = vader_emit_c$object_pointer_of(l4);
	l4 = vader_emit_c$array_pointer(t0);
	l3 = vader_emit_c$as_count(l3);
	l2 = vader_emit_c$as_count(l2);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l4;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4109u, l2);
	vader_emit_c$declare_1(l0, 4111u, l5, l2);
	l2 = vader_emit_c_ast$verbatim(l5);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_atom_comptime_table(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	uint8_t l5;
	int64_t l6, l8, l9, l11, l19;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 3u };
	void* gc_roots[17] = {
		&t3, &l0, &l1, &l2, &l3, &l4, &l7, &l13, &l14, &l15, &l16, &l17, &l18, &t2, &l10, &l12, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 829u);
	l2 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_table));
	if (t0 == INT64_C(0)) {
		l3 = vader_emit_c_ast$verbatim(362u);
		l4 = vader_emit_c_ast$unsigned(INT64_C(0));
		vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l4;
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l3;
		l3 = (void*) _a1_arr;
		l3 = vader_emit_c_ast$call(1319u, l3);
		t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
		l5 = vader_emit_c$global_storage(t1);
		vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l3;
		t2 = (void*) _a2_arr;
		l3 = vader_emit_c_ast$initializer_list(t2);
		vader_struct_vader_emit_c_ast$CDeclarator_t* _a3_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
		vader_obj_header_init(_a3_obj, 2309u);
		_a3_obj->f_name = 4114u;
		_a3_obj->f_length = vader_box_i32(1156u, INT32_C(1));
		_a3_obj->f_value = l3;
		l3 = (void*) _a3_obj;
		vader_struct_vader_emit_c_ast$CGlobal_t* _a4_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
		vader_obj_header_init(_a4_obj, 2318u);
		_a4_obj->f_storage = l5;
		_a4_obj->f_constant = true;
		_a4_obj->f_type = 4115u;
		_a4_obj->f_declarator = l3;
		l3 = (void*) _a4_obj;
		l4 = vader_emit_c$atom_count_define(l0);
		vader_array_t* _a5_arr = vader_array_new(925u, 2u, VADER_ARRAY_KIND_REF, 3712u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l4;
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l3;
		l3 = (void*) _a5_arr;
		vader_struct_vader_emit_c_ast$CSection_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
		vader_obj_header_init(_a6_obj, 2338u);
		_a6_obj->f_comment = l2;
		_a6_obj->f_items = l3;
		l3 = (void*) _a6_obj;
		vader_emit_c_ast$print_section(l1, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l5 = vader_emit_c$global_storage(t1);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_table));
	vader_array_t* _a7_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a7_arr;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_table));
	vader_array_t* _a8_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a8_arr;
	l6 = INT64_C(0);
	l7 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_atom_table;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		t3 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l9];
		l10 = t3.payload.s;
		l11 = (int64_t) vader_string_byte_len(l10);
		t4 = vader_emit_c$c_string_lit(l10);
		l12 = concat_2(t4, 59u);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l12));
		l13 = vader_emit_c_ast$verbatim(4113u);
		l14 = vader_emit_c_ast$number(l6);
		vader_struct_vader_emit_c_ast$CIndex_t* _a10_obj = (vader_struct_vader_emit_c_ast$CIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIndex_t));
		vader_obj_header_init(_a10_obj, 2322u);
		_a10_obj->f_base = l13;
		_a10_obj->f_index = l14;
		t2 = (void*) _a10_obj;
		l15 = vader_emit_c_ast$address_of(t2);
		l16 = vader_emit_c_ast$unsigned(l11);
		vader_array_t* _a11_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l16;
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l15;
		l17 = (void*) _a11_arr;
		l18 = vader_emit_c_ast$call(1319u, l17);
		vader_array_push_ref((vader_array_t*) l4, l18);
		l19 = vader_chk_add(i64, l11, INT64_C(1));
		l6 = vader_chk_add(i64, l6, l19);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	t2 = (void*) &vader_data_82;
	vader_array_t* _a12_slotarr = ((vader_array_t*) t2);
	VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
	l7 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_emit_c_ast$CStringLiterals_t* _a13_obj = (vader_struct_vader_emit_c_ast$CStringLiterals_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStringLiterals_t));
	vader_obj_header_init(_a13_obj, 2342u);
	_a13_obj->f_literals = l3;
	l3 = (void*) _a13_obj;
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a14_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a14_obj, 2309u);
	_a14_obj->f_name = 4113u;
	_a14_obj->f_length = vader_ref_box(l7);
	_a14_obj->f_value = l3;
	l3 = (void*) _a14_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a15_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a15_obj, 2318u);
	_a15_obj->f_storage = l5;
	_a15_obj->f_constant = true;
	_a15_obj->f_type = 2624u;
	_a15_obj->f_declarator = l3;
	l3 = (void*) _a15_obj;
	t2 = (void*) &vader_data_82;
	vader_array_t* _a16_slotarr = ((vader_array_t*) t2);
	VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
	l7 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) INT64_C(0));
	l4 = vader_emit_c_ast$initializer_list(l4);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a17_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a17_obj, 2309u);
	_a17_obj->f_name = 4114u;
	_a17_obj->f_length = vader_ref_box(l7);
	_a17_obj->f_value = l4;
	l4 = (void*) _a17_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a18_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a18_obj, 2318u);
	_a18_obj->f_storage = l5;
	_a18_obj->f_constant = true;
	_a18_obj->f_type = 4115u;
	_a18_obj->f_declarator = l4;
	l4 = (void*) _a18_obj;
	vader_array_t* _a19_arr = vader_array_new(925u, 1u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = l3;
	l3 = (void*) _a19_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a20_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a20_obj, 2338u);
	_a20_obj->f_comment = l2;
	_a20_obj->f_items = l3;
	l2 = (void*) _a20_obj;
	vader_emit_c_ast$print_section(l1, l2);
	vader_array_t* _a21_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a21_arr;
	vader_array_t* _a22_arr = vader_array_new(925u, 1u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l4;
	l3 = (void*) _a22_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a23_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a23_obj, 2338u);
	_a23_obj->f_comment = l2;
	_a23_obj->f_items = l3;
	l2 = (void*) _a23_obj;
	vader_emit_c_ast$print_section(l1, l2);
	vader_array_t* _a24_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a24_arr;
	t2 = vader_emit_c$atom_count_define(l0);
	vader_array_t* _a25_arr = vader_array_new(925u, 1u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t2;
	l3 = (void*) _a25_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a26_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a26_obj, 2338u);
	_a26_obj->f_comment = l2;
	_a26_obj->f_items = l3;
	l2 = (void*) _a26_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_bits_to_f32(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 2);
	l1 = vader_emit_c_ast$around(430u, l1, 472u);
	vader_emit_c$push_expr(l0, (uint8_t) 8, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_bits_to_f64(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 3);
	l1 = vader_emit_c_ast$around(431u, l1, 471u);
	vader_emit_c$push_expr(l0, (uint8_t) 9, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_boxed_push(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$ref_carrying_element(l1);
	if (t0) {
		t0 = vader_core_bytecode$is_boxed_ref(l1);
		if (!(t0)) {
			l4 = vader_emit_c$object_pointer_of(l3);
			vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
			l4 = (void*) _a0_arr;
			l4 = vader_emit_c_ast$call(4095u, l4);
			vader_emit_c$evaluate(l0, l4);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l5 = vader_emit_c$boxed_push_helper(l3);
	l4 = vader_emit_c$coerced_as(l0, l3, (uint8_t) 17);
	vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l4;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l2;
	l4 = (void*) _a1_arr;
	l4 = vader_emit_c_ast$call(l5, l4);
	vader_emit_c$evaluate(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_branch(void* l0, int32_t l1, bool l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l7 = NULL;
	bool l5;
	vader_string_t l6 = 0;
	vader_string_t l10 = 0;
	int64_t l8, l9, l11;
	vader_string_t t0 = 0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l4, &l7, &l6, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_jump_table);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l4 = vader_emit_c$branch_target(((vader_struct_vader_emit_c$FnState_t*) l0)->f_scopes, l3);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2287u))) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(91));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l7, l8, 2792u);
		l9 = ((int64_t) (int32_t) l1);
		l8 = std_core$write_int(l7, l8, l9);
		l8 = std_core$write_string_at(l7, l8, 71u);
		l11 = ((int64_t) (int32_t) l3);
		l8 = std_core$write_int(l7, l8, l11);
		l8 = std_core$write_string_at(l7, l8, 449u);
		t0 = std_core$finish_buffer(l7, l8);
		std_abort$todo(t0);
		vader_unreachable("a no-return call returned");
	}
	l5 = vader_emit_c$is_continue_branch(l4, l3);
	if (l5) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(25));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l7, l8, 3313u);
		t1 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l4)->f_opener_pc;
		l9 = ((int64_t) (int32_t) t1);
		l8 = std_core$write_int(l7, l8, l9);
		l6 = std_core$finish_buffer(l7, l8);
	} else {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(24));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l7, l8, 2801u);
		t1 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l4)->f_opener_pc;
		l9 = ((int64_t) (int32_t) t1);
		l8 = std_core$write_int(l7, l8, l9);
		l6 = std_core$finish_buffer(l7, l8);
	}
	if (l5) {
		l7 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_polled_loops;
		l3 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l4)->f_opener_pc;
		l5 = std_core$$array$Contains$contains__i32(l7, l3);
	} else {
		l5 = false;
	}
	if (l2) {
		l4 = vader_emit_c$branch_condition(l0, l5);
	} else {
		l4 = vader_box_obj(0u, NULL).payload.obj;
	}
	l7 = (void*) vader_buffer_new((size_t) INT64_C(32));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l7, l8, 2481u);
	l9 = ((int64_t) (int32_t) l1);
	l8 = std_core$write_int(l7, l8, l9);
	l8 = std_core$write_string_at(l7, l8, 449u);
	l10 = std_core$finish_buffer(l7, l8);
	vader_emit_c$assert_stack_empty(l0, l10);
	if (l5) {
		vader_array_t* _a1_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l7 = (void*) _a1_arr;
		vader_emit_c$statement_macro(l0, 1313u, l7);
	}
	vader_struct_vader_emit_c_ast$CGoto_t* _a2_obj = (vader_struct_vader_emit_c_ast$CGoto_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGoto_t));
	vader_obj_header_init(_a2_obj, 2319u);
	_a2_obj->f_label = l6;
	_a2_obj->f_condition = l4;
	l4 = (void*) _a2_obj;
	vader_emit_c$append_statement(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_buffer_load_u8(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$buffer_pointer(t0);
	l1 = vader_emit_c$as_size(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4131u, l1);
	vader_emit_c$push_into_temporary(l0, l1, (uint8_t) 2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_buffer_new(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pop(l0);
	t1 = vader_emit_c$as_size(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4133u, l1);
	l1 = vader_emit_c_ast$cast(4275u, l1);
	vader_emit_c$push_into_temporary(l0, l1, (uint8_t) 16);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_buffer_store_u8(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$buffer_pointer(t0);
	l2 = vader_emit_c$as_size(l2);
	l1 = vader_emit_c$expression_of(l1);
	l1 = vader_emit_c_ast$cast(4010u, l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4134u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_buffer_to_string(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$buffer_pointer(t0);
	l1 = vader_emit_c$as_size(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4130u, l1);
	vader_emit_c$push_into_temporary(l0, l1, (uint8_t) 12);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_buffer_write_string(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$buffer_pointer(t0);
	l2 = vader_emit_c$as_size(l2);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 12);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4136u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

void* vader_emit_c$emit_c_split(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l24 = 0;
	vader_string_t l25 = 0;
	bool l9;
	int64_t l13, l14, l19, l20;
	int32_t l21;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 17u, .natoms = 5u };
	void* gc_roots[22] = {
		&l0, &l1, &l3, &l4, &l6, &l7, &l8, &l10, &l11, &l12, &l15, &l16, &l17, &l18, &l22, &l23,
		&t0, &l2, &l5, &l24, &l25, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$partition_functions(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	l4 = l1;
	l5 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l4)->f_entry_mangled;
	l6 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l4)->f_atom_universe;
	l7 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l4)->f_global_universe;
	l8 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l4)->f_target_only_functions;
	l9 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l4)->f_verify_bounds;
	vader_struct_vader_emit_c$CEmitOptions_t* _a0_obj = (vader_struct_vader_emit_c$CEmitOptions_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$CEmitOptions_t));
	vader_obj_header_init(_a0_obj, 2275u);
	_a0_obj->f_entry_mangled = l5;
	_a0_obj->f_split = true;
	_a0_obj->f_atom_universe = l6;
	_a0_obj->f_global_universe = l7;
	_a0_obj->f_target_only_functions = l8;
	_a0_obj->f_verify_bounds = l9;
	_a0_obj->f_library_units = true;
	l4 = (void*) _a0_obj;
	l5 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_entry_mangled;
	l6 = vader_emit_c$internal_fn_flags(l0, l3, l5);
	l4 = vader_emit_c$new_ctx(l0, l4, l6);
	vader_struct_vader_emit_c_ast$CPrintLayout_t* _a1_obj = (vader_struct_vader_emit_c_ast$CPrintLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrintLayout_t));
	vader_obj_header_init(_a1_obj, 2333u);
	_a1_obj->f_indent = 1u;
	_a1_obj->f_indent_columns = INT64_C(4);
	_a1_obj->f_newline = 2u;
	_a1_obj->f_line_width = INT64_C(100);
	l6 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a2_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a3_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a3_obj, 1808u);
	_a3_obj->f_parts = t0;
	l7 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l8 = (void*) _a4_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a5_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a5_obj, 2334u);
	_a5_obj->f_layout = l6;
	_a5_obj->f_buffer = l7;
	_a5_obj->f_started = false;
	_a5_obj->f_indents = l8;
	l6 = (void*) _a5_obj;
	vader_emit_c$emit_preamble(l6, 875u);
	vader_emit_c$emit_struct_typedefs(l4, l6);
	vader_emit_c$emit_fn_sig_typedefs(l4, l6);
	l7 = ((vader_struct_vader_emit_c$EmitCtx_t*) l4)->f_header_fns;
	vader_emit_c$emit_forward_decls(l4, l6, l7);
	l7 = ((vader_struct_vader_emit_c$EmitCtx_t*) l4)->f_header_fns;
	vader_emit_c$emit_closure_forward_decls(l4, l6, l7);
	vader_emit_c$emit_vtable_forward_decls(l4, l6);
	vader_struct_vader_emit_c_ast$CPrintLayout_t* _a6_obj = (vader_struct_vader_emit_c_ast$CPrintLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrintLayout_t));
	vader_obj_header_init(_a6_obj, 2333u);
	_a6_obj->f_indent = 1u;
	_a6_obj->f_indent_columns = INT64_C(4);
	_a6_obj->f_newline = 2u;
	_a6_obj->f_line_width = INT64_C(100);
	l7 = (void*) _a6_obj;
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a7_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a8_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a8_obj, 1808u);
	_a8_obj->f_parts = t0;
	l8 = (void*) _a8_obj;
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l10 = (void*) _a9_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a10_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a10_obj, 2334u);
	_a10_obj->f_layout = l7;
	_a10_obj->f_buffer = l8;
	_a10_obj->f_started = false;
	_a10_obj->f_indents = l10;
	l7 = (void*) _a10_obj;
	vader_array_t* _a11_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a11_arr->buf)[vader_array_offset(_a11_arr) + 0u] = vader_box_string(1153u, 874u);
	l8 = (void*) _a11_arr;
	vader_struct_vader_emit_c_ast$CInclude_t* _a12_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a12_obj, 2321u);
	_a12_obj->f_path = 4068u;
	_a12_obj->f_system = false;
	t0 = (void*) _a12_obj;
	vader_array_t* _a13_arr = vader_array_new(925u, 1u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = t0;
	l10 = (void*) _a13_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a14_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a14_obj, 2338u);
	_a14_obj->f_comment = l8;
	_a14_obj->f_items = l10;
	l8 = (void*) _a14_obj;
	vader_emit_c_ast$print_section(l7, l8);
	vader_emit_c$emit_import_shims(l4, l7);
	l8 = ((vader_struct_vader_emit_c$EmitCtx_t*) l4)->f_imports_fns;
	vader_emit_c$emit_forward_decls(l4, l7, l8);
	l8 = ((vader_struct_vader_emit_c$EmitCtx_t*) l4)->f_imports_fns;
	vader_emit_c$emit_closure_forward_decls(l4, l7, l8);
	t1 = vader_emit_c$imports_header_name(l2);
	vader_struct_vader_emit_c_ast$CInclude_t* _a15_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a15_obj, 2321u);
	_a15_obj->f_path = t1;
	_a15_obj->f_system = false;
	l8 = (void*) _a15_obj;
	vader_emit_c_ast$print_item(l6, l8);
	l8 = vader_emit_c$atom_count_define(l4);
	vader_emit_c_ast$print_item(l6, l8);
	vader_emit_c$emit_data_global_externs(l4, l6);
	l8 = vader_emit_c$including(l2);
	vader_emit_c$emit_atom_comptime_table(l4, l8);
	vader_emit_c$emit_data_pool(l4, l8);
	vader_emit_c$emit_type_info_table(l4, l8);
	l10 = vader_emit_c$unit_names_of(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions, l3);
	l11 = vader_emit_c$scan_fn_value_usage(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	t2 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a16_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
	l12 = (void*) _a16_arr;
	l13 = INT64_C(0);
	l14 = vader_array_length(((vader_array_t*) l3));
	while ((l13 < l14)) {
		l15 = vader_emit_c$including(l2);
		vader_array_t* _a17_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l13)
		l16 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l13);
		vader_emit_c$emit_internal_forward_decls(l4, l16, l15);
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l13)
		l17 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l13);
		vader_emit_c$emit_fn_trampolines(l4, l15, l11, l17);
		if (l13 == INT64_C(0)) {
			vader_emit_c$emit_vtable_dispatchers(l4, l15);
		}
		vader_array_t* _a19_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l13)
		l18 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l13);
		l19 = vader_array_length(((vader_array_t*) l18));
		l20 = INT64_C(0);
		while ((l20 < l19)) {
			vader_array_t* _a20_slotarr = ((vader_array_t*) l18);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l20)
			l21 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l20];
			vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l21)
			l22 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l21);
			l23 = vader_emit_c$function_definition(l4, l21, l22);
			vader_emit_c_ast$print_item(l15, l23);
			l20 = (l20 + INT64_C(1));
			VADER_POLL()
		}
		if (l13 == INT64_C(0)) {
			l5 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_entry_mangled;
			vader_emit_c$emit_main(l4, l15, l5);
		}
		l24 = vader_emit_c_ast$printed_text(l15);
		vader_array_push_scalar((vader_array_t*) l12, vader_box_string(1153u, l24));
		l13 = (l13 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$push_foreign_units(l4, l10, l12);
	l5 = vader_emit_c_ast$printed_text(l6);
	l24 = vader_emit_c_ast$printed_text(l7);
	l25 = vader_emit_c_ast$printed_text(l8);
	vader_struct_vader_emit_c$CProgram_t* _a22_obj = (vader_struct_vader_emit_c$CProgram_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$CProgram_t));
	vader_obj_header_init(_a22_obj, 2277u);
	_a22_obj->f_header = l5;
	_a22_obj->f_imports = l24;
	_a22_obj->f_globals = l25;
	_a22_obj->f_units = l12;
	_a22_obj->f_unit_names = l10;
	t0 = (void*) _a22_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_call(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_functions;
	l3 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_name;
	l4 = vader_emit_c$sanitise(t0);
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature;
	vader_emit_c$emit_call_to(l0, l4, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_call_import(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_imports;
	l3 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l4 = vader_emit_c$host_shim_name(l2);
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_signature;
	vader_emit_c$emit_call_to(l0, l4, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_call_indirect(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int32_t l3;
	vader_string_t l7 = 0;
	int64_t l8, l9;
	uint8_t l10;
	int32_t t0;
	vader_string_t t1 = 0;
	int64_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l5, &l6, &t3, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l1)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2007u))) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(49));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l5, l8, 2571u);
		t0 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l1)->f_type_id;
		l9 = ((int64_t) (int32_t) t0);
		l8 = std_core$write_int(l5, l8, l9);
		t1 = std_core$finish_buffer(l5, l8);
		std_abort$todo(t1);
		vader_unreachable("a no-return call returned");
	}
	l5 = vader_emit_c$pop(l0);
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFn_t*) l4)->f_params));
	l3 = ((int32_t) (int64_t) t2);
	l6 = ((vader_struct_vader_core_bytecode$BcFn_t*) l4)->f_params;
	l6 = vader_emit_c$pop_erased_args(l0, l6, l2);
	l7 = vader_emit_c$aux(l0, 2976u);
	l5 = vader_emit_c$object_pointer_of(l5);
	l5 = vader_emit_c_ast$cast(4170u, l5);
	vader_emit_c$declare_1(l0, 4170u, l7, l5);
	t1 = concat_2(l7, 555u);
	t3 = vader_emit_c_ast$verbatim(t1);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t3;
	l5 = (void*) _a1_arr;
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l6);
	l8 = (int64_t) vader_string_byte_len(l7);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(53) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l6, l8, 432u);
	l9 = ((int64_t) (int32_t) l3);
	l8 = std_core$write_int(l6, l8, l9);
	l8 = std_core$write_string_at(l6, l8, 1465u);
	l8 = std_core$write_string_at(l6, l8, l7);
	l8 = std_core$write_string_at(l6, l8, 554u);
	t1 = std_core$finish_buffer(l6, l8);
	l5 = vader_emit_c_ast$call(t1, l5);
	l3 = ((vader_struct_vader_core_bytecode$BcFn_t*) l4)->f_return_type;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	t3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
	l10 = vader_core_bytecode$class_of_row(t3);
	if (l10 == INT32_C(14)) {
		vader_emit_c$evaluate(l0, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_emit_c$new_temporary(l0, (uint8_t) 17);
	vader_emit_c$assign(l0, l4, l5);
	if (l10 == INT32_C(17)) {
		vader_emit_c$push_temporary(l0, l4, (uint8_t) 17);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_emit_c$coerce_expr(l2, l4, (uint8_t) 17, l10);
	vader_emit_c$push_into_temporary(l0, l2, l10);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_call_result(void* l0, void* l1, uint8_t l2) {
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == INT32_C(14)) {
		l3 = true;
	} else {
		l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_drop_call_result;
	}
	if (!(l3)) {
		vader_emit_c$push_into_temporary(l0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_call_to(void* l0, vader_string_t l1, void* l2) {
	int64_t l3, l5, l6;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	uint8_t l8;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t2, &l0, &l2, &l4, &l7, &l9, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	t0 = vader_emit_c_ast$verbatim(0u);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		t1 = vader_chk_sub(i64, l3, INT64_C(1));
		l6 = vader_chk_sub(i64, t1, l5);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t2 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1158u);
		if (((int32_t) t2.payload.i) != INT32_C(14)) {
			l7 = vader_emit_c$pop(l0);
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
			t2 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l6, 1158u);
			l8 = ((uint8_t) t2.payload.i);
			l9 = vader_emit_c$coerced_as(l0, l7, l8);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
			vader_array_ref_store(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6, l9);
			VADER_WRITE_BARRIER(_a4_slotarr->buf);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a5_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l7 = (void*) _a5_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l5)
		t2 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) l5, 1158u);
		if (((int32_t) t2.payload.i) != INT32_C(14)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l5)
			l9 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l5);
			vader_array_push_ref((vader_array_t*) l7, l9);
		}
		l5 = (l5 + INT64_C(1));
	}
	t1 = vader_core_bytecode$bc_result_arity(l2);
	if (!((t1 > INT64_C(1)))) {
		l4 = vader_emit_c_ast$call(l1, l7);
		l8 = vader_core_bytecode$bc_single_result(l2);
		vader_emit_c$emit_call_result(l0, l4, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c$emit_multi_call(l0, l1, l7, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_callback_thunk(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	int64_t l8, l9;
	vader_box_t l11 = vader_box_null();
	int32_t l13;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 10u, .natoms = 3u };
	void* gc_roots[15] = {
		&l11, &t2, &l0, &l1, &l3, &l6, &l7, &l10, &l12, &l14, &l15, &t0, &l4, &l5, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$callback_thunk_signature(l0, l2);
	l4 = vader_emit_c$fn_symbol_name(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions, l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
	l5 = vader_core_mangle$mangle_last_segment(t1);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
	l6 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_params;
	vader_array_t* _a2_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l7 = (void*) _a2_arr;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSignature_t*) l3)->f_parameters));
	while ((l8 < l9)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c_ast$CSignature_t*) l3)->f_parameters);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
		t1 = ((vader_struct_vader_emit_c_ast$CParameter_t*) t0)->f_name;
		l10 = vader_emit_c_ast$verbatim(t1);
		l11 = vader_emit_c$nullable_pointer_parameter(l0, l2, l8);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
		t2 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l8, 1158u);
		if (((int32_t) t2.payload.i) == INT32_C(12)) {
			l12 = vader_emit_c$interned(l10);
			vader_array_push_ref((vader_array_t*) l7, l12);
		} else if (l11.tag == 0u) {
			vader_array_push_ref((vader_array_t*) l7, l10);
		} else {
			l13 = ((int32_t) l11.payload.i);
			l14 = vader_emit_c$box_expr(l10, (uint8_t) 15, l13);
			l15 = vader_emit_c$null_or(l10, l14);
			vader_array_push_ref((vader_array_t*) l7, l15);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = vader_emit_c_ast$call(l4, l7);
	t1 = vader_emit_c$c_string_lit(l5);
	t0 = vader_emit_c_ast$verbatim(t1);
	vader_array_t* _a5_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t0;
	l7 = (void*) _a5_arr;
	t0 = vader_emit_c_ast$perform(4140u, l7);
	vader_array_t* _a6_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t0;
	l7 = (void*) _a6_arr;
	t1 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l3)->f_result;
	if (t1 == 4273u) {
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a7_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a7_obj, 2313u);
		_a7_obj->f_expression = l6;
		l10 = (void*) _a7_obj;
		vader_array_push_ref((vader_array_t*) l7, l10);
	} else {
		vader_array_t* _a8_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		t0 = (void*) _a8_arr;
		vader_struct_vader_emit_c_ast$CReturn_t* _a9_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a9_obj, 2336u);
		_a9_obj->f_stores = t0;
		_a9_obj->f_value = l6;
		_a9_obj->f_snapshot_type = 0u;
		_a9_obj->f_pops_frame = false;
		l6 = (void*) _a9_obj;
		vader_array_push_ref((vader_array_t*) l7, l6);
	}
	vader_array_t* _a10_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l6 = (void*) _a10_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a11_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a11_obj, 2299u);
	_a11_obj->f_body = l7;
	l7 = (void*) _a11_obj;
	vader_struct_vader_emit_c_ast$CFunction_t* _a12_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a12_obj, 2316u);
	_a12_obj->f_signature = l3;
	_a12_obj->f_prologue = l6;
	_a12_obj->f_body = l7;
	l3 = (void*) _a12_obj;
	vader_array_push_ref((vader_array_t*) l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_checked_arith(void* l0, void* l1) {
	uint8_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$stack_class_of(((vader_struct_vader_core_bytecode$CheckedArith_t*) l1)->f_kind);
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	t0 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l1)->f_kind);
	l5 = vader_emit_c_ast$verbatim(t0);
	l4 = vader_emit_c$operand_as(l0, l4, l2);
	l3 = vader_emit_c$operand_as(l0, l3, l2);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l5;
	l3 = (void*) _a0_arr;
	l6 = vader_core_bytecode$checked_op_name(((vader_struct_vader_core_bytecode$CheckedArith_t*) l1)->f_op);
	t0 = concat_2(4148u, l6);
	l3 = vader_emit_c_ast$call(t0, l3);
	vader_emit_c$push_into_temporary(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_checked_neg(void* l0, void* l1) {
	uint8_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$stack_class_of(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l1)->f_kind);
	l3 = vader_emit_c$pop(l0);
	t0 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l1)->f_kind);
	l4 = vader_emit_c_ast$verbatim(t0);
	l3 = vader_emit_c$operand_as(l0, l3, l2);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l4;
	l3 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(4149u, l3);
	vader_emit_c$push_into_temporary(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_closure_forward_decls(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	int64_t l7, l8;
	int32_t l9;
	vader_string_t l10 = 0;
	vader_string_t l13 = 0;
	bool t0, t3;
	int32_t t1;
	void* t2 = NULL;
	int64_t t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 2u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l11, &l12, &l14, &t2, &l10, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_emit_c$scan_fn_value_usage(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	t0 = ((vader_struct_vader_emit_c$FnValueUsage_t*) l3)->f_any;
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l5 = (void*) _a0_arr;
	l6 = l2;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l9 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l8];
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l3)->f_fn_ref_type);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
		t1 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9];
		if ((t1 >= INT32_C(0))) {
			l10 = vader_emit_c$fn_symbol_name(l4, l9);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
			l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_signature;
			t2 = vader_emit_c$trampoline_signature(l0, l10, l11);
			vader_struct_vader_emit_c_ast$CPrototype_t* _a4_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
			vader_obj_header_init(_a4_obj, 2335u);
			_a4_obj->f_signature = t2;
			l12 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l5, l12);
			l13 = concat_2(4168u, l10);
			l14 = vader_emit_c$external(4169u, l13, vader_box_obj(0u, NULL).payload.obj, false);
			vader_array_push_ref((vader_array_t*) l5, l14);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l2;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		l9 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l3)->f_is_addressed);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
		t0 = ((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l9];
		t3 = t0;
		if (t3) {
			t2 = vader_emit_c$callback_thunk_signature(l0, l9);
			vader_struct_vader_emit_c_ast$CPrototype_t* _a7_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
			vader_obj_header_init(_a7_obj, 2335u);
			_a7_obj->f_signature = t2;
			l11 = (void*) _a7_obj;
			vader_array_push_ref((vader_array_t*) l5, l11);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l6 = l2;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
		l9 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l8];
		vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l3)->f_is_closure);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		t0 = ((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l9];
		t3 = t0;
		if (t3) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
			t2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l9);
			t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_signature)->f_params));
			if ((t4 > INT64_C(0))) {
				l10 = vader_emit_c$fn_symbol_name(l4, l9);
				vader_array_t* _a11_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
				t2 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l9);
				l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t2)->f_signature;
				t2 = vader_emit_c$lift_signature(l0, l10, l11);
				vader_struct_vader_emit_c_ast$CPrototype_t* _a12_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
				vader_obj_header_init(_a12_obj, 2335u);
				_a12_obj->f_signature = t2;
				l12 = (void*) _a12_obj;
				vader_array_push_ref((vader_array_t*) l5, l12);
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a13_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t2 = (void*) _a13_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a14_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a14_obj, 2338u);
	_a14_obj->f_comment = t2;
	_a14_obj->f_items = l5;
	l3 = (void*) _a14_obj;
	vader_emit_c_ast$print_section(l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_closure_lift(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	vader_string_t l4 = 0;
	uint8_t l7;
	vader_string_t t0 = 0;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t2, &l0, &l1, &l3, &l5, &l6, &l8, &t3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_name;
	l4 = vader_emit_c$sanitise(t0);
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature;
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
	if (!(t1 == INT64_C(0))) {
		l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
		l6 = vader_emit_c_ast$verbatim(2823u);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t2 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0), 1158u);
		l7 = ((uint8_t) t2.payload.i);
		t3 = vader_emit_c$coerce_expr(l5, l6, (uint8_t) 16, l7);
		vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t3;
		l5 = (void*) _a2_arr;
		l6 = vader_emit_c$lift_unbox_tail(((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params);
		vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l6);
		vader_array_t* _a3_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		t3 = (void*) _a3_arr;
		vader_struct_vader_emit_c_ast$CBlock_t* _a4_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
		vader_obj_header_init(_a4_obj, 2299u);
		_a4_obj->f_body = t3;
		l6 = (void*) _a4_obj;
		l8 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l6)->f_body;
		l5 = vader_emit_c$forward_boxed(l0, l4, l5, l3);
		vader_array_push_all((vader_array_t*) l8, (vader_array_t*) l5);
		l3 = vader_emit_c$lift_signature(l0, l4, l3);
		vader_array_t* _a5_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		l5 = (void*) _a5_arr;
		vader_struct_vader_emit_c_ast$CFunction_t* _a6_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
		vader_obj_header_init(_a6_obj, 2316u);
		_a6_obj->f_signature = l3;
		_a6_obj->f_prologue = l5;
		_a6_obj->f_body = l6;
		l3 = (void*) _a6_obj;
		vader_array_push_ref((vader_array_t*) l1, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_convert(void* l0, uint8_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	uint8_t l4, l5;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l3, &l6, &t1, &t2, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$val_of(l3);
	l5 = vader_emit_c$source_class(l4, l1, l2);
	t0 = vader_emit_c$is_ref_val(l4);
	if (t0) {
		t1 = vader_emit_c$expression_of(l3);
		l6 = vader_emit_c$unbox_expr(t1, l1);
		vader_emit_c$push_expr(l0, l1, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l5 == l1) {
		t1 = vader_emit_c$expression_of(l3);
		l6 = vader_emit_c$signed_view(t1, l1, l2);
		vader_emit_c$push_expr(l0, l1, l6);
	} else {
		t1 = vader_emit_c$expression_of(l3);
		t2 = vader_emit_c$scalar_cast(t1, l5, l1);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a0_obj, 2331u);
		_a0_obj->f_inner = t2;
		l3 = (void*) _a0_obj;
		vader_emit_c$push_expr(l0, l1, l3);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_data_const_op(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(31));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 4153u);
	t0 = ((vader_struct_vader_core_bytecode$DataConst_t*) l1)->f_pool_index;
	l4 = ((int64_t) (int32_t) t0);
	l3 = std_core$write_int(l2, l3, l4);
	t1 = std_core$finish_buffer(l2, l3);
	t2 = vader_emit_c_ast$verbatim(t1);
	l2 = vader_emit_c_ast$address_of(t2);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_data_global_externs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	int64_t l3, l4, l6;
	vader_string_t l7 = 0;
	vader_string_t l9 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l8, &l10, &t1, &l7, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool));
	vader_array_t* _a0_arr = vader_array_reserve(925u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool));
	while ((l3 < l4)) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l5, l6, 4153u);
		l6 = std_core$write_int(l5, l6, l3);
		l7 = std_core$finish_buffer(l5, l6);
		l8 = vader_emit_c$external(4110u, l7, vader_box_obj(0u, NULL).payload.obj, true);
		vader_array_push_ref((vader_array_t*) l2, l8);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals;
	l3 = vader_array_length(((vader_array_t*) l5));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l7 = vader_emit_c$c_type_for_val_bare(((vader_struct_vader_emit_c$CGlobalSlot_t*) l8)->f_val);
		l9 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l8)->f_name;
		l10 = vader_emit_c$external(l7, l9, vader_box_obj(0u, NULL).payload.obj, false);
		vader_array_push_ref((vader_array_t*) l2, l10);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals));
	if ((t0 > INT64_C(0))) {
		l5 = vader_emit_c$external(4175u, 4182u, vader_box_obj(0u, NULL).payload.obj, false);
		vader_array_push_ref((vader_array_t*) l2, l5);
	}
	t1 = (void*) &vader_data_82;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	l5 = vader_emit_c$external(4115u, 4114u, l5, true);
	vader_array_push_ref((vader_array_t*) l2, l5);
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a4_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a4_obj, 2338u);
	_a4_obj->f_comment = t1;
	_a4_obj->f_items = l2;
	l2 = (void*) _a4_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_data_pool(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l8, l9, l10;
	vader_string_t l11 = 0;
	uint8_t l12;
	int32_t l13, l14, l15;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 13u, .natoms = 1u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l16, &l17, &l18, &l19, &t2, &l11,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool));
	if (t0 == INT64_C(0)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals));
		if (t0 == INT64_C(0)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l3 = vader_core_bytecode$data_pool_type_ids(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module);
	t1 = vader_emit_c$has_str_data(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool);
	if (t1) {
		l4 = vader_emit_c$build_string_atom_map(l0);
	} else {
		vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l5 = (void*) _a1_arr;
		vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l6 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l7 = (void*) _a3_arr;
		vader_struct_std_collections$Map__string__i32_t* _a4_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
		vader_obj_header_init(_a4_obj, 1634u);
		_a4_obj->f_ekeys = l5;
		_a4_obj->f_evals = l6;
		_a4_obj->f_index = l7;
		_a4_obj->f_mask = INT64_C(0);
		_a4_obj->f_grow_at = INT64_C(0);
		_a4_obj->f_size = INT64_C(0);
		_a4_obj->f_tombs = INT64_C(0);
		l4 = (void*) _a4_obj;
	}
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool));
	while ((l8 < l9)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_data_pool);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8);
		l6 = (void*) vader_buffer_new((size_t) INT64_C(31));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l6, l10, 4153u);
		l10 = std_core$write_int(l6, l10, l8);
		l11 = std_core$finish_buffer(l6, l10);
		t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
		l12 = vader_emit_c$global_storage(t1);
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		l13 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l8];
		l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
		l14 = l13;
		l15 = vader_emit_c$array_element_tag(l7, l14);
		vader_struct_vader_emit_c$PoolArray_t* _a7_obj = (vader_struct_vader_emit_c$PoolArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$PoolArray_t));
		vader_obj_header_init(_a7_obj, 2284u);
		_a7_obj->f_name = l11;
		_a7_obj->f_storage = l12;
		_a7_obj->f_type_id = l13;
		_a7_obj->f_element_tag = l15;
		l16 = (void*) _a7_obj;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2017u)) {
			l17 = l5;
			vader_emit_c$emit_str_data_entry(l2, l16, l17, l4);
		} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2013u)) {
			l18 = l5;
			vader_emit_c$emit_prim_data_entry(l2, l16, l18);
		} else {
			if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2003u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l19 = l5;
			vader_emit_c$emit_agg_data_entry(l0, l2, l16, l19, l4);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$emit_global_slots(l0, l2);
	vader_emit_c$emit_global_roots(l0, l2);
	vader_array_t* _a8_arr = vader_array_new(417u, 3u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a8_arr->buf)[vader_array_offset(_a8_arr) + 2u] = vader_box_string(1153u, 3617u);
	vader_array_box_slots(_a8_arr->buf)[vader_array_offset(_a8_arr) + 1u] = vader_box_string(1153u, 1008u);
	vader_array_box_slots(_a8_arr->buf)[vader_array_offset(_a8_arr) + 0u] = vader_box_string(1153u, 831u);
	t2 = (void*) _a8_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a9_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a9_obj, 2338u);
	_a9_obj->f_comment = t2;
	_a9_obj->f_items = l2;
	l2 = (void*) _a9_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$emit_data_value(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	uint8_t l5;
	uint64_t l6;
	vader_string_t l7 = 0;
	vader_string_t l15 = 0;
	vader_string_t l19 = 0;
	int32_t l8;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	int64_t l11, l12, l13, l16, l18;
	void* t0 = NULL;
	void* t3 = NULL;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 4u };
	void* gc_roots[16] = {
		&t2, &l0, &l1, &l2, &l4, &l9, &l10, &l14, &l17, &l20, &t0, &t3, &l3, &l7, &l15, &l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2022u)) {
		l5 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_kind;
		l6 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_bits;
		t0 = vader_emit_c$data_slot(l5, l6);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2023u)) {
		l7 = ((vader_struct_vader_core_bytecode$BcValStr_t*) l2)->f_value;
		t1 = vader_emit_c$atom_for(l4, l7);
		t0 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2021u)) {
		t0 = (void*) &vader_data_84;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2024u)) {
		l8 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l2)->f_type_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8];
		l7 = t2.payload.s;
		l7 = concat_2(3789u, l7);
		t0 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l8));
		t3 = vader_emit_c$object_header(t0);
		vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t3;
		l9 = (void*) _a2_arr;
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
		l10 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2018u)) {
			l11 = INT64_C(0);
			l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValStruct_t*) l2)->f_fields));
			while ((l11 < l12)) {
				l13 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l10)->f_fields));
				if ((l11 < l13)) {
					vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l10)->f_fields);
					VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
					t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l11);
					l8 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_type_index;
				} else {
					l8 = INT32_C(0);
				}
				vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValStruct_t*) l2)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l11)
				l14 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l11);
				l15 = l3;
				l16 = (int64_t) vader_string_byte_len(l15);
				l17 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l16));
				l18 = INT64_C(0);
				l18 = std_core$write_string_at(l17, l18, l15);
				l18 = std_core$write_string_at(l17, l18, 1453u);
				l18 = std_core$write_int(l17, l18, l11);
				l19 = std_core$finish_buffer(l17, l18);
				l20 = vader_emit_c$struct_field_init(l0, l1, l14, l19, l8, l4);
				vader_array_push_ref((vader_array_t*) l9, l20);
				l11 = (l11 + INT64_C(1));
				VADER_POLL()
			}
		}
		t4 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
		l5 = vader_emit_c$global_storage(t4);
		l9 = vader_emit_c_ast$initializer_list(l9);
		vader_struct_vader_emit_c_ast$CDeclarator_t* _a6_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
		vader_obj_header_init(_a6_obj, 2309u);
		_a6_obj->f_name = l3;
		_a6_obj->f_length = vader_box_obj(0u, NULL);
		_a6_obj->f_value = l9;
		l9 = (void*) _a6_obj;
		vader_struct_vader_emit_c_ast$CGlobal_t* _a7_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
		vader_obj_header_init(_a7_obj, 2318u);
		_a7_obj->f_storage = l5;
		_a7_obj->f_constant = true;
		_a7_obj->f_type = l7;
		_a7_obj->f_declarator = l9;
		l9 = (void*) _a7_obj;
		vader_array_push_ref((vader_array_t*) l1, l9);
		l7 = concat_2(l7, 487u);
		t0 = vader_emit_c_ast$verbatim(l3);
		l9 = vader_emit_c_ast$address_of(t0);
		t0 = vader_emit_c_ast$cast(l7, l9);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2020u))) {
		t0 = vader_emit_c_ast$number(INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = l2;
	t0 = vader_emit_c$emit_nested_array(l0, l1, l9, l3, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_defer_pop_exec(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l3 = INT64_C(0);
	t0 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l1)->f_count;
	l4 = ((int64_t) (int32_t) t0);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 3986u);
	t1 = std_core$finish_buffer(l2, l3);
	t2 = vader_emit_c_ast$verbatim(t1);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t2;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4156u, l2);
	vader_emit_c$evaluate(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_defer_push(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$coerced_as(l0, l1, (uint8_t) 17);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4157u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_else(void* l0) {
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c$assert_stack_empty(l0, 2777u);
	vader_emit_c$open_else(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_end(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	int32_t l8;
	vader_string_t t0 = 0;
	bool t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l6, &l7, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(35));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 3665u);
	l4 = ((int64_t) (int32_t) l1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 449u);
	l5 = std_core$finish_buffer(l2, l3);
	vader_emit_c$assert_stack_empty(l0, l5);
	l6 = vader_emit_c$scope_ending_at(((vader_struct_vader_emit_c$FnState_t*) l0)->f_scopes, l1);
	if (l6 == NULL) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(50));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l7, l3, 2793u);
		l4 = ((int64_t) (int32_t) l1);
		l3 = std_core$write_int(l7, l3, l4);
		t0 = std_core$finish_buffer(l7, l3);
		std_abort$todo(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l2 = l6;
		l8 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_opener_pc;
		vader_emit_c$pc_close_cache(l0, l8);
		l6 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_break_targets;
		l8 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_opener_pc;
		t1 = std_core$$array$Contains$contains__i32(l6, l8);
		if (t1) {
			l6 = (void*) vader_buffer_new((size_t) INT64_C(24));
			l3 = INT64_C(0);
			l3 = std_core$write_string_at(l6, l3, 2801u);
			t2 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_opener_pc;
			l4 = ((int64_t) (int32_t) t2);
			l3 = std_core$write_int(l6, l3, l4);
			l5 = std_core$finish_buffer(l6, l3);
			vader_emit_c$close_node(l0, l5);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l5 = 0u;
		vader_emit_c$close_node(l0, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_c$emit_f32_to_bits(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 8);
	l1 = vader_emit_c_ast$around(444u, l1, 352u);
	vader_emit_c$push_expr(l0, (uint8_t) 2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_f64_to_bits(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 9);
	l1 = vader_emit_c_ast$around(445u, l1, 353u);
	vader_emit_c$push_expr(l0, (uint8_t) 3, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_fn_addr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$new_temporary(l0, (uint8_t) 15);
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_functions;
	l4 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l1)->f_function_index;
	t0 = vader_emit_c$callback_thunk_name(l3, l4);
	t1 = vader_emit_c_ast$verbatim(t0);
	l3 = vader_emit_c_ast$address_of(t1);
	l3 = vader_emit_c_ast$cast(4275u, l3);
	vader_emit_c$assign(l0, l2, l3);
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l3 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(4160u, l3);
	vader_emit_c$evaluate(l0, l3);
	vader_emit_c$push_temporary(l0, l2, (uint8_t) 15);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_fn_ref(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_functions;
	l3 = ((vader_struct_vader_core_bytecode$FnRef_t*) l1)->f_function_index;
	l4 = vader_emit_c$fn_symbol_name(l2, l3);
	t0 = concat_2(4168u, l4);
	t1 = vader_emit_c_ast$verbatim(t0);
	l2 = vader_emit_c_ast$address_of(t1);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_fn_ref_tramp(void* l0, void* l1, int32_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_string_t l5 = 0;
	uint8_t l9;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l4, &l6, &l7, &l8, &t1, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_name;
	l5 = vader_emit_c$sanitise(t0);
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature;
	l6 = vader_emit_c_ast$verbatim(2823u);
	t1 = vader_emit_c_ast$cast(4273u, l6);
	vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a1_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
	vader_obj_header_init(_a1_obj, 2313u);
	_a1_obj->f_expression = t1;
	t1 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t1;
	t1 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a3_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a3_obj, 2299u);
	_a3_obj->f_body = t1;
	l6 = (void*) _a3_obj;
	l7 = ((vader_struct_vader_emit_c_ast$CBlock_t*) l6)->f_body;
	l8 = vader_emit_c$tramp_unbox_args(((vader_struct_vader_core_bytecode$BcSignature_t*) l4)->f_params);
	l8 = vader_emit_c$forward_boxed(l0, l5, l8, l4);
	vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l8);
	l4 = vader_emit_c$trampoline_signature(l0, l5, l4);
	vader_array_t* _a4_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l7 = (void*) _a4_arr;
	vader_struct_vader_emit_c_ast$CFunction_t* _a5_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a5_obj, 2316u);
	_a5_obj->f_signature = l4;
	_a5_obj->f_prologue = l7;
	_a5_obj->f_body = l6;
	l4 = (void*) _a5_obj;
	vader_array_push_ref((vader_array_t*) l1, l4);
	t0 = concat_2(4171u, l5);
	t1 = vader_emit_c_ast$verbatim(t0);
	l4 = vader_emit_c_ast$address_of(t1);
	t1 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l3));
	vader_array_t* _a6_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 1u] = l4;
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t1;
	l4 = (void*) _a6_arr;
	l4 = vader_emit_c_ast$call(1322u, l4);
	t2 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l9 = vader_emit_c$global_storage(t2);
	t0 = concat_2(4168u, l5);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a7_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a7_obj, 2309u);
	_a7_obj->f_name = t0;
	_a7_obj->f_length = vader_box_obj(0u, NULL);
	_a7_obj->f_value = l4;
	l4 = (void*) _a7_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a8_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a8_obj, 2318u);
	_a8_obj->f_storage = l9;
	_a8_obj->f_constant = false;
	_a8_obj->f_type = 4169u;
	_a8_obj->f_declarator = l4;
	l4 = (void*) _a8_obj;
	vader_array_push_ref((vader_array_t*) l1, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_fn_sig_typedefs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l3, l4, l7;
	bool l5;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l6, &l9, &l10, &t0, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_emit_c$max_fn_arity(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types);
	l5 = (l3 <= l4);
	while (l5) {
		l6 = (void*) vader_buffer_new((size_t) INT64_C(42));
		l7 = INT64_C(0);
		l7 = std_core$write_string_at(l6, l7, 4165u);
		l7 = std_core$write_int(l6, l7, l3);
		l7 = std_core$write_string_at(l6, l7, 1464u);
		l8 = std_core$finish_buffer(l6, l7);
		l9 = vader_emit_c$erased_parameters(l3);
		vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t* _a1_obj = (vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunctionPointerTypedef_t));
		vader_obj_header_init(_a1_obj, 2317u);
		_a1_obj->f_result = 4129u;
		_a1_obj->f_name = l8;
		_a1_obj->f_parameters = l9;
		l10 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l2, l10);
		l5 = (l3 < l4);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a3_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a3_obj, 2338u);
	_a3_obj->f_comment = t0;
	_a3_obj->f_items = l2;
	l2 = (void*) _a3_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_fn_trampolines(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	int32_t l8, l9;
	bool t0, t2;
	int32_t t1;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$FnValueUsage_t*) l2)->f_any;
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l4 = (void*) _a0_arr;
	l5 = l3;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l2)->f_fn_ref_type);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		t1 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l8];
		if ((t1 >= INT32_C(0))) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l2)->f_fn_ref_type);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			l9 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l8];
			vader_emit_c$emit_fn_ref_tramp(l0, l4, l8, l9);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l5 = l3;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
		l8 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l7];
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l2)->f_is_closure);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		t0 = ((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		t2 = t0;
		if (t2) {
			vader_emit_c$emit_closure_lift(l0, l4, l8);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l5 = l3;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		l8 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l2)->f_is_addressed);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
		t0 = ((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l8];
		t2 = t0;
		if (t2) {
			vader_emit_c$emit_callback_thunk(l0, l4, l8);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t3 = (void*) _a8_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a9_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a9_obj, 2338u);
	_a9_obj->f_comment = t3;
	_a9_obj->f_items = l4;
	l4 = (void*) _a9_obj;
	vader_emit_c_ast$print_section(l1, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_foreign_declarations(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l6, l7;
	bool t0;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[11] = { &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &t4, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	l5 = l1;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l8)->f_is_extern;
		if (t0) {
			l9 = vader_core_bytecode$library_headers(l8);
			vader_emit_c$add_headers(l4, l9);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l5 = ((vader_struct_vader_emit_c$MirrorCrossings_t*) l3)->f_lent;
	vader_emit_c$add_mirror_headers(l4, l5, l2);
	l5 = ((vader_struct_vader_emit_c$MirrorCrossings_t*) l3)->f_copied;
	vader_emit_c$add_mirror_headers(l4, l5, l2);
	t1 = vader_array_length(((vader_array_t*) l4));
	vader_array_t* _a2_arr = vader_array_reserve(925u, (int64_t) t1, VADER_ARRAY_KIND_REF, 3712u);
	l5 = (void*) _a2_arr;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l7];
		t3 = t2.payload.s;
		l8 = vader_emit_c$include_of(t3);
		vader_array_push_ref((vader_array_t*) l5, l8);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a4_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = vader_box_string(1153u, 898u);
	t4 = (void*) _a4_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a5_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a5_obj, 2338u);
	_a5_obj->f_comment = t4;
	_a5_obj->f_items = l5;
	l4 = (void*) _a5_obj;
	vader_emit_c_ast$print_section(l0, l4);
	vader_array_t* _a6_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a6_arr->buf)[vader_array_offset(_a6_arr) + 0u] = vader_box_string(1153u, 1975u);
	l4 = (void*) _a6_arr;
	l5 = vader_emit_c$c_type_asserts(l1, l2);
	vader_struct_vader_emit_c_ast$CSection_t* _a7_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a7_obj, 2338u);
	_a7_obj->f_comment = l4;
	_a7_obj->f_items = l5;
	l4 = (void*) _a7_obj;
	vader_emit_c_ast$print_section(l0, l4);
	vader_array_t* _a8_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a8_arr->buf)[vader_array_offset(_a8_arr) + 0u] = vader_box_string(1153u, 1984u);
	l4 = (void*) _a8_arr;
	l5 = vader_emit_c$c_struct_layout_asserts(l2, l3);
	vader_struct_vader_emit_c_ast$CSection_t* _a9_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a9_obj, 2338u);
	_a9_obj->f_comment = l4;
	_a9_obj->f_items = l5;
	l4 = (void*) _a9_obj;
	vader_emit_c_ast$print_section(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_c$emit_foreign_unit(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l5, &t0, &l1, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$imports_of_unit(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module, l1);
	vader_struct_vader_emit_c_ast$CPrintLayout_t* _a0_obj = (vader_struct_vader_emit_c_ast$CPrintLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrintLayout_t));
	vader_obj_header_init(_a0_obj, 2333u);
	_a0_obj->f_indent = 1u;
	_a0_obj->f_indent_columns = INT64_C(4);
	_a0_obj->f_newline = 2u;
	_a0_obj->f_line_width = INT64_C(100);
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1808u);
	_a2_obj->f_parts = t0;
	l4 = (void*) _a2_obj;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a4_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a4_obj, 2334u);
	_a4_obj->f_layout = l3;
	_a4_obj->f_buffer = l4;
	_a4_obj->f_started = false;
	_a4_obj->f_indents = l5;
	l3 = (void*) _a4_obj;
	l6 = vader_emit_c$foreign_unit_banner(l2);
	l6 = concat_2(873u, l6);
	vader_emit_c$emit_preamble(l3, l6);
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	l5 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names;
	vader_emit_c$emit_mirrored_struct_typedefs(l4, l5, true, l3);
	vader_emit_c$emit_import_group(l0, l3, l2);
	t1 = vader_emit_c_ast$printed_text(l3);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_forward_decls(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	int32_t l7;
	bool l8;
	uint8_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l3 = (void*) _a0_arr;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t0 = vader_emit_c$module_function_storage(l0, l7);
		if (t0 == INT32_C(1)) {
			l8 = true;
		} else {
			t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
			l8 = !(t1);
		}
		if (l8) {
			t2 = vader_emit_c$signature_for(l0, l7);
			vader_struct_vader_emit_c_ast$CPrototype_t* _a2_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
			vader_obj_header_init(_a2_obj, 2335u);
			_a2_obj->f_signature = t2;
			l9 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l3, l9);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t2 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a4_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a4_obj, 2338u);
	_a4_obj->f_comment = t2;
	_a4_obj->f_items = l3;
	l3 = (void*) _a4_obj;
	vader_emit_c_ast$print_section(l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_global_get(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int32_t l3;
	uint8_t l7;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_slot_globals;
	l3 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l1)->f_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	t0 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l2)->f_name;
	l4 = vader_emit_c_ast$verbatim(t0);
	t1 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l2)->f_publishes;
	if (t1) {
		l5 = vader_emit_c_ast$address_of(l4);
		l6 = vader_emit_c_ast$verbatim(1409u);
		vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l6;
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l5;
		l6 = (void*) _a1_arr;
		l5 = vader_emit_c_ast$call(1414u, l6);
		l7 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l2)->f_val;
		vader_emit_c$push_into_temporary(l0, l5, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = l4;
	l7 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l2)->f_val;
	vader_emit_c$push_into_temporary(l0, l5, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_global_roots(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	uint8_t l6;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_emit_c$global_slot_addresses(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals, (uint8_t) 17);
	l3 = vader_emit_c$global_slot_addresses(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals, (uint8_t) 16);
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a0_arr;
	l5 = vader_emit_c$global_slot_addresses(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals, (uint8_t) 12);
	vader_struct_vader_emit_c$RootSet_t* _a1_obj = (vader_struct_vader_emit_c$RootSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$RootSet_t));
	vader_obj_header_init(_a1_obj, 2286u);
	_a1_obj->f_boxes = l2;
	_a1_obj->f_raws = l3;
	_a1_obj->f_stack_objects = l4;
	_a1_obj->f_atoms = l5;
	l2 = (void*) _a1_obj;
	l3 = vader_emit_c$shape_of(l2);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a2_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a2_obj, 2309u);
	_a2_obj->f_name = 4184u;
	_a2_obj->f_length = vader_box_obj(0u, NULL);
	_a2_obj->f_value = l3;
	l3 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a3_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a3_obj, 2318u);
	_a3_obj->f_storage = (uint8_t) 0;
	_a3_obj->f_constant = false;
	_a3_obj->f_type = 2684u;
	_a3_obj->f_declarator = l3;
	l3 = (void*) _a3_obj;
	vader_array_push_ref((vader_array_t*) l1, l3);
	t1 = (void*) &vader_data_84;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	l3 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	l3 = vader_emit_c_ast$designated(591u, l3);
	t1 = vader_emit_c_ast$verbatim(4184u);
	l4 = vader_emit_c_ast$address_of(t1);
	l4 = vader_emit_c_ast$designated(596u, l4);
	vader_array_t* _a5_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l4;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l3;
	l3 = (void*) _a5_arr;
	l2 = vader_emit_c$listed(l2);
	t0 = vader_array_length(((vader_array_t*) l2));
	if ((t0 > INT64_C(0))) {
		t1 = (void*) &vader_data_82;
		vader_array_t* _a6_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		l4 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) INT64_C(0));
		l2 = vader_emit_c_ast$initializer_list(l2);
		vader_struct_vader_emit_c_ast$CDeclarator_t* _a7_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
		vader_obj_header_init(_a7_obj, 2309u);
		_a7_obj->f_name = 4183u;
		_a7_obj->f_length = vader_ref_box(l4);
		_a7_obj->f_value = l2;
		l2 = (void*) _a7_obj;
		vader_struct_vader_emit_c_ast$CGlobal_t* _a8_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
		vader_obj_header_init(_a8_obj, 2318u);
		_a8_obj->f_storage = (uint8_t) 0;
		_a8_obj->f_constant = false;
		_a8_obj->f_type = 4275u;
		_a8_obj->f_declarator = l2;
		l2 = (void*) _a8_obj;
		vader_array_push_ref((vader_array_t*) l1, l2);
		l2 = vader_emit_c_ast$verbatim(4183u);
		l2 = vader_emit_c_ast$designated(595u, l2);
		vader_array_push_ref((vader_array_t*) l3, l2);
	}
	t2 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l6 = vader_emit_c$global_storage(t2);
	l2 = vader_emit_c_ast$initializer_list(l3);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a9_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a9_obj, 2309u);
	_a9_obj->f_name = 4182u;
	_a9_obj->f_length = vader_box_obj(0u, NULL);
	_a9_obj->f_value = l2;
	l2 = (void*) _a9_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a10_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a10_obj, 2318u);
	_a10_obj->f_storage = l6;
	_a10_obj->f_constant = false;
	_a10_obj->f_type = 4175u;
	_a10_obj->f_declarator = l2;
	l2 = (void*) _a10_obj;
	vader_array_push_ref((vader_array_t*) l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_global_set(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int32_t l4;
	uint8_t l5;
	vader_string_t t0 = 0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_slot_globals;
	l4 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l1)->f_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l5 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l3)->f_val;
	l2 = vader_emit_c$coerced_as(l0, l2, l5);
	t0 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l3)->f_name;
	l6 = vader_emit_c_ast$verbatim(t0);
	t1 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l3)->f_publishes;
	if (!(t1)) {
		vader_emit_c$assign(l0, l6, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_emit_c_ast$verbatim(1410u);
	t2 = vader_emit_c_ast$address_of(l6);
	vader_array_t* _a1_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 2u] = l3;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l2;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t2;
	l2 = (void*) _a1_arr;
	l2 = vader_emit_c_ast$call(1415u, l2);
	vader_emit_c$evaluate(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_global_slots(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l3, l4;
	uint8_t l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l9, &l10, &l11, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
		l6 = vader_emit_c$global_storage(t0);
		l7 = vader_emit_c$c_type_for_val_bare(((vader_struct_vader_emit_c$CGlobalSlot_t*) l5)->f_val);
		l8 = ((vader_struct_vader_emit_c$CGlobalSlot_t*) l5)->f_name;
		l9 = vader_emit_c$zero_of(((vader_struct_vader_emit_c$CGlobalSlot_t*) l5)->f_val);
		vader_struct_vader_emit_c_ast$CDeclarator_t* _a1_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
		vader_obj_header_init(_a1_obj, 2309u);
		_a1_obj->f_name = l8;
		_a1_obj->f_length = vader_box_obj(0u, NULL);
		_a1_obj->f_value = l9;
		l10 = (void*) _a1_obj;
		vader_struct_vader_emit_c_ast$CGlobal_t* _a2_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
		vader_obj_header_init(_a2_obj, 2318u);
		_a2_obj->f_storage = l6;
		_a2_obj->f_constant = false;
		_a2_obj->f_type = l7;
		_a2_obj->f_declarator = l10;
		l11 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l1, l11);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_if_open(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	vader_emit_c$assert_stack_empty(l0, 3121u);
	l1 = vader_emit_c$expression_of(l1);
	vader_emit_c$open_if(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_import_group(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	l4 = vader_emit_c$mirror_crossings(l2, l3);
	vader_emit_c$emit_foreign_declarations(l1, l2, l3, l4);
	t0 = vader_array_length(((vader_array_t*) l2));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_struct_vader_emit_c_ast$CPragma_t* _a0_obj = (vader_struct_vader_emit_c_ast$CPragma_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPragma_t));
	vader_obj_header_init(_a0_obj, 2332u);
	_a0_obj->f_text = 872u;
	l3 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CPragma_t* _a1_obj = (vader_struct_vader_emit_c_ast$CPragma_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPragma_t));
	vader_obj_header_init(_a1_obj, 2332u);
	_a1_obj->f_text = 870u;
	l4 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(925u, 2u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l4;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l3;
	l3 = (void*) _a2_arr;
	l4 = l2;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
		t1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_is_extern;
		if (t1) {
			t1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l7)->f_blocking;
			if (t1) {
				l8 = vader_emit_c$relay_declarations(l0, l7);
				vader_array_push_all((vader_array_t*) l3, (vader_array_t*) l8);
			}
		}
		l9 = vader_emit_c$import_shim(l0, l7);
		vader_array_push_ref((vader_array_t*) l3, l9);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_emit_c_ast$CPragma_t* _a4_obj = (vader_struct_vader_emit_c_ast$CPragma_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPragma_t));
	vader_obj_header_init(_a4_obj, 2332u);
	_a4_obj->f_text = 871u;
	l4 = (void*) _a4_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t2 = (void*) _a5_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a6_obj, 2338u);
	_a6_obj->f_comment = t2;
	_a6_obj->f_items = l3;
	l3 = (void*) _a6_obj;
	vader_emit_c_ast$print_section(l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_import_shims(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l4, l5;
	bool l8;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 3u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l6, &l7, &l11, &l12, &t2, &l9, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	if (t0) {
		l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
		l3 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names;
		vader_emit_c$emit_mirrored_struct_typedefs(l2, l3, false, l1);
	}
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_library_units;
	if (!(t0)) {
		l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_imports;
		vader_emit_c$emit_import_group(l0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_emit_c$imports_of_unit(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module, 0u);
	vader_emit_c$emit_import_group(l0, l1, l2);
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_imports;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t1 = vader_emit_c$foreign_unit_of(l6);
		if (t1 != 0u) {
			l7 = vader_emit_c$shim_signature(l0, l6);
			l8 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l7)->f_inline;
			l9 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l7)->f_result;
			l10 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l7)->f_name;
			l11 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l7)->f_parameters;
			vader_struct_vader_emit_c_ast$CSignature_t* _a2_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
			vader_obj_header_init(_a2_obj, 2340u);
			_a2_obj->f_storage = (uint8_t) 2;
			_a2_obj->f_inline = l8;
			_a2_obj->f_result = l9;
			_a2_obj->f_name = l10;
			_a2_obj->f_parameters = l11;
			t2 = (void*) _a2_obj;
			vader_struct_vader_emit_c_ast$CPrototype_t* _a3_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
			vader_obj_header_init(_a3_obj, 2335u);
			_a3_obj->f_signature = t2;
			l12 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l2, l12);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a4_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = vader_box_string(1153u, 1113u);
	t2 = (void*) _a4_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a5_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a5_obj, 2338u);
	_a5_obj->f_comment = t2;
	_a5_obj->f_items = l2;
	l2 = (void*) _a5_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_internal_forward_decls(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	int32_t l7;
	uint8_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l3 = (void*) _a0_arr;
	l4 = l1;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t0 = vader_emit_c$module_function_storage(l0, l7);
		if (t0 == INT32_C(0)) {
			t1 = vader_emit_c$signature_for(l0, l7);
			vader_struct_vader_emit_c_ast$CPrototype_t* _a2_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
			vader_obj_header_init(_a2_obj, 2335u);
			_a2_obj->f_signature = t1;
			l8 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l3, l8);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a4_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a4_obj, 2338u);
	_a4_obj->f_comment = t1;
	_a4_obj->f_items = l3;
	l3 = (void*) _a4_obj;
	vader_emit_c_ast$print_section(l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_local_decls(void* l0, void* l1, void* l2, void* l3, void* l4, bool l5) {
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	int64_t l7, l10, l11, l14, l15;
	uint8_t l12;
	vader_string_t l16 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l6, &l8, &l9, &l13, &t0, &l16 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	vader_array_t* _a0_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l8 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l9 = (void*) _a1_arr;
	l10 = INT64_C(0);
	l11 = vader_array_length(((vader_array_t*) l6));
	while ((l10 < l11)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
		if (((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_val == INT32_C(14)) {
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l10);
		l12 = ((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_val;
		vader_array_push_u8((vader_array_t*) l8, (int32_t) (uint8_t) l12);
		l13 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l13, l14, 3266u);
		l15 = vader_chk_add(i64, l7, l10);
		l14 = std_core$write_int(l13, l14, l15);
		l16 = std_core$finish_buffer(l13, l14);
		vader_array_push_scalar((vader_array_t*) l9, vader_box_string(1153u, l16));
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$emit_slot_decls(l1, l8, l9, l2, l3, l4, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_local_get(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	uint8_t l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function;
	l3 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l1)->f_slot;
	l4 = vader_core_bytecode$slot_val_type(l2, l3);
	if (!(l4 == INT32_C(14))) {
		l3 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l1)->f_slot;
		vader_emit_c$push_local_ref(l0, l3, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_local_set(void* l0, int32_t l1, bool l2) {
	uint8_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_bytecode$slot_val_type(((vader_struct_vader_emit_c$FnState_t*) l0)->f_function, l1);
	if (l3 == INT32_C(14)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c$materialize_stack_for_slot(l0, l1);
	l4 = vader_emit_c$pop(l0);
	vader_struct_vader_emit_c_ast$CLocal_t* _a0_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
	vader_obj_header_init(_a0_obj, 2325u);
	_a0_obj->f_slot = l1;
	l5 = (void*) _a0_obj;
	l4 = vader_emit_c$coerced_as(l0, l4, l3);
	vader_emit_c$assign(l0, l5, l4);
	if (l2) {
		vader_emit_c$push_local_ref(l0, l1, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_main(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l5, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CParameter_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a0_obj, 2330u);
	_a0_obj->f_type = 3166u;
	_a0_obj->f_name = 2368u;
	l3 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CParameter_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a1_obj, 2330u);
	_a1_obj->f_type = 2626u;
	_a1_obj->f_name = 2373u;
	l4 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(674u, 2u, VADER_ARRAY_KIND_REF, 2330u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l4;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l3;
	l3 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CSignature_t* _a3_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a3_obj, 2340u);
	_a3_obj->f_storage = (uint8_t) 1;
	_a3_obj->f_inline = false;
	_a3_obj->f_result = 3166u;
	_a3_obj->f_name = 3336u;
	_a3_obj->f_parameters = l3;
	l3 = (void*) _a3_obj;
	t0 = vader_emit_c$main_body(l0, l2);
	vader_struct_vader_emit_c_ast$CBlock_t* _a4_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a4_obj, 2299u);
	_a4_obj->f_body = t0;
	l4 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l5 = (void*) _a5_arr;
	vader_struct_vader_emit_c_ast$CFunction_t* _a6_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a6_obj, 2316u);
	_a6_obj->f_signature = l3;
	_a6_obj->f_prologue = l5;
	_a6_obj->f_body = l4;
	l3 = (void*) _a6_obj;
	vader_emit_c_ast$print_item(l1, l3);
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a7_arr;
	l4 = vader_emit_c$wide_entry();
	vader_struct_vader_emit_c_ast$CSection_t* _a8_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a8_obj, 2338u);
	_a8_obj->f_comment = l3;
	_a8_obj->f_items = l4;
	l3 = (void*) _a8_obj;
	vader_emit_c_ast$print_section(l1, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_make_closure(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l7 = 0;
	int32_t l5;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l6, &t1, &l3, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$aux(l0, 2635u);
	l4 = vader_emit_c$gc_allocation(4169u);
	vader_emit_c$declare_1(l0, 4170u, l3, l4);
	l5 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l1)->f_env_type_id;
	vader_emit_c$init_object_header(l0, l3, l5);
	t0 = concat_2(l3, 553u);
	l4 = vader_emit_c_ast$verbatim(t0);
	l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_functions;
	l5 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l1)->f_function_index;
	l7 = vader_emit_c$fn_symbol_name(l6, l5);
	t0 = concat_2(4166u, l7);
	t1 = vader_emit_c_ast$verbatim(t0);
	l6 = vader_emit_c_ast$address_of(t1);
	l6 = vader_emit_c_ast$cast(4275u, l6);
	vader_emit_c$assign(l0, l4, l6);
	t0 = concat_2(l3, 555u);
	l4 = vader_emit_c_ast$verbatim(t0);
	l2 = vader_emit_c$object_pointer_of(l2);
	vader_emit_c$assign(l0, l4, l2);
	l2 = vader_emit_c_ast$verbatim(l3);
	vader_emit_c$push_object(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_memory_copy(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l5 = vader_emit_c$buffer_pointer(t0);
	l4 = vader_emit_c$as_size(l4);
	l3 = vader_emit_c$buffer_pointer(l3);
	l2 = vader_emit_c$as_size(l2);
	l1 = vader_emit_c$as_size(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 5u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 4u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 3u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l5;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4132u, l1);
	vader_emit_c$evaluate(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_mirrored_struct_typedefs(void* l0, void* l1, bool l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l6, l7;
	bool l9, l10;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[12] = { &t1, &l0, &l1, &l3, &l4, &l5, &l8, &l11, &l12, &l13, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l5 = (void*) _a1_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l0));
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2018u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l8)->f_c_name;
			if (t0 != 0u) {
				l9 = true;
			} else {
				if (l2) {
					l10 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l8)->f_c_resource;
				} else {
					l10 = false;
				}
				l9 = l10;
			}
			if (l9) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
				t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l6];
				t0 = t1.payload.s;
				vader_struct_vader_emit_c_ast$CStructForward_t* _a4_obj = (vader_struct_vader_emit_c_ast$CStructForward_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStructForward_t));
				vader_obj_header_init(_a4_obj, 2344u);
				_a4_obj->f_name = t0;
				l11 = (void*) _a4_obj;
				vader_array_push_ref((vader_array_t*) l4, l11);
				l12 = l8;
				l13 = vader_emit_c$struct_definition(l0, l1, l12, l6);
				vader_array_push_ref((vader_array_t*) l5, l13);
			}
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t2 = (void*) _a5_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a6_obj, 2338u);
	_a6_obj->f_comment = t2;
	_a6_obj->f_items = l4;
	l4 = (void*) _a6_obj;
	vader_emit_c_ast$print_section(l3, l4);
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t2 = (void*) _a7_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a8_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a8_obj, 2338u);
	_a8_obj->f_comment = t2;
	_a8_obj->f_items = l5;
	l4 = (void*) _a8_obj;
	vader_emit_c_ast$print_section(l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_multi_call(void* l0, vader_string_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	uint8_t l8;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &t1, &l0, &l2, &l3, &l4, &l5, &l9, &l10, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_results;
	t0 = vader_array_length(((vader_array_t*) l4));
	vader_array_t* _a0_arr = vader_array_reserve(675u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2346u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l4));
	while ((l6 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l6, 1158u);
		l8 = ((uint8_t) t1.payload.i);
		l9 = vader_emit_c$new_temporary(l0, l8);
		vader_array_push_ref((vader_array_t*) l5, l9);
		l10 = vader_emit_c_ast$address_of(l9);
		vader_array_push_ref((vader_array_t*) l2, l10);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l9 = vader_emit_c_ast$call(l1, l2);
	vader_emit_c$evaluate(l0, l9);
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l4));
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l6, 1158u);
		l8 = ((uint8_t) t1.payload.i);
		vader_emit_c$push_temporary(l0, l9, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_multi_return(void* l0) {
	void* l1 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l2, l4, l6;
	vader_string_t l3 = 0;
	uint8_t l9;
	int64_t t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t2, &l0, &l1, &l5, &l7, &l8, &l10, &l11, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_signature)->f_results;
	l2 = vader_array_length(((vader_array_t*) l1));
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	if ((t0 < l2)) {
		l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_name;
		l3 = concat_2(4042u, l3);
		vader_emit_c$unreachable(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((INT64_C(0) < l2)) {
		l4 = l2;
	} else {
		l4 = INT64_C(0);
	}
	vader_array_t* _a0_arr = vader_array_reserve(668u, (int64_t) l4, VADER_ARRAY_KIND_REF, 2297u);
	l5 = (void*) _a0_arr;
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		t0 = vader_chk_sub(i64, l2, INT64_C(1));
		l6 = vader_chk_sub(i64, t0, l4);
		l7 = vader_emit_c$pop(l0);
		l3 = vader_emit_c$out_param_name(l6);
		t1 = concat_2(487u, l3);
		l8 = vader_emit_c_ast$verbatim(t1);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t2 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l6, 1158u);
		l9 = ((uint8_t) t2.payload.i);
		l10 = vader_emit_c$coerced_as(l0, l7, l9);
		vader_struct_vader_emit_c_ast$CAssign_t* _a2_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a2_obj, 2297u);
		_a2_obj->f_target = l8;
		_a2_obj->f_value = l10;
		_a2_obj->f_operator = vader_box_obj(0u, NULL);
		l11 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l5, l11);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_emit_c_ast$CReturn_t* _a3_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a3_obj, 2336u);
	_a3_obj->f_stores = l5;
	_a3_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
	_a3_obj->f_snapshot_type = 0u;
	_a3_obj->f_pops_frame = false;
	l1 = (void*) _a3_obj;
	vader_emit_c$return_statement(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$emit_nested_array(void* l0, void* l1, void* l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	int32_t l6, l9;
	uint8_t l7, l8;
	int64_t l11, l12, l15, l17;
	vader_string_t l14 = 0;
	vader_string_t l18 = 0;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 3u };
	void* gc_roots[13] = { &l0, &l1, &l2, &l4, &l5, &l10, &l13, &l16, &l19, &t0, &l3, &l14, &l18 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	l6 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l2)->f_type_id;
	l6 = vader_emit_c$array_element_tag(l5, l6);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	l7 = vader_core_bytecode$array_kind_of(t0);
	t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l8 = vader_emit_c$global_storage(t1);
	l9 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l2)->f_type_id;
	vader_struct_vader_emit_c$PoolArray_t* _a1_obj = (vader_struct_vader_emit_c$PoolArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$PoolArray_t));
	vader_obj_header_init(_a1_obj, 2284u);
	_a1_obj->f_name = l3;
	_a1_obj->f_storage = l8;
	_a1_obj->f_type_id = l9;
	_a1_obj->f_element_tag = l6;
	l5 = (void*) _a1_obj;
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValArray_t*) l2)->f_elements));
	vader_array_t* _a2_arr = vader_array_reserve(923u, (int64_t) t2, VADER_ARRAY_KIND_REF, 3703u);
	l10 = (void*) _a2_arr;
	l11 = INT64_C(0);
	l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValArray_t*) l2)->f_elements));
	while ((l11 < l12)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValArray_t*) l2)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
		l13 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
		l14 = l3;
		l15 = (int64_t) vader_string_byte_len(l14);
		l16 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l15));
		l17 = INT64_C(0);
		l17 = std_core$write_string_at(l16, l17, l14);
		l17 = std_core$write_string_at(l16, l17, 1467u);
		l17 = std_core$write_int(l16, l17, l11);
		l18 = std_core$finish_buffer(l16, l17);
		l19 = vader_emit_c$nested_slot(l0, l1, l7, l13, l18, l4);
		vader_array_push_ref((vader_array_t*) l10, l19);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l14 = vader_emit_c$c_type_for_array_kind(l7);
	vader_emit_c$push_pool_array(l1, l5, l14, l7, l10);
	t0 = vader_emit_c_ast$verbatim(l3);
	l5 = vader_emit_c_ast$address_of(t0);
	t0 = vader_emit_c_ast$cast(4111u, l5);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_op(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int32_t l4;
	vader_string_t l5 = 0;
	uint8_t l6;
	bool l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c$invalidate_header_cache(l0, l2);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2083u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2103u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2062u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2028u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2043u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2131u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2172u)) {
		l3 = vader_emit_c$void_box(((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx);
		vader_emit_c$push_lit(l0, (uint8_t) 17, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2147u)) {
		l3 = l2;
		vader_emit_c$push_const(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2125u)) {
		l3 = l2;
		vader_emit_c$emit_local_get(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2126u)) {
		l4 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l2)->f_slot;
		vader_emit_c$emit_local_set(l0, l4, false);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2127u)) {
		l4 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l2)->f_slot;
		vader_emit_c$emit_local_set(l0, l4, true);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2136u)) {
		vader_emit_c$emit_return(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2053u)) {
		vader_emit_c$drop_top(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2040u)) {
		l3 = l2;
		vader_emit_c$emit_call(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2041u)) {
		l3 = l2;
		vader_emit_c$emit_call_import(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2042u)) {
		l3 = l2;
		vader_emit_c$emit_call_indirect(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2171u)) {
		l3 = l2;
		vader_emit_c$emit_virtual_call(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2075u)) {
		l3 = l2;
		vader_emit_c$emit_fn_ref(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2074u)) {
		l3 = l2;
		vader_emit_c$emit_fn_addr(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2129u)) {
		l3 = l2;
		vader_emit_c$emit_make_closure(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2118u)) {
		vader_emit_c$emit_if_open(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2054u)) {
		vader_emit_c$emit_else(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2055u)) {
		vader_emit_c$emit_end(l0, l1);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2027u)) {
		vader_emit_c$emit_open_scope(l0, l1, (uint8_t) 0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2128u)) {
		vader_emit_c$emit_open_scope(l0, l1, (uint8_t) 1);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2032u)) {
		vader_emit_c$emit_branch(l0, l1, false);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2033u)) {
		vader_emit_c$emit_branch(l0, l1, true);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2031u)) {
		vader_emit_c$push_unop(l0, 354u, (uint8_t) 10);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2153u)) {
		l3 = l2;
		vader_emit_c$emit_struct_new(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2152u)) {
		l3 = l2;
		vader_emit_c$emit_struct_get(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2154u)) {
		l3 = l2;
		vader_emit_c$emit_struct_set(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2168u)) {
		l3 = l2;
		vader_emit_c$emit_union_field_get(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2169u)) {
		l3 = l2;
		vader_emit_c$emit_union_field_set(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1995u)) {
		l3 = l2;
		vader_emit_c$emit_array_new(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1994u)) {
		vader_emit_c$emit_array_len(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1996u)) {
		l3 = l2;
		vader_emit_c$emit_array_push(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1993u)) {
		l3 = l2;
		vader_emit_c$emit_array_get(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2001u)) {
		l3 = l2;
		vader_emit_c$emit_array_set(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2002u)) {
		l3 = l2;
		vader_emit_c$emit_array_slice(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2000u)) {
		l3 = l2;
		vader_emit_c$emit_array_reserve(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1999u)) {
		vader_emit_c$emit_array_repeat(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1997u)) {
		vader_emit_c$emit_array_push_all(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1992u)) {
		vader_emit_c$emit_array_copy(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1998u)) {
		vader_emit_c$emit_array_remove_last(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1991u)) {
		vader_emit_c$emit_array_clear(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2047u)) {
		l3 = l2;
		vader_emit_c$emit_data_const_op(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2076u)) {
		l3 = l2;
		vader_emit_c$emit_global_get(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2077u)) {
		l3 = l2;
		vader_emit_c$emit_global_set(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2155u)) {
		l3 = l2;
		vader_emit_c$emit_type_check(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2132u)) {
		l3 = l2;
		vader_emit_c$emit_ref_cast(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2135u)) {
		l3 = l2;
		vader_emit_c$emit_retag_op(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2170u)) {
		l5 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l2)->f_reason;
		vader_emit_c$unreachable(l0, l5);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2046u)) {
		l6 = vader_emit_c$convert_target_val(((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target);
		l5 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		vader_emit_c$emit_convert(l0, l6, l5);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2044u)) {
		l3 = l2;
		vader_emit_c$emit_checked_arith(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2045u)) {
		l3 = l2;
		vader_emit_c$emit_checked_neg(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2078u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 3, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2097u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 4, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2091u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 0, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 1, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2090u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 2, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2093u)) {
		vader_emit_c$push_unop(l0, 545u, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2080u)) {
		vader_emit_c$push_unop(l0, 4388u, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2079u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 13, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2081u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 15, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2082u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 14, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2094u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 5, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2095u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 6, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2096u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 6, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2085u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 11, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2092u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 12, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2089u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 7, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2088u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 8, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 9, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2086u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 10, (uint8_t) 2);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2098u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 3, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2117u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 4, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2111u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 0, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2104u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 1, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2110u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 2, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2113u)) {
		vader_emit_c$push_i64_neg(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2099u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 13, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2101u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 15, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2102u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 14, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2100u)) {
		vader_emit_c$push_unop(l0, 4388u, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2114u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 5, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2115u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 6, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2116u)) {
		vader_emit_c$push_shift(l0, (uint8_t) 6, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2105u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 11, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2112u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 12, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2109u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 7, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2108u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 8, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2107u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 9, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2106u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 10, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2156u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 1, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2161u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 2, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2160u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 7, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2159u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 8, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2158u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 9, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2157u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 10, (uint8_t) 6);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2162u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 1, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2167u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 2, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2166u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 7, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2165u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 8, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2164u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 9, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2163u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 10, (uint8_t) 7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2061u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 3, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2072u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 4, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2069u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 0, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2063u)) {
		vader_emit_c$push_eager(l0, (uint8_t) 1, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2071u)) {
		vader_emit_c$push_unop(l0, 545u, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2056u)) {
		vader_emit_c$push_f32_binop(l0, (uint8_t) 3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2059u)) {
		vader_emit_c$push_f32_binop(l0, (uint8_t) 4);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2058u)) {
		vader_emit_c$push_f32_binop(l0, (uint8_t) 0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2057u)) {
		vader_emit_c$push_f32_binop(l0, (uint8_t) 1);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2064u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 11, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2070u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 12, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2068u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 7, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2067u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 8, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2066u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 9, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2065u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 10, (uint8_t) 9);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2029u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 11, (uint8_t) 10);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2030u)) {
		vader_emit_c$push_binop(l0, (uint8_t) 12, (uint8_t) 10);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2148u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 11, (uint8_t) 12);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2151u)) {
		vader_emit_c$push_cmp(l0, (uint8_t) 12, (uint8_t) 12);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2146u)) {
		vader_emit_c$emit_string_compare(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2144u)) {
		vader_emit_c$emit_string_read(l0, 4223u, (uint8_t) 3, 3169u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2143u)) {
		vader_emit_c$emit_string_byte_at(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2145u)) {
		vader_emit_c$emit_string_byte_slice(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2150u)) {
		vader_emit_c$emit_string_read(l0, 4228u, (uint8_t) 10, 2470u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2149u)) {
		vader_emit_c$emit_string_read(l0, 4227u, (uint8_t) 7, 4009u);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2133u)) {
		vader_emit_c$push_binop_any(l0, (uint8_t) 11, (uint8_t) 10);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2134u)) {
		vader_emit_c$push_binop_any(l0, (uint8_t) 12, (uint8_t) 10);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2052u)) {
		vader_emit_c$emit_defer_push(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2051u)) {
		l3 = l2;
		vader_emit_c$emit_defer_pop_exec(l0, l3);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2034u)) {
		vader_emit_c$emit_buffer_new(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2124u)) {
		vader_emit_c$emit_buffer_load_u8(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2142u)) {
		vader_emit_c$emit_buffer_store_u8(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2122u)) {
		l7 = ((vader_struct_vader_core_bytecode$LoadSlotI32_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_load_prim(l0, 3168u, (uint8_t) 2, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2123u)) {
		l7 = ((vader_struct_vader_core_bytecode$LoadSlotI64_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_load_prim(l0, 3169u, (uint8_t) 3, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2121u)) {
		l7 = ((vader_struct_vader_core_bytecode$LoadSlotF64_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_load_prim(l0, 2756u, (uint8_t) 9, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2140u)) {
		l7 = ((vader_struct_vader_core_bytecode$StoreSlotI32_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_store_prim(l0, 3168u, (uint8_t) 2, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2141u)) {
		l7 = ((vader_struct_vader_core_bytecode$StoreSlotI64_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_store_prim(l0, 3169u, (uint8_t) 3, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2139u)) {
		l7 = ((vader_struct_vader_core_bytecode$StoreSlotF64_t*) l2)->f_bounds_safe;
		vader_emit_c$emit_slot_store_prim(l0, 2756u, (uint8_t) 9, l7);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2130u)) {
		vader_emit_c$emit_memory_copy(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2035u)) {
		vader_emit_c$emit_buffer_to_string(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2036u)) {
		vader_emit_c$emit_buffer_write_string(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2073u)) {
		vader_emit_c$emit_f64_to_bits(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2026u)) {
		vader_emit_c$emit_bits_to_f64(l0);
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2060u)) {
		vader_emit_c$emit_f32_to_bits(l0);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2025u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_emit_c$emit_bits_to_f32(l0);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_open_scope(void* l0, int32_t l1, uint8_t l2) {
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	bool l8;
	int32_t l9, l10;
	uint8_t l11;
	int32_t t0, t1, t2;
	uint8_t t3;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l3, &l7, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = (void*) vader_buffer_new((size_t) INT64_C(36));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 3666u);
	l5 = ((int64_t) (int32_t) l1);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 449u);
	l6 = std_core$finish_buffer(l3, l4);
	vader_emit_c$assert_stack_empty(l0, l6);
	if (l2 == INT32_C(1)) {
		vader_emit_c$pc_plan_for_loop(l0, l1, &t0, &t1, &t2, &t3);
		l11 = t3;
		l10 = t2;
		l9 = t1;
		if (t0 == INT32_C(0)) {
			l3 = vader_box_obj(0u, NULL).payload.obj;
		} else {
			vader_struct_vader_emit_c$PushCache_t* _a0_obj = (vader_struct_vader_emit_c$PushCache_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$PushCache_t));
			vader_obj_header_init(_a0_obj, 2285u);
			_a0_obj->f_opener_pc = l9;
			_a0_obj->f_slot = l10;
			_a0_obj->f_kind = l11;
			l3 = (void*) _a0_obj;
		}
		if (l3 == NULL) {
			t4 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_polls_loops;
			if (t4) {
				t4 = vader_emit_c$loop_reaches_safepoint(l0, l1);
				if (t4) {
					vader_array_push_i32((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_polled_loops, l1);
				}
			}
		} else {
			l7 = l3;
			vader_emit_c$pc_emit_preheader(l0, l7);
			l7 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches;
			vader_array_push_ref((vader_array_t*) l7, l3);
		}
	}
	if (l2 == INT32_C(1)) {
		l8 = std_core$$array$Contains$contains__i32(((vader_struct_vader_emit_c$FnState_t*) l0)->f_continue_targets, l1);
	} else {
		l8 = false;
	}
	if (l8) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(25));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 3313u);
		l5 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		vader_emit_c$open_scope(l0, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = 0u;
	vader_emit_c$open_scope(l0, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_preamble(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l5, &l6, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, l1);
	l2 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CInclude_t* _a1_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a1_obj, 2321u);
	_a1_obj->f_path = 4068u;
	_a1_obj->f_system = false;
	l3 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CInclude_t* _a2_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a2_obj, 2321u);
	_a2_obj->f_path = 3756u;
	_a2_obj->f_system = true;
	l4 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CInclude_t* _a3_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a3_obj, 2321u);
	_a3_obj->f_path = 3757u;
	_a3_obj->f_system = true;
	l5 = (void*) _a3_obj;
	vader_struct_vader_emit_c_ast$CInclude_t* _a4_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a4_obj, 2321u);
	_a4_obj->f_path = 3781u;
	_a4_obj->f_system = true;
	l6 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(925u, 4u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 3u] = l6;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 2u] = l5;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l4;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l3;
	l3 = (void*) _a5_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a6_obj, 2338u);
	_a6_obj->f_comment = l2;
	_a6_obj->f_items = l3;
	l2 = (void*) _a6_obj;
	vader_emit_c_ast$print_section(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_prim_data_entry(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	uint64_t l7;
	vader_string_t l9 = 0;
	uint8_t l10;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcPrimData_t*) l2)->f_items));
	vader_array_t* _a0_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_core_bytecode$BcPrimData_t*) l2)->f_items;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t0 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = (uint64_t) (int64_t) t0;
		l8 = vader_emit_c$data_slot(((vader_struct_vader_core_bytecode$BcPrimData_t*) l2)->f_kind, l7);
		vader_array_push_ref((vader_array_t*) l3, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l9 = vader_emit_c$c_type_for_array_kind(((vader_struct_vader_core_bytecode$BcPrimData_t*) l2)->f_kind);
	l10 = ((vader_struct_vader_core_bytecode$BcPrimData_t*) l2)->f_kind;
	vader_emit_c$push_pool_array(l0, l1, l9, l10, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_ref_cast(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int32_t l4;
	uint8_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l4 = ((vader_struct_vader_core_bytecode$RefCast_t*) l1)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l5 = vader_core_bytecode$class_of_row(t0);
	l2 = vader_emit_c$coerced_as(l0, l2, l5);
	vader_emit_c$push_into_temporary(l0, l2, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_retag_op(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	uint8_t l8;
	int32_t l9;
	uint8_t t0;
	int32_t t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &t3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$val_of(l2);
	if (t0 == INT32_C(17)) {
		l3 = vader_emit_c$new_temporary(l0, (uint8_t) 17);
		l4 = vader_emit_c$expression_of(l2);
		vader_emit_c$assign(l0, l3, l4);
		vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a0_obj, 2327u);
		_a0_obj->f_base = l3;
		_a0_obj->f_member = 3819u;
		_a0_obj->f_arrow = false;
		l4 = (void*) _a0_obj;
		l5 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l6 = INT64_C(0);
		t1 = ((vader_struct_vader_core_bytecode$Retag_t*) l1)->f_type_id;
		l7 = ((int64_t) (int32_t) t1);
		l6 = std_core$write_int(l5, l6, l7);
		l6 = std_core$write_string_at(l5, l6, 3986u);
		t2 = std_core$finish_buffer(l5, l6);
		l5 = vader_emit_c_ast$verbatim(t2);
		vader_emit_c$assign(l0, l4, l5);
		vader_emit_c$push_temporary(l0, l3, (uint8_t) 17);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_emit_c$val_of(l2);
	if (t0 == INT32_C(16)) {
		t3 = vader_emit_c$expression_of(l2);
		l3 = vader_emit_c$ref_box(t3);
		vader_emit_c$push_into_temporary(l0, l3, (uint8_t) 17);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_emit_c$expression_of(l2);
	l8 = vader_emit_c$val_of(l2);
	l9 = ((vader_struct_vader_core_bytecode$Retag_t*) l1)->f_type_id;
	l3 = vader_emit_c$box_expr(l3, l8, l9);
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2290u))) {
		vader_emit_c$push_expr(l0, (uint8_t) 17, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c$push_lit(l0, (uint8_t) 17, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_return(void* l0) {
	uint8_t l1;
	void* l2 = NULL;
	void* l4 = NULL;
	vader_string_t l3 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_signature);
	if ((t0 > INT64_C(1))) {
		vader_emit_c$emit_multi_return(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_signature);
	if (l1 == INT32_C(14)) {
		vader_array_t* _a0_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		t1 = (void*) _a0_arr;
		vader_struct_vader_emit_c_ast$CReturn_t* _a1_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a1_obj, 2336u);
		_a1_obj->f_stores = t1;
		_a1_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
		_a1_obj->f_snapshot_type = 0u;
		_a1_obj->f_pops_frame = false;
		l2 = (void*) _a1_obj;
		vader_emit_c$return_statement(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	if (t0 == INT64_C(0)) {
		l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_name;
		l3 = concat_2(4042u, l3);
		vader_emit_c$unreachable(l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_emit_c$pop(l0);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2290u)) {
		l3 = 0u;
	} else {
		l3 = vader_emit_c$c_type_for_val_bare(l1);
	}
	vader_array_t* _a2_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
	l4 = (void*) _a2_arr;
	l2 = vader_emit_c$coerced_as(l0, l2, l1);
	vader_struct_vader_emit_c_ast$CReturn_t* _a3_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a3_obj, 2336u);
	_a3_obj->f_stores = l4;
	_a3_obj->f_value = l2;
	_a3_obj->f_snapshot_type = l3;
	_a3_obj->f_pops_frame = false;
	l2 = (void*) _a3_obj;
	vader_emit_c$return_statement(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_c$emit_slot_array_local(void* l0, void* l1, void* l2, bool l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l6, &l7, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$array_header_pointer(l1);
	l5 = vader_emit_c$bind_array_local(l0, l4);
	if (l3) {
		t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_verify_bounds;
		if (t0) {
			l6 = vader_emit_c_ast$verbatim(l5);
			l7 = vader_emit_c$expression_of(l2);
			vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l7;
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l6;
			l7 = (void*) _a0_arr;
			vader_emit_c$statement_macro(l0, 1297u, l7);
		}
		{ vader_string_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_emit_c_ast$verbatim(l5);
	l6 = vader_emit_c$expression_of(l2);
	vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l6;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l4;
	l4 = (void*) _a1_arr;
	vader_emit_c$statement_macro(l0, 1296u, l4);
	{ vader_string_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$emit_slot_decls(void* l0, void* l1, void* l2, void* l3, void* l4, void* l5, bool l6) {
	void* l7 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	int64_t l8, l9, l13, l14, l19, l20, l28, l29;
	uint8_t l10;
	bool l11, l12;
	vader_string_t l15 = 0;
	vader_string_t l21 = 0;
	vader_string_t l25 = 0;
	vader_string_t l30 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 22u, .natoms = 5u };
	void* gc_roots[28] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l16, &l17, &l18, &l22, &l23, &l24, &l26, &l27,
		&l31, &l32, &l33, &l34, &l35, &l36, &t3, &l15, &l21, &l25, &l30, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l7 = (void*) _a0_arr;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) l1));
	while ((l8 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l8, 1158u);
		l10 = ((uint8_t) t0.payload.i);
		t1 = std_core$$array$Contains$contains__vader_core_bytecode_ValType(l7, l10);
		if (t1) {
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_push_u8((vader_array_t*) l7, (int32_t) (uint8_t) l10);
		if (l10 == INT32_C(16)) {
			l11 = true;
		} else {
			l11 = l10 == INT32_C(15);
		}
		t1 = vader_emit_c$is_ref_val(l10);
		if (t1) {
			l12 = l6;
		} else {
			l12 = false;
		}
		if (l10 == INT32_C(12)) {
			if (l6) {
				l13 = INT64_C(0);
				l14 = vader_array_length(((vader_array_t*) l1));
				while ((l13 < l14)) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l13, 1158u);
					if (((int32_t) t0.payload.i) == l10) {
						vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l13)
						t0 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l13];
						l15 = t0.payload.s;
						l16 = vader_emit_c_ast$verbatim(627u);
						l17 = vader_emit_c_ast$declaration(4229u, l15, l16);
						vader_array_push_ref((vader_array_t*) l0, l17);
						vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l13)
						t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l13];
						t2 = t0.payload.s;
						t3 = vader_emit_c_ast$verbatim(t2);
						l18 = vader_emit_c_ast$address_of(t3);
						vader_array_push_ref((vader_array_t*) l5, l18);
					}
					l13 = (l13 + INT64_C(1));
					VADER_POLL()
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		if (l11) {
			l19 = INT64_C(0);
			l20 = vader_array_length(((vader_array_t*) l1));
			while ((l19 < l20)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				t0 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l19, 1158u);
				if (((int32_t) t0.payload.i) == l10) {
					if (l12) {
						vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l19)
						t0 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l19];
						l21 = t0.payload.s;
						l22 = vader_emit_c_ast$verbatim(998u);
						l23 = vader_emit_c_ast$declaration(4275u, l21, l22);
						vader_array_push_ref((vader_array_t*) l0, l23);
						vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l19)
						t0 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l19];
						t2 = t0.payload.s;
						t3 = vader_emit_c_ast$verbatim(t2);
						l24 = vader_emit_c_ast$address_of(t3);
						vader_array_push_ref((vader_array_t*) l4, l24);
					} else {
						vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l19)
						t0 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l19];
						l25 = t0.payload.s;
						l26 = vader_emit_c_ast$declaration(4275u, l25, vader_box_obj(0u, NULL).payload.obj);
						vader_array_push_ref((vader_array_t*) l0, l26);
					}
				}
				l19 = (l19 + INT64_C(1));
				VADER_POLL()
			}
		} else {
			vader_array_t* _a9_arr = vader_array_new(670u, 0u, VADER_ARRAY_KIND_REF, 2309u);
			l27 = (void*) _a9_arr;
			l28 = INT64_C(0);
			l29 = vader_array_length(((vader_array_t*) l1));
			while ((l28 < l29)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				t0 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) l28, 1158u);
				if (((int32_t) t0.payload.i) == l10) {
					if (l12) {
						vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l28)
						t0 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l28];
						l30 = t0.payload.s;
						vader_array_t* _a12_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
						l31 = (void*) _a12_arr;
						l32 = vader_emit_c_ast$call(4126u, l31);
						vader_struct_vader_emit_c_ast$CDeclarator_t* _a13_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
						vader_obj_header_init(_a13_obj, 2309u);
						_a13_obj->f_name = l30;
						_a13_obj->f_length = vader_box_obj(0u, NULL);
						_a13_obj->f_value = l32;
						l33 = (void*) _a13_obj;
						vader_array_push_ref((vader_array_t*) l27, l33);
						vader_array_t* _a14_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l28)
						t0 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l28];
						t2 = t0.payload.s;
						t3 = vader_emit_c_ast$verbatim(t2);
						l34 = vader_emit_c_ast$address_of(t3);
						vader_array_push_ref((vader_array_t*) l3, l34);
					} else {
						vader_array_t* _a15_slotarr = ((vader_array_t*) l2);
						VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l28)
						t0 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) l28];
						t2 = t0.payload.s;
						vader_struct_vader_emit_c_ast$CDeclarator_t* _a16_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
						vader_obj_header_init(_a16_obj, 2309u);
						_a16_obj->f_name = t2;
						_a16_obj->f_length = vader_box_obj(0u, NULL);
						_a16_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
						l35 = (void*) _a16_obj;
						vader_array_push_ref((vader_array_t*) l27, l35);
					}
				}
				l28 = (l28 + INT64_C(1));
				VADER_POLL()
			}
			t2 = vader_emit_c$c_type_for_val_bare(l10);
			vader_struct_vader_emit_c_ast$CDeclaration_t* _a17_obj = (vader_struct_vader_emit_c_ast$CDeclaration_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclaration_t));
			vader_obj_header_init(_a17_obj, 2308u);
			_a17_obj->f_type = t2;
			_a17_obj->f_declarators = l27;
			l36 = (void*) _a17_obj;
			vader_array_push_ref((vader_array_t*) l0, l36);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_slot_load_prim(void* l0, vader_string_t l1, uint8_t l2, bool l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l4, &l5, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$pop(l0);
	l5 = vader_emit_c$pop(l0);
	l6 = vader_emit_c$emit_slot_array_local(l0, l5, l4, l3);
	l4 = vader_emit_c$slot_index(l6, l4);
	l4 = vader_emit_c$typed_slot(l1, l6, l4);
	vader_emit_c$push_into_temporary(l0, l4, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_slot_store_prim(void* l0, vader_string_t l1, uint8_t l2, bool l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l4, &l5, &l6, &l1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$pop(l0);
	l5 = vader_emit_c$pop(l0);
	l6 = vader_emit_c$pop(l0);
	l7 = vader_emit_c$emit_slot_array_local(l0, l6, l5, l3);
	vader_emit_c$emit_typed_slot_write(l0, l7, l5, l4, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_str_data_entry(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	int32_t l9, l10;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l11, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStrData_t*) l2)->f_values));
	vader_array_t* _a0_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a0_arr;
	l5 = ((vader_struct_vader_core_bytecode$BcStrData_t*) l2)->f_values;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		l8 = t1.payload.s;
		l9 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_element_tag;
		l10 = vader_emit_c$atom_for(l3, l8);
		l11 = vader_emit_c$boxed_string(l9, l10);
		vader_array_push_ref((vader_array_t*) l4, l11);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$push_pool_array(l0, l1, 4129u, (uint8_t) 0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_string_byte_at(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$operand_as(l0, l2, (uint8_t) 12);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 3);
	l1 = vader_emit_c_ast$cast(3708u, l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4222u, l1);
	vader_emit_c$push_expr(l0, (uint8_t) 4, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_string_byte_slice(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$operand_as(l0, l3, (uint8_t) 12);
	l2 = vader_emit_c$operand_as(l0, l2, (uint8_t) 3);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 3);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4224u, l1);
	vader_emit_c$push_expr(l0, (uint8_t) 12, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_string_compare(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$pop(l0);
	l2 = vader_emit_c$operand_as(l0, l2, (uint8_t) 12);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 12);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l1;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4226u, l1);
	vader_emit_c$push_expr(l0, (uint8_t) 2, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_string_read(void* l0, vader_string_t l1, uint8_t l2, vader_string_t l3) {
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l4, &t0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$operand_as(l0, l4, (uint8_t) 12);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l4 = (void*) _a0_arr;
	l4 = vader_emit_c_ast$call(l1, l4);
	l4 = vader_emit_c_ast$cast(l3, l4);
	vader_emit_c$push_expr(l0, l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_struct_get(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int32_t l3, l4;
	uint8_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = ((vader_struct_vader_core_bytecode$StructGet_t*) l1)->f_type_id;
	l4 = ((vader_struct_vader_core_bytecode$StructGet_t*) l1)->f_field_index;
	l5 = vader_emit_c$expression_of(l2);
	l6 = vader_emit_c$val_of(l2);
	vader_emit_c$push_struct_field(l0, l3, l4, l5, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_struct_new(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l17 = NULL;
	int32_t l3, l7, l8, l10;
	vader_string_t l5 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	int64_t l6, l19;
	uint8_t l11;
	bool l18;
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	void* t2 = NULL;
	int32_t t3;
	bool t4;
	uint8_t t5;
	vader_string_t t6 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 5u };
	void* gc_roots[15] = {
		&t0, &l0, &l1, &l2, &l4, &l9, &l12, &l13, &l17, &t2, &l5, &l14, &l15, &l16, &t6,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2018u)) {
		l4 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_struct_c_names;
		l3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l3];
		l5 = t0.payload.s;
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields));
		l3 = ((int32_t) (int64_t) t1);
		t2 = vader_emit_c_ast$verbatim(0u);
		vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
		l4 = (void*) _a2_arr;
		l6 = ((int64_t) (int32_t) l3);
		vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l6);
		l4 = (void*) _a3_arr;
		l7 = INT32_C(0);
		while ((l7 < l3)) {
			t3 = vader_chk_sub(i32, l3, INT32_C(1));
			l8 = vader_chk_sub(i32, t3, l7);
			l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
			t2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l8);
			l10 = ((vader_struct_vader_core_bytecode$BcField_t*) t2)->f_type_index;
			l11 = vader_emit_c$val_type_of_field(l9, l10);
			if (l11 != INT32_C(14)) {
				l12 = vader_emit_c$pop(l0);
				l13 = vader_emit_c$coerced_as(l0, l12, l11);
				vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
				vader_array_ref_store(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8, l13);
				VADER_WRITE_BARRIER(_a5_slotarr->buf);
			}
			l7 = (l7 + INT32_C(1));
			VADER_POLL()
		}
		t4 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_stack;
		if (t4) {
			l14 = vader_emit_c$aux(l0, 3762u);
			l15 = vader_emit_c$aux(l0, 3486u);
			l9 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack_storages;
			vader_struct_vader_emit_c$StackStorage_t* _a6_obj = (vader_struct_vader_emit_c$StackStorage_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackStorage_t));
			vader_obj_header_init(_a6_obj, 2292u);
			_a6_obj->f_cname = l5;
			_a6_obj->f_storage = l14;
			l12 = (void*) _a6_obj;
			vader_array_push_ref((vader_array_t*) l9, l12);
			l16 = concat_2(l5, 487u);
			t2 = vader_emit_c_ast$verbatim(l14);
			l9 = vader_emit_c_ast$address_of(t2);
			vader_emit_c$declare_1(l0, l16, l15, l9);
			l14 = l15;
		} else {
			l15 = vader_emit_c$aux(l0, 3486u);
			l16 = concat_2(l5, 487u);
			l9 = vader_emit_c$gc_allocation(l5);
			vader_emit_c$declare_1(l0, l16, l15, l9);
			l14 = l15;
		}
		l7 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
		vader_emit_c$init_object_header(l0, l14, l7);
		l7 = INT32_C(0);
		while ((l7 < l3)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
			l9 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
			l12 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
			l8 = ((vader_struct_vader_core_bytecode$BcField_t*) l9)->f_type_index;
			t5 = vader_emit_c$val_type_of_field(l12, l8);
			if (t5 != INT32_C(14)) {
				t6 = ((vader_struct_vader_core_bytecode$BcField_t*) l9)->f_name;
				l5 = vader_emit_c$field_c_name(t6);
				t6 = concat_3(l14, 550u, l5);
				l13 = vader_emit_c_ast$verbatim(t6);
				vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
				l17 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
				vader_emit_c$assign(l0, l13, l17);
			}
			l7 = (l7 + INT32_C(1));
			VADER_POLL()
		}
		l2 = vader_emit_c_ast$verbatim(l14);
		vader_emit_c$push_object(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	t3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
	l6 = ((int64_t) (int32_t) t3);
	if ((INT64_C(0) <= l6)) {
		l19 = vader_array_length(((vader_array_t*) l2));
		l18 = (l6 < l19);
	} else {
		l18 = false;
	}
	if (!(l18)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(56));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l4, l6, 3154u);
		l19 = vader_array_length(((vader_array_t*) l2));
		l6 = std_core$write_int(l4, l6, l19);
		l6 = std_core$write_string_at(l4, l6, 556u);
		l5 = std_core$finish_buffer(l4, l6);
	} else {
		l3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
		l14 = vader_core_bytecode$bc_type_key(l2, l3);
		l6 = (int64_t) vader_string_byte_len(l14);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(53) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l4, l6, 3873u);
		l6 = std_core$write_string_at(l4, l6, l14);
		l6 = std_core$write_string_at(l4, l6, 1617u);
		l19 = vader_array_length(((vader_array_t*) l2));
		l6 = std_core$write_int(l4, l6, l19);
		l6 = std_core$write_string_at(l4, l6, 556u);
		l5 = std_core$finish_buffer(l4, l6);
	}
	l3 = ((vader_struct_vader_core_bytecode$StructNew_t*) l1)->f_type_id;
	l6 = (int64_t) vader_string_byte_len(l5);
	l2 = (void*) vader_buffer_new((size_t) (INT64_C(52) + l6));
	l6 = INT64_C(0);
	l6 = std_core$write_string_at(l2, l6, 3800u);
	l19 = ((int64_t) (int32_t) l3);
	l6 = std_core$write_int(l2, l6, l19);
	l6 = std_core$write_string_at(l2, l6, 641u);
	l6 = std_core$write_string_at(l2, l6, l5);
	t6 = std_core$finish_buffer(l2, l6);
	std_abort$todo(t6);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_c$emit_struct_set(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int32_t l3;
	vader_string_t l5 = 0;
	vader_string_t l7 = 0;
	int64_t l9, l10;
	int32_t t0;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	uint8_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 3u };
	void* gc_roots[11] = { &t2, &l0, &l1, &l2, &l4, &l6, &l8, &t4, &l5, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$StructSet_t*) l1)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2018u))) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(50));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l4, l9, 3805u);
		t0 = ((vader_struct_vader_core_bytecode$StructSet_t*) l1)->f_type_id;
		l10 = ((int64_t) (int32_t) t0);
		l9 = std_core$write_int(l4, l9, l10);
		t1 = std_core$finish_buffer(l4, l9);
		std_abort$todo(t1);
		vader_unreachable("a no-return call returned");
	}
	l4 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_struct_c_names;
	l3 = ((vader_struct_vader_core_bytecode$StructSet_t*) l1)->f_type_id;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l3];
	l5 = t2.payload.s;
	l2 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields;
	l3 = ((vader_struct_vader_core_bytecode$StructSet_t*) l1)->f_field_index;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$BcField_t*) l2)->f_type_index;
	t3 = vader_emit_c$val_type_of_field(l4, l3);
	if (t3 == INT32_C(14)) {
		vader_emit_c$pop(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_emit_c$pop(l0);
	t4 = vader_emit_c$pop(l0);
	l6 = vader_emit_c$object_pointer_of(t4);
	l7 = ((vader_struct_vader_core_bytecode$BcField_t*) l2)->f_name;
	l8 = vader_emit_c$field_of_1(l5, l6, l7);
	l3 = ((vader_struct_vader_core_bytecode$BcField_t*) l2)->f_type_index;
	l2 = vader_emit_c$struct_set_barrier(l1, l5, l6);
	vader_emit_c$store_field(l0, l8, l4, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_struct_typedefs(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l4, l5;
	bool l7;
	vader_string_t t0 = 0;
	bool t1;
	vader_box_t t2 = vader_box_null();
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 1u };
	void* gc_roots[13] = { &t2, &l0, &l1, &l2, &l3, &l6, &l8, &l9, &l10, &l11, &l12, &t3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l3 = (void*) _a1_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types));
	while ((l4 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2018u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l6)->f_c_name;
			if (t0 == 0u) {
				l7 = true;
			} else {
				t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
				l7 = !(t1);
			}
			if (l7) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
				t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l4];
				t0 = t2.payload.s;
				vader_struct_vader_emit_c_ast$CStructForward_t* _a4_obj = (vader_struct_vader_emit_c_ast$CStructForward_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStructForward_t));
				vader_obj_header_init(_a4_obj, 2344u);
				_a4_obj->f_name = t0;
				l8 = (void*) _a4_obj;
				vader_array_push_ref((vader_array_t*) l2, l8);
				l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
				l10 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names;
				l11 = l6;
				l12 = vader_emit_c$struct_definition(l9, l10, l11, l4);
				vader_array_push_ref((vader_array_t*) l3, l12);
			}
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t3 = (void*) _a5_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a6_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a6_obj, 2338u);
	_a6_obj->f_comment = t3;
	_a6_obj->f_items = l2;
	l2 = (void*) _a6_obj;
	vader_emit_c_ast$print_section(l1, l2);
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t3 = (void*) _a7_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a8_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a8_obj, 2338u);
	_a8_obj->f_comment = t3;
	_a8_obj->f_items = l3;
	l2 = (void*) _a8_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_temporary_declarations(void* l0, void* l1, void* l2, void* l3, void* l4, bool l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8, l10;
	vader_string_t l11 = 0;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l6, &l9, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a0_arr;
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) l0));
	while ((l7 < l8)) {
		l9 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l9, l10, 3818u);
		l10 = std_core$write_int(l9, l10, l7);
		l11 = std_core$finish_buffer(l9, l10);
		vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l11));
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_emit_c$emit_slot_decls(l1, l0, l6, l2, l3, l4, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_type_check(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	uint8_t l3;
	int32_t l4, l10;
	bool l5;
	int64_t l8, l9;
	bool t0;
	int32_t t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l6, &l7, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$val_of(l2);
	t0 = vader_emit_c$is_ref_val(l3);
	if (t0) {
		l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
		l4 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l1)->f_type_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2019u)) {
			l6 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l6)->f_variants;
		} else {
			t1 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l1)->f_type_id;
			vader_array_t* _a1_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_I32, 1156u);
			((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) t1;
			l6 = (void*) _a1_arr;
		}
		if (l3 == INT32_C(16)) {
			l7 = vader_emit_c$pointer_type_check(l0, l2, l6);
			vader_emit_c$push_expr(l0, (uint8_t) 10, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		t2 = vader_array_length(((vader_array_t*) l6));
		vader_array_t* _a2_arr = vader_array_reserve(923u, (int64_t) t2, VADER_ARRAY_KIND_REF, 3703u);
		l7 = (void*) _a2_arr;
		l8 = vader_array_length(((vader_array_t*) l6));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			l10 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l9];
			l11 = vader_emit_c$tag_of(l2);
			l12 = vader_emit_c$one_variant_check(l0, l11, l10);
			vader_array_push_ref((vader_array_t*) l7, l12);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l6 = vader_emit_c$either_of(l7);
		vader_emit_c$push_expr(l0, (uint8_t) 10, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l4 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l1)->f_type_id;
	l5 = vader_emit_c$class_matches_type(l2, l3, l4);
	l3 = (uint8_t) 10;
	if (l5) {
		l2 = vader_emit_c_ast$verbatim(3944u);
		vader_emit_c$push_lit(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = vader_emit_c_ast$verbatim(2922u);
	vader_emit_c$push_lit(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_type_info_table(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	int64_t l3, l7, l8, l18;
	bool l4, l5;
	int32_t l22;
	void* t0 = NULL;
	int32_t t1;
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 17u, .natoms = 1u };
	void* gc_roots[18] = {
		&l0, &l1, &l2, &l6, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l19, &l20, &l21,
		&t0, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = false;
	l5 = false;
	l6 = l2;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2007u)) {
			l4 = true;
		}
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2004u)) {
			l5 = true;
		}
		l8 = (l8 + INT64_C(1));
	}
	vader_array_t* _a1_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l6 = (void*) _a1_arr;
	if (l4) {
		l9 = vader_emit_c$single_offset_list(4167u, 3495u);
		vader_array_push_ref((vader_array_t*) l6, l9);
	}
	if (l5) {
		l9 = vader_emit_c$single_offset_list(4102u, 3494u);
		vader_array_push_ref((vader_array_t*) l6, l9);
	}
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a3_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a3_obj, 2338u);
	_a3_obj->f_comment = t0;
	_a3_obj->f_items = l6;
	l6 = (void*) _a3_obj;
	vader_emit_c_ast$print_section(l1, l6);
	vader_array_t* _a4_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l6 = (void*) _a4_arr;
	l7 = INT64_C(0);
	while ((l7 < l3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l9 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
		l10 = l9;
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2018u)) {
			l11 = l10;
			l12 = l10;
			l13 = vader_emit_c$classify_struct_fields(l0, l12, l7);
			l14 = vader_emit_c$struct_info_row(l0, l11, l13, l7);
			vader_array_push_ref((vader_array_t*) l6, l14);
		} else if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2007u)) {
			vader_array_t* _a6_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
			l15 = (void*) _a6_arr;
			l16 = vader_emit_c$single_reference_row(l7, 858u, 4169u, 4167u, l15);
			vader_array_push_ref((vader_array_t*) l6, l16);
		} else if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2004u)) {
			l17 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l8 = INT64_C(0);
			t1 = ((vader_struct_vader_core_bytecode$BcArray_t*) l10)->f_element;
			l18 = ((int64_t) (int32_t) t1);
			l8 = std_core$write_int(l17, l8, l18);
			l8 = std_core$write_string_at(l17, l8, 3986u);
			t2 = std_core$finish_buffer(l17, l8);
			l19 = vader_emit_c_ast$verbatim(t2);
			t0 = vader_emit_c_ast$designated(576u, l19);
			vader_array_t* _a7_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t0;
			l20 = (void*) _a7_arr;
			l21 = vader_emit_c$single_reference_row(l7, 760u, 4110u, 4102u, l20);
			vader_array_push_ref((vader_array_t*) l6, l21);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t3 = std_core$is_empty__vader_emit_c_ast_CAddressOf___vader_emit_c_ast_CBinary___vader_emit_c_ast_CCall___vader_emit_c_ast_CCast___vader_emit_c_ast_CCastToTypeOf___vader_emit_c_ast_CCompoundLiteral___vader_emit_c_ast_CConditional___vader_emit_c_ast_CDesignated___vader_emit_c_ast_CIndex___vader_emit_c_ast_CInitializerList___vader_emit_c_ast_CIntegerLiteral___vader_emit_c_ast_CLocal___vader_emit_c_ast_CMember___vader_emit_c_ast_CNumber___vader_emit_c_ast_CParenthesized___vader_emit_c_ast_CSequence___vader_emit_c_ast_CStringLiterals___vader_emit_c_ast_CTemporary___vader_emit_c_ast_CUnary___vader_emit_c_ast_CVerbatim(l6);
	if (t3) {
		l2 = vader_emit_c_ast$number(INT64_C(0));
		vader_array_push_ref((vader_array_t*) l6, l2);
	}
	l22 = ((int32_t) (int64_t) l3);
	l2 = vader_emit_c_ast$initializer_list(l6);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a8_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a8_obj, 2309u);
	_a8_obj->f_name = 4234u;
	_a8_obj->f_length = vader_box_i32(1156u, l22);
	_a8_obj->f_value = l2;
	l2 = (void*) _a8_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a9_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a9_obj, 2318u);
	_a9_obj->f_storage = (uint8_t) 1;
	_a9_obj->f_constant = true;
	_a9_obj->f_type = 4233u;
	_a9_obj->f_declarator = l2;
	l2 = (void*) _a9_obj;
	l6 = vader_emit_c_ast$number(l3);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a10_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a10_obj, 2309u);
	_a10_obj->f_name = 4232u;
	_a10_obj->f_length = vader_box_obj(0u, NULL);
	_a10_obj->f_value = l6;
	l6 = (void*) _a10_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a11_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a11_obj, 2318u);
	_a11_obj->f_storage = (uint8_t) 1;
	_a11_obj->f_constant = true;
	_a11_obj->f_type = 3708u;
	_a11_obj->f_declarator = l6;
	l6 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l9 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(925u, 2u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l6;
	((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l2;
	l2 = (void*) _a13_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a14_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a14_obj, 2338u);
	_a14_obj->f_comment = l9;
	_a14_obj->f_items = l2;
	l2 = (void*) _a14_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_typed_slot_write(void* l0, vader_string_t l1, void* l2, void* l3, vader_string_t l4, uint8_t l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l6, &l7, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_emit_c$slot_index(l1, l2);
	l6 = vader_emit_c$typed_slot(l4, l1, l6);
	l7 = vader_emit_c$coerced_as(l0, l3, l5);
	l7 = vader_emit_c_ast$cast(l4, l7);
	vader_emit_c$assign(l0, l6, l7);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_union_field_get(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int32_t l3, l4;
	uint8_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l1)->f_type_id;
	l4 = ((vader_struct_vader_core_bytecode$UnionFieldGet_t*) l1)->f_field_index;
	l2 = vader_emit_c$object_pointer_of(l2);
	l2 = vader_emit_c$union_field_place(l0, l3, l4, l2);
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l3 = ((vader_struct_vader_emit_c$UnionFieldPlace_t*) l2)->f_type_index;
	l6 = vader_emit_c$val_type_of_field(l5, l3);
	l2 = ((vader_struct_vader_emit_c$UnionFieldPlace_t*) l2)->f_place;
	vader_emit_c$push_expr(l0, l6, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_union_field_set(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$object_pointer_of(t0);
	l4 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l1)->f_type_id;
	l5 = ((vader_struct_vader_core_bytecode$UnionFieldSet_t*) l1)->f_field_index;
	l6 = vader_emit_c$union_field_place(l0, l4, l5, l3);
	l7 = ((vader_struct_vader_emit_c$UnionFieldPlace_t*) l6)->f_place;
	l4 = ((vader_struct_vader_emit_c$UnionFieldPlace_t*) l6)->f_type_index;
	vader_emit_c$store_field(l0, l7, l2, l4, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_virtual_call(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	vader_string_t l3 = 0;
	int32_t l5, l6;
	uint8_t l7;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	int32_t t3;
	vader_string_t t4 = 0;
	vader_string_t t5 = 0;
	uint8_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[10] = { &t1, &l0, &l1, &l2, &l4, &l8, &t2, &l3, &t4, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx;
	l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_vtable_key;
	l4 = vader_emit_c$find_vtable_row(l2, l3);
	if (l4 == NULL) {
		l5 = INT32_C(0);
		l6 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_parameter_count;
		while ((l5 < l6)) {
			vader_emit_c$drop_top(l0);
			l5 = (l5 + INT32_C(1));
		}
		l3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_vtable_key;
		l3 = concat_2(3466u, l3);
		vader_emit_c$unreachable(l0, l3);
		t0 = vader_core_bytecode$bc_results_arity(((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_results);
		if (t0 == INT64_C(1)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_results);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
			t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0), 1158u);
			l7 = ((uint8_t) t1.payload.i);
			l8 = vader_emit_c$new_temporary(l0, l7);
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_results);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
			t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0), 1158u);
			l7 = ((uint8_t) t1.payload.i);
			vader_emit_c$push_temporary(l0, l8, l7);
			{ vader_gc_top = gc_frame.prev; return; }
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l4;
	l4 = vader_emit_c$pop(l0);
	t2 = vader_emit_c$coerced_as(l0, l4, (uint8_t) 17);
	vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
	l4 = (void*) _a2_arr;
	t3 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_parameter_count;
	l5 = vader_chk_sub(i32, t3, INT32_C(1));
	l8 = vader_emit_c$pop_args_boxed(l0, l5);
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l8);
	l2 = vader_emit_c$vtable_sig_for_row(((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx, l2);
	t4 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_vtable_key;
	t5 = vader_emit_c$dispatcher_name(t4);
	l4 = vader_emit_c_ast$call(t5, l4);
	t6 = vader_core_bytecode$bc_single_result(l2);
	if (!(t6 == INT32_C(14))) {
		l7 = vader_core_bytecode$bc_single_result(l2);
		vader_emit_c$push_into_temporary(l0, l4, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_emit_c$evaluate(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_vtable_dispatchers(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l38 = NULL;
	void* l41 = NULL;
	void* l42 = NULL;
	void* l44 = NULL;
	void* l45 = NULL;
	void* l46 = NULL;
	void* l47 = NULL;
	void* l48 = NULL;
	void* l50 = NULL;
	void* l51 = NULL;
	void* l52 = NULL;
	void* l53 = NULL;
	int64_t l5, l6, l12, l13, l27, l28;
	int32_t l15, l16, l18, l24, l25, l31;
	uint8_t l22, l32, l39, l40;
	vader_string_t l43 = 0;
	vader_string_t l49 = 0;
	int64_t t0;
	bool t1;
	vader_box_t t2 = vader_box_null();
	void* t3 = NULL;
	vader_string_t t4 = 0;
	vader_string_t t5 = 0;
	uint8_t t6;
	int32_t t7;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 37u, .natoms = 4u };
	void* gc_roots[42] = {
		&t2, &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &l10, &l11, &l14, &l17, &l19, &l20, &l21, &l23,
		&l26, &l29, &l30, &l33, &l34, &l35, &l36, &l37, &l38, &l41, &l42, &l44, &l45, &l46, &l47,
		&l48, &l50, &l51, &l52, &l53, &t3, &l43, &l49, &t4, &t5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_vtables;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l3 = (void*) _a0_arr;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$VtableRow_t*) l7)->f_entries));
		if (t0 == INT64_C(0)) {
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l8 = vader_emit_c$vtable_sig_for_row(l0, l7);
		vader_array_t* _a2_arr = vader_array_new(669u, 0u, VADER_ARRAY_KIND_REF, 2302u);
		l9 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
		l10 = (void*) _a3_arr;
		l11 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l7)->f_entries;
		l12 = vader_array_length(((vader_array_t*) l11));
		l13 = INT64_C(0);
		while ((l13 < l12)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l13)
			l14 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l13);
			l15 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l14)->f_receiver_type_index;
			t1 = std_core$$array$Contains$contains__i32(l10, l15);
			if (t1) {
				l13 = (l13 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l16 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l14)->f_receiver_type_index;
			vader_array_push_i32((vader_array_t*) l10, l16);
			l17 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
			l18 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l14)->f_fn_index;
			vader_array_t* _a5_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l18)
			l19 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l18);
			l20 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l19)->f_signature;
			l21 = vader_emit_c_ast$verbatim(3604u);
			vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l20)->f_params);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
			t2 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0), 1158u);
			l22 = ((uint8_t) t2.payload.i);
			t3 = vader_emit_c$coerce_expr(l2, l21, (uint8_t) 17, l22);
			vader_array_t* _a7_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t3;
			l23 = (void*) _a7_arr;
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l20)->f_params));
			l24 = vader_chk_sub(i32, ((int32_t) (int64_t) t0), INT32_C(1));
			l25 = INT32_C(0);
			while ((l25 < l24)) {
				l26 = (void*) vader_buffer_new((size_t) INT64_C(21));
				l27 = INT64_C(0);
				l27 = std_core$write_string_at(l26, l27, 2107u);
				l28 = ((int64_t) (int32_t) l25);
				l27 = std_core$write_int(l26, l27, l28);
				t4 = std_core$finish_buffer(l26, l27);
				l29 = vader_emit_c_ast$verbatim(t4);
				l30 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l20)->f_params;
				l31 = vader_chk_add(i32, l25, INT32_C(1));
				vader_array_t* _a8_slotarr = ((vader_array_t*) l30);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l31)
				t2 = vader_array_read_u8(_a8_slotarr, vader_array_offset(_a8_slotarr) + (size_t) l31, 1158u);
				l32 = ((uint8_t) t2.payload.i);
				l33 = vader_emit_c$coerce_expr(l2, l29, (uint8_t) 17, l32);
				vader_array_push_ref((vader_array_t*) l23, l33);
				l25 = (l25 + INT32_C(1));
				VADER_POLL()
			}
			t4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l19)->f_name;
			t5 = vader_emit_c$sanitise(t4);
			l34 = vader_emit_c_ast$call(t5, l23);
			t6 = vader_core_bytecode$bc_single_result(l8);
			if (t6 == INT32_C(14)) {
				vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a9_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
				vader_obj_header_init(_a9_obj, 2313u);
				_a9_obj->f_expression = l34;
				l36 = (void*) _a9_obj;
				vader_array_t* _a10_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
				t3 = (void*) _a10_arr;
				vader_struct_vader_emit_c_ast$CReturn_t* _a11_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
				vader_obj_header_init(_a11_obj, 2336u);
				_a11_obj->f_stores = t3;
				_a11_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
				_a11_obj->f_snapshot_type = 0u;
				_a11_obj->f_pops_frame = false;
				l37 = (void*) _a11_obj;
				vader_array_t* _a12_arr = vader_array_new(926u, 2u, VADER_ARRAY_KIND_REF, 3714u);
				((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 1u] = l37;
				((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l36;
				l35 = (void*) _a12_arr;
			} else {
				vader_array_t* _a13_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
				l38 = (void*) _a13_arr;
				l39 = vader_core_bytecode$bc_single_result(l20);
				l40 = vader_core_bytecode$bc_single_result(l8);
				l41 = vader_emit_c$dispatcher_result(l2, l34, l39, l40);
				vader_struct_vader_emit_c_ast$CReturn_t* _a14_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
				vader_obj_header_init(_a14_obj, 2336u);
				_a14_obj->f_stores = l38;
				_a14_obj->f_value = l41;
				_a14_obj->f_snapshot_type = 0u;
				_a14_obj->f_pops_frame = false;
				t3 = (void*) _a14_obj;
				vader_array_t* _a15_arr = vader_array_new(926u, 1u, VADER_ARRAY_KIND_REF, 3714u);
				((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t3;
				l35 = (void*) _a15_arr;
			}
			t7 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l14)->f_receiver_type_index;
			t3 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t7));
			vader_struct_vader_emit_c_ast$CCase_t* _a16_obj = (vader_struct_vader_emit_c_ast$CCase_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCase_t));
			vader_obj_header_init(_a16_obj, 2302u);
			_a16_obj->f_value = t3;
			_a16_obj->f_body = l35;
			l42 = (void*) _a16_obj;
			vader_array_push_ref((vader_array_t*) l9, l42);
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l43 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l7)->f_key;
		t4 = concat_2(4281u, l43);
		t5 = vader_emit_c$c_string_lit(t4);
		t3 = vader_emit_c_ast$verbatim(t5);
		vader_array_t* _a17_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t3;
		l44 = (void*) _a17_arr;
		t3 = vader_emit_c_ast$call(4235u, l44);
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a18_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a18_obj, 2313u);
		_a18_obj->f_expression = t3;
		l45 = (void*) _a18_obj;
		t3 = vader_emit_c_ast$verbatim(3604u);
		vader_struct_vader_emit_c_ast$CMember_t* _a19_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a19_obj, 2327u);
		_a19_obj->f_base = t3;
		_a19_obj->f_member = 3819u;
		_a19_obj->f_arrow = false;
		l46 = (void*) _a19_obj;
		vader_array_t* _a20_arr = vader_array_new(926u, 1u, VADER_ARRAY_KIND_REF, 3714u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = l45;
		l47 = (void*) _a20_arr;
		vader_struct_vader_emit_c_ast$CSwitch_t* _a21_obj = (vader_struct_vader_emit_c_ast$CSwitch_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSwitch_t));
		vader_obj_header_init(_a21_obj, 2345u);
		_a21_obj->f_subject = l46;
		_a21_obj->f_cases = l9;
		_a21_obj->f_default_body = l47;
		t3 = (void*) _a21_obj;
		vader_array_t* _a22_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = t3;
		l48 = (void*) _a22_arr;
		t6 = vader_core_bytecode$bc_single_result(l8);
		if (t6 != INT32_C(14)) {
			vader_array_push_ref((vader_array_t*) l48, l45);
		}
		l49 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l7)->f_key;
		l50 = vader_emit_c$dispatcher_signature(l0, l49, l8);
		vader_array_t* _a23_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		l51 = (void*) _a23_arr;
		vader_struct_vader_emit_c_ast$CBlock_t* _a24_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
		vader_obj_header_init(_a24_obj, 2299u);
		_a24_obj->f_body = l48;
		l52 = (void*) _a24_obj;
		vader_struct_vader_emit_c_ast$CFunction_t* _a25_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
		vader_obj_header_init(_a25_obj, 2316u);
		_a25_obj->f_signature = l50;
		_a25_obj->f_prologue = l51;
		_a25_obj->f_body = l52;
		l53 = (void*) _a25_obj;
		vader_array_push_ref((vader_array_t*) l3, l53);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a26_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a26_arr->buf)[vader_array_offset(_a26_arr) + 0u] = vader_box_string(1153u, 4279u);
	t3 = (void*) _a26_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a27_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a27_obj, 2338u);
	_a27_obj->f_comment = t3;
	_a27_obj->f_items = l3;
	l2 = (void*) _a27_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$emit_vtable_forward_decls(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l6, &l7, &l9, &t1, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_vtables;
	vader_array_t* _a0_arr = vader_array_new(925u, 0u, VADER_ARRAY_KIND_REF, 3712u);
	l2 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$VtableRow_t*) l6)->f_entries));
		if (t0 == INT64_C(0)) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = vader_emit_c$vtable_sig_for_row(l0, l6);
		l8 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l6)->f_key;
		t1 = vader_emit_c$dispatcher_signature(l0, l8, l7);
		vader_struct_vader_emit_c_ast$CPrototype_t* _a2_obj = (vader_struct_vader_emit_c_ast$CPrototype_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrototype_t));
		vader_obj_header_init(_a2_obj, 2335u);
		_a2_obj->f_signature = t1;
		l9 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l2, l9);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a3_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 0u] = vader_box_string(1153u, 4280u);
	t1 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CSection_t* _a4_obj = (vader_struct_vader_emit_c_ast$CSection_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSection_t));
	vader_obj_header_init(_a4_obj, 2338u);
	_a4_obj->f_comment = t1;
	_a4_obj->f_items = l2;
	l2 = (void*) _a4_obj;
	vader_emit_c_ast$print_section(l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$empty_struct_offsets(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a2_arr;
	vader_struct_vader_emit_c$StructOffsets_t* _a3_obj = (vader_struct_vader_emit_c$StructOffsets_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StructOffsets_t));
	vader_obj_header_init(_a3_obj, 2294u);
	_a3_obj->f_ptr_offsets = l0;
	_a3_obj->f_str_offsets = l1;
	_a3_obj->f_ref_offsets = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$entry_needs_materialise(void* l0, int32_t l1) {
	bool l2;
	int32_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2289u)) {
		l2 = true;
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2291u)) {
		t0 = ((vader_struct_vader_emit_c$StackLocalRef_t*) l0)->f_slot;
		l2 = t0 == l1;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2293u)) {
		l2 = false;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2290u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = false;
	}
	return l2;
}

static bool vader_emit_c$erased_field_stands_for(void* l0, int32_t l1, int32_t l2) {
	bool t0;
	uint8_t t1;
	t0 = vader_emit_c$is_erased_field(l0, l1);
	if (!(t0)) {
		return false;
	}
	t1 = vader_emit_c$val_type_of_field(l0, l1);
	if (t1 == INT32_C(17)) {
		return true;
	}
	t1 = vader_emit_c$val_type_of_field(l0, l2);
	return t1 == INT32_C(16);
}

static void* vader_emit_c$erased_parameters(int64_t l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CParameter_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a0_obj, 2330u);
	_a0_obj->f_type = 4275u;
	_a0_obj->f_name = 2823u;
	t0 = (void*) _a0_obj;
	t1 = vader_emit_c$boxed_parameters(t0, l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$erased_sibling_field_read(void* l0, int32_t l1, int32_t l2, uint8_t l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	int32_t l8;
	uint8_t l9;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[8] = { &t1, &l0, &l4, &l5, &l6, &t0, &l7, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2018u))) {
		t0 = vader_emit_c_ast$verbatim(627u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_struct_c_names);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
	l7 = t1.payload.s;
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l6)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
	l8 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_type_index;
	l9 = vader_emit_c$val_type_of_field(l5, l8);
	l10 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_name;
	l6 = vader_emit_c$field_of_1(l7, l4, l10);
	t0 = vader_emit_c$coerce_expr(l5, l6, l9, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$erased_wrapper_signature(void* l0, vader_string_t l1, int64_t l2) {
	uint8_t l3;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l4, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l3 = vader_emit_c$wrapper_storage(t0);
	l4 = vader_emit_c$erased_parameters(l2);
	vader_struct_vader_emit_c_ast$CSignature_t* _a0_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a0_obj, 2340u);
	_a0_obj->f_storage = l3;
	_a0_obj->f_inline = false;
	_a0_obj->f_result = 4129u;
	_a0_obj->f_name = l1;
	_a0_obj->f_parameters = l4;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$evaluate(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
	vader_obj_header_init(_a0_obj, 2313u);
	_a0_obj->f_expression = l1;
	l2 = (void*) _a0_obj;
	vader_emit_c$append_statement(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$evaluated_void(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c$evaluate(l0, l1);
	t0 = vader_emit_c_ast$verbatim(433u);
	vader_struct_vader_emit_c$StackLit_t* _a0_obj = (vader_struct_vader_emit_c$StackLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackLit_t));
	vader_obj_header_init(_a0_obj, 2290u);
	_a0_obj->f_expression = t0;
	_a0_obj->f_val = (uint8_t) 14;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$expression_of(void* l0) {
	void* l1 = NULL;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2293u)) {
		l1 = ((vader_struct_vader_emit_c$StackTemporary_t*) l0)->f_temporary;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2290u)) {
		l1 = ((vader_struct_vader_emit_c$StackLit_t*) l0)->f_expression;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2291u)) {
		t0 = ((vader_struct_vader_emit_c$StackLocalRef_t*) l0)->f_slot;
		vader_struct_vader_emit_c_ast$CLocal_t* _a0_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
		vader_obj_header_init(_a0_obj, 2325u);
		_a0_obj->f_slot = t0;
		l1 = (void*) _a0_obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2289u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_vader_emit_c$StackExpr_t*) l0)->f_expression;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$extern_c_type(uint8_t l0) {
	vader_string_t t0;
	if (!(l0 == INT32_C(12))) {
		t0 = vader_emit_c$c_type_for_val_bare(l0);
		return t0;
	}
	return 2682u;
}

static vader_string_t vader_emit_c$extern_parameter_type(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	bool l4, l9;
	int32_t l5;
	vader_box_t l6 = vader_box_null();
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 4u };
	void* gc_roots[9] = { &l6, &t3, &l0, &l1, &l3, &l7, &l8, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature;
	l4 = vader_core_bytecode$param_is_c_out(l3, l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	t0 = vader_core_bytecode$lends_strings(l1, l5);
	if (t0) {
		l6 = vader_core_bytecode$param_c_type(l0, l2);
		if (l6.tag == 0u) {
			l7 = 2625u;
			l8 = 487u;
			t1 = concat_2(l7, l8);
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l6.payload.s;
		l8 = 487u;
		t1 = concat_2(l7, l8);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_types);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	l5 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
	t0 = vader_emit_c$is_abi_array(l1, l5);
	if (t0) {
		l6 = vader_core_bytecode$param_c_type(l0, l2);
		if (l6.tag == 0u) {
			l7 = 4273u;
		} else {
			l7 = l6.payload.s;
		}
		if (l4) {
			l9 = true;
			t1 = vader_emit_c$pointer_to(l7, l9);
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = vader_core_bytecode$param_reads_without_const(l3, l2);
		t1 = vader_emit_c$pointer_to(l7, l9);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_types);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l2];
	l7 = vader_emit_c$mirrored_c_struct(l1, l5);
	if (l7 != 0u) {
		t0 = vader_core_bytecode$param_is_by_address(l3, l2);
		if (!(t0)) {
			{ vader_string_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_emit_c$pointer_to(l7, l4);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_bytecode$param_is_by_address(l3, l2);
	if (t0) {
		t1 = vader_emit_c$spilled_c_type(l0, l2);
		t2 = vader_emit_c$pointer_to(t1, l4);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_param_types);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l2)
	l5 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l2];
	t0 = vader_emit_c$is_abi_nullable_pointer(l1, l5);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return 4275u; }
	}
	vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
	t3 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l2, 1158u);
	if (((int32_t) t3.payload.i) == INT32_C(12)) {
		t0 = vader_core_bytecode$param_reads_without_const(l3, l2);
		if (t0) {
			l6 = vader_core_bytecode$param_c_type(l0, l2);
			if (l6.tag == 0u) {
				{ vader_gc_top = gc_frame.prev; return 2625u; }
			}
			t1 = l6.payload.s;
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l6 = vader_core_bytecode$param_c_type(l0, l2);
	if (l6.tag == 0u) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l2)
		t3 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l2, 1158u);
		t1 = vader_emit_c$extern_c_type(((uint8_t) t3.payload.i));
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l6.payload.s;
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$extern_result_type(void* l0, void* l1) {
	int32_t l2;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	bool t0;
	uint8_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l4, &l0, &l1, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature);
	t0 = vader_emit_c$is_abi_nullable_pointer(l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return 4275u; }
	}
	t0 = vader_emit_c$is_abi_nullable_string(l1, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return 2682u; }
	}
	l3 = vader_emit_c$mirrored_c_struct(l1, l2);
	if (l3 != 0u) {
		{ vader_string_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_bytecode$c_result_type(l0);
	if (l4.tag == 0u) {
		t1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature);
		t2 = vader_emit_c$extern_c_type(t1);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = l4.payload.s;
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$external(vader_string_t l0, vader_string_t l1, void* l2, bool l3) {
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l4, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a0_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a0_obj, 2309u);
	_a0_obj->f_name = l1;
	_a0_obj->f_length = vader_ref_box(l2);
	_a0_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
	l4 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a1_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a1_obj, 2318u);
	_a1_obj->f_storage = (uint8_t) 2;
	_a1_obj->f_constant = l3;
	_a1_obj->f_type = l0;
	_a1_obj->f_declarator = l4;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$f32_operand(void* l0, void* l1) {
	void* l2 = NULL;
	uint8_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$operand_as(l0, l1, (uint8_t) 8);
	t0 = vader_emit_c$val_of(l1);
	if (!(t0 == INT32_C(8))) {
		t1 = vader_emit_c_ast$cast(2966u, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$field_c_name(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_2(2920u, l0);
	return t0;
}

static void* vader_emit_c$field_of_1(vader_string_t l0, void* l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l1, &t0, &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_2(l0, 487u);
	l4 = vader_emit_c$field_c_name(l2);
	t0 = vader_emit_c_ast$pointer_member(l3, l1, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$fields_are_layout_siblings(void* l0, void* l1, void* l2) {
	int64_t l3, l4;
	bool l5;
	int32_t l6, l7;
	void* t0;
	bool t1;
	uint8_t t2;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields));
	if (l3 != l4) {
		return false;
	}
	l5 = false;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields));
	for (;;) {
		if ((l3 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			l6 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_type_index;
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
			l7 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_type_index;
			if (l7 == l6) {
				l3 = (l3 + INT64_C(1));
				continue;
			}
			l5 = true;
			t1 = vader_emit_c$erased_field_stands_for(l0, l7, l6);
			if (t1) {
				l3 = (l3 + INT64_C(1));
				continue;
			}
			t1 = vader_emit_c$is_erased_field(l0, l6);
			if (t1) {
				t2 = vader_emit_c$val_type_of_field(l0, l7);
				if (t2 == INT32_C(16)) {
					l3 = (l3 + INT64_C(1));
					continue;
				}
				return false;
			}
			return false;
		}
		break;
	}
	return l5;
}

static void* vader_emit_c$find_layout_siblings(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	bool l4, l8, l9, l12;
	int64_t l5, l6;
	int32_t l10, l11, l15;
	vader_string_t t0 = 0;
	int32_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l7, &l13, &l14, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2018u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_name;
		l4 = vader_core_mangle$is_tuple_struct_name(t0);
		l5 = INT64_C(0);
		l6 = vader_array_length(((vader_array_t*) l0));
		while ((l5 < l6)) {
			if (((int32_t) (int64_t) l5) == l1) {
				l5 = (l5 + INT64_C(1));
				continue;
			}
			vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
			l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
			if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2018u)) {
				t1 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_symbol_id;
				if ((t1 >= INT32_C(0))) {
					l10 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l7)->f_symbol_id;
					l11 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_symbol_id;
					l9 = l10 == l11;
				} else {
					l9 = false;
				}
				if (l9) {
					l8 = true;
				} else {
					if (l4) {
						t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l7)->f_name;
						l12 = vader_core_mangle$is_tuple_struct_name(t0);
					} else {
						l12 = false;
					}
					l8 = l12;
				}
				if (l8) {
					l13 = l3;
					l14 = l7;
					t2 = vader_emit_c$fields_are_layout_siblings(l0, l13, l14);
					if (t2) {
						l15 = ((int32_t) (int64_t) l5);
						vader_array_push_i32((vader_array_t*) l2, l15);
					}
				}
			}
			l5 = (l5 + INT64_C(1));
		}
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$find_vtable_row(void* l0, vader_string_t l1) {
	void* l2;
	void* l5;
	int64_t l3, l4;
	vader_string_t t0;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_vtables;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l5)->f_key;
		if (t0 == l1) {
			return l5;
		}
		l4 = (l4 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static vader_string_t vader_emit_c$float_lit(double l0) {
	vader_string_t l1 = 0;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_core$f64$Display$to_string(l0);
	if (l1 == 3157u) {
		{ vader_gc_top = gc_frame.prev; return 1416u; }
	}
	if (l1 == 557u) {
		{ vader_gc_top = gc_frame.prev; return 436u; }
	}
	if (l1 == 3421u) {
		{ vader_gc_top = gc_frame.prev; return 1417u; }
	}
	t0 = std_core$string$Contains$contains(l1, 558u);
	if (t0) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_core$string$Contains$contains(l1, 2767u);
	if (!(t0)) {
		t1 = concat_2(l1, 568u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$fn_builds_stack_object(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = __lambda_vader_emit_c_24(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static bool vader_emit_c$fn_has_direct_alloc(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	vader_struct___lambda_env_vader_emit_c_19_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_19_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_19_t));
	vader_obj_header_init(_a0_obj, 1238u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_vader_emit_c_18(l3, l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_string_t vader_emit_c$fn_symbol_name(void* l0, int32_t l1) {
	bool l2;
	int64_t l3, l4;
	void* l5 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l5, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l2 = true;
	} else {
		l3 = ((int64_t) (int32_t) l1);
		l4 = vader_array_length(((vader_array_t*) l0));
		l2 = (l3 >= l4);
	}
	if (!(l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
		t2 = vader_emit_c$sanitise(t1);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = (void*) vader_buffer_new((size_t) INT64_C(84));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l5, l3, 2552u);
	l4 = ((int64_t) (int32_t) l1);
	l3 = std_core$write_int(l5, l3, l4);
	l3 = std_core$write_string_at(l5, l3, 543u);
	t1 = std_core$finish_buffer(l5, l3);
	vader_host_std_core$Runtime$panic(t1);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static void* vader_emit_c$foreign_shim_body(void* l0, void* l1) {
	vader_string_t l2 = 0;
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &t2, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_is_extern;
	if (!(t0)) {
		l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
		t1 = concat_2(4014u, l2);
		t2 = vader_emit_c$trap(t1);
		vader_array_t* _a0_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t2;
		t2 = (void*) _a0_arr;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_emit_c$user_extern_shim(l0, l1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$foreign_unit_banner(void* l0) {
	vader_string_t l1 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l1 = vader_core_bytecode$library_name(t0);
	t1 = concat_3(867u, l1, 1932u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$foreign_unit_of(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_bytecode$library_name(l0);
	if (!(l1 != 0u)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	t0 = vader_emit_c$library_unit_name(l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$foreign_units(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_box_t l6 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l6, &l0, &l1, &l2, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_emit_c$foreign_unit_of(t0);
		if (l5 != 0u) {
			t1 = std_core$$array$Contains$contains__string(l1, l5);
			if (!(t1)) {
				vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l5));
			}
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	l6 = std_core$$array$Into$into__string(l1);
	l1 = (void*) &vader_fn_static_std_string$compare_ascending;
	t0 = std_sort$sort__string(l6, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$forward_boxed(void* l0, vader_string_t l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l5;
	int32_t l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l2, &l3, &l4, &l6, &l7, &l8, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c_ast$call(l1, l2);
	l5 = vader_core_bytecode$bc_single_result(l3);
	if (l5 == INT32_C(14)) {
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a0_obj, 2313u);
		_a0_obj->f_expression = l4;
		l6 = (void*) _a0_obj;
		vader_array_t* _a1_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l7 = (void*) _a1_arr;
		l8 = vader_emit_c$void_box(l0);
		vader_struct_vader_emit_c_ast$CReturn_t* _a2_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a2_obj, 2336u);
		_a2_obj->f_stores = l7;
		_a2_obj->f_value = l8;
		_a2_obj->f_snapshot_type = 0u;
		_a2_obj->f_pops_frame = false;
		l7 = (void*) _a2_obj;
		vader_array_t* _a3_arr = vader_array_new(924u, 2u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 1u] = l7;
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = l6;
		t0 = (void*) _a3_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l5 == INT32_C(17)) {
		l6 = l4;
	} else if (l5 == INT32_C(16)) {
		l6 = vader_emit_c$ref_box(l4);
	} else {
		l9 = vader_core_bytecode$bc_single_result_type(l3);
		l6 = vader_emit_c$box_expr(l4, l5, l9);
	}
	vader_array_t* _a4_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
	t0 = (void*) _a4_arr;
	vader_struct_vader_emit_c_ast$CReturn_t* _a5_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a5_obj, 2336u);
	_a5_obj->f_stores = t0;
	_a5_obj->f_value = l6;
	_a5_obj->f_snapshot_type = 0u;
	_a5_obj->f_pops_frame = false;
	t0 = (void*) _a5_obj;
	vader_array_t* _a6_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t0;
	t0 = (void*) _a6_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$forwarded_result(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int32_t l6, l10;
	vader_box_t l9 = vader_box_null();
	vader_string_t l13 = 0;
	uint8_t l14;
	uint8_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 11u, .natoms = 2u };
	void* gc_roots[14] = {
		&l9, &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l8, &l11, &l12, &t1, &l13, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature;
	l4 = vader_emit_c_ast$verbatim(3584u);
	l5 = vader_emit_c_ast$verbatim(3530u);
	l6 = vader_core_bytecode$bc_single_result_type(l3);
	t0 = vader_core_bytecode$bc_single_result(l3);
	if (t0 == INT32_C(14)) {
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a0_obj, 2313u);
		_a0_obj->f_expression = l2;
		l7 = (void*) _a0_obj;
		vader_array_t* _a1_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		l8 = (void*) _a1_arr;
		vader_struct_vader_emit_c$ForwardedResult_t* _a2_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
		vader_obj_header_init(_a2_obj, 2281u);
		_a2_obj->f_capture = l7;
		_a2_obj->f_settle = l8;
		_a2_obj->f_returned = vader_box_obj(0u, NULL).payload.obj;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_emit_c_ast$cast(4275u, l4);
	l9 = vader_core_bytecode$nullable_variant(l1, l6, (uint8_t) 15);
	if (!(l9.tag == 0u)) {
		l10 = ((int32_t) l9.payload.i);
		l8 = vader_emit_c$box_expr(l7, (uint8_t) 15, l10);
		l11 = vader_emit_c_ast$declaration(2685u, 3584u, l2);
		vader_array_t* _a3_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		l12 = (void*) _a3_arr;
		l8 = vader_emit_c$null_or(l4, l8);
		vader_struct_vader_emit_c$ForwardedResult_t* _a4_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
		vader_obj_header_init(_a4_obj, 2281u);
		_a4_obj->f_capture = l11;
		_a4_obj->f_settle = l12;
		_a4_obj->f_returned = l8;
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_core_bytecode$nullable_variant(l1, l6, (uint8_t) 12);
	if (!(l9.tag == 0u)) {
		l10 = ((int32_t) l9.payload.i);
		l8 = vader_emit_c$interned(l4);
		l8 = vader_emit_c_ast$cast(3169u, l8);
		l8 = vader_emit_c$box_call(3091u, l10, l8);
		l11 = vader_emit_c_ast$declaration(2682u, 3584u, l2);
		l8 = vader_emit_c$null_or(l4, l8);
		t1 = vader_emit_c_ast$declaration(4129u, 3530u, l8);
		vader_array_t* _a5_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t1;
		l8 = (void*) _a5_arr;
		vader_struct_vader_emit_c$ForwardedResult_t* _a6_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
		vader_obj_header_init(_a6_obj, 2281u);
		_a6_obj->f_capture = l11;
		_a6_obj->f_settle = l8;
		_a6_obj->f_returned = l5;
		t1 = (void*) _a6_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_bytecode$bc_single_result(l3);
	if (t0 == INT32_C(12)) {
		l8 = vader_emit_c_ast$declaration(2682u, 3584u, l2);
		l11 = vader_emit_c$undeclared_null_trap(l0, l4);
		l12 = vader_emit_c$interned(l4);
		l12 = vader_emit_c_ast$declaration(4229u, 3530u, l12);
		vader_array_t* _a7_arr = vader_array_new(924u, 2u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l12;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l11;
		l11 = (void*) _a7_arr;
		vader_struct_vader_emit_c$ForwardedResult_t* _a8_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
		vader_obj_header_init(_a8_obj, 2281u);
		_a8_obj->f_capture = l8;
		_a8_obj->f_settle = l11;
		_a8_obj->f_returned = l5;
		t1 = (void*) _a8_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l13 = vader_emit_c$mirrored_c_struct(l1, l6);
	if (l13 != 0u) {
		t1 = vader_emit_c$mirror_result(l1, l6, l13, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l14 = vader_core_bytecode$bc_single_result(l3);
	if (!(l14 == INT32_C(15))) {
		t2 = vader_emit_c$c_type_for_val_bare(l14);
		l5 = vader_emit_c_ast$declaration(t2, 3584u, l2);
		vader_array_t* _a9_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
		l8 = (void*) _a9_arr;
		vader_struct_vader_emit_c$ForwardedResult_t* _a10_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
		vader_obj_header_init(_a10_obj, 2281u);
		_a10_obj->f_capture = l5;
		_a10_obj->f_settle = l8;
		_a10_obj->f_returned = l4;
		t1 = (void*) _a10_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_emit_c_ast$declaration(2685u, 3584u, l2);
	t1 = vader_emit_c$undeclared_null_trap(l0, l4);
	vader_array_t* _a11_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = t1;
	l4 = (void*) _a11_arr;
	vader_struct_vader_emit_c$ForwardedResult_t* _a12_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
	vader_obj_header_init(_a12_obj, 2281u);
	_a12_obj->f_capture = l3;
	_a12_obj->f_settle = l4;
	_a12_obj->f_returned = l7;
	t1 = (void*) _a12_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$fresh_slot(vader_string_t l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l3, &t0, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c_ast$verbatim(l0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4085u, l2);
	l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l4 = INT64_C(0);
	l5 = ((int64_t) (int32_t) l1);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 3986u);
	t1 = std_core$finish_buffer(l3, l4);
	l3 = vader_emit_c_ast$verbatim(t1);
	t0 = vader_emit_c_ast$binary((uint8_t) 3, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$function_definition(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l12 = NULL;
	void* l17 = NULL;
	void* l25 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l36 = NULL;
	void* l38 = NULL;
	int32_t l6, l8, l14, l39;
	vader_string_t l7 = 0;
	vader_string_t l9 = 0;
	vader_string_t l15 = 0;
	vader_string_t l20 = 0;
	vader_string_t l23 = 0;
	int64_t l10, l11, l16, l18, l19, l24, l26, l29, l30, l34, l35, l37;
	bool l13, l21, l22, l33;
	bool t0;
	int32_t t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	int64_t t4;
	vader_box_t t5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 6u };
	void* gc_roots[22] = {
		&t5, &l0, &l2, &l3, &l4, &l5, &l12, &l17, &l25, &l27, &l28, &l31, &l32, &l36, &l38, &t3,
		&l7, &l9, &l15, &l20, &l23, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$new_fn_state(l0, l1, l2);
	l4 = vader_emit_c$precompute_scopes(l2);
	VADER_SATB_REF((vader_struct_vader_emit_c$FnState_t*) l3, ((vader_struct_vader_emit_c$FnState_t*) l3)->f_scopes);
	((vader_struct_vader_emit_c$FnState_t*) l3)->f_scopes = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_c$FnState_t*) l3);
	l4 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_scopes;
	l4 = vader_emit_c$precompute_branch_targets(l2, l4);
	l5 = ((vader_struct_vader_emit_c$BranchTargets_t*) l4)->f_continue_targets;
	VADER_SATB_REF((vader_struct_vader_emit_c$FnState_t*) l3, ((vader_struct_vader_emit_c$FnState_t*) l3)->f_continue_targets);
	((vader_struct_vader_emit_c$FnState_t*) l3)->f_continue_targets = l5;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_c$FnState_t*) l3);
	l4 = ((vader_struct_vader_emit_c$BranchTargets_t*) l4)->f_break_targets;
	VADER_SATB_REF((vader_struct_vader_emit_c$FnState_t*) l3, ((vader_struct_vader_emit_c$FnState_t*) l3)->f_break_targets);
	((vader_struct_vader_emit_c$FnState_t*) l3)->f_break_targets = l4;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_c$FnState_t*) l3);
	l6 = INT32_C(-1);
	l7 = 0u;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	l8 = INT32_C(-1);
	l9 = 0u;
	l10 = INT64_C(0);
	l11 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body));
	while ((l10 < l11)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
		t0 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_drop_call_result;
		if (t0) {
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2053u)) {
				((vader_struct_vader_emit_c$FnState_t*) l3)->f_drop_call_result = false;
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_debug);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
		l12 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
		if (!(l12 == NULL)) {
			t1 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
			if (t1 != l6) {
				l13 = true;
			} else {
				t2 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
				l13 = t2 != l7;
			}
			if (l13) {
				l14 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
				t2 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
				l15 = vader_emit_c$c_string_lit(t2);
				l16 = (int64_t) vader_string_byte_len(l15);
				l17 = (void*) vader_buffer_new((size_t) (INT64_C(27) + l16));
				l18 = INT64_C(0);
				l18 = std_core$write_string_at(l17, l18, 377u);
				l19 = ((int64_t) (int32_t) l14);
				l18 = std_core$write_int(l17, l18, l19);
				l18 = std_core$write_string_at(l17, l18, 22u);
				l18 = std_core$write_string_at(l17, l18, l15);
				l20 = std_core$finish_buffer(l17, l18);
				vader_emit_c$directive(l3, l20);
				l6 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
				l7 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
			}
			t0 = vader_emit_c$may_stop(l5);
			if (t0) {
				t1 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
				if (t1 != l8) {
					l22 = true;
				} else {
					t2 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
					l22 = t2 != l9;
				}
				l21 = l22;
			} else {
				l21 = false;
			}
			if (l21) {
				l23 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
				l24 = vader_emit_c$rank_in(l4, l23);
				l25 = (void*) vader_buffer_new((size_t) INT64_C(20));
				l26 = INT64_C(0);
				l26 = std_core$write_int(l25, l26, l24);
				t2 = std_core$finish_buffer(l25, l26);
				l27 = vader_emit_c_ast$verbatim(t2);
				l28 = (void*) vader_buffer_new((size_t) INT64_C(20));
				l29 = INT64_C(0);
				t1 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
				l30 = ((int64_t) (int32_t) t1);
				l29 = std_core$write_int(l28, l29, l30);
				t2 = std_core$finish_buffer(l28, l29);
				l31 = vader_emit_c_ast$verbatim(t2);
				vader_array_t* _a3_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 1u] = l31;
				((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = l27;
				l32 = (void*) _a3_arr;
				vader_emit_c$statement_macro(l3, 1301u, l32);
				l8 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_line;
				l9 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l12)->f_file;
			}
		}
		if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2027u || ((vader_obj_header_t*) l5)->type_index == 2054u || ((vader_obj_header_t*) l5)->type_index == 2055u || ((vader_obj_header_t*) l5)->type_index == 2118u || ((vader_obj_header_t*) l5)->type_index == 2128u))) {
			l8 = INT32_C(-1);
		}
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2040u)) {
			l33 = true;
		} else {
			l33 = (l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2041u);
		}
		if (l33) {
			l34 = vader_chk_add(i64, l10, INT64_C(1));
			l35 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body));
			if ((l34 < l35)) {
				l36 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body;
				l37 = vader_chk_add(i64, l10, INT64_C(1));
				vader_array_t* _a4_slotarr = ((vader_array_t*) l36);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l37)
				t3 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l37);
				if ((t3 != NULL && ((vader_obj_header_t*) t3)->type_index == 2053u)) {
					l38 = l5;
					t4 = vader_emit_c$callee_result_arity(l0, l38);
					if ((t4 <= INT64_C(1))) {
						((vader_struct_vader_emit_c$FnState_t*) l3)->f_drop_call_result = true;
					}
				}
			}
		}
		l39 = ((int32_t) (int64_t) l10);
		vader_emit_c$emit_op(l3, l39, l5);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	t0 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_needs_frame;
	if (t0) {
		t0 = vader_emit_c_ast$ends_with_return(((vader_struct_vader_emit_c$FnState_t*) l3)->f_root);
		if (!(t0)) {
			l5 = ((vader_struct_vader_emit_c_ast$CBlock_t*) ((vader_struct_vader_emit_c$FnState_t*) l3)->f_root)->f_body;
			t3 = (void*) &vader_data_83;
			vader_array_t* _a5_slotarr = ((vader_array_t*) t3);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			t3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) INT64_C(0));
			l12 = vader_host___copy__vader_emit_c_ast_CAssign(t3);
			vader_array_push_ref((vader_array_t*) l5, l12);
		}
	}
	l5 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_root;
	l12 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_temporaries;
	l5 = vader_emit_c_ast$coalesce_temporaries(l5, l12);
	vader_emit_c_ast$structure_loops(((vader_struct_vader_emit_c$FnState_t*) l3)->f_root);
	vader_array_t* _a6_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l12 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l17 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l25 = (void*) _a8_arr;
	t0 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_needs_frame;
	if (t0) {
		l27 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature)->f_params;
		l10 = INT64_C(0);
		l11 = vader_array_length(((vader_array_t*) l27));
		while ((l10 < l11)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l27);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			t5 = vader_array_read_u8(_a9_slotarr, vader_array_offset(_a9_slotarr) + (size_t) l10, 1158u);
			if (((int32_t) t5.payload.i) == INT32_C(16)) {
				vader_struct_vader_emit_c_ast$CLocal_t* _a10_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
				vader_obj_header_init(_a10_obj, 2325u);
				_a10_obj->f_slot = ((int32_t) (int64_t) l10);
				t3 = (void*) _a10_obj;
				l28 = vader_emit_c_ast$address_of(t3);
				vader_array_push_ref((vader_array_t*) l17, l28);
			} else {
				vader_array_t* _a11_slotarr = ((vader_array_t*) l27);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				t5 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l10, 1158u);
				if (((int32_t) t5.payload.i) == INT32_C(12)) {
					vader_struct_vader_emit_c_ast$CLocal_t* _a12_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
					vader_obj_header_init(_a12_obj, 2325u);
					_a12_obj->f_slot = ((int32_t) (int64_t) l10);
					t3 = (void*) _a12_obj;
					l31 = vader_emit_c_ast$address_of(t3);
					vader_array_push_ref((vader_array_t*) l25, l31);
				} else {
					vader_array_t* _a13_slotarr = ((vader_array_t*) l27);
					VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
					t5 = vader_array_read_u8(_a13_slotarr, vader_array_offset(_a13_slotarr) + (size_t) l10, 1158u);
					t0 = vader_emit_c$is_ref_val(((uint8_t) t5.payload.i));
					if (t0) {
						vader_struct_vader_emit_c_ast$CLocal_t* _a14_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
						vader_obj_header_init(_a14_obj, 2325u);
						_a14_obj->f_slot = ((int32_t) (int64_t) l10);
						t3 = (void*) _a14_obj;
						l32 = vader_emit_c_ast$address_of(t3);
						vader_array_push_ref((vader_array_t*) l12, l32);
					}
				}
			}
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
	}
	vader_array_t* _a15_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l27 = (void*) _a15_arr;
	t4 = vader_array_length(((vader_array_t*) l4));
	if ((t4 > INT64_C(0))) {
		l10 = vader_array_length(((vader_array_t*) l4));
		vader_array_t* _a16_arr = vader_array_reserve(417u, (int64_t) (INT64_C(1) + l10), VADER_ARRAY_KIND_BOXED, 1153u);
		l28 = (void*) _a16_arr;
		t2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_name;
		l7 = vader_core_mangle$function_label(t2);
		vader_array_push_scalar((vader_array_t*) l28, vader_box_string(1153u, l7));
		vader_array_push_all((vader_array_t*) l28, (vader_array_t*) l4);
		t4 = vader_array_length(((vader_array_t*) l28));
		vader_array_t* _a17_arr = vader_array_reserve(923u, (int64_t) t4, VADER_ARRAY_KIND_REF, 3703u);
		l31 = (void*) _a17_arr;
		l10 = vader_array_length(((vader_array_t*) l28));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l28);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l11)
			t5 = vader_array_box_slots(_a18_slotarr->buf)[vader_array_offset(_a18_slotarr) + (size_t) l11];
			t2 = t5.payload.s;
			l32 = __lambda_vader_emit_c_7(t2);
			vader_array_push_ref((vader_array_t*) l31, l32);
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l4 = l31;
		vader_struct_vader_emit_c_ast$CCall_t* _a19_obj = (vader_struct_vader_emit_c_ast$CCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCall_t));
		vader_obj_header_init(_a19_obj, 2301u);
		_a19_obj->f_callee = 1325u;
		_a19_obj->f_arguments = l4;
		t3 = (void*) _a19_obj;
		vader_struct_vader_emit_c_ast$CMacroStatement_t* _a20_obj = (vader_struct_vader_emit_c_ast$CMacroStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMacroStatement_t));
		vader_obj_header_init(_a20_obj, 2326u);
		_a20_obj->f_call = t3;
		l4 = (void*) _a20_obj;
		vader_array_push_ref((vader_array_t*) l27, l4);
	}
	l13 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_needs_frame;
	vader_emit_c$emit_local_decls(l2, l27, l12, l17, l25, l13);
	l13 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_needs_frame;
	vader_emit_c$emit_temporary_declarations(l5, l27, l12, l17, l25, l13);
	t0 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_needs_frame;
	if (t0) {
		t4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l3)->f_stack_storages));
		vader_array_t* _a21_arr = vader_array_reserve(923u, (int64_t) t4, VADER_ARRAY_KIND_REF, 3703u);
		l4 = (void*) _a21_arr;
		l5 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_stack_storages;
		l10 = vader_array_length(((vader_array_t*) l5));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a22_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
			l28 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l11);
			l7 = ((vader_struct_vader_emit_c$StackStorage_t*) l28)->f_cname;
			l9 = ((vader_struct_vader_emit_c$StackStorage_t*) l28)->f_storage;
			l31 = vader_emit_c_ast$verbatim(4374u);
			l32 = vader_emit_c_ast$declaration(l7, l9, l31);
			vader_array_push_ref((vader_array_t*) l27, l32);
			t2 = ((vader_struct_vader_emit_c$StackStorage_t*) l28)->f_storage;
			t3 = vader_emit_c_ast$verbatim(t2);
			l36 = vader_emit_c_ast$address_of(t3);
			vader_array_push_ref((vader_array_t*) l4, l36);
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_emit_c$RootSet_t* _a23_obj = (vader_struct_vader_emit_c$RootSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$RootSet_t));
		vader_obj_header_init(_a23_obj, 2286u);
		_a23_obj->f_boxes = l12;
		_a23_obj->f_raws = l17;
		_a23_obj->f_stack_objects = l4;
		_a23_obj->f_atoms = l25;
		l4 = (void*) _a23_obj;
		l5 = vader_emit_c$shape_of(l4);
		l5 = vader_emit_c_ast$declaration(3732u, 3023u, l5);
		vader_array_push_ref((vader_array_t*) l27, l5);
		l5 = vader_emit_c_ast$verbatim(4179u);
		l5 = vader_emit_c_ast$designated(591u, l5);
		t3 = vader_emit_c_ast$verbatim(3023u);
		l12 = vader_emit_c_ast$address_of(t3);
		l12 = vader_emit_c_ast$designated(596u, l12);
		vader_array_t* _a24_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 1u] = l12;
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = l5;
		l5 = (void*) _a24_arr;
		l4 = vader_emit_c$listed(l4);
		t4 = vader_array_length(((vader_array_t*) l4));
		if ((t4 > INT64_C(0))) {
			l4 = vader_emit_c_ast$array_declaration(4275u, 3022u, l4);
			vader_array_push_ref((vader_array_t*) l27, l4);
			l4 = vader_emit_c_ast$verbatim(3022u);
			l4 = vader_emit_c_ast$designated(595u, l4);
			vader_array_push_ref((vader_array_t*) l5, l4);
		}
		vader_struct_vader_emit_c_ast$CInitializerList_t* _a25_obj = (vader_struct_vader_emit_c_ast$CInitializerList_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInitializerList_t));
		vader_obj_header_init(_a25_obj, 2323u);
		_a25_obj->f_elements = l5;
		l4 = (void*) _a25_obj;
		l4 = vader_emit_c_ast$declaration(4175u, 3020u, l4);
		vader_array_push_ref((vader_array_t*) l27, l4);
		l4 = vader_emit_c_ast$verbatim(4179u);
		t3 = vader_emit_c_ast$verbatim(3020u);
		l5 = vader_emit_c_ast$address_of(t3);
		vader_struct_vader_emit_c_ast$CAssign_t* _a26_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a26_obj, 2297u);
		_a26_obj->f_target = l4;
		_a26_obj->f_value = l5;
		_a26_obj->f_operator = vader_box_obj(0u, NULL);
		l4 = (void*) _a26_obj;
		vader_array_push_ref((vader_array_t*) l27, l4);
	}
	l4 = vader_emit_c$signature_for(l0, l1);
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l3)->f_root;
	vader_struct_vader_emit_c_ast$CFunction_t* _a27_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a27_obj, 2316u);
	_a27_obj->f_signature = l4;
	_a27_obj->f_prologue = l27;
	_a27_obj->f_body = l3;
	t3 = (void*) _a27_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$gc_allocation(vader_string_t l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l2, &t1, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = concat_2(l0, 487u);
	t0 = concat_3(3710u, l0, 449u);
	t1 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4172u, l2);
	t1 = vader_emit_c_ast$cast(l1, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$global_c_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l0)->f_module;
	l1 = vader_core_mangle$mangle_module_id(t0);
	t0 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l0)->f_name;
	l2 = std_string$replace_all(t0, 558u, 379u);
	t0 = concat_4(4181u, l1, 379u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$global_slot_addresses(void* l0, uint8_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_emit_c_21_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_21_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_21_t));
	vader_obj_header_init(_a0_obj, 1240u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		t0 = __lambda_vader_emit_c_20(l3, l7);
		if (t0) {
			l8 = __lambda_vader_emit_c_22(l7);
			vader_array_push_ref((vader_array_t*) l4, l8);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$global_slots_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_globals;
	vader_struct___lambda_env_vader_emit_c_13_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_13_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_13_t));
	vader_obj_header_init(_a0_obj, 1235u);
	_a0_obj->f_cap_0 = l0;
	l2 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a1_arr = vader_array_reserve(663u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2276u);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l7 = __lambda_vader_emit_c_12(l2, l6);
		vader_array_push_ref((vader_array_t*) l3, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_c$global_storage(bool l0) {
	if (l0) {
		return (uint8_t) 1;
	}
	return (uint8_t) 0;
}

static bool vader_emit_c$has_str_data(void* l0) {
	void* l1;
	void* l4;
	int64_t l2, l3;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2017u)) {
			return true;
		}
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2003u)) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static vader_string_t vader_emit_c$held_result_type(void* l0, void* l1) {
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$extern_result_type(l0, l1);
	if (!(l2 == 4275u)) {
		{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 2685u; }
}

static vader_string_t vader_emit_c$host_shim_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
	l1 = vader_emit_c$sanitise(t0);
	t0 = concat_2(4185u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$import_shim(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$shim_signature(l0, l1);
	vader_array_t* _a0_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	t0 = vader_emit_c$shim_body(l1, l4);
	vader_struct_vader_emit_c_ast$CBlock_t* _a1_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a1_obj, 2299u);
	_a1_obj->f_body = t0;
	l4 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CFunction_t* _a2_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a2_obj, 2316u);
	_a2_obj->f_signature = l2;
	_a2_obj->f_prologue = l3;
	_a2_obj->f_body = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$imports_header_name(vader_string_t l0) {
	int64_t l1;
	void* l2 = NULL;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t3 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l0, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_string$ends_with(l0, 600u);
	if (!(t0)) {
		t1 = concat_2(l0, 580u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = std_core$len_1(l0);
	l1 = vader_chk_sub(i64, t2, INT64_C(8));
	vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
	vader_obj_header_init(_a0_obj, 1759u);
	_a0_obj->f_start = INT64_C(0);
	_a0_obj->f_end = l1;
	_a0_obj->f_inclusive = false;
	_a0_obj->f_done = false;
	_a0_obj->f_cursor = INT64_C(0);
	l2 = (void*) _a0_obj;
	t1 = std_core$string$Index$at$1(l0, l2);
	t3 = concat_2(t1, 580u);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$imports_may_collect(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	bool l5;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(415u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1151u);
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
			l5 = __lambda_vader_emit_c_11(t1);
			if (VADER_LIKELY(_pc10_len < _pc10_cap)) {
				((uint8_t*) _pc10_slots)[_pc10_len] = (uint8_t) (l5);
				_pc10_len += 1;
			} else {
				vader_array_set_length(_pc10_hdr, _pc10_len);
				if (_pc10_hdr->buf->length < _pc10_len) {
					_pc10_hdr->buf->length = _pc10_len;
				}
				vader_array_push_bool((vader_array_t*) l2, l5);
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

static void* vader_emit_c$imports_of_unit(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l5, l6;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l4, &l7, &l8, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports;
	vader_struct___lambda_env_vader_emit_c_17_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_17_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_17_t));
	vader_obj_header_init(_a0_obj, 1237u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(513u, 0u, VADER_ARRAY_KIND_REF, 2010u);
	l4 = (void*) _a1_arr;
	l5 = vader_array_length(((vader_array_t*) l2));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		t0 = __lambda_vader_emit_c_16(l3, l7);
		if (t0) {
			l8 = l7;
			vader_array_push_ref((vader_array_t*) l4, l8);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$include_of(vader_string_t l0) {
	bool l1;
	vader_string_t l2 = 0;
	int64_t l3;
	void* l4 = NULL;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l4, &t2, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$len_1(l0);
	l1 = (t0 >= INT64_C(2));
	if (l1) {
		t0 = std_core$len_1(l0);
		l3 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_struct_std_core$Range__i64_t* _a0_obj = (vader_struct_std_core$Range__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_core$Range__i64_t));
		vader_obj_header_init(_a0_obj, 1759u);
		_a0_obj->f_start = INT64_C(1);
		_a0_obj->f_end = l3;
		_a0_obj->f_inclusive = false;
		_a0_obj->f_done = false;
		_a0_obj->f_cursor = INT64_C(1);
		l4 = (void*) _a0_obj;
		l2 = std_core$string$Index$at$1(l0, l4);
	} else {
		l2 = l0;
	}
	if (l1) {
		t1 = std_string$starts_with(l0, 693u);
		if (t1) {
			t1 = std_string$ends_with(l0, 715u);
			if (t1) {
				vader_struct_vader_emit_c_ast$CInclude_t* _a1_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
				vader_obj_header_init(_a1_obj, 2321u);
				_a1_obj->f_path = l2;
				_a1_obj->f_system = true;
				t2 = (void*) _a1_obj;
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if (l1) {
		t1 = std_string$starts_with(l0, 358u);
		if (t1) {
			t1 = std_string$ends_with(l0, 358u);
			if (t1) {
				vader_struct_vader_emit_c_ast$CInclude_t* _a2_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
				vader_obj_header_init(_a2_obj, 2321u);
				_a2_obj->f_path = l2;
				_a2_obj->f_system = false;
				t2 = (void*) _a2_obj;
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l1 = false;
			vader_struct_vader_emit_c_ast$CInclude_t* _a3_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
			vader_obj_header_init(_a3_obj, 2321u);
			_a3_obj->f_path = l0;
			_a3_obj->f_system = l1;
			t2 = (void*) _a3_obj;
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l1 = false;
		vader_struct_vader_emit_c_ast$CInclude_t* _a4_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
		vader_obj_header_init(_a4_obj, 2321u);
		_a4_obj->f_path = l0;
		_a4_obj->f_system = l1;
		t2 = (void*) _a4_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = false;
	vader_struct_vader_emit_c_ast$CInclude_t* _a5_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a5_obj, 2321u);
	_a5_obj->f_path = l0;
	_a5_obj->f_system = l1;
	t2 = (void*) _a5_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$including(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &l3, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CPrintLayout_t* _a0_obj = (vader_struct_vader_emit_c_ast$CPrintLayout_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrintLayout_t));
	vader_obj_header_init(_a0_obj, 2333u);
	_a0_obj->f_indent = 1u;
	_a0_obj->f_indent_columns = INT64_C(4);
	_a0_obj->f_newline = 2u;
	_a0_obj->f_line_width = INT64_C(100);
	l1 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1808u);
	_a2_obj->f_parts = t0;
	l2 = (void*) _a2_obj;
	vader_array_t* _a3_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a3_arr;
	vader_struct_vader_emit_c_ast$CPrinter_t* _a4_obj = (vader_struct_vader_emit_c_ast$CPrinter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CPrinter_t));
	vader_obj_header_init(_a4_obj, 2334u);
	_a4_obj->f_layout = l1;
	_a4_obj->f_buffer = l2;
	_a4_obj->f_started = false;
	_a4_obj->f_indents = l3;
	l1 = (void*) _a4_obj;
	vader_struct_vader_emit_c_ast$CInclude_t* _a5_obj = (vader_struct_vader_emit_c_ast$CInclude_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CInclude_t));
	vader_obj_header_init(_a5_obj, 2321u);
	_a5_obj->f_path = l0;
	_a5_obj->f_system = false;
	l2 = (void*) _a5_obj;
	vader_emit_c_ast$print_item(l1, l2);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$info_row(int64_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l2, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(22));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 1369u);
	l3 = std_core$write_int(l2, l3, l0);
	l3 = std_core$write_string_at(l2, l3, 1388u);
	l4 = std_core$finish_buffer(l2, l3);
	l2 = vader_emit_c_ast$initializer_list(l1);
	t0 = vader_emit_c_ast$designated(l4, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$init_object_header(void* l0, vader_string_t l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c_ast$verbatim(l1);
	l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l5 = INT64_C(0);
	l6 = ((int64_t) (int32_t) l2);
	l5 = std_core$write_int(l4, l5, l6);
	l5 = std_core$write_string_at(l4, l5, 3986u);
	t0 = std_core$finish_buffer(l4, l5);
	l4 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	l3 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(4186u, l3);
	vader_emit_c$evaluate(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$integer_as_address(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c_ast$cast(3187u, l0);
	t0 = vader_emit_c_ast$cast(4275u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$integer_box(int32_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CCast_t* _a0_obj = (vader_struct_vader_emit_c_ast$CCast_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCast_t));
	vader_obj_header_init(_a0_obj, 2303u);
	_a0_obj->f_types = l1;
	_a0_obj->f_value = l2;
	l3 = (void*) _a0_obj;
	t0 = vader_emit_c$static_box(l0, 3068u, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$internal_fn_flags(void* l0, void* l1, vader_string_t l2) {
	int64_t l3, l6, l7, l9, l10;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int32_t l11, l12;
	bool l14;
	void* t0 = NULL;
	int32_t t1;
	bool t2, t4;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l4, &l5, &l8, &l13, &t0, &l2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_I32, 1156u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(415u, 1u, VADER_ARRAY_KIND_BOOL, 1151u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l5 = (void*) _a3_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l1));
	while ((l6 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l8 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			l11 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l10];
			l12 = ((int32_t) (int64_t) l6);
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l11)
			((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l11] = (int32_t) l12;
			l10 = (l10 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_exports;
	l6 = vader_array_length(((vader_array_t*) l8));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
		l11 = ((vader_struct_vader_core_bytecode$BcExport_t*) t0)->f_fn_index;
		vader_array_t* _a8_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l11)
		((uint8_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l11] = (uint8_t) true;
		l7 = (l7 + INT64_C(1));
	}
	l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_vtables;
	l6 = vader_array_length(((vader_array_t*) l8));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l7);
		l13 = ((vader_struct_vader_core_bytecode$VtableRow_t*) t0)->f_entries;
		l9 = vader_array_length(((vader_array_t*) l13));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l10);
			l11 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) t0)->f_fn_index;
			vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l11)
			((uint8_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l11] = (uint8_t) true;
			l10 = (l10 + INT64_C(1));
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l8 = vader_emit_c$scan_fn_value_usage(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	l6 = INT64_C(0);
	while ((l6 < l3)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l8)->f_fn_ref_type);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l6)
		t1 = ((int32_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l6];
		if ((t1 >= INT32_C(0))) {
			l14 = true;
		} else {
			vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnValueUsage_t*) l8)->f_is_closure);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l6)
			t2 = ((uint8_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l6];
			l14 = t2;
		}
		if (l14) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l6)
			((uint8_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l6] = (uint8_t) true;
		}
		if (l2 != 0u) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l6)
			t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l6);
			t3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
			if (t3 == l2) {
				vader_array_t* _a16_slotarr = ((vader_array_t*) l5);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l6)
				((uint8_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l6] = (uint8_t) true;
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	l6 = INT64_C(0);
	while ((l6 < l3)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l6)
		l11 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l6];
		vader_array_t* _a18_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l6);
		l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l7 = vader_array_length(((vader_array_t*) l8));
		l9 = INT64_C(0);
		while ((l9 < l7)) {
			vader_array_t* _a19_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			t0 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l9);
			l12 = vader_emit_c$callee_index_of(t0);
			if ((l12 >= INT32_C(0))) {
				vader_array_t* _a20_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l12)
				t1 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l12];
				if (t1 != l11) {
					vader_array_t* _a21_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l12)
					((uint8_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l12] = (uint8_t) true;
				}
			}
			l9 = (l9 + INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	if ((INT64_C(0) < l3)) {
		l6 = l3;
	} else {
		l6 = INT64_C(0);
	}
	vader_array_t* _a22_arr = vader_array_reserve(415u, (int64_t) l6, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a22_arr;
	l6 = INT64_C(0);
	vader_array_t* _pc277_hdr = (vader_array_t*) l4;
	size_t _pc277_len = vader_array_length(_pc277_hdr);
	size_t _pc277_cap = vader_array_is_borrowed(_pc277_hdr) ? (size_t) 0 : vader_array_capacity(_pc277_hdr);
	void* _pc277_slots = _pc277_hdr->buf->slots;
	for (;;) {
		if ((l6 < l3)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l6)
			t2 = ((uint8_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l6];
			t4 = t2;
			l14 = !(t4);
			if (VADER_LIKELY(_pc277_len < _pc277_cap)) {
				((uint8_t*) _pc277_slots)[_pc277_len] = (uint8_t) (l14);
				_pc277_len += 1;
			} else {
				vader_array_set_length(_pc277_hdr, _pc277_len);
				if (_pc277_hdr->buf->length < _pc277_len) {
					_pc277_hdr->buf->length = _pc277_len;
				}
				vader_array_push_bool((vader_array_t*) l4, l14);
				_pc277_hdr = (vader_array_t*) l4;
				_pc277_len = vader_array_length(_pc277_hdr);
				_pc277_cap = vader_array_is_borrowed(_pc277_hdr) ? (size_t) 0 : vader_array_capacity(_pc277_hdr);
				_pc277_slots = _pc277_hdr->buf->slots;
			}
			l6 = (l6 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc277_hdr, _pc277_len);
		if (_pc277_hdr->buf->length < _pc277_len) {
			_pc277_hdr->buf->length = _pc277_len;
		}
		break;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$interned(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(3787u, l1);
	vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l1;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l0;
	l1 = (void*) _a1_arr;
	t0 = vader_emit_c_ast$call(4117u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$invalidate_header_cache(void* l0, void* l1) {
	int32_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2126u)) {
		l2 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l1)->f_slot;
		vader_emit_c$drop_bound_for_local(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2127u)) {
		l2 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l1)->f_slot;
		vader_emit_c$drop_bound_for_local(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_emit_c$is_cache_safe(l1);
	if (t0) {
		l3 = l1;
		l4 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_import_may_collect;
		t0 = vader_emit_c$op_may_collect(l3, l4);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	t0 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_safepoint_free;
	if (t0) {
		t0 = vader_emit_c$is_scope_opening(l1);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_array_clear((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_clear((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_bound_arrays);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_c$is_abi_array(void* l0, int32_t l1) {
	int32_t l2;
	int64_t t0;
	void* t1;
	if ((l1 < INT32_C(0))) {
		return false;
	}
	t0 = vader_array_length(((vader_array_t*) l0));
	l2 = ((int32_t) (int64_t) t0);
	if (!((l1 >= l2))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return (t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2004u);
	}
	return false;
}

static bool vader_emit_c$is_abi_nullable_pointer(void* l0, int32_t l1) {
	vader_box_t t0;
	t0 = vader_core_bytecode$nullable_variant(l0, l1, (uint8_t) 15);
	return !(t0.tag == 0u);
}

static bool vader_emit_c$is_abi_nullable_string(void* l0, int32_t l1) {
	vader_box_t t0;
	t0 = vader_core_bytecode$nullable_variant(l0, l1, (uint8_t) 12);
	return !(t0.tag == 0u);
}

static bool vader_emit_c$is_c_reserved(vader_string_t l0) {
	void* t0;
	bool t1;
	t0 = (void*) &vader_data_29;
	t1 = std_core$$array$Contains$contains__string(t0, l0);
	return t1;
}

static bool vader_emit_c$is_cache_safe(void* l0) {
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2125u || ((vader_obj_header_t*) l0)->type_index == 2152u || ((vader_obj_header_t*) l0)->type_index == 2168u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2121u || ((vader_obj_header_t*) l0)->type_index == 2122u || ((vader_obj_header_t*) l0)->type_index == 2123u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2139u || ((vader_obj_header_t*) l0)->type_index == 2140u || ((vader_obj_header_t*) l0)->type_index == 2141u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1993u || ((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 2001u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2124u || ((vader_obj_header_t*) l0)->type_index == 2142u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2028u || ((vader_obj_header_t*) l0)->type_index == 2043u || ((vader_obj_header_t*) l0)->type_index == 2062u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2103u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2047u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2131u || ((vader_obj_header_t*) l0)->type_index == 2147u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2091u || ((vader_obj_header_t*) l0)->type_index == 2093u || ((vader_obj_header_t*) l0)->type_index == 2097u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2098u || ((vader_obj_header_t*) l0)->type_index == 2104u || ((vader_obj_header_t*) l0)->type_index == 2110u || ((vader_obj_header_t*) l0)->type_index == 2111u || ((vader_obj_header_t*) l0)->type_index == 2113u || ((vader_obj_header_t*) l0)->type_index == 2117u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2044u || ((vader_obj_header_t*) l0)->type_index == 2045u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2063u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2072u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2057u || ((vader_obj_header_t*) l0)->type_index == 2058u || ((vader_obj_header_t*) l0)->type_index == 2059u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2156u || ((vader_obj_header_t*) l0)->type_index == 2161u || ((vader_obj_header_t*) l0)->type_index == 2162u || ((vader_obj_header_t*) l0)->type_index == 2167u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2079u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2082u || ((vader_obj_header_t*) l0)->type_index == 2094u || ((vader_obj_header_t*) l0)->type_index == 2095u || ((vader_obj_header_t*) l0)->type_index == 2096u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2099u || ((vader_obj_header_t*) l0)->type_index == 2100u || ((vader_obj_header_t*) l0)->type_index == 2101u || ((vader_obj_header_t*) l0)->type_index == 2102u || ((vader_obj_header_t*) l0)->type_index == 2114u || ((vader_obj_header_t*) l0)->type_index == 2115u || ((vader_obj_header_t*) l0)->type_index == 2116u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2085u || ((vader_obj_header_t*) l0)->type_index == 2086u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2092u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2105u || ((vader_obj_header_t*) l0)->type_index == 2106u || ((vader_obj_header_t*) l0)->type_index == 2107u || ((vader_obj_header_t*) l0)->type_index == 2108u || ((vader_obj_header_t*) l0)->type_index == 2109u || ((vader_obj_header_t*) l0)->type_index == 2112u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2065u || ((vader_obj_header_t*) l0)->type_index == 2066u || ((vader_obj_header_t*) l0)->type_index == 2067u || ((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2070u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2157u || ((vader_obj_header_t*) l0)->type_index == 2158u || ((vader_obj_header_t*) l0)->type_index == 2159u || ((vader_obj_header_t*) l0)->type_index == 2160u || ((vader_obj_header_t*) l0)->type_index == 2163u || ((vader_obj_header_t*) l0)->type_index == 2164u || ((vader_obj_header_t*) l0)->type_index == 2165u || ((vader_obj_header_t*) l0)->type_index == 2166u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2029u || ((vader_obj_header_t*) l0)->type_index == 2030u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2133u || ((vader_obj_header_t*) l0)->type_index == 2134u || ((vader_obj_header_t*) l0)->type_index == 2146u || ((vader_obj_header_t*) l0)->type_index == 2148u || ((vader_obj_header_t*) l0)->type_index == 2151u))) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2143u || ((vader_obj_header_t*) l0)->type_index == 2144u || ((vader_obj_header_t*) l0)->type_index == 2145u || ((vader_obj_header_t*) l0)->type_index == 2149u || ((vader_obj_header_t*) l0)->type_index == 2150u))) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2031u)) {
		return true;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2025u || ((vader_obj_header_t*) l0)->type_index == 2026u || ((vader_obj_header_t*) l0)->type_index == 2046u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2132u || ((vader_obj_header_t*) l0)->type_index == 2135u))) {
		return true;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2053u))) {
		return false;
	}
	return true;
}

static bool vader_emit_c$is_continue_branch(void* l0, int32_t l1) {
	int32_t t0, t1;
	if (((vader_struct_vader_emit_c$ScopeInfo_t*) l0)->f_kind == INT32_C(1)) {
		t0 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l0)->f_opener_pc;
		t1 = vader_chk_add(i32, t0, INT32_C(1));
		return t1 == l1;
	}
	return false;
}

static bool vader_emit_c$is_erased_field(void* l0, int32_t l1) {
	void* l2;
	void* l3;
	int64_t l4, l5;
	int32_t l6;
	void* t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2019u)) {
		if (((vader_struct_vader_core_bytecode$BcUnion_t*) l2)->f_val == INT32_C(17)) {
			l3 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l2)->f_variants;
			l4 = vader_array_length(((vader_array_t*) l3));
			l5 = INT64_C(0);
			while ((l5 < l4)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				l6 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
				vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
				t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
				if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2014u)) {
					return true;
				}
				l5 = (l5 + INT64_C(1));
			}
		}
	}
	return (l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2014u);
}

static bool vader_emit_c$is_pure_read(void* l0) {
	void* t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2125u || ((vader_obj_header_t*) l0)->type_index == 2152u))) {
		return true;
	}
	t0 = vader_core_bytecode$const_op_of(l0);
	return !(t0 == NULL);
}

static bool vader_emit_c$is_ref_val(uint8_t l0) {
	if (l0 == INT32_C(16)) {
		return true;
	}
	return l0 == INT32_C(17);
}

static bool vader_emit_c$is_scope_opening(void* l0) {
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2027u || ((vader_obj_header_t*) l0)->type_index == 2118u || ((vader_obj_header_t*) l0)->type_index == 2128u));
}

static bool vader_emit_c$is_tail_forwarder(void* l0, void* l1) {
	int64_t l2, l3, l5;
	void* l4;
	vader_box_t l6;
	void* t0;
	bool t1;
	l2 = vader_emit_c$leading_pure_reads(l1);
	l3 = vader_array_length(((vader_array_t*) l1));
	if (l2 == l3) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l5 = vader_emit_c$values_left(l1, l2);
	l6 = vader_emit_c$safepoint_result_arity(l0, l4, l5);
	if (l6.tag == 0u) {
		return false;
	}
	l3 = ((int64_t) l6.payload.i);
	l2 = vader_chk_add(i64, l2, INT64_C(1));
	if (l3 == INT64_C(1)) {
		l3 = vader_array_length(((vader_array_t*) l1));
		if ((l2 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
			if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2053u)) {
				l3 = vader_chk_add(i64, l2, INT64_C(1));
				t1 = vader_emit_c$returns_at(l1, l3);
				return t1;
			}
			t1 = vader_emit_c$returns_at(l1, l2);
			return t1;
		}
		t1 = vader_emit_c$returns_at(l1, l2);
		return t1;
	}
	t1 = vader_emit_c$returns_at(l1, l2);
	return t1;
}

static int64_t vader_emit_c$leading_pure_reads(void* l0) {
	int64_t l1, l2;
	void* t0;
	bool t1;
	int64_t t2;
	l1 = INT64_C(0);
	l2 = vader_array_length(((vader_array_t*) l0));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		t1 = vader_emit_c$is_pure_read(t0);
		if (!(t1)) {
			return l1;
		}
		l1 = (l1 + INT64_C(1));
	}
	t2 = vader_array_length(((vader_array_t*) l0));
	return t2;
}

static void* vader_emit_c$leaf_c_width(void* l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	int64_t l5, l7;
	bool l8;
	uint8_t l9;
	int32_t t0;
	int64_t t1;
	uint8_t t2;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	bool t5;
	vader_struct_vader_core_bytecode$CArrayMember_t _a0_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .nstack = 1u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l6, &t4, &_a0_storage, &l2, &l4, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_bytecode$c_array_member(l1, l0, &t0, &t1, &t2);
	l9 = t2;
	l5 = t1;
	if (t0 == INT32_C(0)) {
		l3 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		vader_struct_vader_core_bytecode$CArrayMember_t* _a1_obj = &_a0_storage;
		vader_obj_header_init(_a1_obj, 2038u);
		_a1_obj->f_length = l5;
		_a1_obj->f_element = l9;
		l3 = (void*) _a1_obj;
	}
	if (!(l3 == NULL)) {
		l4 = vader_emit_c$c_type_for_val_bare(((vader_struct_vader_core_bytecode$CArrayMember_t*) l3)->f_element);
		l5 = (int64_t) vader_string_byte_len(l4);
		l6 = (void*) vader_buffer_new((size_t) (INT64_C(22) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l6, l5, l4);
		l5 = std_core$write_string_at(l6, l5, 1369u);
		l7 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l3)->f_length;
		l5 = std_core$write_int(l6, l5, l7);
		l5 = std_core$write_string_at(l6, l5, 1388u);
		t3 = std_core$finish_buffer(l6, l5);
		t4 = vader_emit_c_ast$verbatim(t3);
		{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t5 = vader_core_bytecode$is_nullable_pointer_field(l1, l0);
	if (t5) {
		l8 = true;
	} else {
		t4 = vader_core_bytecode$resource_at(l1, l0);
		l8 = !(t4 == NULL);
	}
	if (!(l8)) {
		l4 = ((vader_struct_vader_core_bytecode$BcField_t*) l1)->f_name;
		l4 = concat_2(2920u, l4);
		t4 = vader_emit_c$null_member(l2, l4);
		{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t4 = vader_emit_c_ast$verbatim(4275u);
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$left_operand(void* l0, uint8_t l1, void* l2, void* l3, uint8_t l4) {
	void* l5 = NULL;
	bool l6;
	uint8_t l7;
	uint8_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_emit_c$operand_as(l0, l2, l4);
	t0 = vader_emit_c$val_of(l2);
	t1 = vader_emit_c$signed_under_unsigned(t0, l4);
	if (!(t1)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(6)) {
		l6 = true;
	} else {
		t0 = vader_emit_c$val_of(l3);
		l6 = vader_emit_c$signed_under_unsigned(t0, l4);
	}
	if (!(l6)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_emit_c$val_of(l2);
	t2 = vader_emit_c$scalar_cast(l5, l7, l4);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_emit_c$lent_pointer_tag(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	int32_t l5;
	vader_box_t t0;
	if ((l1 < INT32_C(0))) {
		return vader_box_obj(0u, NULL);
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2004u))) {
		return vader_box_obj(0u, NULL);
	}
	l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
	t0 = vader_core_bytecode$nullable_variant(l0, l5, (uint8_t) 15);
	return t0;
}

static void* vader_emit_c$library_open_shim(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l1, &l2, &l3, &l4, &l5, &l6, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4119u, l2);
	l2 = vader_emit_c_ast$declaration(2682u, 2541u, l2);
	t0 = vader_emit_c_ast$verbatim(2541u);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l3 = (void*) _a1_arr;
	l3 = vader_emit_c_ast$call(l0, l3);
	l3 = vader_emit_c_ast$declaration(4275u, 3584u, l3);
	l4 = vader_emit_c_ast$verbatim(2541u);
	vader_array_t* _a2_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l4;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l1;
	l4 = (void*) _a2_arr;
	l4 = vader_emit_c_ast$perform(4150u, l4);
	vader_array_t* _a3_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
	l5 = (void*) _a3_arr;
	t0 = vader_emit_c_ast$verbatim(3584u);
	l6 = vader_emit_c$address_as_integer(t0);
	vader_struct_vader_emit_c_ast$CReturn_t* _a4_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a4_obj, 2336u);
	_a4_obj->f_stores = l5;
	_a4_obj->f_value = l6;
	_a4_obj->f_snapshot_type = 0u;
	_a4_obj->f_pops_frame = false;
	l5 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(924u, 4u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 3u] = l5;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 2u] = l4;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l3;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l2;
	t0 = (void*) _a5_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$library_unit_name(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_support_text$sanitise_ident(l0);
	t0 = concat_2(1454u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$lift_signature(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	int64_t l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t1, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_2(4166u, l1);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	l4 = vader_chk_sub(i64, t0, INT64_C(1));
	t1 = vader_emit_c$erased_wrapper_signature(l0, l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$lift_unbox_tail(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l2, l3, l5, l6;
	uint8_t l8;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l4, &l7, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(1);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t0 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l2, 1158u);
		if (((int32_t) t0.payload.i) != INT32_C(14)) {
			l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l5 = INT64_C(0);
			l5 = std_core$write_string_at(l4, l5, 2107u);
			l6 = vader_chk_sub(i64, l2, INT64_C(1));
			l5 = std_core$write_int(l4, l5, l6);
			t1 = std_core$finish_buffer(l4, l5);
			l7 = vader_emit_c_ast$verbatim(t1);
			vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
			t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l2, 1158u);
			l8 = ((uint8_t) t0.payload.i);
			l9 = vader_emit_c$unbox_expr(l7, l8);
			vader_array_push_ref((vader_array_t*) l1, l9);
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$listed(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_boxes;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_raws;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_stack_objects;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_atoms;
	vader_array_push_all((vader_array_t*) l1, (vader_array_t*) l2);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$literal_within(void* l0, int64_t l1) {
	void* l2;
	bool l3;
	int64_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2290u))) {
		return false;
	}
	l2 = ((vader_struct_vader_emit_c$StackLit_t*) l0)->f_expression;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2324u)) {
		t0 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l2)->f_value;
		l3 = (t0 >= INT64_C(0));
	} else {
		l3 = false;
	}
	if (l3) {
		t0 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l2)->f_value;
		return (t0 <= l1);
	}
	return false;
}

static bool vader_emit_c$loop_reaches_safepoint(void* l0, int32_t l1) {
	void* l2;
	int32_t l3, l4;
	bool t0;
	l2 = vader_emit_c$scope_ending_for_opener(((vader_struct_vader_emit_c$FnState_t*) l0)->f_scopes, l1);
	if (l2 == NULL) {
		return false;
	}
	l3 = vader_chk_add(i32, l1, INT32_C(1));
	l4 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_end_pc;
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t0 = vader_emit_c$op_reaches_safepoint(l0, l2);
		if (t0) {
			return true;
		}
		l3 = (l3 + INT32_C(1));
	}
	return false;
}

static void* vader_emit_c$main_body(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int32_t l4;
	vader_box_t l5 = vader_box_null();
	bool l7;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 3u };
	void* gc_roots[14] = {
		&l5, &t2, &l0, &l2, &l3, &l6, &l8, &l9, &l10, &l11, &t0, &l1, &l12, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$verbatim(2368u);
	t0 = vader_emit_c_ast$cast(4273u, l2);
	vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
	vader_obj_header_init(_a0_obj, 2313u);
	_a0_obj->f_expression = t0;
	l2 = (void*) _a0_obj;
	l3 = vader_emit_c_ast$verbatim(2373u);
	t0 = vader_emit_c_ast$cast(4273u, l3);
	vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a1_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
	vader_obj_header_init(_a1_obj, 2313u);
	_a1_obj->f_expression = t0;
	l3 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(924u, 2u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l3;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l2;
	l2 = (void*) _a2_arr;
	l5 = vader_core_bytecode$entry_function_index(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module, l1);
	if (l5.tag == 0u) {
		vader_array_t* _a3_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l3 = (void*) _a3_arr;
		l6 = vader_emit_c_ast$number(INT64_C(0));
		vader_struct_vader_emit_c_ast$CReturn_t* _a4_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a4_obj, 2336u);
		_a4_obj->f_stores = l3;
		_a4_obj->f_value = l6;
		_a4_obj->f_snapshot_type = 0u;
		_a4_obj->f_pops_frame = false;
		l3 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l2, l3);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int32_t) l5.payload.i);
	vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
	l3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l4);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature)->f_params));
	l7 = t1 == INT64_C(1);
	t0 = vader_emit_c_ast$verbatim(4118u);
	vader_array_t* _a6_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t0;
	l6 = (void*) _a6_arr;
	l6 = vader_emit_c_ast$perform(2435u, l6);
	t0 = vader_emit_c_ast$verbatim(4177u);
	vader_array_t* _a7_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t0;
	l8 = (void*) _a7_arr;
	l8 = vader_emit_c_ast$perform(2435u, l8);
	vader_array_t* _a8_arr = vader_array_new(924u, 2u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 1u] = l8;
	((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = l6;
	l6 = (void*) _a8_arr;
	l6 = vader_emit_c$runtime_start(l0, l6);
	vader_array_t* _a9_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l8 = (void*) _a9_arr;
	if (l7) {
		l9 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature;
		l10 = vader_emit_c_ast$verbatim(2368u);
		l11 = vader_emit_c_ast$verbatim(2373u);
		l9 = vader_emit_c$argv_argument(l0, l9, l10, l11);
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
		t2 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0), 1158u);
		t3 = vader_emit_c$c_type_for_val_bare(((uint8_t) t2.payload.i));
		l9 = vader_emit_c_ast$declaration(t3, 1413u, l9);
		vader_array_push_ref((vader_array_t*) l6, l9);
		l9 = vader_emit_c_ast$verbatim(1413u);
		vader_array_push_ref((vader_array_t*) l8, l9);
		l12 = 4198u;
		vader_emit_c$push_exit_of(l3, l8, l12, l6);
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l2);
	l12 = 4198u;
	vader_emit_c$push_exit_of(l3, l8, l12, l6);
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$materialise_entry(void* l0, void* l1) {
	uint8_t l2;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$val_of(l1);
	if (!(l2 == INT32_C(14))) {
		l3 = vader_emit_c$new_temporary(l0, l2);
		l4 = vader_emit_c$expression_of(l1);
		vader_emit_c$assign(l0, l3, l4);
		vader_struct_vader_emit_c$StackTemporary_t* _a0_obj = (vader_struct_vader_emit_c$StackTemporary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackTemporary_t));
		vader_obj_header_init(_a0_obj, 2293u);
		_a0_obj->f_temporary = l3;
		_a0_obj->f_val = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_emit_c$expression_of(l1);
	t0 = vader_emit_c$evaluated_void(l0, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$materialize_stack_for_slot(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t0 = vader_emit_c$entry_needs_materialise(l4, l1);
		if (t0) {
			l5 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
			l6 = vader_emit_c$materialise_entry(l0, l4);
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
			vader_array_ref_store(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2, l6);
			VADER_WRITE_BARRIER(_a1_slotarr->buf);
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int64_t vader_emit_c$max_fn_arity(void* l0) {
	int64_t l1, l3, l4;
	void* l2;
	void* l5;
	int64_t t0;
	l1 = INT64_C(0);
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2007u)) {
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFn_t*) l5)->f_params));
			if ((t0 > l1)) {
				l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFn_t*) l5)->f_params));
			}
		}
		l4 = (l4 + INT64_C(1));
	}
	return l1;
}

static bool vader_emit_c$may_hold_reference(void* l0) {
	uint8_t t0;
	bool t1;
	t0 = vader_emit_c$val_of(l0);
	t1 = vader_emit_c$is_ref_val(t0);
	return t1;
}

static bool vader_emit_c$may_stop(void* l0) {
	bool l1;
	bool t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2027u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2055u || ((vader_obj_header_t*) l0)->type_index == 2118u || ((vader_obj_header_t*) l0)->type_index == 2128u))) {
		l1 = false;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2032u || ((vader_obj_header_t*) l0)->type_index == 2033u || ((vader_obj_header_t*) l0)->type_index == 2136u))) {
		l1 = false;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 2144u || ((vader_obj_header_t*) l0)->type_index == 2152u || ((vader_obj_header_t*) l0)->type_index == 2154u || ((vader_obj_header_t*) l0)->type_index == 2155u))) {
		l1 = false;
	} else {
		t0 = vader_core_bytecode$only_computes(l0);
		l1 = !(t0);
	}
	return l1;
}

static void* vader_emit_c$mirror_crossings(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7, l9, l10;
	int32_t l8, l11, l12;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1533u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1744u);
	_a4_obj->f_inner = t0;
	l2 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a8_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a8_obj, 1533u);
	_a8_obj->f_ekeys = l3;
	_a8_obj->f_evals = l4;
	_a8_obj->f_index = l5;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__i32_t* _a9_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a9_obj, 1744u);
	_a9_obj->f_inner = t0;
	l3 = (void*) _a9_obj;
	l4 = l0;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l7);
		if (vader_box_eq(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_service, vader_box_i32(1124u, INT32_C(55)))) {
			l8 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature);
			std_collections$add__i32(l2, l8);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_is_extern;
		if (t1) {
			l9 = INT64_C(0);
			l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature)->f_param_types));
			while ((l9 < l10)) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature)->f_param_types);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
				l11 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l9];
				t0 = vader_core_bytecode$mirror_at(l1, l11);
				if (t0 == NULL) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t1 = vader_core_bytecode$param_is_by_address(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature, l9);
				if (t1) {
					std_collections$add__i32(l2, l11);
				} else {
					std_collections$add__i32(l3, l11);
				}
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
			}
			l12 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature);
			t0 = vader_core_bytecode$mirror_at(l1, l12);
			if (!(t0 == NULL)) {
				std_collections$add__i32(l3, l12);
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_emit_c$MirrorCrossings_t* _a12_obj = (vader_struct_vader_emit_c$MirrorCrossings_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$MirrorCrossings_t));
	vader_obj_header_init(_a12_obj, 2283u);
	_a12_obj->f_lent = l2;
	_a12_obj->f_copied = l3;
	t0 = (void*) _a12_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$mirror_result(void* l0, int32_t l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	vader_string_t l8 = 0;
	int64_t l9, l10;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t1, &l0, &l3, &l4, &l5, &l6, &l7, &l11, &t3, &l2, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l6 = (void*) _a2_arr;
	l7 = vader_emit_c_ast$verbatim(3584u);
	l8 = vader_emit_c$push_mirror_allocation(l0, l1, l7, l4, l5, l6, INT32_C(0));
	vader_array_t* _a3_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l7 = (void*) _a3_arr;
	vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l5);
	t0 = vader_array_length(((vader_array_t*) l4));
	if (t0 == INT64_C(1)) {
		vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l6);
	} else {
		vader_array_t* _a4_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l5 = (void*) _a4_arr;
		l9 = vader_array_length(((vader_array_t*) l4));
		vader_array_t* _a5_arr = vader_array_slice((vader_array_t*) l4, (int64_t) INT64_C(1), (int64_t) l9);
		l4 = (void*) _a5_arr;
		l9 = vader_array_length(((vader_array_t*) l4));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t1 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l10];
			t2 = t1.payload.s;
			t3 = vader_emit_c_ast$verbatim(t2);
			l11 = vader_emit_c_ast$address_of(t3);
			vader_array_push_ref((vader_array_t*) l5, l11);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l4 = vader_emit_c_ast$verbatim(1442u);
		l11 = vader_emit_c_ast$array_declaration(4275u, 1443u, l5);
		vader_array_push_ref((vader_array_t*) l7, l11);
		t0 = vader_array_length(((vader_array_t*) l5));
		l5 = vader_emit_c_ast$number(t0);
		l11 = vader_emit_c_ast$verbatim(1443u);
		vader_array_t* _a7_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 2u] = l5;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l11;
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l4;
		l5 = (void*) _a7_arr;
		l5 = vader_emit_c_ast$perform(1308u, l5);
		vader_array_push_ref((vader_array_t*) l7, l5);
		vader_array_push_all((vader_array_t*) l7, (vader_array_t*) l6);
		vader_array_t* _a8_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = l4;
		l4 = (void*) _a8_arr;
		l4 = vader_emit_c_ast$perform(1307u, l4);
		vader_array_push_ref((vader_array_t*) l7, l4);
	}
	l4 = vader_emit_c_ast$declaration(l2, 3584u, l3);
	l5 = vader_emit_c_ast$verbatim(l8);
	vader_struct_vader_emit_c$ForwardedResult_t* _a9_obj = (vader_struct_vader_emit_c$ForwardedResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ForwardedResult_t));
	vader_obj_header_init(_a9_obj, 2281u);
	_a9_obj->f_capture = l4;
	_a9_obj->f_settle = l7;
	_a9_obj->f_returned = l5;
	t3 = (void*) _a9_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$mirrored_c_struct(void* l0, int32_t l1) {
	void* l2;
	vader_string_t t0;
	l2 = vader_core_bytecode$mirror_at(l0, l1);
	if (l2 == NULL) {
		return 0u;
	}
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_c_name;
	return t0;
}

static uint8_t vader_emit_c$module_function_storage(void* l0, int32_t l1) {
	int64_t l2, l4;
	bool l3;
	bool t0, t1;
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	if (!(t0)) {
		return (uint8_t) 0;
	}
	l2 = ((int64_t) (int32_t) l1);
	if ((INT64_C(0) <= l2)) {
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_internal_fns));
		l3 = (l2 < l4);
	} else {
		l3 = false;
	}
	if (l3) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_internal_fns);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		t1 = t0;
		if (t1) {
			return (uint8_t) 0;
		}
		return (uint8_t) 1;
	}
	return (uint8_t) 1;
}

static bool vader_emit_c$needs_frame(void* l0, int32_t l1, void* l2) {
	void* l3;
	void* l4;
	bool t0, t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_may_alloc);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	t1 = t0;
	if (!(t1)) {
		t0 = vader_emit_c$fn_builds_stack_object(l2);
		return t0;
	}
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body;
	t0 = vader_emit_c$is_tail_forwarder(l3, l4);
	return !(t0);
}

static void* vader_emit_c$nested_slot(void* l0, void* l1, uint8_t l2, void* l3, vader_string_t l4, void* l5) {
	void* l6 = NULL;
	uint64_t l7;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l5, &l6, &t0, &l4, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == INT32_C(0)) {
		t0 = vader_emit_c$box_slot_1(l0, l1, l3, l4, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(13)) {
		l6 = vader_emit_c$emit_data_value(l0, l1, l3, l4, l5);
		t0 = vader_emit_c_ast$cast(4275u, l6);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2022u))) {
		l8 = vader_core_bytecode$array_kind_name(l2);
		t1 = concat_3(2549u, l8, 1513u);
		vader_host_std_core$Runtime$panic(t1);
		vader_unreachable("a no-return call returned");
	}
	l7 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l3)->f_bits;
	t0 = vader_emit_c$data_slot(l2, l7);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$new_ctx(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l7 = NULL;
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
	int32_t l4, l6, l20, l21;
	vader_box_t l5 = vader_box_null();
	int64_t l8, l19;
	bool l22, l23, l24;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 16u };
	void* gc_roots[18] = {
		&l5, &t1, &l0, &l1, &l2, &l3, &l7, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&l18, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$struct_c_names_of(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types);
	l5 = vader_core_bytecode$scalar_type_index(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, (uint8_t) 12);
	if (l5.tag == 0u) {
		l4 = INT32_C(-1);
	} else {
		l4 = ((int32_t) l5.payload.i);
	}
	l5 = vader_core_bytecode$array_type_index(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, l4);
	if (l5.tag == 0u) {
		l6 = INT32_C(-1);
	} else {
		l6 = ((int32_t) l5.payload.i);
	}
	l7 = vader_emit_c$imports_may_collect(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
	vader_struct___lambda_env_vader_emit_c_2_t* _a0_obj = (vader_struct___lambda_env_vader_emit_c_2_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_2_t));
	vader_obj_header_init(_a0_obj, 1239u);
	_a0_obj->f_cap_0 = l0;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1017u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_emit_c_1;
	_a1_closure->env = t0;
	l9 = (void*) _a1_closure;
	l9 = std_core$filled_indexed__i32__(l8, l9);
	l10 = vader_emit_c$global_slots_of(l0);
	l11 = vader_emit_c$sorted_fn_indices(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	vader_struct___lambda_env_vader_emit_c_4_t* _a2_obj = (vader_struct___lambda_env_vader_emit_c_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_4_t));
	vader_obj_header_init(_a2_obj, 1241u);
	_a2_obj->f_cap_0 = l1;
	_a2_obj->f_cap_1 = l0;
	t0 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 1011u);
	_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_emit_c_3;
	_a3_closure->env = t0;
	l12 = (void*) _a3_closure;
	l13 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_strings;
	l14 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_atom_universe;
	l13 = vader_emit_c$compute_atom_ids(l13, l14);
	l14 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_strings;
	l15 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_atom_universe;
	l14 = vader_emit_c$atom_table_of(l14, l15);
	l15 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_global_universe;
	l15 = vader_emit_c$declared_globals(l10, l15);
	l16 = l11;
	l17 = l12;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l18 = (void*) _a4_arr;
	l8 = vader_array_length(((vader_array_t*) l16));
	l19 = INT64_C(0);
	while ((l19 < l8)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l16);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l19)
		l20 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l19];
		vader_fn_t* _a6_fnobj = (vader_fn_t*) l17;
		t1 = ((vader_fn_erased_sig_1_t) _a6_fnobj->code)(_a6_fnobj->env, vader_box_i32(1156u, l20));
		t2 = t1.payload.b;
		if (t2) {
			l21 = l20;
			vader_array_push_i32((vader_array_t*) l18, l21);
		}
		l19 = (l19 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct___lambda_env_vader_emit_c_6_t* _a7_obj = (vader_struct___lambda_env_vader_emit_c_6_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_6_t));
	vader_obj_header_init(_a7_obj, 1242u);
	_a7_obj->f_cap_0 = l12;
	l12 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l16 = (void*) _a8_arr;
	l8 = vader_array_length(((vader_array_t*) l11));
	l19 = INT64_C(0);
	while ((l19 < l8)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l19)
		l20 = ((int32_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l19];
		t2 = __lambda_vader_emit_c_5(l12, l20);
		if (t2) {
			l21 = l20;
			vader_array_push_i32((vader_array_t*) l16, l21);
		}
		l19 = (l19 + INT64_C(1));
		VADER_POLL()
	}
	l20 = vader_emit_c$class_tag_of(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, (uint8_t) 13);
	l21 = vader_emit_c$class_tag_of(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types, (uint8_t) 14);
	l11 = vader_emit_c$compute_may_alloc(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions, l7);
	l22 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_split;
	l23 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_verify_bounds;
	l24 = ((vader_struct_vader_emit_c$CEmitOptions_t*) l1)->f_library_units;
	vader_struct_vader_emit_c$EmitCtx_t* _a10_obj = (vader_struct_vader_emit_c$EmitCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$EmitCtx_t));
	vader_obj_header_init(_a10_obj, 2278u);
	_a10_obj->f_module = l0;
	_a10_obj->f_struct_c_names = l3;
	_a10_obj->f_atom_ids = l13;
	_a10_obj->f_atom_table = l14;
	_a10_obj->f_slot_globals = l10;
	_a10_obj->f_globals = l15;
	_a10_obj->f_header_fns = l18;
	_a10_obj->f_imports_fns = l16;
	_a10_obj->f_null_tag = l20;
	_a10_obj->f_void_tag = l21;
	_a10_obj->f_string_tag = l4;
	_a10_obj->f_string_array_tag = l6;
	_a10_obj->f_may_alloc = l11;
	_a10_obj->f_import_may_collect = l7;
	_a10_obj->f_split = l22;
	_a10_obj->f_internal_fns = l2;
	_a10_obj->f_verify_bounds = l23;
	_a10_obj->f_library_units = l24;
	_a10_obj->f_layout_siblings = l9;
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$new_fn_state(void* l0, int32_t l1, void* l2) {
	bool l3, l10, l11;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* t0 = NULL;
	bool t1, t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u };
	void* gc_roots[14] = {
		&l0, &l2, &l4, &l5, &l6, &l7, &l8, &l9, &l12, &l13, &l14, &l15, &l16, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$needs_frame(l0, l1, l2);
	vader_array_t* _a0_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a1_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a1_obj, 2299u);
	_a1_obj->f_body = t0;
	l4 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_REF, 3702u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(675u, 0u, VADER_ARRAY_KIND_REF, 2346u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(666u, 0u, VADER_ARRAY_KIND_REF, 2287u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l9 = (void*) _a6_arr;
	vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_may_alloc);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l1)
	t1 = ((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l1];
	t2 = t1;
	if (!(t2)) {
		l10 = !(l3);
	} else {
		l10 = false;
	}
	vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_may_alloc);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l1)
	t1 = ((uint8_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l1];
	t2 = t1;
	if (t2) {
		l11 = l3;
	} else {
		l11 = false;
	}
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l12 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(665u, 0u, VADER_ARRAY_KIND_REF, 2285u);
	l13 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(662u, 0u, VADER_ARRAY_KIND_REF, 2273u);
	l14 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(667u, 0u, VADER_ARRAY_KIND_REF, 2292u);
	l15 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(927u, 0u, VADER_ARRAY_KIND_REF, 3718u);
	l16 = (void*) _a13_arr;
	vader_struct_vader_emit_c$FnState_t* _a14_obj = (vader_struct_vader_emit_c$FnState_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$FnState_t));
	vader_obj_header_init(_a14_obj, 2279u);
	_a14_obj->f_ctx = l0;
	_a14_obj->f_function = l2;
	_a14_obj->f_root = l4;
	_a14_obj->f_stack = l5;
	_a14_obj->f_temporaries = l6;
	_a14_obj->f_aux_counter = INT32_C(0);
	_a14_obj->f_scopes = l7;
	_a14_obj->f_continue_targets = l8;
	_a14_obj->f_break_targets = l9;
	_a14_obj->f_safepoint_free = l10;
	_a14_obj->f_needs_frame = l3;
	_a14_obj->f_polls_loops = l11;
	_a14_obj->f_polled_loops = l12;
	_a14_obj->f_push_caches = l13;
	_a14_obj->f_bound_arrays = l14;
	_a14_obj->f_drop_call_result = false;
	_a14_obj->f_stack_storages = l15;
	_a14_obj->f_open_nodes = l16;
	t0 = (void*) _a14_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$new_temporary(void* l0, uint8_t l1) {
	void* l2 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_temporaries));
	vader_struct_vader_emit_c_ast$CTemporary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CTemporary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CTemporary_t));
	vader_obj_header_init(_a0_obj, 2346u);
	_a0_obj->f_id = ((int32_t) (int64_t) t0);
	_a0_obj->f_val = l1;
	_a0_obj->f_slot = INT32_C(-1);
	l2 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_temporaries, l2);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$null_member(vader_string_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l3, &t0, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_2(l0, 487u);
	l3 = vader_emit_c_ast$number(INT64_C(0));
	t0 = vader_emit_c_ast$pointer_member(l2, l3, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$null_or(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_84;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l2 = vader_emit_c_ast$binary((uint8_t) 11, l0, l2);
	vader_array_t* _a1_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l3 = (void*) _a1_arr;
	l3 = vader_emit_c_ast$call(4126u, l3);
	vader_struct_vader_emit_c_ast$CConditional_t* _a2_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
	vader_obj_header_init(_a2_obj, 2306u);
	_a2_obj->f_condition = l2;
	_a2_obj->f_then_value = l3;
	_a2_obj->f_else_value = l1;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_emit_c$nullable_pointer_parameter(void* l0, int32_t l1, int64_t l2) {
	void* l3;
	int32_t l4;
	void* t0;
	vader_box_t t1;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_param_types);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	l4 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
	t1 = vader_core_bytecode$nullable_variant(l3, l4, (uint8_t) 15);
	return t1;
}

static void* vader_emit_c$object_header(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l1 = (void*) _a0_arr;
	t0 = vader_emit_c_ast$call(1323u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$object_pointer(void* l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(16)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$payload(l0, 3486u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$object_pointer_of(void* l0) {
	void* l1 = NULL;
	uint8_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$expression_of(l0);
	l2 = vader_emit_c$val_of(l0);
	t0 = vader_emit_c$object_pointer(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$one_variant_check(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &t1, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2014u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l3)->f_trait_name;
		if (t0 != 0u) {
			l4 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx;
			l5 = ((vader_struct_vader_core_bytecode$BcRef_t*) l3)->f_trait_name;
			t1 = vader_emit_c$trait_check_expr(l4, l1, l5, l2);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_emit_c$tag_equals(l1, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c$tag_equals(l1, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$op_may_collect(void* l0, void* l1) {
	bool l2;
	int32_t l3;
	bool t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2153u)) {
		t0 = ((vader_struct_vader_core_bytecode$StructNew_t*) l0)->f_stack;
		l2 = !(t0);
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2041u)) {
		l3 = ((vader_struct_vader_core_bytecode$CallImport_t*) l0)->f_index;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		l2 = t0;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1995u || ((vader_obj_header_t*) l0)->type_index == 1996u || ((vader_obj_header_t*) l0)->type_index == 1997u || ((vader_obj_header_t*) l0)->type_index == 1999u || ((vader_obj_header_t*) l0)->type_index == 2000u || ((vader_obj_header_t*) l0)->type_index == 2002u || ((vader_obj_header_t*) l0)->type_index == 2034u || ((vader_obj_header_t*) l0)->type_index == 2035u || ((vader_obj_header_t*) l0)->type_index == 2042u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2129u || ((vader_obj_header_t*) l0)->type_index == 2171u))) {
		l2 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2077u))) {
		l2 = false;
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1991u || ((vader_obj_header_t*) l0)->type_index == 1992u || ((vader_obj_header_t*) l0)->type_index == 1993u || ((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 1998u || ((vader_obj_header_t*) l0)->type_index == 2001u || ((vader_obj_header_t*) l0)->type_index == 2025u || ((vader_obj_header_t*) l0)->type_index == 2026u || ((vader_obj_header_t*) l0)->type_index == 2027u || ((vader_obj_header_t*) l0)->type_index == 2028u || ((vader_obj_header_t*) l0)->type_index == 2029u || ((vader_obj_header_t*) l0)->type_index == 2030u || ((vader_obj_header_t*) l0)->type_index == 2031u || ((vader_obj_header_t*) l0)->type_index == 2032u || ((vader_obj_header_t*) l0)->type_index == 2033u || ((vader_obj_header_t*) l0)->type_index == 2036u || ((vader_obj_header_t*) l0)->type_index == 2040u || ((vader_obj_header_t*) l0)->type_index == 2043u || ((vader_obj_header_t*) l0)->type_index == 2044u || ((vader_obj_header_t*) l0)->type_index == 2045u || ((vader_obj_header_t*) l0)->type_index == 2046u || ((vader_obj_header_t*) l0)->type_index == 2047u || ((vader_obj_header_t*) l0)->type_index == 2051u || ((vader_obj_header_t*) l0)->type_index == 2052u || ((vader_obj_header_t*) l0)->type_index == 2053u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2055u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2057u || ((vader_obj_header_t*) l0)->type_index == 2058u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2062u || ((vader_obj_header_t*) l0)->type_index == 2063u || ((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2065u || ((vader_obj_header_t*) l0)->type_index == 2066u || ((vader_obj_header_t*) l0)->type_index == 2067u || ((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2069u || ((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2072u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2079u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2082u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2085u || ((vader_obj_header_t*) l0)->type_index == 2086u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2091u || ((vader_obj_header_t*) l0)->type_index == 2092u || ((vader_obj_header_t*) l0)->type_index == 2093u || ((vader_obj_header_t*) l0)->type_index == 2094u || ((vader_obj_header_t*) l0)->type_index == 2095u || ((vader_obj_header_t*) l0)->type_index == 2096u || ((vader_obj_header_t*) l0)->type_index == 2097u || ((vader_obj_header_t*) l0)->type_index == 2098u || ((vader_obj_header_t*) l0)->type_index == 2099u || ((vader_obj_header_t*) l0)->type_index == 2100u || ((vader_obj_header_t*) l0)->type_index == 2101u || ((vader_obj_header_t*) l0)->type_index == 2102u || ((vader_obj_header_t*) l0)->type_index == 2103u || ((vader_obj_header_t*) l0)->type_index == 2104u || ((vader_obj_header_t*) l0)->type_index == 2105u || ((vader_obj_header_t*) l0)->type_index == 2106u || ((vader_obj_header_t*) l0)->type_index == 2107u || ((vader_obj_header_t*) l0)->type_index == 2108u || ((vader_obj_header_t*) l0)->type_index == 2109u || ((vader_obj_header_t*) l0)->type_index == 2110u || ((vader_obj_header_t*) l0)->type_index == 2111u || ((vader_obj_header_t*) l0)->type_index == 2112u || ((vader_obj_header_t*) l0)->type_index == 2113u || ((vader_obj_header_t*) l0)->type_index == 2114u || ((vader_obj_header_t*) l0)->type_index == 2115u || ((vader_obj_header_t*) l0)->type_index == 2116u || ((vader_obj_header_t*) l0)->type_index == 2117u || ((vader_obj_header_t*) l0)->type_index == 2118u || ((vader_obj_header_t*) l0)->type_index == 2121u || ((vader_obj_header_t*) l0)->type_index == 2122u || ((vader_obj_header_t*) l0)->type_index == 2123u || ((vader_obj_header_t*) l0)->type_index == 2124u || ((vader_obj_header_t*) l0)->type_index == 2125u || ((vader_obj_header_t*) l0)->type_index == 2126u || ((vader_obj_header_t*) l0)->type_index == 2127u || ((vader_obj_header_t*) l0)->type_index == 2128u || ((vader_obj_header_t*) l0)->type_index == 2130u || ((vader_obj_header_t*) l0)->type_index == 2131u || ((vader_obj_header_t*) l0)->type_index == 2132u || ((vader_obj_header_t*) l0)->type_index == 2133u || ((vader_obj_header_t*) l0)->type_index == 2134u || ((vader_obj_header_t*) l0)->type_index == 2135u || ((vader_obj_header_t*) l0)->type_index == 2136u || ((vader_obj_header_t*) l0)->type_index == 2139u || ((vader_obj_header_t*) l0)->type_index == 2140u || ((vader_obj_header_t*) l0)->type_index == 2141u || ((vader_obj_header_t*) l0)->type_index == 2142u || ((vader_obj_header_t*) l0)->type_index == 2143u || ((vader_obj_header_t*) l0)->type_index == 2144u || ((vader_obj_header_t*) l0)->type_index == 2145u || ((vader_obj_header_t*) l0)->type_index == 2146u || ((vader_obj_header_t*) l0)->type_index == 2147u || ((vader_obj_header_t*) l0)->type_index == 2148u || ((vader_obj_header_t*) l0)->type_index == 2149u || ((vader_obj_header_t*) l0)->type_index == 2150u || ((vader_obj_header_t*) l0)->type_index == 2151u || ((vader_obj_header_t*) l0)->type_index == 2152u || ((vader_obj_header_t*) l0)->type_index == 2154u || ((vader_obj_header_t*) l0)->type_index == 2155u || ((vader_obj_header_t*) l0)->type_index == 2156u || ((vader_obj_header_t*) l0)->type_index == 2157u || ((vader_obj_header_t*) l0)->type_index == 2158u || ((vader_obj_header_t*) l0)->type_index == 2159u || ((vader_obj_header_t*) l0)->type_index == 2160u || ((vader_obj_header_t*) l0)->type_index == 2161u || ((vader_obj_header_t*) l0)->type_index == 2162u || ((vader_obj_header_t*) l0)->type_index == 2163u || ((vader_obj_header_t*) l0)->type_index == 2164u || ((vader_obj_header_t*) l0)->type_index == 2165u || ((vader_obj_header_t*) l0)->type_index == 2166u || ((vader_obj_header_t*) l0)->type_index == 2167u || ((vader_obj_header_t*) l0)->type_index == 2168u || ((vader_obj_header_t*) l0)->type_index == 2169u || ((vader_obj_header_t*) l0)->type_index == 2170u || ((vader_obj_header_t*) l0)->type_index == 2172u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = false;
	}
	return l2;
}

static bool vader_emit_c$op_reaches_safepoint(void* l0, void* l1) {
	bool l2;
	void* l3;
	int32_t l4;
	bool t0;
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2042u || ((vader_obj_header_t*) l1)->type_index == 2128u || ((vader_obj_header_t*) l1)->type_index == 2171u))) {
		l2 = true;
		return l2;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2040u)) {
		l3 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_may_alloc;
		l4 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l2 = t0;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2041u)) {
		l3 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_import_may_collect;
		l4 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = ((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		l2 = t0;
	} else {
		l2 = false;
	}
	return l2;
}

static void vader_emit_c$open_else(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	int64_t l2;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes));
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2320u))) {
		vader_host_std_core$Runtime$panic(2548u);
		vader_unreachable("a no-return call returned");
	}
	vader_array_t* _a1_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	t1 = (void*) _a1_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a2_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a2_obj, 2299u);
	_a2_obj->f_body = t1;
	l3 = (void*) _a2_obj;
	VADER_SATB_REF((vader_struct_vader_emit_c_ast$CIf_t*) l1, ((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_else_block);
	((vader_struct_vader_emit_c_ast$CIf_t*) l1)->f_else_block = l3;
	VADER_WRITE_BARRIER((vader_struct_vader_emit_c_ast$CIf_t*) l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$open_if(void* l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a1_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a1_obj, 2299u);
	_a1_obj->f_body = t0;
	l2 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CIf_t* _a2_obj = (vader_struct_vader_emit_c_ast$CIf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIf_t));
	vader_obj_header_init(_a2_obj, 2320u);
	_a2_obj->f_condition = l1;
	_a2_obj->f_then_block = l2;
	_a2_obj->f_else_block = vader_box_obj(0u, NULL).payload.obj;
	_a2_obj->f_end_label = 0u;
	l2 = (void*) _a2_obj;
	vader_emit_c$open_node(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$open_node(void* l0, void* l1) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_emit_c$append_statement(l0, l1);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_open_nodes, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$open_scope(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	t0 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a1_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a1_obj, 2299u);
	_a1_obj->f_body = t0;
	l2 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CScope_t* _a2_obj = (vader_struct_vader_emit_c_ast$CScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CScope_t));
	vader_obj_header_init(_a2_obj, 2337u);
	_a2_obj->f_label = l1;
	_a2_obj->f_body = l2;
	_a2_obj->f_end_label = 0u;
	l2 = (void*) _a2_obj;
	vader_emit_c$open_node(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$operand_as(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	uint8_t l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l4 = vader_emit_c$expression_of(l1);
	l5 = vader_emit_c$val_of(l1);
	t0 = vader_emit_c$coerce_operand(l3, l4, l5, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$out_param_name(int64_t l0) {
	void* l1 = NULL;
	int64_t l2;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(23));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 1435u);
	l2 = std_core$write_int(l1, l2, l0);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$partition_functions(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	int32_t l6;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t2, &l0, &l1, &l2, &l3, &l8, &l9, &t0, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	l2 = vader_emit_c$sorted_fn_indices(l0);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
		l6 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l5];
		vader_array_t* _a5_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
		l7 = vader_emit_c$unit_module_of(t1);
		l3 = (void*) &vader_fn_static___lambda_vader_emit_c_0;
		t0 = std_collections$get_or_put_with__string__i32__(l1, l7, l3);
		vader_array_push_i32((vader_array_t*) t0, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	t0 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(385u, 1u, VADER_ARRAY_KIND_REF, 418u);
	((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t0;
	l2 = (void*) _a7_arr;
	l3 = vader_emit_c$sorted_module_stems(l1);
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l5)
		t2 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l5];
		l7 = t2.payload.s;
		l8 = std_collections$Map$std_core$Index$at__string__AnyObject(l1, l7);
		if (l8 == NULL) {
			vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
			l9 = (void*) _a9_arr;
		} else {
			l9 = l8;
		}
		vader_array_push_ref((vader_array_t*) l2, l9);
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$payload(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_2(3559u, l1);
	vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a0_obj, 2327u);
	_a0_obj->f_base = l0;
	_a0_obj->f_member = l2;
	_a0_obj->f_arrow = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$payload_cast(vader_string_t l0, void* l1, vader_string_t l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l1, &l3, &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$payload(l1, l2);
	t0 = vader_emit_c_ast$cast(l0, l3);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pc_active_for(void* l0, int32_t l1) {
	int64_t l2;
	void* l3;
	int32_t t0;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches));
	if (l2 == INT64_C(0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	if ((l1 < INT32_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches;
	l2 = vader_chk_sub(i64, l2, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = ((vader_struct_vader_emit_c$PushCache_t*) l3)->f_slot;
	if (!(t0 != l1)) {
		return l3;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_emit_c$pc_capacity(int32_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pc_local(l0, 3061u);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l1 = (void*) _a0_arr;
	l1 = vader_emit_c_ast$call(4080u, l1);
	l2 = vader_emit_c_ast$verbatim(627u);
	l2 = vader_emit_c_ast$cast(3708u, l2);
	t0 = vader_emit_c$pc_local(l0, 3061u);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l3 = (void*) _a1_arr;
	l3 = vader_emit_c_ast$call(4077u, l3);
	vader_struct_vader_emit_c_ast$CConditional_t* _a2_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
	vader_obj_header_init(_a2_obj, 2306u);
	_a2_obj->f_condition = l1;
	_a2_obj->f_then_value = l2;
	_a2_obj->f_else_value = l3;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$pc_close_cache(void* l0, int32_t l1) {
	int64_t l2;
	void* l3 = NULL;
	int32_t l4;
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t1, &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches));
	if (l2 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches;
	l2 = vader_chk_sub(i64, l2, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = ((vader_struct_vader_emit_c$PushCache_t*) l3)->f_opener_pc;
	if (!(t0 != l1)) {
		l4 = ((vader_struct_vader_emit_c$PushCache_t*) l3)->f_opener_pc;
		vader_emit_c$pc_emit_writeback(l0, l4);
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$pc_emit_preheader(void* l0, void* l1) {
	int32_t l2;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$PushCache_t*) l1)->f_opener_pc;
	l3 = (void*) vader_buffer_new((size_t) INT64_C(27));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 1459u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 1456u);
	l6 = std_core$finish_buffer(l3, l4);
	t0 = ((vader_struct_vader_emit_c$PushCache_t*) l1)->f_slot;
	vader_struct_vader_emit_c_ast$CLocal_t* _a0_obj = (vader_struct_vader_emit_c_ast$CLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CLocal_t));
	vader_obj_header_init(_a0_obj, 2325u);
	_a0_obj->f_slot = t0;
	t1 = (void*) _a0_obj;
	l3 = vader_emit_c$array_pointer(t1);
	vader_emit_c$declare_1(l0, 4111u, l6, l3);
	l3 = (void*) vader_buffer_new((size_t) INT64_C(27));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 1459u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 1457u);
	l6 = std_core$finish_buffer(l3, l4);
	t1 = vader_emit_c$pc_local(l2, 3061u);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t1;
	l3 = (void*) _a1_arr;
	l3 = vader_emit_c_ast$call(4083u, l3);
	vader_emit_c$declare_1(l0, 3708u, l6, l3);
	l3 = (void*) vader_buffer_new((size_t) INT64_C(27));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 1459u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 1450u);
	l6 = std_core$finish_buffer(l3, l4);
	l3 = vader_emit_c$pc_capacity(l2);
	vader_emit_c$declare_1(l0, 3708u, l6, l3);
	l3 = (void*) vader_buffer_new((size_t) INT64_C(29));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 1459u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l3, l4, l5);
	l4 = std_core$write_string_at(l3, l4, 1463u);
	l6 = std_core$finish_buffer(l3, l4);
	l3 = vader_emit_c$pc_header(l2, 2489u);
	vader_emit_c$declare_1(l0, 4275u, l6, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$pc_emit_push(void* l0, void* l1, void* l2, void* l3) {
	int32_t l4;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l5, &l6, &t0, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_emit_c$PushCache_t*) l1)->f_opener_pc;
	l5 = vader_emit_c$pc_local(l4, 3274u);
	l6 = vader_emit_c$pc_local(l4, 2600u);
	t0 = vader_emit_c_ast$binary((uint8_t) 7, l5, l6);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l5 = (void*) _a0_arr;
	l5 = vader_emit_c_ast$call(1310u, l5);
	vader_emit_c$open_if(l0, l5);
	t0 = vader_emit_c$pc_fill_of(((vader_struct_vader_emit_c$PushCache_t*) l1)->f_kind);
	l7 = ((vader_struct_vader_emit_c$SlotFill_t*) t0)->f_cty;
	l8 = concat_2(l7, 487u);
	l5 = vader_emit_c$pc_local(l4, 3716u);
	t0 = vader_emit_c_ast$cast(l8, l5);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a1_obj, 2331u);
	_a1_obj->f_inner = t0;
	l5 = (void*) _a1_obj;
	l6 = vader_emit_c$pc_local(l4, 3274u);
	vader_struct_vader_emit_c_ast$CIndex_t* _a2_obj = (vader_struct_vader_emit_c_ast$CIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIndex_t));
	vader_obj_header_init(_a2_obj, 2322u);
	_a2_obj->f_base = l5;
	_a2_obj->f_index = l6;
	l5 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a3_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a3_obj, 2331u);
	_a3_obj->f_inner = l3;
	l6 = (void*) _a3_obj;
	l6 = vader_emit_c_ast$cast(l7, l6);
	vader_emit_c$assign(l0, l5, l6);
	l5 = vader_emit_c$pc_local(l4, 3274u);
	l6 = vader_emit_c_ast$verbatim(633u);
	vader_struct_vader_emit_c_ast$CAssign_t* _a4_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a4_obj, 2297u);
	_a4_obj->f_target = l5;
	_a4_obj->f_value = l6;
	_a4_obj->f_operator = vader_box_i32(1127u, INT32_C(3));
	l5 = (void*) _a4_obj;
	vader_emit_c$append_statement(l0, l5);
	vader_emit_c$open_else(l0);
	vader_emit_c$pc_emit_writeback(l0, l4);
	l7 = vader_emit_c$pc_helper_of(((vader_struct_vader_emit_c$PushCache_t*) l1)->f_kind);
	t0 = vader_emit_c$array_pointer(l2);
	vader_array_t* _a5_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l3;
	((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = t0;
	l5 = (void*) _a5_arr;
	l5 = vader_emit_c_ast$call(l7, l5);
	vader_emit_c$evaluate(l0, l5);
	l5 = vader_emit_c$pc_local(l4, 3061u);
	l6 = vader_emit_c$array_pointer(l2);
	vader_emit_c$assign(l0, l5, l6);
	vader_emit_c$pc_reload(l0, l4);
	vader_emit_c$close_node(l0, 0u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$pc_emit_writeback(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pc_local(l1, 3061u);
	l3 = vader_emit_c$pc_local(l1, 3274u);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4108u, l2);
	vader_emit_c$evaluate(l0, l2);
	l2 = vader_emit_c$pc_header(l1, 2488u);
	l3 = vader_emit_c$pc_local(l1, 3274u);
	l2 = vader_emit_c_ast$binary((uint8_t) 7, l2, l3);
	vader_emit_c$open_if(l0, l2);
	l2 = vader_emit_c$pc_header(l1, 2488u);
	l3 = vader_emit_c$pc_local(l1, 3274u);
	vader_emit_c$assign(l0, l2, l3);
	vader_emit_c$close_node(l0, 0u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$pc_fill_of(uint8_t l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$typed_array_fill_for(l0);
	if (l1 == NULL) {
		vader_struct_vader_emit_c$SlotFill_t* _a0_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a0_obj, 2288u);
		_a0_obj->f_cty = 3168u;
		_a0_obj->f_val = (uint8_t) 2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pc_header(int32_t l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$pc_local(l0, 3061u);
	vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a0_obj, 2327u);
	_a0_obj->f_base = t0;
	_a0_obj->f_member = l1;
	_a0_obj->f_arrow = true;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$pc_helper_of(uint8_t l0) {
	vader_box_t l1;
	vader_string_t t0;
	l1 = vader_emit_c$push_helper_for(l0);
	if (l1.tag == 0u) {
		return 4092u;
	}
	t0 = l1.payload.s;
	return t0;
}

static bool vader_emit_c$pc_liftable_kind(uint8_t l0) {
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$push_helper_for(l0);
	if (!(t0.tag == 0u)) {
		t1 = vader_emit_c$typed_array_fill_for(l0);
		{ bool __vret = !(t1 == NULL); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_emit_c$pc_local(int32_t l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	int64_t l3, l5;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l4, &t1, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = (int64_t) vader_string_byte_len(l2);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(24) + l3));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l4, l3, 1459u);
	l5 = ((int64_t) (int32_t) l0);
	l3 = std_core$write_int(l4, l3, l5);
	l3 = std_core$write_string_at(l4, l3, 1395u);
	l3 = std_core$write_string_at(l4, l3, l2);
	t0 = std_core$finish_buffer(l4, l3);
	t1 = vader_emit_c_ast$verbatim(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$pc_operand_is_slot(void* l0, int32_t l1) {
	int32_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2291u))) {
		return false;
	}
	t0 = ((vader_struct_vader_emit_c$StackLocalRef_t*) l0)->f_slot;
	return t0 == l1;
}

static void vader_emit_c$pc_plan_for_loop(void* l0, int32_t l1, int32_t* __o0, int32_t* __o1, int32_t* __o2, uint8_t* __o3) {
	void* l2 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int32_t l3, l5, l6, l7, l10, l12, l13, l14, l18;
	uint8_t l4, l11;
	int64_t l19, l20;
	int32_t t0;
	void* t1 = NULL;
	bool t2, t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l2, &l8, &l9, &l15, &l16, &l17, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$scope_ending_for_opener(((vader_struct_vader_emit_c$FnState_t*) l0)->f_scopes, l1);
	if (l2 == NULL) {
		{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
	}
	l3 = INT32_C(-1);
	l4 = (uint8_t) 7;
	l5 = INT32_C(0);
	l6 = vader_chk_add(i32, l1, INT32_C(1));
	for (;;) {
		l7 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_end_pc;
		if ((l6 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2128u)) {
				{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
			}
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1996u)) {
				t0 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l8)->f_cache_slot;
				if ((t0 < INT32_C(0))) {
					{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
				}
				l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
				l10 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l8)->f_type_id;
				vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
				t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l10);
				l11 = vader_core_bytecode$array_kind_of(t1);
				t2 = vader_emit_c$pc_liftable_kind(l11);
				if (!(t2)) {
					{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
				}
				if ((l3 >= INT32_C(0))) {
					l12 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l8)->f_cache_slot;
					if (l3 != l12) {
						{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
					}
				}
				l3 = ((vader_struct_vader_core_bytecode$ArrayPush_t*) l8)->f_cache_slot;
				l4 = l11;
				l5 = vader_chk_add(i32, l5, INT32_C(1));
				l6 = vader_chk_add(i32, l6, INT32_C(1));
				VADER_POLL()
				continue;
			}
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2136u)) {
				{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
			}
			{
				if ((l8 != NULL && (((vader_obj_header_t*) l8)->type_index == 2032u || ((vader_obj_header_t*) l8)->type_index == 2033u))) {
					vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_jump_table);
					VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
					l13 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
					if (!((l13 < l1))) {
						l14 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_end_pc;
						if (!((l13 > l14))) {
							goto end_128;
						}
					}
					{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
				}
			} end_128: ;
			l15 = l8;
			l16 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_import_may_collect;
			t2 = vader_emit_c$op_may_collect(l15, l16);
			if (t2) {
				{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
			}
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2040u)) {
				l17 = ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_may_alloc;
				l18 = ((vader_struct_vader_core_bytecode$Call_t*) l8)->f_function_index;
				vader_array_t* _a3_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l18)
				t2 = ((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l18];
				t3 = t2;
				if (t3) {
					{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
				}
			}
			l6 = vader_chk_add(i32, l6, INT32_C(1));
			VADER_POLL()
			continue;
		}
		break;
	}
	if ((l3 < INT32_C(0))) {
		{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
	}
	l8 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_push_caches;
	l19 = vader_array_length(((vader_array_t*) l8));
	l20 = INT64_C(0);
	while ((l20 < l19)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l20);
		t0 = ((vader_struct_vader_emit_c$PushCache_t*) t1)->f_slot;
		if (t0 == l3) {
			{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
		}
		l20 = (l20 + INT64_C(1));
	}
	l6 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l2)->f_end_pc;
	t2 = vader_emit_c$pc_slot_used_outside_push(l0, l1, l6, l3, l5);
	if (!(t2)) {
		{ *__o3 = l4; *__o2 = l3; *__o1 = l1; *__o0 = INT32_C(1); vader_gc_top = gc_frame.prev; return; }
	}
	{ *__o3 = (uint8_t) 0; *__o2 = INT32_C(0); *__o1 = INT32_C(0); *__o0 = INT32_C(0); vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$pc_reload(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pc_local(l1, 3274u);
	t0 = vader_emit_c$pc_local(l1, 3061u);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l3 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(4083u, l3);
	vader_emit_c$assign(l0, l2, l3);
	l2 = vader_emit_c$pc_local(l1, 2600u);
	l3 = vader_emit_c$pc_capacity(l1);
	vader_emit_c$assign(l0, l2, l3);
	l2 = vader_emit_c$pc_local(l1, 3716u);
	l3 = vader_emit_c$pc_header(l1, 2489u);
	vader_emit_c$assign(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_emit_c$pc_slot_used_outside_push(void* l0, int32_t l1, int32_t l2, int32_t l3, int32_t l4) {
	int32_t l5, l6;
	void* l7;
	int32_t t0;
	l5 = INT32_C(0);
	l6 = l1;
	while ((l6 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_function)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2126u)) {
			t0 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l7)->f_slot;
			if (t0 == l3) {
				return true;
			}
		}
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2127u)) {
			t0 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l7)->f_slot;
			if (t0 == l3) {
				return true;
			}
		}
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2125u)) {
			t0 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l7)->f_slot;
			if (t0 == l3) {
				l5 = vader_chk_add(i32, l5, INT32_C(1));
			}
		}
		l6 = (l6 + INT32_C(1));
	}
	return l5 != l4;
}

static void* vader_emit_c$pointee_signedness(vader_string_t l0, uint8_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool l3;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l2, &l4, &l5, &t3, &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_3(1402u, l0, 490u);
	t1 = concat_2(t0, 4048u);
	l2 = vader_emit_c_ast$verbatim(t1);
	t2 = vader_core_bytecode$is_unsigned_val(l1);
	if (t2) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(11);
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(10);
	}
	if (l3) {
		l4 = vader_emit_c_ast$number(INT64_C(1));
		t3 = vader_emit_c_ast$binary((uint8_t) 12, l2, l4);
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_core_bytecode$is_integer_val(l1);
	if (!(t2)) {
		l5 = vader_emit_c_ast$number(INT64_C(2));
		t3 = vader_emit_c_ast$binary((uint8_t) 11, l2, l5);
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_emit_c_ast$number(INT64_C(0));
	t3 = vader_emit_c_ast$binary((uint8_t) 12, l2, l4);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pointer_copy(void* l0, void* l1, void* l2, int32_t l3, bool l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l4)) {
		l5 = vader_emit_c$box_expr(l0, (uint8_t) 15, l3);
		l6 = vader_emit_c$null_or(l0, l5);
		vader_struct_vader_emit_c_ast$CAssign_t* _a0_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a0_obj, 2297u);
		_a0_obj->f_target = l1;
		_a0_obj->f_value = l6;
		_a0_obj->f_operator = vader_box_obj(0u, NULL);
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a1_obj, 2331u);
	_a1_obj->f_inner = l2;
	l5 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CCastToTypeOf_t* _a2_obj = (vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCastToTypeOf_t));
	vader_obj_header_init(_a2_obj, 2304u);
	_a2_obj->f_model = l0;
	_a2_obj->f_value = l5;
	l5 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CAssign_t* _a3_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a3_obj, 2297u);
	_a3_obj->f_target = l0;
	_a3_obj->f_value = l5;
	_a3_obj->f_operator = vader_box_obj(0u, NULL);
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pointer_of_box(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a0_obj, 2327u);
	_a0_obj->f_base = l0;
	_a0_obj->f_member = 3819u;
	_a0_obj->f_arrow = false;
	l1 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a1_obj, 2327u);
	_a1_obj->f_base = l0;
	_a1_obj->f_member = 3558u;
	_a1_obj->f_arrow = false;
	t0 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CMember_t* _a2_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a2_obj, 2327u);
	_a2_obj->f_base = t0;
	_a2_obj->f_member = 3068u;
	_a2_obj->f_arrow = false;
	l2 = (void*) _a2_obj;
	l3 = vader_emit_c_ast$verbatim(1302u);
	l1 = vader_emit_c_ast$binary((uint8_t) 11, l1, l3);
	t0 = (void*) &vader_data_84;
	vader_array_t* _a3_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	l3 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
	l2 = vader_emit_c_ast$cast(3187u, l2);
	l2 = vader_emit_c_ast$cast(4275u, l2);
	vader_struct_vader_emit_c_ast$CConditional_t* _a4_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
	vader_obj_header_init(_a4_obj, 2306u);
	_a4_obj->f_condition = l1;
	_a4_obj->f_then_value = l3;
	_a4_obj->f_else_value = l2;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$pointer_to(vader_string_t l0, bool l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1) {
		t0 = concat_2(l0, 487u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_3(2681u, l0, 487u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pointer_type_check(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l7, l8;
	int32_t l9;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l10, &l11, &l12, &l13, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$expression_of(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l5 = (void*) _a1_arr;
	l6 = l2;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		l9 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l8];
		t0 = vader_core_bytecode$is_scalar_at(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types, l9, (uint8_t) 13);
		if (t0) {
			t1 = (void*) &vader_data_84;
			vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l10 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
			l11 = vader_emit_c_ast$binary((uint8_t) 11, l3, l10);
			vader_array_push_ref((vader_array_t*) l4, l11);
		} else {
			l12 = vader_emit_c$tag_of(l1);
			l13 = vader_emit_c$one_variant_check(l0, l12, l9);
			vader_array_push_ref((vader_array_t*) l5, l13);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	t2 = vader_array_length(((vader_array_t*) l5));
	if ((t2 > INT64_C(0))) {
		t1 = (void*) &vader_data_84;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l6 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		l3 = vader_emit_c_ast$binary((uint8_t) 12, l3, l6);
		l5 = vader_emit_c$either_of(l5);
		t1 = vader_emit_c_ast$binary((uint8_t) 16, l3, l5);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a5_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a5_obj, 2331u);
		_a5_obj->f_inner = t1;
		l3 = (void*) _a5_obj;
		vader_array_push_ref((vader_array_t*) l4, l3);
		t1 = vader_emit_c$either_of(l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c$either_of(l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pop(void* l0) {
	int64_t l1;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack));
	if (!(l1 == INT64_C(0))) {
		l2 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
		l1 = vader_chk_sub(i64, l1, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		std_core$drop_last__vader_emit_c_StackExpr___vader_emit_c_StackLit___vader_emit_c_StackLocalRef___vader_emit_c_StackTemporary(((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c_ast$verbatim(627u);
	vader_struct_vader_emit_c$StackLit_t* _a1_obj = (vader_struct_vader_emit_c$StackLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackLit_t));
	vader_obj_header_init(_a1_obj, 2290u);
	_a1_obj->f_expression = t0;
	_a1_obj->f_val = (uint8_t) 2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pop_args_boxed(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	int64_t l3;
	int32_t l4, l6;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l5, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c_ast$verbatim(0u);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l2 = (void*) _a0_arr;
	l3 = ((int64_t) (int32_t) l1);
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) l2, (int64_t) l3);
	l2 = (void*) _a1_arr;
	l4 = INT32_C(0);
	while ((l4 < l1)) {
		l5 = vader_emit_c$pop(l0);
		t1 = vader_chk_sub(i32, l1, INT32_C(1));
		l6 = vader_chk_sub(i32, t1, l4);
		l7 = vader_emit_c$coerced_as(l0, l5, (uint8_t) 17);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6, l7);
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
		l4 = (l4 + INT32_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$pop_erased_args(void* l0, void* l1, void* l2) {
	int64_t l3, l5, l6;
	void* l4 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t l7;
	void* t0 = NULL;
	int64_t t1;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l4, &l8, &l9, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) l1));
	t0 = vader_emit_c_ast$verbatim(0u);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		t1 = vader_chk_sub(i64, l3, INT64_C(1));
		l6 = vader_chk_sub(i64, t1, l5);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		l7 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		t2 = vader_core_bytecode$class_of_row(t0);
		if (t2 == INT32_C(14)) {
			l8 = vader_emit_c$void_box(((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
			vader_array_ref_store(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6, l8);
			VADER_WRITE_BARRIER(_a4_slotarr->buf);
		} else {
			l9 = vader_emit_c$pop(l0);
			l10 = vader_emit_c$coerced_as(l0, l9, (uint8_t) 17);
			vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
			vader_array_ref_store(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6, l10);
			VADER_WRITE_BARRIER(_a5_slotarr->buf);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$precompute_branch_targets(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	bool l9;
	int32_t l10, l12, l13, l14, l15;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a1_arr;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_jump_table;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l4));
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2032u)) {
			l9 = true;
		} else {
			l9 = (l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2033u);
		}
		if (l9) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
			l10 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l6];
			l11 = vader_emit_c$branch_target(l1, l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2287u)) {
				t0 = vader_emit_c$is_continue_branch(l11, l10);
				if (t0) {
					l12 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l11)->f_opener_pc;
					t0 = std_core$$array$Contains$contains__i32(l2, l12);
					if (!(t0)) {
						l13 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l11)->f_opener_pc;
						vader_array_push_i32((vader_array_t*) l2, l13);
					}
				} else {
					l14 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l11)->f_opener_pc;
					t0 = std_core$$array$Contains$contains__i32(l3, l14);
					if (!(t0)) {
						l15 = ((vader_struct_vader_emit_c$ScopeInfo_t*) l11)->f_opener_pc;
						vader_array_push_i32((vader_array_t*) l3, l15);
					}
				}
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	vader_struct_vader_emit_c$BranchTargets_t* _a4_obj = (vader_struct_vader_emit_c$BranchTargets_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$BranchTargets_t));
	vader_obj_header_init(_a4_obj, 2274u);
	_a4_obj->f_continue_targets = l2;
	_a4_obj->f_break_targets = l3;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$precompute_scopes(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l17 = NULL;
	int64_t l5, l6, l11, l12, l14;
	int32_t l8, l9, l10, l13, l16;
	uint8_t l15;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &l4, &l7, &l17 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(666u, 0u, VADER_ARRAY_KIND_REF, 2287u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_U8, 1158u);
	l3 = (void*) _a2_arr;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l4));
	while ((l5 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2027u)) {
			l8 = ((int32_t) (int64_t) l5);
			vader_array_push_i32((vader_array_t*) l2, l8);
			vader_array_push_u8((vader_array_t*) l3, INT32_C(0));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2128u)) {
			l9 = ((int32_t) (int64_t) l5);
			vader_array_push_i32((vader_array_t*) l2, l9);
			vader_array_push_u8((vader_array_t*) l3, INT32_C(1));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2118u)) {
			l10 = ((int32_t) (int64_t) l5);
			vader_array_push_i32((vader_array_t*) l2, l10);
			vader_array_push_u8((vader_array_t*) l3, INT32_C(2));
		} else if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2055u)) {
			l11 = vader_array_length(((vader_array_t*) l2));
			if ((l11 > INT64_C(0))) {
				l12 = vader_chk_sub(i64, l11, INT64_C(1));
				vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				l13 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l12];
				l14 = vader_chk_sub(i64, l11, INT64_C(1));
				vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l14)
				t0 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l14, 1158u);
				l15 = ((uint8_t) t0.payload.i);
				l16 = ((int32_t) (int64_t) l5);
				vader_struct_vader_emit_c$ScopeInfo_t* _a6_obj = (vader_struct_vader_emit_c$ScopeInfo_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ScopeInfo_t));
				vader_obj_header_init(_a6_obj, 2287u);
				_a6_obj->f_opener_pc = l13;
				_a6_obj->f_kind = l15;
				_a6_obj->f_end_pc = l16;
				l17 = (void*) _a6_obj;
				vader_array_push_ref((vader_array_t*) l1, l17);
				std_core$drop_last__i32(l2);
				std_core$drop_last__vader_emit_c_ScopeKind(l3);
			}
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_c$prim_tag(void* l0, void* l1) {
	uint8_t l2;
	int32_t t0;
	t0 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l1)->f_tag;
	if ((t0 >= INT32_C(0))) {
		t0 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l1)->f_tag;
		return t0;
	}
	l2 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l1)->f_kind;
	t0 = vader_emit_c$scalar_tag(l0, l2);
	return t0;
}

static void vader_emit_c$push_array_write_backs(void* l0, void* l1, void* l2, void* l3, void* l4, int32_t l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	int64_t l7, l8, l23, l24, l28, l38;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	vader_string_t l21 = 0;
	int32_t l17, l27;
	uint8_t l39;
	vader_string_t t0 = 0;
	vader_string_t t4 = 0;
	int32_t t1;
	int64_t t2;
	uint8_t t3;
	void* t5 = NULL;
	vader_struct_vader_core_bytecode$CArrayMember_t _a3_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nraw = 28u, .nstack = 1u, .natoms = 5u };
	void* gc_roots[34] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l9, &l11, &l13, &l14, &l15, &l16, &l18, &l19, &l20, &l22,
		&l25, &l26, &l29, &l30, &l31, &l32, &l33, &l34, &l35, &l36, &l37, &t5, &_a3_storage, &l10,
		&l12, &l21, &t0, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l5 >= INT32_C(16))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = l1;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		l10 = vader_emit_c$c_field_name(l9);
		vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a1_obj, 2327u);
		_a1_obj->f_base = l2;
		_a1_obj->f_member = l10;
		_a1_obj->f_arrow = false;
		l11 = (void*) _a1_obj;
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l9)->f_name;
		l12 = vader_emit_c$field_c_name(t0);
		vader_struct_vader_emit_c_ast$CMember_t* _a2_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a2_obj, 2327u);
		_a2_obj->f_base = l3;
		_a2_obj->f_member = l12;
		_a2_obj->f_arrow = true;
		l13 = (void*) _a2_obj;
		l14 = vader_core_bytecode$nested_mirror(l9, l0);
		if (l14 == NULL) {
			vader_core_bytecode$c_array_member(l9, l0, &t1, &t2, &t3);
			l39 = t3;
			l38 = t2;
			if (t1 == INT32_C(0)) {
				l19 = vader_box_obj(0u, NULL).payload.obj;
			} else {
				vader_struct_vader_core_bytecode$CArrayMember_t* _a4_obj = &_a3_storage;
				vader_obj_header_init(_a4_obj, 2038u);
				_a4_obj->f_length = l38;
				_a4_obj->f_element = l39;
				l19 = (void*) _a4_obj;
			}
			l20 = l19;
			if (l20 == NULL) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l18 = l20;
			l22 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l23 = INT64_C(0);
			l23 = std_core$write_string_at(l22, l23, 2767u);
			l24 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_names));
			l23 = std_core$write_int(l22, l23, l24);
			l21 = std_core$finish_buffer(l22, l23);
			l25 = vader_emit_c_ast$verbatim(l21);
			vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_names, vader_box_string(1153u, l21));
			l26 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_allocations;
			l27 = ((vader_struct_vader_core_bytecode$BcField_t*) l9)->f_type_index;
			l28 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l18)->f_length;
			l29 = vader_emit_c$array_member_elements(l0, l27, l28, l11, l25);
			vader_array_push_ref((vader_array_t*) l26, l29);
			l30 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_stores;
			vader_array_t* _a5_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 1u] = l13;
			((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l3;
			l31 = (void*) _a5_arr;
			l32 = vader_emit_c_ast$perform(1317u, l31);
			vader_array_push_ref((vader_array_t*) l30, l32);
			l33 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_stores;
			vader_struct_vader_emit_c_ast$CAssign_t* _a6_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
			vader_obj_header_init(_a6_obj, 2297u);
			_a6_obj->f_target = l13;
			_a6_obj->f_value = l25;
			_a6_obj->f_operator = vader_box_obj(0u, NULL);
			l34 = (void*) _a6_obj;
			vader_array_push_ref((vader_array_t*) l33, l34);
			l35 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l4)->f_stores;
			vader_array_t* _a7_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l3;
			l36 = (void*) _a7_arr;
			l37 = vader_emit_c_ast$perform(1331u, l36);
			vader_array_push_ref((vader_array_t*) l35, l37);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l14)->f_name;
		t4 = vader_emit_c$struct_c_name(t0);
		t0 = concat_2(t4, 487u);
		t5 = vader_emit_c_ast$cast(t0, l13);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a8_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a8_obj, 2331u);
		_a8_obj->f_inner = t5;
		l15 = (void*) _a8_obj;
		l16 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l14)->f_fields;
		l17 = vader_chk_add(i32, l5, INT32_C(1));
		vader_emit_c$push_array_write_backs(l0, l16, l11, l15, l4, l17);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_binop(void* l0, uint8_t l1, uint8_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$binary_expression(l0, l1, l2);
	vader_emit_c$push_expr(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_binop_any(void* l0, uint8_t l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$val_of(l4);
	if (t0 == INT32_C(17)) {
		t0 = vader_emit_c$val_of(l3);
		if (t0 == INT32_C(17)) {
			l5 = vader_emit_c$expression_of(l4);
			l6 = vader_emit_c$expression_of(l3);
			vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l6;
			((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l5;
			l5 = (void*) _a0_arr;
			l5 = vader_emit_c_ast$call(4125u, l5);
			if (l1 == INT32_C(11)) {
				l6 = l5;
				vader_emit_c$push_expr(l0, l2, l6);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			vader_struct_vader_emit_c_ast$CUnary_t* _a1_obj = (vader_struct_vader_emit_c_ast$CUnary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CUnary_t));
			vader_obj_header_init(_a1_obj, 2347u);
			_a1_obj->f_operator = 354u;
			_a1_obj->f_operand = l5;
			l6 = (void*) _a1_obj;
			vader_emit_c$push_expr(l0, l2, l6);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	l4 = vader_emit_c$object_pointer_of(l4);
	l3 = vader_emit_c$object_pointer_of(l3);
	l3 = vader_emit_c_ast$binary(l1, l4, l3);
	vader_emit_c$push_expr(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_c_type_assert(vader_string_t l0, uint8_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l7 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l2, &l3, &l5, &l6, &l0, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$c_type_for_val_bare(l1);
	l5 = vader_emit_c_ast$verbatim(631u);
	l5 = vader_emit_c_ast$cast(l0, l5);
	l6 = vader_emit_c_ast$number(INT64_C(0));
	l5 = vader_emit_c_ast$binary((uint8_t) 11, l5, l6);
	l7 = concat_4(729u, l0, 463u, l4);
	vader_emit_c$push_width_assert(l0, l4, l5, l7, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_cmp(void* l0, uint8_t l1, uint8_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$binary_expression(l0, l1, l2);
	vader_emit_c$push_expr(l0, (uint8_t) 10, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_const(void* l0, void* l1) {
	uint8_t l2;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$const_val(l1);
	l3 = vader_emit_c$const_lit_c(((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx, l1);
	vader_emit_c$push_lit(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_count(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l2));
	if ((t0 > INT64_C(0))) {
		t0 = vader_array_length(((vader_array_t*) l2));
		l3 = vader_emit_c_ast$unsigned(t0);
		l3 = vader_emit_c_ast$designated(l1, l3);
		vader_array_push_ref((vader_array_t*) l0, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_eager(void* l0, uint8_t l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_box_t l5 = vader_box_null();
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l5, &l0, &l3, &l4, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$pop(l0);
	l4 = vader_emit_c$operand_as(l0, l4, l2);
	l3 = vader_emit_c$operand_as(l0, l3, l2);
	l5 = vader_emit_c$div_mod_helper(l1, l2);
	if (l5.tag == 0u) {
		l6 = vader_emit_c_ast$binary(l1, l4, l3);
		vader_emit_c$push_into_temporary(l0, l6, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = l5.payload.s;
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l4;
	l3 = (void*) _a0_arr;
	l3 = vader_emit_c_ast$call(l7, l3);
	vader_emit_c$push_into_temporary(l0, l3, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_exit_of(void* l0, void* l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	uint8_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l5, &t3, &l2, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
	t1 = vader_emit_c$sanitise(t0);
	l4 = vader_emit_c_ast$call(t1, l1);
	t2 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature);
	if (t2 == INT32_C(14)) {
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a0_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a0_obj, 2313u);
		_a0_obj->f_expression = l4;
		l5 = (void*) _a0_obj;
		vader_array_push_ref((vader_array_t*) l3, l5);
		t3 = vader_emit_c_ast$number(INT64_C(0));
		vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t3;
		l5 = (void*) _a1_arr;
		l5 = vader_emit_c_ast$returning(l2, l5);
		vader_array_push_ref((vader_array_t*) l3, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t3 = vader_emit_c_ast$cast(3166u, l4);
	vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t3;
	l4 = (void*) _a2_arr;
	l4 = vader_emit_c_ast$returning(l2, l4);
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_expr(void* l0, uint8_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
	vader_struct_vader_emit_c$StackExpr_t* _a0_obj = (vader_struct_vader_emit_c$StackExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackExpr_t));
	vader_obj_header_init(_a0_obj, 2289u);
	_a0_obj->f_expression = l2;
	_a0_obj->f_val = l1;
	l4 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_f32_binop(void* l0, uint8_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$f32_operand(l0, l3);
	l2 = vader_emit_c$f32_operand(l0, l2);
	t0 = vader_emit_c_ast$binary(l1, l3, l2);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t0;
	l2 = (void*) _a0_obj;
	vader_emit_c$push_expr(l0, (uint8_t) 8, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_foreign_units(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$foreign_units(((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module);
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l6));
		l7 = vader_emit_c$emit_foreign_unit(l0, l6);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l7));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_emit_c$push_helper_for(uint8_t l0) {
	vader_box_t l1;
	bool l2;
	if (l0 == INT32_C(7)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(3);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(11);
	}
	if (l2) {
		l1 = vader_box_string(1153u, 4092u);
		return l1;
	}
	if (l0 == INT32_C(8)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l1 = vader_box_string(1153u, 4093u);
	} else if (l0 == INT32_C(10)) {
		l1 = vader_box_string(1153u, 4090u);
	} else if (l0 == INT32_C(9)) {
		l1 = vader_box_string(1153u, 4089u);
	} else if (l0 == INT32_C(1)) {
		l1 = vader_box_string(1153u, 4098u);
	} else if (l0 == INT32_C(5)) {
		l1 = vader_box_string(1153u, 4094u);
	} else if (l0 == INT32_C(2)) {
		l1 = vader_box_string(1153u, 4097u);
	} else if (l0 == INT32_C(6)) {
		l1 = vader_box_string(1153u, 4091u);
	} else if (l0 == INT32_C(12)) {
		l1 = vader_box_string(1153u, 4088u);
	} else {
		if (l0 == INT32_C(13)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(0);
		}
		if (!(l2)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

static void vader_emit_c$push_i64_neg(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	bool l2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$pop(l0);
	l1 = vader_emit_c$operand_as(l0, l1, (uint8_t) 3);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2324u)) {
		l2 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l1)->f_class == INT32_C(3);
	} else {
		l2 = false;
	}
	if (l2) {
		l2 = vader_emit_c_ast$is_most_negative(l1);
	} else {
		l2 = false;
	}
	if (l2) {
		l3 = l1;
		vader_emit_c$push_lit(l0, (uint8_t) 3, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_struct_vader_emit_c_ast$CUnary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CUnary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CUnary_t));
	vader_obj_header_init(_a0_obj, 2347u);
	_a0_obj->f_operator = 545u;
	_a0_obj->f_operand = l1;
	l1 = (void*) _a0_obj;
	vader_emit_c$push_expr(l0, (uint8_t) 3, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_into_temporary(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2 == INT32_C(14))) {
		l3 = vader_emit_c$new_temporary(l0, l2);
		vader_emit_c$assign(l0, l3, l1);
		vader_emit_c$push_temporary(l0, l3, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
	l4 = vader_emit_c$evaluated_void(l0, l1);
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_leaf_asserts(void* l0, void* l1, vader_string_t l2, vader_string_t l3, vader_string_t l4, int64_t l5, void* l6, int32_t l7) {
	void* l8 = NULL;
	void* l11 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	int64_t l9, l10, l14, l15;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l18 = 0;
	vader_string_t l19 = 0;
	vader_string_t l26 = 0;
	vader_string_t l34 = 0;
	int32_t l20;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 23u, .natoms = 10u };
	void* gc_roots[33] = {
		&l0, &l1, &l6, &l8, &l11, &l16, &l17, &l21, &l22, &l23, &l24, &l25, &l27, &l28, &l29, &l30,
		&l31, &l32, &l33, &l35, &l36, &l37, &t1, &l2, &l3, &l4, &l12, &l13, &l18, &l19, &l26, &l34,
		&t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l7 >= INT32_C(16))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l8 = vader_core_bytecode$c_struct_layout(l1, l0);
	l9 = INT64_C(0);
	l10 = vader_array_length(((vader_array_t*) l1));
	while ((l9 < l10)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
		l11 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l9);
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l11)->f_c_pad;
		if (t0) {
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l12 = vader_emit_c$c_field_name(l11);
		l13 = concat_2(l3, l12);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l8)->f_offsets);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		l14 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l9];
		l15 = vader_chk_add(i64, l5, l14);
		l16 = vader_core_bytecode$nested_mirror(l11, l0);
		if (l16 == NULL) {
			t1 = vader_emit_c$null_member(l2, l13);
			vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t1;
			l21 = (void*) _a2_arr;
			l22 = vader_emit_c_ast$call(3709u, l21);
			t1 = vader_emit_c$leaf_c_width(l0, l11, l4);
			vader_array_t* _a3_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t1;
			l23 = (void*) _a3_arr;
			l24 = vader_emit_c_ast$call(3709u, l23);
			l25 = vader_emit_c_ast$binary((uint8_t) 11, l22, l24);
			l26 = concat_3(l2, 558u, l13);
			l27 = vader_emit_c$static_assert(l25, l26);
			vader_array_push_ref((vader_array_t*) l6, l27);
			l28 = vader_emit_c_ast$verbatim(l2);
			l29 = vader_emit_c_ast$verbatim(l13);
			vader_array_t* _a4_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 1u] = l29;
			((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l28;
			l30 = (void*) _a4_arr;
			l31 = vader_emit_c_ast$call(1418u, l30);
			l32 = vader_emit_c_ast$number(l15);
			l33 = vader_emit_c_ast$binary((uint8_t) 11, l31, l32);
			l34 = concat_4(l2, 558u, l13, 268u);
			l35 = vader_emit_c$static_assert(l33, l34);
			vader_array_push_ref((vader_array_t*) l6, l35);
			l36 = vader_emit_c$signedness_assert(l0, l11, l2, l13);
			if (!(l36 == NULL)) {
				l37 = l36;
				vader_array_push_ref((vader_array_t*) l6, l37);
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l17 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l16)->f_fields;
		l18 = concat_2(l13, 558u);
		t2 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l16)->f_name;
		l19 = vader_emit_c$struct_c_name(t2);
		l20 = vader_chk_add(i32, l7, INT32_C(1));
		vader_emit_c$push_leaf_asserts(l0, l17, l2, l18, l19, l15, l6, l20);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_leaf_copy(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	int32_t l7;
	vader_box_t l8 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &l8, &l0, &l1, &l2, &l3, &l5, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_core_bytecode$resource_at(l1, l0);
	if (!(l6 == NULL)) {
		vader_emit_c$push_resource_copy(l0, l6, l2, l3, l4, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_core_bytecode$BcField_t*) l1)->f_type_index;
	l8 = vader_core_bytecode$nullable_variant(l0, l7, (uint8_t) 15);
	if (!(l8.tag == 0u)) {
		l6 = vader_emit_c$pointer_of_box(l3);
		l7 = ((int32_t) l8.payload.i);
		l6 = vader_emit_c$pointer_copy(l2, l3, l6, l7, l4);
		vader_array_push_ref((vader_array_t*) l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l4) {
		l6 = l2;
	} else {
		l6 = l3;
	}
	if (l4) {
		l9 = l3;
	} else {
		l9 = l2;
	}
	vader_struct_vader_emit_c_ast$CCastToTypeOf_t* _a0_obj = (vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCastToTypeOf_t));
	vader_obj_header_init(_a0_obj, 2304u);
	_a0_obj->f_model = l6;
	_a0_obj->f_value = l9;
	l9 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CAssign_t* _a1_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a1_obj, 2297u);
	_a1_obj->f_target = l6;
	_a1_obj->f_value = l9;
	_a1_obj->f_operator = vader_box_obj(0u, NULL);
	l6 = (void*) _a1_obj;
	vader_array_push_ref((vader_array_t*) l5, l6);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_lit(void* l0, uint8_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
	vader_struct_vader_emit_c$StackLit_t* _a0_obj = (vader_struct_vader_emit_c$StackLit_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackLit_t));
	vader_obj_header_init(_a0_obj, 2290u);
	_a0_obj->f_expression = l2;
	_a0_obj->f_val = l1;
	l4 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_local_ref(void* l0, int32_t l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
	vader_struct_vader_emit_c$StackLocalRef_t* _a0_obj = (vader_struct_vader_emit_c$StackLocalRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackLocalRef_t));
	vader_obj_header_init(_a0_obj, 2291u);
	_a0_obj->f_slot = l1;
	_a0_obj->f_val = l2;
	l4 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_member_copies(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5, int32_t l6) {
	void* l7 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	int64_t l8, l9, l25;
	vader_string_t l11 = 0;
	vader_string_t l13 = 0;
	int32_t l18;
	uint8_t l26;
	bool t0;
	vader_string_t t1 = 0;
	vader_string_t t5 = 0;
	int32_t t2;
	int64_t t3;
	uint8_t t4;
	void* t6 = NULL;
	vader_struct_vader_core_bytecode$CArrayMember_t _a3_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nraw = 19u, .nstack = 1u, .natoms = 4u };
	void* gc_roots[24] = {
		&l0, &l1, &l2, &l3, &l5, &l7, &l10, &l12, &l14, &l15, &l16, &l17, &l19, &l20, &l21, &l22,
		&l23, &l24, &t6, &_a3_storage, &l11, &l13, &t1, &t5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l6 >= INT32_C(16))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = l1;
	l8 = vader_array_length(((vader_array_t*) l7));
	l9 = INT64_C(0);
	while ((l9 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
		l10 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l9);
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l10)->f_c_pad;
		if (t0) {
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l11 = vader_emit_c$c_field_name(l10);
		vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a1_obj, 2327u);
		_a1_obj->f_base = l2;
		_a1_obj->f_member = l11;
		_a1_obj->f_arrow = false;
		l12 = (void*) _a1_obj;
		t1 = ((vader_struct_vader_core_bytecode$BcField_t*) l10)->f_name;
		l13 = vader_emit_c$field_c_name(t1);
		vader_struct_vader_emit_c_ast$CMember_t* _a2_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a2_obj, 2327u);
		_a2_obj->f_base = l3;
		_a2_obj->f_member = l13;
		_a2_obj->f_arrow = true;
		l14 = (void*) _a2_obj;
		l15 = vader_core_bytecode$nested_mirror(l10, l0);
		if (l15 == NULL) {
			vader_core_bytecode$c_array_member(l10, l0, &t2, &t3, &t4);
			l26 = t4;
			l25 = t3;
			if (t2 == INT32_C(0)) {
				l19 = vader_box_obj(0u, NULL).payload.obj;
			} else {
				vader_struct_vader_core_bytecode$CArrayMember_t* _a4_obj = &_a3_storage;
				vader_obj_header_init(_a4_obj, 2038u);
				_a4_obj->f_length = l25;
				_a4_obj->f_element = l26;
				l19 = (void*) _a4_obj;
			}
			if (l19 == NULL) {
				vader_emit_c$push_leaf_copy(l0, l10, l12, l14, l4, l5);
			} else if (l4) {
				l20 = vader_emit_c_ast$cast(4111u, l14);
				vader_array_t* _a5_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = l12;
				l21 = (void*) _a5_arr;
				l22 = vader_emit_c_ast$call(3709u, l21);
				vader_array_t* _a6_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 2u] = l22;
				((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 1u] = l20;
				((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = l12;
				l23 = (void*) _a6_arr;
				l24 = vader_emit_c_ast$perform(4138u, l23);
				vader_array_push_ref((vader_array_t*) l5, l24);
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t1 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l15)->f_name;
		t5 = vader_emit_c$struct_c_name(t1);
		t1 = concat_2(t5, 487u);
		t6 = vader_emit_c_ast$cast(t1, l14);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a7_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a7_obj, 2331u);
		_a7_obj->f_inner = t6;
		l16 = (void*) _a7_obj;
		l17 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l15)->f_fields;
		l18 = vader_chk_add(i32, l6, INT32_C(1));
		vader_emit_c$push_member_copies(l0, l17, l12, l16, l4, l5, l18);
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_emit_c$push_mirror_allocation(void* l0, int32_t l1, void* l2, void* l3, void* l4, void* l5, int32_t l6) {
	vader_string_t l7 = 0;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_string_t l17 = 0;
	vader_string_t l25 = 0;
	void* l8 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	int64_t l9, l10, l27, l28, l32, l37;
	int32_t l19, l20, l31;
	uint8_t l38;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	int32_t t3;
	int64_t t4;
	uint8_t t5;
	vader_struct_vader_core_bytecode$CArrayMember_t _a5_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nraw = 23u, .nstack = 1u, .natoms = 6u };
	void* gc_roots[30] = {
		&l0, &l2, &l3, &l4, &l5, &l8, &l13, &l14, &l15, &l16, &l18, &l21, &l22, &l23, &l24, &l26,
		&l29, &l30, &l33, &l34, &l35, &l36, &t1, &_a5_storage, &l7, &l11, &l12, &l17, &l25, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l8 = (void*) vader_buffer_new((size_t) INT64_C(23));
	l9 = INT64_C(0);
	l9 = std_core$write_string_at(l8, l9, 3486u);
	l10 = vader_array_length(((vader_array_t*) l3));
	l9 = std_core$write_int(l8, l9, l10);
	l7 = std_core$finish_buffer(l8, l9);
	vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l7));
	t0 = vader_emit_c$bc_struct_name(l0, l1);
	l11 = vader_emit_c$struct_c_name(t0);
	l12 = concat_2(l11, 487u);
	t1 = (void*) &vader_data_84;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l8 = vader_emit_c_ast$declaration(l12, l7, l8);
	vader_array_push_ref((vader_array_t*) l4, l8);
	vader_array_t* _a1_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l8 = (void*) _a1_arr;
	l13 = vader_emit_c$bc_struct_fields(l0, l1);
	l9 = vader_array_length(((vader_array_t*) l13));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
		l14 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
		t2 = ((vader_struct_vader_core_bytecode$BcField_t*) l14)->f_c_pad;
		if (t2) {
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l15 = vader_emit_c_ast$verbatim(l7);
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l14)->f_name;
		l12 = vader_emit_c$field_c_name(t0);
		vader_struct_vader_emit_c_ast$CMember_t* _a3_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a3_obj, 2327u);
		_a3_obj->f_base = l15;
		_a3_obj->f_member = l12;
		_a3_obj->f_arrow = true;
		l16 = (void*) _a3_obj;
		l17 = vader_emit_c$c_field_name(l14);
		vader_struct_vader_emit_c_ast$CMember_t* _a4_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a4_obj, 2327u);
		_a4_obj->f_base = l2;
		_a4_obj->f_member = l17;
		_a4_obj->f_arrow = false;
		l18 = (void*) _a4_obj;
		t1 = vader_core_bytecode$nested_mirror(l14, l0);
		if (t1 == NULL) {
			vader_core_bytecode$c_array_member(l14, l0, &t3, &t4, &t5);
			l38 = t5;
			l37 = t4;
			if (t3 == INT32_C(0)) {
				l23 = vader_box_obj(0u, NULL).payload.obj;
			} else {
				vader_struct_vader_core_bytecode$CArrayMember_t* _a6_obj = &_a5_storage;
				vader_obj_header_init(_a6_obj, 2038u);
				_a6_obj->f_length = l37;
				_a6_obj->f_element = l38;
				l23 = (void*) _a6_obj;
			}
			l24 = l23;
			if (l24 == NULL) {
				vader_emit_c$push_leaf_copy(l0, l14, l18, l16, false, l8);
				l10 = (l10 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l26 = (void*) vader_buffer_new((size_t) INT64_C(23));
			l27 = INT64_C(0);
			l27 = std_core$write_string_at(l26, l27, 3486u);
			l28 = vader_array_length(((vader_array_t*) l3));
			l27 = std_core$write_int(l26, l27, l28);
			l25 = std_core$finish_buffer(l26, l27);
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l25));
			t1 = (void*) &vader_data_84;
			vader_array_t* _a7_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			l29 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
			l30 = vader_emit_c_ast$declaration(4275u, l25, l29);
			vader_array_push_ref((vader_array_t*) l4, l30);
			l31 = ((vader_struct_vader_core_bytecode$BcField_t*) l14)->f_type_index;
			l32 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l24)->f_length;
			l33 = vader_emit_c_ast$verbatim(l25);
			l34 = vader_emit_c$array_member_elements(l0, l31, l32, l18, l33);
			vader_array_push_ref((vader_array_t*) l5, l34);
			l35 = vader_emit_c_ast$verbatim(l25);
			vader_struct_vader_emit_c_ast$CAssign_t* _a8_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
			vader_obj_header_init(_a8_obj, 2297u);
			_a8_obj->f_target = l16;
			_a8_obj->f_value = l35;
			_a8_obj->f_operator = vader_box_obj(0u, NULL);
			l36 = (void*) _a8_obj;
			vader_array_push_ref((vader_array_t*) l8, l36);
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t3 = vader_chk_add(i32, l6, INT32_C(1));
		if ((t3 >= INT32_C(16))) {
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l19 = ((vader_struct_vader_core_bytecode$BcField_t*) l14)->f_type_index;
		l20 = vader_chk_add(i32, l6, INT32_C(1));
		t0 = vader_emit_c$push_mirror_allocation(l0, l19, l18, l3, l4, l5, l20);
		l21 = vader_emit_c_ast$verbatim(t0);
		vader_struct_vader_emit_c_ast$CAssign_t* _a9_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a9_obj, 2297u);
		_a9_obj->f_target = l16;
		_a9_obj->f_value = l21;
		_a9_obj->f_operator = vader_box_obj(0u, NULL);
		l22 = (void*) _a9_obj;
		vader_array_push_ref((vader_array_t*) l8, l22);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l13 = vader_emit_c_ast$verbatim(l7);
	l14 = vader_emit_c$gc_allocation(l11);
	vader_struct_vader_emit_c_ast$CAssign_t* _a10_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
	vader_obj_header_init(_a10_obj, 2297u);
	_a10_obj->f_target = l13;
	_a10_obj->f_value = l14;
	_a10_obj->f_operator = vader_box_obj(0u, NULL);
	l13 = (void*) _a10_obj;
	vader_array_push_ref((vader_array_t*) l5, l13);
	l13 = vader_emit_c_ast$verbatim(l7);
	l14 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l9 = INT64_C(0);
	l10 = ((int64_t) (int32_t) l1);
	l9 = std_core$write_int(l14, l9, l10);
	l9 = std_core$write_string_at(l14, l9, 3986u);
	t0 = std_core$finish_buffer(l14, l9);
	l14 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a11_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 1u] = l14;
	((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = l13;
	l13 = (void*) _a11_arr;
	l13 = vader_emit_c_ast$perform(4186u, l13);
	vader_array_push_ref((vader_array_t*) l5, l13);
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l8);
	{ vader_string_t __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$push_object(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$cast(4275u, l1);
	vader_emit_c$push_into_temporary(l0, l2, (uint8_t) 16);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_offset_list(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	vader_string_t l8 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &t1, &l0, &l2, &l3, &l4, &l7, &l1, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l2));
	if (t0 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l2;
	t0 = vader_array_length(((vader_array_t*) l3));
	vader_array_t* _a0_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l4 = (void*) _a0_arr;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		t2 = t1.payload.s;
		l7 = __lambda_vader_emit_c_23(t2);
		vader_array_push_ref((vader_array_t*) l4, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l3 = l4;
	l8 = concat_3(558u, l1, 1458u);
	vader_struct_vader_emit_c_ast$CCompoundLiteral_t* _a2_obj = (vader_struct_vader_emit_c_ast$CCompoundLiteral_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCompoundLiteral_t));
	vader_obj_header_init(_a2_obj, 2305u);
	_a2_obj->f_type = 2683u;
	_a2_obj->f_elements = l3;
	l3 = (void*) _a2_obj;
	l3 = vader_emit_c_ast$designated(l8, l3);
	vader_array_push_ref((vader_array_t*) l0, l3);
	l8 = concat_3(558u, l1, 1451u);
	t0 = vader_array_length(((vader_array_t*) l2));
	l3 = vader_emit_c_ast$number(t0);
	l3 = vader_emit_c_ast$designated(l8, l3);
	vader_array_push_ref((vader_array_t*) l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_pointee_assert(vader_string_t l0, uint8_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l2, &l3, &l6, &l0, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c$c_type_for_val_bare(l1);
	l5 = concat_5(729u, l0, 466u, l4, 1374u);
	l6 = vader_emit_c$pointee_signedness(l0, l1);
	vader_emit_c$push_width_assert(l0, l4, l6, l5, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_pool_array(void* l0, void* l1, vader_string_t l2, uint8_t l3, void* l4) {
	int64_t l5, l9;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	uint8_t l7;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	vader_string_t t0 = 0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 4u };
	void* gc_roots[11] = { &l0, &l1, &l4, &l10, &l11, &l12, &t2, &l2, &l6, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_array_length(((vader_array_t*) l4));
	t0 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_name;
	l6 = concat_2(t0, 1448u);
	l7 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_storage;
	l8 = l2;
	l9 = (int64_t) vader_string_byte_len(l8);
	l10 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l9));
	l9 = INT64_C(0);
	l9 = std_core$write_string_at(l10, l9, 1300u);
	l9 = std_core$write_string_at(l10, l9, l8);
	l9 = std_core$write_string_at(l10, l9, 499u);
	l9 = std_core$write_int(l10, l9, l5);
	l9 = std_core$write_string_at(l10, l9, 449u);
	l8 = std_core$finish_buffer(l10, l9);
	t1 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_element_tag;
	l10 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
	l11 = vader_emit_c$array_kind_constant(l3);
	l12 = vader_emit_c_ast$unsigned(l5);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l12;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l11;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l10;
	l10 = (void*) _a0_arr;
	l10 = vader_emit_c_ast$call(1321u, l10);
	l11 = vader_emit_c_ast$initializer_list(l4);
	l11 = vader_emit_c_ast$designated(598u, l11);
	vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l11;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l10;
	t2 = (void*) _a1_arr;
	l10 = vader_emit_c_ast$initializer_list(t2);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a2_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a2_obj, 2309u);
	_a2_obj->f_name = l6;
	_a2_obj->f_length = vader_box_obj(0u, NULL);
	_a2_obj->f_value = l10;
	l10 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a3_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a3_obj, 2318u);
	_a3_obj->f_storage = l7;
	_a3_obj->f_constant = true;
	_a3_obj->f_type = l8;
	_a3_obj->f_declarator = l10;
	l10 = (void*) _a3_obj;
	vader_array_push_ref((vader_array_t*) l0, l10);
	l7 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_storage;
	l8 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_name;
	t1 = ((vader_struct_vader_emit_c$PoolArray_t*) l1)->f_type_id;
	l10 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
	l11 = vader_emit_c_ast$unsigned(l5);
	t2 = vader_emit_c_ast$verbatim(l6);
	l12 = vader_emit_c_ast$address_of(t2);
	vader_array_t* _a4_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 2u] = l12;
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 1u] = l11;
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l10;
	l10 = (void*) _a4_arr;
	l10 = vader_emit_c_ast$call(1318u, l10);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a5_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a5_obj, 2309u);
	_a5_obj->f_name = l8;
	_a5_obj->f_length = vader_box_obj(0u, NULL);
	_a5_obj->f_value = l10;
	l10 = (void*) _a5_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a6_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a6_obj, 2318u);
	_a6_obj->f_storage = l7;
	_a6_obj->f_constant = true;
	_a6_obj->f_type = 4110u;
	_a6_obj->f_declarator = l10;
	l10 = (void*) _a6_obj;
	vader_array_push_ref((vader_array_t*) l0, l10);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_resource_copy(void* l0, void* l1, void* l2, void* l3, bool l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l8;
	vader_string_t l9 = 0;
	int32_t l10;
	vader_box_t l11 = vader_box_null();
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 3u };
	void* gc_roots[14] = {
		&l11, &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l12, &l13, &t2, &l9, &t0, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_name;
	t1 = vader_emit_c$struct_c_name(t0);
	t0 = concat_2(t1, 487u);
	t2 = vader_emit_c_ast$cast(t0, l3);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t2;
	l6 = (void*) _a0_obj;
	l7 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields;
	l8 = vader_core_bytecode$resource_address_rank(l1);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
	l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
	l9 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_name;
	l9 = concat_2(2920u, l9);
	vader_struct_vader_emit_c_ast$CMember_t* _a2_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a2_obj, 2327u);
	_a2_obj->f_base = l6;
	_a2_obj->f_member = l9;
	_a2_obj->f_arrow = true;
	l6 = (void*) _a2_obj;
	l10 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_type_index;
	l11 = vader_core_bytecode$nullable_variant(l0, l10, (uint8_t) 15);
	if (l11.tag == 0u) {
		vader_host_std_core$Runtime$panic(2791u);
		vader_unreachable("a no-return call returned");
	} else {
		l10 = ((int32_t) l11.payload.i);
		t2 = (void*) &vader_data_84;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		l7 = vader_emit_c_ast$binary((uint8_t) 11, l3, l7);
		t2 = (void*) &vader_data_84;
		vader_array_t* _a4_slotarr = ((vader_array_t*) t2);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		l12 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
		l13 = vader_emit_c$pointer_of_box(l6);
		vader_struct_vader_emit_c_ast$CConditional_t* _a5_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
		vader_obj_header_init(_a5_obj, 2306u);
		_a5_obj->f_condition = l7;
		_a5_obj->f_then_value = l12;
		_a5_obj->f_else_value = l13;
		l7 = (void*) _a5_obj;
		l6 = vader_emit_c$pointer_copy(l2, l6, l7, l10, l4);
		vader_array_push_ref((vader_array_t*) l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_emit_c$push_shift(void* l0, uint8_t l1, uint8_t l2) {
	int64_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$shift_count_mask(l2);
	l4 = vader_emit_c$pop(l0);
	t0 = vader_emit_c$literal_within(l4, l3);
	if (t0) {
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack, l4);
		vader_emit_c$push_binop(l0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = vader_emit_c$operand_as(l0, l4, l2);
	l5 = vader_emit_c_ast$number(l3);
	t1 = vader_emit_c_ast$binary((uint8_t) 13, l4, l5);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t1;
	l4 = (void*) _a0_obj;
	vader_emit_c$push_expr(l0, l2, l4);
	vader_emit_c$push_binop(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_struct_field(void* l0, int32_t l1, int32_t l2, void* l3, uint8_t l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l10 = 0;
	int32_t l8;
	uint8_t l9;
	int64_t l13, l14, l15;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	int64_t t2, t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t1, &l0, &l3, &l5, &l6, &l11, &l12, &l16, &t4, &l7, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2018u))) {
		l11 = (void*) vader_buffer_new((size_t) INT64_C(59));
		l13 = INT64_C(0);
		l13 = std_core$write_string_at(l11, l13, 3790u);
		l14 = ((int64_t) (int32_t) l1);
		l13 = std_core$write_int(l11, l13, l14);
		t0 = std_core$finish_buffer(l11, l13);
		std_abort$todo(t0);
		vader_unreachable("a no-return call returned");
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_struct_c_names);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
	l7 = t1.payload.s;
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l6)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
	l8 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_type_index;
	l9 = vader_emit_c$val_type_of_field(l5, l8);
	if (l9 == INT32_C(14)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = vader_emit_c$object_pointer(l3, l4);
	l10 = ((vader_struct_vader_core_bytecode$BcField_t*) l6)->f_name;
	l6 = vader_emit_c$field_of_1(l7, l5, l10);
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_layout_siblings);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
	l11 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l1);
	t2 = vader_array_length(((vader_array_t*) l11));
	if (t2 == INT64_C(0)) {
		vader_emit_c$push_expr(l0, l9, l6);
	} else {
		l12 = vader_emit_c$tag_expression(l3, l4);
		l13 = INT64_C(0);
		l14 = vader_array_length(((vader_array_t*) l11));
		while ((l13 < l14)) {
			t2 = vader_array_length(((vader_array_t*) l11));
			t3 = vader_chk_sub(i64, t2, INT64_C(1));
			l15 = vader_chk_sub(i64, t3, l13);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l15)
			l8 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l15];
			l16 = vader_emit_c$erased_sibling_field_read(l0, l8, l2, l9, l5);
			t4 = vader_emit_c$tag_equals(l12, l8);
			vader_struct_vader_emit_c_ast$CConditional_t* _a5_obj = (vader_struct_vader_emit_c_ast$CConditional_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CConditional_t));
			vader_obj_header_init(_a5_obj, 2306u);
			_a5_obj->f_condition = t4;
			_a5_obj->f_then_value = l16;
			_a5_obj->f_else_value = l6;
			t4 = (void*) _a5_obj;
			vader_struct_vader_emit_c_ast$CParenthesized_t* _a6_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
			vader_obj_header_init(_a6_obj, 2331u);
			_a6_obj->f_inner = t4;
			l6 = (void*) _a6_obj;
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		vader_emit_c$push_expr(l0, l9, l6);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_temporary(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_stack;
	vader_struct_vader_emit_c$StackTemporary_t* _a0_obj = (vader_struct_vader_emit_c$StackTemporary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$StackTemporary_t));
	vader_obj_header_init(_a0_obj, 2293u);
	_a0_obj->f_temporary = l1;
	_a0_obj->f_val = l2;
	l4 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_unop(void* l0, vader_string_t l1, uint8_t l2) {
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c$pop(l0);
	l3 = vader_emit_c$operand_as(l0, l3, l2);
	vader_struct_vader_emit_c_ast$CUnary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CUnary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CUnary_t));
	vader_obj_header_init(_a0_obj, 2347u);
	_a0_obj->f_operator = l1;
	_a0_obj->f_operand = l3;
	l3 = (void*) _a0_obj;
	vader_emit_c$push_expr(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$push_width_assert(vader_string_t l0, vader_string_t l1, void* l2, vader_string_t l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l2, &l4, &l5, &l6, &l7, &t1, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$$array$Contains$contains__string(l4, l3);
	if (!(t0)) {
		vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l3));
		t1 = vader_emit_c_ast$verbatim(l0);
		vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
		l6 = (void*) _a0_arr;
		l6 = vader_emit_c_ast$call(3709u, l6);
		t1 = vader_emit_c_ast$verbatim(l1);
		vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t1;
		l7 = (void*) _a1_arr;
		l7 = vader_emit_c_ast$call(3709u, l7);
		l6 = vader_emit_c_ast$binary((uint8_t) 11, l6, l7);
		t1 = vader_emit_c_ast$binary((uint8_t) 16, l6, l2);
		l6 = vader_emit_c$static_assert(t1, l3);
		vader_array_push_ref((vader_array_t*) l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int64_t vader_emit_c$rank_in(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l2, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_core$index_of__string(l0, l1);
	if (l2.tag == 0u) {
		vader_array_push_scalar((vader_array_t*) l0, vader_box_string(1153u, l1));
		t0 = vader_array_length(((vader_array_t*) l0));
		t1 = vader_chk_sub(i64, t0, INT64_C(1));
		{ int64_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((int64_t) l2.payload.i);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$read_back(void* l0, void* l1) {
	vader_box_t t0 = vader_box_null();
	uint8_t t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t0, &l0, &l1, &t3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$c_result_type(l0);
	if (!(t0.tag == 0u)) {
		t1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature);
		t2 = vader_emit_c$c_type_for_val_bare(t1);
		t3 = vader_emit_c_ast$cast(t2, l1);
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$read_string_argument(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	int64_t l4;
	vader_string_t t0 = 0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 2539u);
	l4 = std_core$write_int(l3, l4, l2);
	t0 = std_core$finish_buffer(l3, l4);
	l3 = vader_emit_c_ast$verbatim(t0);
	t1 = vader_core_bytecode$param_reads_without_const(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature, l2);
	if (!(t1)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$extern_parameter_type(l0, l1, l2);
	t2 = vader_emit_c_ast$cast(t0, l3);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$reboxes_to_own_tag(void* l0, int32_t l1, uint8_t l2) {
	int32_t t0;
	t0 = vader_emit_c$class_tag_of(l0, l2);
	return t0 == l1;
}

static void* vader_emit_c$ref_box(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l0;
	l1 = (void*) _a0_arr;
	t0 = vader_emit_c_ast$call(4190u, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$ref_carrying_element(void* l0) {
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2004u || ((vader_obj_header_t*) l0)->type_index == 2007u || ((vader_obj_header_t*) l0)->type_index == 2014u || ((vader_obj_header_t*) l0)->type_index == 2018u))) {
		return true;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2019u))) {
		return false;
	}
	return ((vader_struct_vader_core_bytecode$BcUnion_t*) l0)->f_val == INT32_C(16);
}

static void* vader_emit_c$relay_declarations(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	int64_t l6, l7, l10, l14;
	vader_string_t l8 = 0;
	vader_string_t l11 = 0;
	bool l16;
	int64_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	uint8_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 3u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l9, &l12, &l13, &l15, &t2, &l8, &l11, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_signature;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
	vader_array_t* _a0_arr = vader_array_reserve(671u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2314u);
	l4 = (void*) _a0_arr;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
	vader_array_t* _a1_arr = vader_array_reserve(923u, (int64_t) t0, VADER_ARRAY_KIND_REF, 3703u);
	l5 = (void*) _a1_arr;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l3)->f_params));
	while ((l6 < l7)) {
		l8 = vader_emit_c$extern_parameter_type(l1, l2, l6);
		l9 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l9, l10, 2107u);
		l10 = std_core$write_int(l9, l10, l6);
		l11 = std_core$finish_buffer(l9, l10);
		vader_struct_vader_emit_c_ast$CField_t* _a2_obj = (vader_struct_vader_emit_c_ast$CField_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CField_t));
		vader_obj_header_init(_a2_obj, 2314u);
		_a2_obj->f_type = l8;
		_a2_obj->f_name = l11;
		l12 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l4, l12);
		l13 = (void*) vader_buffer_new((size_t) INT64_C(24));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l13, l14, 2897u);
		l14 = std_core$write_int(l13, l14, l6);
		t1 = std_core$finish_buffer(l13, l14);
		l15 = vader_emit_c_ast$verbatim(t1);
		vader_array_push_ref((vader_array_t*) l5, l15);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	t1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
	l5 = vader_emit_c_ast$call(t1, l5);
	l8 = vader_emit_c$relay_frame_name(l1);
	l8 = concat_3(3789u, l8, 487u);
	l9 = vader_emit_c_ast$verbatim(3591u);
	l9 = vader_emit_c_ast$cast(l8, l9);
	t2 = vader_emit_c_ast$declaration(l8, 2896u, l9);
	vader_array_t* _a3_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t2;
	l9 = (void*) _a3_arr;
	t3 = vader_core_bytecode$bc_single_result(l3);
	if (t3 == INT32_C(14)) {
		vader_struct_vader_emit_c_ast$CExpressionStatement_t* _a4_obj = (vader_struct_vader_emit_c_ast$CExpressionStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CExpressionStatement_t));
		vader_obj_header_init(_a4_obj, 2313u);
		_a4_obj->f_expression = l5;
		l3 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l9, l3);
	} else {
		t1 = vader_emit_c$held_result_type(l1, l2);
		vader_struct_vader_emit_c_ast$CField_t* _a5_obj = (vader_struct_vader_emit_c_ast$CField_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CField_t));
		vader_obj_header_init(_a5_obj, 2314u);
		_a5_obj->f_type = t1;
		_a5_obj->f_name = 3584u;
		l2 = (void*) _a5_obj;
		vader_array_push_ref((vader_array_t*) l4, l2);
		t2 = vader_emit_c_ast$verbatim(2898u);
		vader_struct_vader_emit_c_ast$CAssign_t* _a6_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a6_obj, 2297u);
		_a6_obj->f_target = t2;
		_a6_obj->f_value = l5;
		_a6_obj->f_operator = vader_box_obj(0u, NULL);
		l2 = (void*) _a6_obj;
		vader_array_push_ref((vader_array_t*) l9, l2);
	}
	t0 = vader_array_length(((vader_array_t*) l4));
	if (t0 == INT64_C(0)) {
		vader_struct_vader_emit_c_ast$CField_t* _a7_obj = (vader_struct_vader_emit_c_ast$CField_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CField_t));
		vader_obj_header_init(_a7_obj, 2314u);
		_a7_obj->f_type = 2624u;
		_a7_obj->f_name = 4057u;
		l2 = (void*) _a7_obj;
		vader_array_push_ref((vader_array_t*) l4, l2);
	}
	t1 = vader_emit_c$relay_frame_name(l1);
	vader_struct_vader_emit_c_ast$CStructDefinition_t* _a8_obj = (vader_struct_vader_emit_c_ast$CStructDefinition_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStructDefinition_t));
	vader_obj_header_init(_a8_obj, 2343u);
	_a8_obj->f_name = t1;
	_a8_obj->f_fields = l4;
	l2 = (void*) _a8_obj;
	l16 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	l8 = vader_emit_c$relay_runner_name(l1);
	vader_struct_vader_emit_c_ast$CParameter_t* _a9_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a9_obj, 2330u);
	_a9_obj->f_type = 4275u;
	_a9_obj->f_name = 3591u;
	t2 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(674u, 1u, VADER_ARRAY_KIND_REF, 2330u);
	((void**) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = t2;
	l3 = (void*) _a10_arr;
	vader_struct_vader_emit_c_ast$CSignature_t* _a11_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a11_obj, 2340u);
	_a11_obj->f_storage = (uint8_t) 0;
	_a11_obj->f_inline = l16;
	_a11_obj->f_result = 4273u;
	_a11_obj->f_name = l8;
	_a11_obj->f_parameters = l3;
	l3 = (void*) _a11_obj;
	vader_array_t* _a12_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l4 = (void*) _a12_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a13_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a13_obj, 2299u);
	_a13_obj->f_body = l9;
	l5 = (void*) _a13_obj;
	vader_struct_vader_emit_c_ast$CFunction_t* _a14_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a14_obj, 2316u);
	_a14_obj->f_signature = l3;
	_a14_obj->f_prologue = l4;
	_a14_obj->f_body = l5;
	l3 = (void*) _a14_obj;
	vader_array_t* _a15_arr = vader_array_new(925u, 2u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 1u] = l3;
	((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = l2;
	t2 = (void*) _a15_arr;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$relay_frame_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
	l1 = vader_emit_c$sanitise(t0);
	t0 = concat_2(4191u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$relay_runner_name(void* l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$relay_frame_name(l0);
	t1 = concat_2(t0, 1462u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$renamed_argument(void* l0, int64_t l1, void* l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l3, &l0, &l2, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_bytecode$param_c_type(l0, l1);
	if (l3.tag == 0u) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l3.payload.s;
	t1 = vader_emit_c_ast$cast(t0, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$return_statement(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	bool l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l2)->f_stores;
	l4 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l2)->f_value;
	l5 = ((vader_struct_vader_emit_c_ast$CReturn_t*) l2)->f_snapshot_type;
	l6 = ((vader_struct_vader_emit_c$FnState_t*) l0)->f_needs_frame;
	vader_struct_vader_emit_c_ast$CReturn_t* _a0_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a0_obj, 2336u);
	_a0_obj->f_stores = l3;
	_a0_obj->f_value = l4;
	_a0_obj->f_snapshot_type = l5;
	_a0_obj->f_pops_frame = l6;
	l2 = (void*) _a0_obj;
	vader_emit_c$append_statement(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$returned_through(uint8_t l0, vader_string_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l3, &l5, &l6, &t0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(16)) {
		t0 = vader_emit_c$argument(INT64_C(0));
		vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
		l3 = (void*) _a0_arr;
		l3 = vader_emit_c_ast$returning(l1, l3);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(17)) {
		l4 = true;
	} else {
		l4 = l0 == INT32_C(13);
	}
	if (l4) {
		t0 = vader_emit_c$argument(INT64_C(0));
		vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
		l5 = (void*) _a1_arr;
		l3 = vader_emit_c_ast$returning(l2, l5);
	} else {
		if (l0 == INT32_C(0)) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(1);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(2);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(3);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(4);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(5);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(6);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l0 == INT32_C(7);
		}
		if (l4) {
			vader_array_t* _a2_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
			l5 = (void*) _a2_arr;
			l6 = vader_emit_c$argument(INT64_C(0));
			vader_struct_vader_emit_c_ast$CReturn_t* _a3_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
			vader_obj_header_init(_a3_obj, 2336u);
			_a3_obj->f_stores = l5;
			_a3_obj->f_value = l6;
			_a3_obj->f_snapshot_type = 0u;
			_a3_obj->f_pops_frame = false;
			l3 = (void*) _a3_obj;
		} else {
			if (l0 == INT32_C(8)) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(9);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(10);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(11);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(12);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(14);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(15);
			}
			if (!(l4)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			vader_array_t* _a4_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
			l5 = (void*) _a4_arr;
			l6 = vader_emit_c$argument(INT64_C(0));
			vader_struct_vader_emit_c_ast$CReturn_t* _a5_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
			vader_obj_header_init(_a5_obj, 2336u);
			_a5_obj->f_stores = l5;
			_a5_obj->f_value = l6;
			_a5_obj->f_snapshot_type = 0u;
			_a5_obj->f_pops_frame = false;
			l3 = (void*) _a5_obj;
		}
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$returns_at(void* l0, int64_t l1) {
	int64_t l2;
	bool l3;
	int64_t t0;
	void* t1;
	void* t2;
	t0 = vader_array_length(((vader_array_t*) l0));
	l2 = vader_chk_sub(i64, t0, l1);
	if (l2 == INT64_C(0)) {
		return true;
	}
	if (l2 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return (t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2136u);
	}
	if (l2 == INT64_C(2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
		t2 = vader_core_bytecode$const_op_of(t1);
		l3 = !(t2 == NULL);
	} else {
		l3 = false;
	}
	if (l3) {
		l2 = vader_chk_add(i64, l1, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2);
		return (t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2136u);
	}
	return false;
}

static void* vader_emit_c$runtime_start(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_emit_c_ast$verbatim(4114u);
	l3 = vader_emit_c_ast$verbatim(1304u);
	vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l3;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
	l2 = (void*) _a0_arr;
	t0 = vader_emit_c_ast$perform(4116u, l2);
	vader_array_t* _a1_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l2 = (void*) _a1_arr;
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_globals));
	if ((t1 > INT64_C(0))) {
		l3 = vader_emit_c_ast$verbatim(4179u);
		t0 = vader_emit_c_ast$verbatim(4182u);
		l4 = vader_emit_c_ast$address_of(t0);
		vader_struct_vader_emit_c_ast$CAssign_t* _a2_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a2_obj, 2297u);
		_a2_obj->f_target = l3;
		_a2_obj->f_value = l4;
		_a2_obj->f_operator = vader_box_obj(0u, NULL);
		l3 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l2, l3);
	}
	vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l1);
	vader_array_t* _a3_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l3 = (void*) _a3_arr;
	l3 = vader_emit_c_ast$perform(4176u, l3);
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_emit_c$safepoint_result_arity(void* l0, void* l1, int64_t l2) {
	int32_t l3;
	void* l4;
	int64_t l5;
	void* t0;
	int64_t t1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1996u)) {
		if (!(l2 != INT64_C(2))) {
			return vader_box_i64(1157u, INT64_C(0));
		}
		return vader_box_obj(0u, NULL);
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2040u))) {
		return vader_box_obj(0u, NULL);
	}
	l3 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature;
	l5 = vader_core_bytecode$bc_result_arity(l4);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l4)->f_params));
	if (t1 != l2) {
		return vader_box_obj(0u, NULL);
	}
	if (!((l5 > INT64_C(1)))) {
		return vader_box_i64(1157u, l5);
	}
	return vader_box_obj(0u, NULL);
}

static vader_string_t vader_emit_c$sanitise(vader_string_t l0) {
	int64_t l1, l2;
	uint8_t l3;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = INT64_C(0);
	l2 = (int64_t) vader_string_byte_len(l0);
	while ((l1 < l2)) {
		l3 = vader_string_byte_at(l0, (size_t) l1);
		t0 = vader_support_text$is_ident_byte(l3);
		if (!(t0)) {
			if (l3 != INT32_C(36)) {
				t1 = concat_3(2555u, l0, 1604u);
				std_abort$todo(t1);
				vader_unreachable("a no-return call returned");
			}
		}
		l1 = (l1 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_emit_c$is_c_reserved(l0);
	if (!(t0)) {
		{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = concat_2(l0, 379u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$satb_barrier(void* l0, void* l1, void* l2, uint8_t l3) {
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l3 == INT32_C(16)) {
		vader_array_t* _a0_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l2;
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
		l4 = (void*) _a0_arr;
		l4 = vader_emit_c_ast$call(1317u, l4);
		vader_emit_c$evaluate(l0, l4);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l3 == INT32_C(17)) {
		vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l2;
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l1;
		l4 = (void*) _a1_arr;
		l4 = vader_emit_c_ast$call(1316u, l4);
		vader_emit_c$evaluate(l0, l4);
	} else if (l3 == INT32_C(12)) {
		vader_array_t* _a2_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l2;
		((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l1;
		l4 = (void*) _a2_arr;
		l4 = vader_emit_c_ast$call(1315u, l4);
		vader_emit_c$evaluate(l0, l4);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$scalar_cast(void* l0, uint8_t l1, uint8_t l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	int64_t l5, l6;
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l4, &t2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2324u)) {
		if (((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_class == l1) {
			t0 = vader_emit_c_ast$is_most_negative(l0);
			if (!(t0)) {
				l3 = vader_emit_c$c_type_for_val_bare(l2);
				l4 = (void*) vader_buffer_new((size_t) INT64_C(20));
				l5 = INT64_C(0);
				l6 = ((vader_struct_vader_emit_c_ast$CIntegerLiteral_t*) l0)->f_value;
				l5 = std_core$write_int(l4, l5, l6);
				t1 = std_core$finish_buffer(l4, l5);
				l4 = vader_emit_c_ast$verbatim(t1);
				t2 = vader_emit_c_ast$cast(l3, l4);
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	l3 = vader_emit_c$c_type_for_val_bare(l2);
	t1 = vader_emit_c$c_type_for_val_bare(l1);
	l4 = vader_emit_c_ast$cast(t1, l0);
	t2 = vader_emit_c_ast$cast(l3, l4);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_emit_c$scalar_tag(void* l0, uint8_t l1) {
	int64_t l2, l3;
	void* l4;
	uint8_t t0;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2015u)) {
			if (((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val != INT32_C(15)) {
				t0 = vader_core_bytecode$array_kind_of_val(((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val);
				if (t0 == l1) {
					return ((int32_t) (int64_t) l2);
				}
			}
		}
		l2 = (l2 + INT64_C(1));
	}
	return INT32_C(0);
}

static void* vader_emit_c$scan_fn_value_usage(void* l0) {
	int64_t l1, l7, l9, l10;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	bool l5;
	int32_t l12, l13, l14, l15;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l4, &l6, &l8, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_I32, 1156u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(415u, 1u, VADER_ARRAY_KIND_BOOL, 1151u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l3 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(415u, 1u, VADER_ARRAY_KIND_BOOL, 1151u);
	((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l4 = (void*) _a5_arr;
	l5 = false;
	l6 = l0;
	l1 = vader_array_length(((vader_array_t*) l6));
	l7 = INT64_C(0);
	while ((l7 < l1)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_body;
		l9 = vader_array_length(((vader_array_t*) l8));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			l11 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l10);
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2075u)) {
				l12 = ((vader_struct_vader_core_bytecode$FnRef_t*) l11)->f_function_index;
				l13 = ((vader_struct_vader_core_bytecode$FnRef_t*) l11)->f_type_id;
				vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l12)
				((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l12] = (int32_t) l13;
				l5 = true;
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2129u)) {
				l14 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l11)->f_function_index;
				vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l14)
				((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l14] = (uint8_t) true;
				l5 = true;
			} else if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2074u)) {
				l15 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l11)->f_function_index;
				vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l15)
				((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l15] = (uint8_t) true;
				l5 = true;
			}
			l10 = (l10 + INT64_C(1));
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_emit_c$FnValueUsage_t* _a11_obj = (vader_struct_vader_emit_c$FnValueUsage_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$FnValueUsage_t));
	vader_obj_header_init(_a11_obj, 2280u);
	_a11_obj->f_fn_ref_type = l2;
	_a11_obj->f_is_closure = l3;
	_a11_obj->f_is_addressed = l4;
	_a11_obj->f_any = l5;
	t0 = (void*) _a11_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$scope_ending_at(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* t0;
	int32_t t1;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = ((vader_struct_vader_emit_c$ScopeInfo_t*) t0)->f_end_pc;
		if (t1 == l1) {
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
			return t0;
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_emit_c$scope_ending_for_opener(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* t0;
	int32_t t1;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = ((vader_struct_vader_emit_c$ScopeInfo_t*) t0)->f_opener_pc;
		if (t1 == l1) {
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
			return t0;
		}
		l2 = (l2 + INT64_C(1));
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_emit_c$shape_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_boxes;
	vader_emit_c$push_count(l1, 589u, l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_raws;
	vader_emit_c$push_count(l1, 588u, l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_stack_objects;
	vader_emit_c$push_count(l1, 590u, l2);
	l2 = ((vader_struct_vader_emit_c$RootSet_t*) l0)->f_atoms;
	vader_emit_c$push_count(l1, 586u, l2);
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		l2 = vader_emit_c_ast$unsigned(INT64_C(0));
		l2 = vader_emit_c_ast$designated(589u, l2);
		vader_array_push_ref((vader_array_t*) l1, l2);
		t1 = vader_emit_c_ast$initializer_list(l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c_ast$initializer_list(l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_emit_c$shift_count_mask(uint8_t l0) {
	if (l0 == INT32_C(3)) {
		return INT64_C(63);
	}
	if (!(l0 == INT32_C(7))) {
		return INT64_C(31);
	}
	return INT64_C(63);
}

static void* vader_emit_c$shim_body(void* l0, void* l1) {
	uint8_t l2;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int32_t l7;
	bool l12;
	void* t0 = NULL;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[14] = { &l3, &t2, &l0, &l1, &l4, &l5, &l6, &l8, &l9, &l10, &l11, &t0, &t3, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_service;
	if (l3.tag == 0u) {
		t0 = vader_emit_c$foreign_shim_body(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((uint8_t) l3.payload.i);
	l4 = vader_emit_c$argument(INT64_C(0));
	l5 = vader_emit_c$argument(INT64_C(1));
	if (l2 == INT32_C(50)) {
		vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l4;
		l6 = (void*) _a0_arr;
		t0 = vader_emit_c_ast$perform(4189u, l6);
		vader_array_t* _a1_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(0)) {
		l3 = vader_core_bytecode$scalar_type_index(l1, (uint8_t) 4);
		if (l3.tag == 0u) {
			t0 = vader_emit_c$trap(2534u);
			vader_array_t* _a2_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
			((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
			t0 = (void*) _a2_arr;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = ((int32_t) l3.payload.i);
		l3 = vader_core_bytecode$array_type_index(l1, l7);
		if (l3.tag == 0u) {
			t0 = vader_emit_c$trap(2535u);
			vader_array_t* _a3_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
			((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = t0;
			t0 = (void*) _a3_arr;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((int32_t) l3.payload.i);
		l6 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
		vader_array_t* _a4_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 1u] = l6;
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l4;
		l6 = (void*) _a4_arr;
		l6 = vader_emit_c_ast$call(4225u, l6);
		vader_array_t* _a5_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l8 = (void*) _a5_arr;
		l6 = vader_emit_c_ast$cast(4275u, l6);
		vader_struct_vader_emit_c_ast$CReturn_t* _a6_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a6_obj, 2336u);
		_a6_obj->f_stores = l8;
		_a6_obj->f_value = l6;
		_a6_obj->f_snapshot_type = 0u;
		_a6_obj->f_pops_frame = false;
		t0 = (void*) _a6_obj;
		vader_array_t* _a7_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = t0;
		t0 = (void*) _a7_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(1)) {
		t0 = vader_emit_c_ast$cast(4111u, l4);
		vader_array_t* _a8_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t0;
		l6 = (void*) _a8_arr;
		t0 = vader_emit_c_ast$returning(4221u, l6);
		vader_array_t* _a9_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a9_arr->buf->slots)[vader_array_offset(_a9_arr) + 0u] = t0;
		t0 = (void*) _a9_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(2)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
		t2 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0), 1158u);
		t0 = vader_emit_c$returned_through(((uint8_t) t2.payload.i), 4155u, 4154u);
		vader_array_t* _a11_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a11_arr->buf->slots)[vader_array_offset(_a11_arr) + 0u] = t0;
		t0 = (void*) _a11_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(53)) {
		l6 = vader_emit_c$integer_as_address(l4);
		l6 = vader_emit_c_ast$cast(2682u, l6);
		vader_array_t* _a12_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = l6;
		l8 = (void*) _a12_arr;
		l8 = vader_emit_c_ast$call(3787u, l8);
		vader_array_t* _a13_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 1u] = l8;
		((void**) _a13_arr->buf->slots)[vader_array_offset(_a13_arr) + 0u] = l6;
		l6 = (void*) _a13_arr;
		t0 = vader_emit_c_ast$returning(4117u, l6);
		vader_array_t* _a14_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = t0;
		t0 = (void*) _a14_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(54)) {
		t0 = vader_emit_c$elements_at_return(l0, l1);
		vader_array_t* _a15_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a15_arr->buf->slots)[vader_array_offset(_a15_arr) + 0u] = t0;
		t0 = (void*) _a15_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(55)) {
		t0 = vader_emit_c$struct_at_return(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(3)) {
		vader_array_t* _a16_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a16_arr;
		t0 = vader_emit_c_ast$perform(4173u, l6);
		vader_array_t* _a17_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = t0;
		t0 = (void*) _a17_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(4)) {
		vader_array_t* _a18_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a18_arr;
		t0 = vader_emit_c_ast$perform(4174u, l6);
		vader_array_t* _a19_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t0;
		t0 = (void*) _a19_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(5)) {
		vader_array_t* _a20_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a20_arr->buf->slots)[vader_array_offset(_a20_arr) + 0u] = l4;
		l6 = (void*) _a20_arr;
		t0 = vader_emit_c_ast$returning(4178u, l6);
		vader_array_t* _a21_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t0;
		t0 = (void*) _a21_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(6)) {
		l6 = vader_emit_c$argument(INT64_C(2));
		l8 = vader_emit_c$argument(INT64_C(3));
		vader_array_t* _a22_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 3u] = l8;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 2u] = l6;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 1u] = l5;
		((void**) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = l4;
		l6 = (void*) _a22_arr;
		t0 = vader_emit_c_ast$returning(4210u, l6);
		vader_array_t* _a23_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = t0;
		t0 = (void*) _a23_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(7)) {
		vader_array_t* _a24_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a24_arr->buf->slots)[vader_array_offset(_a24_arr) + 0u] = l4;
		l6 = (void*) _a24_arr;
		t0 = vader_emit_c_ast$returning(4212u, l6);
		vader_array_t* _a25_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a25_arr->buf->slots)[vader_array_offset(_a25_arr) + 0u] = t0;
		t0 = (void*) _a25_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(8)) {
		vader_array_t* _a26_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a26_arr;
		t0 = vader_emit_c_ast$returning(4219u, l6);
		vader_array_t* _a27_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a27_arr->buf->slots)[vader_array_offset(_a27_arr) + 0u] = t0;
		t0 = (void*) _a27_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(9)) {
		vader_array_t* _a28_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a28_arr;
		t0 = vader_emit_c_ast$returning(4206u, l6);
		vader_array_t* _a29_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a29_arr->buf->slots)[vader_array_offset(_a29_arr) + 0u] = t0;
		t0 = (void*) _a29_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(10)) {
		vader_array_t* _a30_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a30_arr;
		t0 = vader_emit_c_ast$perform(4205u, l6);
		vader_array_t* _a31_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a31_arr->buf->slots)[vader_array_offset(_a31_arr) + 0u] = t0;
		t0 = (void*) _a31_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(11)) {
		vader_array_t* _a32_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a32_arr->buf->slots)[vader_array_offset(_a32_arr) + 0u] = l4;
		l6 = (void*) _a32_arr;
		t0 = vader_emit_c_ast$perform(4216u, l6);
		vader_array_t* _a33_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a33_arr->buf->slots)[vader_array_offset(_a33_arr) + 0u] = t0;
		t0 = (void*) _a33_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(12)) {
		vader_array_t* _a34_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a34_arr->buf->slots)[vader_array_offset(_a34_arr) + 0u] = l4;
		l6 = (void*) _a34_arr;
		t0 = vader_emit_c_ast$perform(4209u, l6);
		vader_array_t* _a35_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a35_arr->buf->slots)[vader_array_offset(_a35_arr) + 0u] = t0;
		t0 = (void*) _a35_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(13)) {
		vader_array_t* _a36_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a36_arr->buf->slots)[vader_array_offset(_a36_arr) + 0u] = l4;
		l6 = (void*) _a36_arr;
		t0 = vader_emit_c_ast$perform(4196u, l6);
		vader_array_t* _a37_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a37_arr->buf->slots)[vader_array_offset(_a37_arr) + 0u] = t0;
		t0 = (void*) _a37_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(14)) {
		vader_array_t* _a38_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a38_arr;
		t0 = vader_emit_c_ast$returning(4197u, l6);
		vader_array_t* _a39_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a39_arr->buf->slots)[vader_array_offset(_a39_arr) + 0u] = t0;
		t0 = (void*) _a39_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(15)) {
		vader_array_t* _a40_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a40_arr;
		t0 = vader_emit_c_ast$returning(4199u, l6);
		vader_array_t* _a41_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a41_arr->buf->slots)[vader_array_offset(_a41_arr) + 0u] = t0;
		t0 = (void*) _a41_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(16)) {
		vader_array_t* _a42_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a42_arr->buf->slots)[vader_array_offset(_a42_arr) + 0u] = l4;
		l6 = (void*) _a42_arr;
		t0 = vader_emit_c_ast$returning(4200u, l6);
		vader_array_t* _a43_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a43_arr->buf->slots)[vader_array_offset(_a43_arr) + 0u] = t0;
		t0 = (void*) _a43_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(36)) {
		vader_array_t* _a44_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a44_arr->buf->slots)[vader_array_offset(_a44_arr) + 0u] = l4;
		l6 = (void*) _a44_arr;
		t0 = vader_emit_c_ast$perform(4218u, l6);
		vader_array_t* _a45_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a45_arr->buf->slots)[vader_array_offset(_a45_arr) + 0u] = t0;
		t0 = (void*) _a45_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(37)) {
		vader_array_t* _a46_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a46_arr->buf->slots)[vader_array_offset(_a46_arr) + 0u] = l4;
		l6 = (void*) _a46_arr;
		t0 = vader_emit_c_ast$perform(4217u, l6);
		vader_array_t* _a47_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a47_arr->buf->slots)[vader_array_offset(_a47_arr) + 0u] = t0;
		t0 = (void*) _a47_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(18)) {
		vader_array_t* _a48_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a48_arr;
		t0 = vader_emit_c_ast$perform(4201u, l6);
		vader_array_t* _a49_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a49_arr->buf->slots)[vader_array_offset(_a49_arr) + 0u] = t0;
		t0 = (void*) _a49_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(19)) {
		vader_array_t* _a50_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a50_arr;
		t0 = vader_emit_c_ast$perform(4214u, l6);
		vader_array_t* _a51_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a51_arr->buf->slots)[vader_array_offset(_a51_arr) + 0u] = t0;
		t0 = (void*) _a51_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(17)) {
		vader_array_t* _a52_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l6 = (void*) _a52_arr;
		t0 = vader_emit_c_ast$perform(4213u, l6);
		vader_array_t* _a53_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a53_arr->buf->slots)[vader_array_offset(_a53_arr) + 0u] = t0;
		t0 = (void*) _a53_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(20)) {
		vader_array_t* _a54_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a54_arr->buf->slots)[vader_array_offset(_a54_arr) + 0u] = l4;
		l6 = (void*) _a54_arr;
		t0 = vader_emit_c_ast$perform(4202u, l6);
		vader_array_t* _a55_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a55_arr->buf->slots)[vader_array_offset(_a55_arr) + 0u] = t0;
		t0 = (void*) _a55_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(21)) {
		vader_array_t* _a56_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a56_arr->buf->slots)[vader_array_offset(_a56_arr) + 0u] = l4;
		l6 = (void*) _a56_arr;
		t0 = vader_emit_c_ast$perform(4203u, l6);
		vader_array_t* _a57_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a57_arr->buf->slots)[vader_array_offset(_a57_arr) + 0u] = t0;
		t0 = (void*) _a57_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(22)) {
		vader_array_t* _a58_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a58_arr->buf->slots)[vader_array_offset(_a58_arr) + 0u] = l4;
		l6 = (void*) _a58_arr;
		t0 = vader_emit_c_ast$perform(4204u, l6);
		vader_array_t* _a59_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a59_arr->buf->slots)[vader_array_offset(_a59_arr) + 0u] = t0;
		t0 = (void*) _a59_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(23)) {
		vader_array_t* _a60_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a60_arr->buf->slots)[vader_array_offset(_a60_arr) + 0u] = l4;
		l6 = (void*) _a60_arr;
		t0 = vader_emit_c_ast$perform(4207u, l6);
		vader_array_t* _a61_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a61_arr->buf->slots)[vader_array_offset(_a61_arr) + 0u] = t0;
		t0 = (void*) _a61_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(24)) {
		vader_array_t* _a62_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a62_arr->buf->slots)[vader_array_offset(_a62_arr) + 0u] = l4;
		l6 = (void*) _a62_arr;
		t0 = vader_emit_c_ast$perform(4208u, l6);
		vader_array_t* _a63_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a63_arr->buf->slots)[vader_array_offset(_a63_arr) + 0u] = t0;
		t0 = (void*) _a63_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(25)) {
		vader_array_t* _a64_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a64_arr->buf->slots)[vader_array_offset(_a64_arr) + 0u] = l4;
		l6 = (void*) _a64_arr;
		t0 = vader_emit_c_ast$returning(4142u, l6);
		vader_array_t* _a65_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a65_arr->buf->slots)[vader_array_offset(_a65_arr) + 0u] = t0;
		t0 = (void*) _a65_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(26)) {
		vader_array_t* _a66_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a66_arr->buf->slots)[vader_array_offset(_a66_arr) + 0u] = l4;
		l6 = (void*) _a66_arr;
		t0 = vader_emit_c_ast$returning(4147u, l6);
		vader_array_t* _a67_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a67_arr->buf->slots)[vader_array_offset(_a67_arr) + 0u] = t0;
		t0 = (void*) _a67_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(27)) {
		vader_array_t* _a68_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a68_arr->buf->slots)[vader_array_offset(_a68_arr) + 0u] = l4;
		l6 = (void*) _a68_arr;
		t0 = vader_emit_c_ast$perform(4144u, l6);
		vader_array_t* _a69_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a69_arr->buf->slots)[vader_array_offset(_a69_arr) + 0u] = t0;
		t0 = (void*) _a69_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(28)) {
		vader_array_t* _a70_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a70_arr->buf->slots)[vader_array_offset(_a70_arr) + 0u] = l4;
		l6 = (void*) _a70_arr;
		t0 = vader_emit_c_ast$returning(4141u, l6);
		vader_array_t* _a71_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a71_arr->buf->slots)[vader_array_offset(_a71_arr) + 0u] = t0;
		t0 = (void*) _a71_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(29)) {
		vader_array_t* _a72_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a72_arr->buf->slots)[vader_array_offset(_a72_arr) + 0u] = l4;
		l6 = (void*) _a72_arr;
		t0 = vader_emit_c_ast$returning(4146u, l6);
		vader_array_t* _a73_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a73_arr->buf->slots)[vader_array_offset(_a73_arr) + 0u] = t0;
		t0 = (void*) _a73_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(30)) {
		vader_array_t* _a74_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a74_arr->buf->slots)[vader_array_offset(_a74_arr) + 0u] = l4;
		l6 = (void*) _a74_arr;
		t0 = vader_emit_c_ast$perform(4145u, l6);
		vader_array_t* _a75_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a75_arr->buf->slots)[vader_array_offset(_a75_arr) + 0u] = t0;
		t0 = (void*) _a75_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(31)) {
		vader_array_t* _a76_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a76_arr->buf->slots)[vader_array_offset(_a76_arr) + 0u] = l4;
		l6 = (void*) _a76_arr;
		t0 = vader_emit_c_ast$perform(4143u, l6);
		vader_array_t* _a77_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a77_arr->buf->slots)[vader_array_offset(_a77_arr) + 0u] = t0;
		t0 = (void*) _a77_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(32)) {
		vader_array_t* _a78_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a78_arr->buf->slots)[vader_array_offset(_a78_arr) + 0u] = l4;
		l6 = (void*) _a78_arr;
		t0 = vader_emit_c_ast$returning(4122u, l6);
		vader_array_t* _a79_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a79_arr->buf->slots)[vader_array_offset(_a79_arr) + 0u] = t0;
		t0 = (void*) _a79_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(33)) {
		vader_array_t* _a80_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a80_arr->buf->slots)[vader_array_offset(_a80_arr) + 1u] = l5;
		((void**) _a80_arr->buf->slots)[vader_array_offset(_a80_arr) + 0u] = l4;
		l6 = (void*) _a80_arr;
		t0 = vader_emit_c_ast$perform(4123u, l6);
		vader_array_t* _a81_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a81_arr->buf->slots)[vader_array_offset(_a81_arr) + 0u] = t0;
		t0 = (void*) _a81_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(34)) {
		vader_array_t* _a82_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a82_arr->buf->slots)[vader_array_offset(_a82_arr) + 1u] = l5;
		((void**) _a82_arr->buf->slots)[vader_array_offset(_a82_arr) + 0u] = l4;
		l6 = (void*) _a82_arr;
		t0 = vader_emit_c_ast$returning(4120u, l6);
		vader_array_t* _a83_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a83_arr->buf->slots)[vader_array_offset(_a83_arr) + 0u] = t0;
		t0 = (void*) _a83_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(35)) {
		l6 = vader_emit_c$argument(INT64_C(2));
		vader_array_t* _a84_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a84_arr->buf->slots)[vader_array_offset(_a84_arr) + 2u] = l6;
		((void**) _a84_arr->buf->slots)[vader_array_offset(_a84_arr) + 1u] = l5;
		((void**) _a84_arr->buf->slots)[vader_array_offset(_a84_arr) + 0u] = l4;
		l6 = (void*) _a84_arr;
		t0 = vader_emit_c_ast$returning(4121u, l6);
		vader_array_t* _a85_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a85_arr->buf->slots)[vader_array_offset(_a85_arr) + 0u] = t0;
		t0 = (void*) _a85_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(38)) {
		vader_array_t* _a86_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a86_arr->buf->slots)[vader_array_offset(_a86_arr) + 0u] = l4;
		l6 = (void*) _a86_arr;
		t0 = vader_emit_c_ast$perform(4211u, l6);
		vader_array_t* _a87_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a87_arr->buf->slots)[vader_array_offset(_a87_arr) + 0u] = t0;
		t0 = (void*) _a87_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(39)) {
		l6 = vader_emit_c$argument(INT64_C(2));
		l8 = vader_emit_c$argument(INT64_C(3));
		vader_array_t* _a88_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a88_arr->buf->slots)[vader_array_offset(_a88_arr) + 3u] = l8;
		((void**) _a88_arr->buf->slots)[vader_array_offset(_a88_arr) + 2u] = l6;
		((void**) _a88_arr->buf->slots)[vader_array_offset(_a88_arr) + 1u] = l5;
		((void**) _a88_arr->buf->slots)[vader_array_offset(_a88_arr) + 0u] = l4;
		l6 = (void*) _a88_arr;
		t0 = vader_emit_c_ast$returning(4215u, l6);
		vader_array_t* _a89_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a89_arr->buf->slots)[vader_array_offset(_a89_arr) + 0u] = t0;
		t0 = (void*) _a89_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(58)) {
		t0 = vader_emit_c$library_open_shim(4161u, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(59)) {
		t0 = vader_emit_c$library_open_shim(4162u, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(60)) {
		l6 = vader_emit_c$integer_as_address(l4);
		l8 = vader_emit_c_ast$verbatim(2542u);
		vader_array_t* _a90_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a90_arr->buf->slots)[vader_array_offset(_a90_arr) + 1u] = l8;
		((void**) _a90_arr->buf->slots)[vader_array_offset(_a90_arr) + 0u] = l6;
		l6 = (void*) _a90_arr;
		l6 = vader_emit_c_ast$call(4163u, l6);
		vader_array_t* _a91_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a91_arr->buf->slots)[vader_array_offset(_a91_arr) + 0u] = l5;
		l8 = (void*) _a91_arr;
		l8 = vader_emit_c_ast$call(4119u, l8);
		l8 = vader_emit_c_ast$declaration(2682u, 2542u, l8);
		l6 = vader_emit_c_ast$declaration(4275u, 3584u, l6);
		l9 = vader_emit_c_ast$verbatim(2542u);
		vader_array_t* _a92_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a92_arr->buf->slots)[vader_array_offset(_a92_arr) + 1u] = l9;
		((void**) _a92_arr->buf->slots)[vader_array_offset(_a92_arr) + 0u] = l5;
		l9 = (void*) _a92_arr;
		l9 = vader_emit_c_ast$perform(4150u, l9);
		vader_array_t* _a93_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l10 = (void*) _a93_arr;
		t0 = vader_emit_c_ast$verbatim(3584u);
		l11 = vader_emit_c$address_as_integer(t0);
		vader_struct_vader_emit_c_ast$CReturn_t* _a94_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a94_obj, 2336u);
		_a94_obj->f_stores = l10;
		_a94_obj->f_value = l11;
		_a94_obj->f_snapshot_type = 0u;
		_a94_obj->f_pops_frame = false;
		l10 = (void*) _a94_obj;
		vader_array_t* _a95_arr = vader_array_new(924u, 4u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a95_arr->buf->slots)[vader_array_offset(_a95_arr) + 3u] = l10;
		((void**) _a95_arr->buf->slots)[vader_array_offset(_a95_arr) + 2u] = l9;
		((void**) _a95_arr->buf->slots)[vader_array_offset(_a95_arr) + 1u] = l6;
		((void**) _a95_arr->buf->slots)[vader_array_offset(_a95_arr) + 0u] = l8;
		t0 = (void*) _a95_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(61)) {
		l6 = vader_emit_c$integer_as_address(l4);
		l8 = vader_emit_c_ast$cast(4111u, l5);
		l9 = vader_emit_c$argument(INT64_C(2));
		l9 = vader_emit_c_ast$cast(4111u, l9);
		l10 = vader_emit_c$argument(INT64_C(3));
		vader_array_t* _a96_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a96_arr->buf->slots)[vader_array_offset(_a96_arr) + 3u] = l10;
		((void**) _a96_arr->buf->slots)[vader_array_offset(_a96_arr) + 2u] = l9;
		((void**) _a96_arr->buf->slots)[vader_array_offset(_a96_arr) + 1u] = l8;
		((void**) _a96_arr->buf->slots)[vader_array_offset(_a96_arr) + 0u] = l6;
		l6 = (void*) _a96_arr;
		t0 = vader_emit_c_ast$returning(4159u, l6);
		vader_array_t* _a97_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a97_arr->buf->slots)[vader_array_offset(_a97_arr) + 0u] = t0;
		t0 = (void*) _a97_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(62)) {
		l4 = vader_emit_c$integer_as_address(l4);
		l5 = vader_emit_c_ast$cast(4111u, l5);
		l6 = vader_emit_c$argument(INT64_C(2));
		l6 = vader_emit_c_ast$cast(4111u, l6);
		vader_array_t* _a98_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a98_arr->buf->slots)[vader_array_offset(_a98_arr) + 2u] = l6;
		((void**) _a98_arr->buf->slots)[vader_array_offset(_a98_arr) + 1u] = l5;
		((void**) _a98_arr->buf->slots)[vader_array_offset(_a98_arr) + 0u] = l4;
		l4 = (void*) _a98_arr;
		t0 = vader_emit_c_ast$returning(4158u, l4);
		vader_array_t* _a99_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a99_arr->buf->slots)[vader_array_offset(_a99_arr) + 0u] = t0;
		t0 = (void*) _a99_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(51)) {
		vader_array_t* _a100_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l4 = (void*) _a100_arr;
		t0 = vader_emit_c_ast$returning(4152u, l4);
		vader_array_t* _a101_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a101_arr->buf->slots)[vader_array_offset(_a101_arr) + 0u] = t0;
		t0 = (void*) _a101_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(52)) {
		vader_array_t* _a102_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l4 = (void*) _a102_arr;
		t0 = vader_emit_c_ast$returning(4151u, l4);
		vader_array_t* _a103_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a103_arr->buf->slots)[vader_array_offset(_a103_arr) + 0u] = t0;
		t0 = (void*) _a103_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(56)) {
		vader_array_t* _a104_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l4 = (void*) _a104_arr;
		t0 = vader_emit_c_ast$returning(4126u, l4);
		vader_array_t* _a105_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a105_arr->buf->slots)[vader_array_offset(_a105_arr) + 0u] = t0;
		t0 = (void*) _a105_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(57)) {
		t0 = vader_emit_c$trap(3675u);
		vader_array_t* _a106_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a106_arr->buf->slots)[vader_array_offset(_a106_arr) + 0u] = t0;
		t0 = (void*) _a106_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(40)) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(41);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(42);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(43);
	}
	if (l12) {
		t3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
		t4 = concat_2(t3, 681u);
		t0 = vader_emit_c$trap(t4);
		vader_array_t* _a107_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a107_arr->buf->slots)[vader_array_offset(_a107_arr) + 0u] = t0;
		t0 = (void*) _a107_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(44)) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(45);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(46);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(47);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(48);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l2 == INT32_C(49);
	}
	if (!(l12)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	t3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
	t4 = concat_2(t3, 680u);
	t0 = vader_emit_c$trap(t4);
	vader_array_t* _a108_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a108_arr->buf->slots)[vader_array_offset(_a108_arr) + 0u] = t0;
	t0 = (void*) _a108_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$shim_signature(void* l0, void* l1) {
	bool l2;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	uint8_t t0;
	bool t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l5, &l6, &t3, &l3, &l4, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_split;
	t0 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_signature);
	l3 = vader_emit_c$c_type_for_val_bare(t0);
	l4 = vader_emit_c$host_shim_name(l1);
	l5 = vader_emit_c$value_parameters(((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_signature)->f_params, 2107u);
	vader_struct_vader_emit_c_ast$CSignature_t* _a0_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a0_obj, 2340u);
	_a0_obj->f_storage = (uint8_t) 0;
	_a0_obj->f_inline = l2;
	_a0_obj->f_result = l3;
	_a0_obj->f_name = l4;
	_a0_obj->f_parameters = l5;
	l5 = (void*) _a0_obj;
	t1 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_library_units;
	if (t1) {
		t2 = vader_emit_c$foreign_unit_of(l1);
		if (t2 != 0u) {
			l6 = l5;
			l3 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l6)->f_result;
			l4 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l6)->f_name;
			l6 = ((vader_struct_vader_emit_c_ast$CSignature_t*) l6)->f_parameters;
			vader_struct_vader_emit_c_ast$CSignature_t* _a1_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
			vader_obj_header_init(_a1_obj, 2340u);
			_a1_obj->f_storage = (uint8_t) 1;
			_a1_obj->f_inline = false;
			_a1_obj->f_result = l3;
			_a1_obj->f_name = l4;
			_a1_obj->f_parameters = l6;
			t3 = (void*) _a1_obj;
			{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$signature_for(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l10 = NULL;
	bool l4;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	uint8_t l11;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	uint8_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[10] = { &t1, &l0, &l2, &l3, &l5, &l10, &t4, &l8, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = vader_emit_c$value_parameters(((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature)->f_params, 3266u);
	t0 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature);
	l4 = (t0 > INT64_C(1));
	if (l4) {
		l5 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature)->f_results;
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) l5));
		while ((l6 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l6, 1158u);
			t2 = vader_emit_c$c_type_for_val_bare(((uint8_t) t1.payload.i));
			l8 = concat_2(t2, 487u);
			l9 = vader_emit_c$out_param_name(l6);
			vader_struct_vader_emit_c_ast$CParameter_t* _a2_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
			vader_obj_header_init(_a2_obj, 2330u);
			_a2_obj->f_type = l8;
			_a2_obj->f_name = l9;
			l10 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l3, l10);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
	}
	l11 = vader_emit_c$module_function_storage(l0, l1);
	if (l4) {
		l8 = 4273u;
	} else {
		t3 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature);
		l8 = vader_emit_c$c_type_for_val_bare(t3);
	}
	t2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_name;
	l9 = vader_emit_c$sanitise(t2);
	vader_struct_vader_emit_c_ast$CSignature_t* _a3_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a3_obj, 2340u);
	_a3_obj->f_storage = l11;
	_a3_obj->f_inline = false;
	_a3_obj->f_result = l8;
	_a3_obj->f_name = l9;
	_a3_obj->f_parameters = l3;
	t4 = (void*) _a3_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_emit_c$signed_under_unsigned(uint8_t l0, uint8_t l1) {
	bool l2;
	if (l0 == INT32_C(3)) {
		l2 = l1 == INT32_C(7);
	} else {
		l2 = false;
	}
	if (l2) {
		return true;
	}
	if (l0 == INT32_C(2)) {
		l2 = l1 == INT32_C(6);
	} else {
		l2 = false;
	}
	return l2;
}

static void* vader_emit_c$signed_view(void* l0, uint8_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l4, &t0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 != 3989u) {
		if (l2 != 3997u) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2324u)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 != INT32_C(2)) {
		if (l1 != INT32_C(3)) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = vader_emit_c$c_type_for_val_bare(l1);
	l4 = l0;
	t0 = vader_emit_c_ast$cast(l3, l4);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$signedness_assert(void* l0, void* l1, vader_string_t l2, vader_string_t l3) {
	uint8_t l4;
	vader_box_t l5 = vader_box_null();
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l8;
	vader_string_t l9 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &l5, &l0, &l1, &l6, &l7, &t1, &l2, &l3, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_core_bytecode$c_field_val_type(l1, l0);
	if (l5.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = ((uint8_t) l5.payload.i);
	t0 = vader_core_bytecode$is_integer_val(l4);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = vader_emit_c$null_member(l2, l3);
	l7 = vader_emit_c_ast$number(INT64_C(-1));
	vader_struct_vader_emit_c_ast$CCastToTypeOf_t* _a0_obj = (vader_struct_vader_emit_c_ast$CCastToTypeOf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCastToTypeOf_t));
	vader_obj_header_init(_a0_obj, 2304u);
	_a0_obj->f_model = l6;
	_a0_obj->f_value = l7;
	l6 = (void*) _a0_obj;
	l7 = vader_emit_c_ast$number(INT64_C(0));
	t1 = vader_emit_c_ast$binary((uint8_t) 7, l6, l7);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a1_obj, 2331u);
	_a1_obj->f_inner = t1;
	l6 = (void*) _a1_obj;
	t0 = vader_core_bytecode$is_unsigned_val(l4);
	if (t0) {
		l8 = INT64_C(0);
	} else {
		l8 = INT64_C(1);
	}
	l7 = vader_emit_c_ast$number(l8);
	l6 = vader_emit_c_ast$binary((uint8_t) 11, l6, l7);
	l9 = concat_4(l2, 558u, l3, 303u);
	t1 = vader_emit_c$static_assert(l6, l9);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$single_offset_list(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l3, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_82;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t0 = vader_emit_c_ast$verbatim(l1);
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	t0 = (void*) _a1_arr;
	l3 = vader_emit_c_ast$initializer_list(t0);
	vader_struct_vader_emit_c_ast$CDeclarator_t* _a2_obj = (vader_struct_vader_emit_c_ast$CDeclarator_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDeclarator_t));
	vader_obj_header_init(_a2_obj, 2309u);
	_a2_obj->f_name = l0;
	_a2_obj->f_length = vader_ref_box(l2);
	_a2_obj->f_value = l3;
	l2 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CGlobal_t* _a3_obj = (vader_struct_vader_emit_c_ast$CGlobal_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CGlobal_t));
	vader_obj_header_init(_a3_obj, 2318u);
	_a3_obj->f_storage = (uint8_t) 0;
	_a3_obj->f_constant = true;
	_a3_obj->f_type = 4007u;
	_a3_obj->f_declarator = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$single_reference_row(int64_t l0, vader_string_t l1, vader_string_t l2, vader_string_t l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 4u };
	void* gc_roots[10] = { &l4, &l5, &l6, &l7, &l8, &t1, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_2(1327u, l1);
	l5 = vader_emit_c_ast$verbatim(t0);
	l5 = vader_emit_c_ast$designated(583u, l5);
	t0 = concat_3(3710u, l2, 449u);
	l6 = vader_emit_c_ast$verbatim(t0);
	l6 = vader_emit_c_ast$designated(597u, l6);
	l7 = vader_emit_c_ast$verbatim(l3);
	l7 = vader_emit_c_ast$designated(594u, l7);
	l8 = vader_emit_c_ast$number(INT64_C(1));
	l8 = vader_emit_c_ast$designated(593u, l8);
	vader_array_t* _a0_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 3u] = l8;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l7;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l6;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l5;
	l5 = (void*) _a0_arr;
	vader_array_push_all((vader_array_t*) l5, (vader_array_t*) l4);
	t1 = vader_emit_c$info_row(l0, l5);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$slot_index(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l1, &l2, &l3, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c_ast$verbatim(l0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t0;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4085u, l2);
	l3 = vader_emit_c$expression_of(l1);
	l3 = vader_emit_c_ast$cast(3708u, l3);
	t0 = vader_emit_c_ast$binary((uint8_t) 3, l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$sorted_fn_indices(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t l4;
	vader_box_t l5 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l5, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(418u, (int64_t) t0, VADER_ARRAY_KIND_I32, 1156u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _pc9_hdr = (vader_array_t*) l1;
	size_t _pc9_len = vader_array_length(_pc9_hdr);
	size_t _pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
	void* _pc9_slots = _pc9_hdr->buf->slots;
	for (;;) {
		if ((l2 < l3)) {
			l4 = ((int32_t) (int64_t) l2);
			if (VADER_LIKELY(_pc9_len < _pc9_cap)) {
				((int32_t*) _pc9_slots)[_pc9_len] = (int32_t) (l4);
				_pc9_len += 1;
			} else {
				vader_array_set_length(_pc9_hdr, _pc9_len);
				if (_pc9_hdr->buf->length < _pc9_len) {
					_pc9_hdr->buf->length = _pc9_len;
				}
				vader_array_push_i32((vader_array_t*) l1, l4);
				_pc9_hdr = (vader_array_t*) l1;
				_pc9_len = vader_array_length(_pc9_hdr);
				_pc9_cap = vader_array_is_borrowed(_pc9_hdr) ? (size_t) 0 : vader_array_capacity(_pc9_hdr);
				_pc9_slots = _pc9_hdr->buf->slots;
			}
			l2 = (l2 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc9_hdr, _pc9_len);
		if (_pc9_hdr->buf->length < _pc9_len) {
			_pc9_hdr->buf->length = _pc9_len;
		}
		break;
	}
	l5 = std_core$$array$Into$into__i32(l1);
	vader_struct___lambda_env_vader_emit_c_9_t* _a1_obj = (vader_struct___lambda_env_vader_emit_c_9_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_emit_c_9_t));
	vader_obj_header_init(_a1_obj, 1243u);
	_a1_obj->f_cap_0 = l0;
	t1 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 1015u);
	_a2_closure->code = (void*) &vader_fn_lift___lambda_vader_emit_c_8;
	_a2_closure->env = t1;
	l1 = (void*) _a2_closure;
	t1 = std_sort$sort__i32(l5, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$sorted_module_stems(void* l0) {
	int64_t l1, l6;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t l9 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[10] = { &l9, &t0, &l0, &l2, &l3, &l4, &l5, &t1, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_std_collections$Map__string__i32___t*) l0)->f_size;
	if ((INT64_C(0) < l1)) {
		l1 = ((vader_struct_std_collections$Map__string__i32___t*) l0)->f_size;
	} else {
		l1 = INT64_C(0);
	}
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) l1, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = ((vader_struct_std_collections$Map__string__i32___t*) l3)->f_ekeys;
	l5 = ((vader_struct_std_collections$Map__string__i32___t*) l3)->f_evals;
	l1 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__i32___t*) l3)->f_size;
	while ((l1 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		l7 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l1);
		l8 = l7;
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l8));
		l1 = (l1 + INT64_C(1));
	}
	l9 = std_core$$array$Into$into__string(l2);
	l2 = (void*) &vader_fn_static___lambda_vader_emit_c_10;
	t1 = std_sort$sort__string(l9, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_c$source_class(uint8_t l0, uint8_t l1, vader_string_t l2) {
	bool t0;
	t0 = std_string$starts_with(l2, 3986u);
	if (!(t0)) {
		return l0;
	}
	if (l0 == INT32_C(2)) {
		if (l1 == INT32_C(3)) {
			return (uint8_t) 6;
		}
		t0 = vader_core_bytecode$is_float_val(l1);
		if (t0) {
			return (uint8_t) 6;
		}
	}
	if (l0 == INT32_C(3)) {
		t0 = vader_core_bytecode$is_float_val(l1);
		if (t0) {
			return (uint8_t) 7;
		}
		return l0;
	}
	return l0;
}

static void* vader_emit_c$spilled_address(void* l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t2, &l0, &l2, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 3533u);
	l3 = std_core$write_int(l2, l3, l1);
	t0 = std_core$finish_buffer(l2, l3);
	t1 = vader_emit_c_ast$verbatim(t0);
	l2 = vader_emit_c_ast$address_of(t1);
	t2 = vader_core_bytecode$param_c_type(l0, l1);
	if (!(t2.tag == 0u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_emit_c_ast$cast(4275u, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$spilled_c_type(void* l0, int64_t l1) {
	vader_box_t l2;
	vader_box_t t0;
	vader_string_t t1;
	l2 = vader_core_bytecode$param_c_type(l0, l1);
	if (l2.tag == 0u) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1158u);
		t1 = vader_emit_c$c_type_for_val_bare(((uint8_t) t0.payload.i));
		return t1;
	}
	t1 = l2.payload.s;
	return t1;
}

static uint8_t vader_emit_c$stack_class_of(uint8_t l0) {
	bool t0;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		return (uint8_t) 2;
	}
	return (uint8_t) 3;
}

static void vader_emit_c$statement_macro(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l3, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CCall_t* _a0_obj = (vader_struct_vader_emit_c_ast$CCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CCall_t));
	vader_obj_header_init(_a0_obj, 2301u);
	_a0_obj->f_callee = l1;
	_a0_obj->f_arguments = l2;
	t0 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CMacroStatement_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMacroStatement_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMacroStatement_t));
	vader_obj_header_init(_a1_obj, 2326u);
	_a1_obj->f_call = t0;
	l3 = (void*) _a1_obj;
	vader_emit_c$append_statement(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$static_assert(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$c_string_lit(l1);
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, t0);
	t1 = (void*) _a0_arr;
	vader_struct_vader_emit_c_ast$CStringLiterals_t* _a1_obj = (vader_struct_vader_emit_c_ast$CStringLiterals_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStringLiterals_t));
	vader_obj_header_init(_a1_obj, 2342u);
	_a1_obj->f_literals = t1;
	l2 = (void*) _a1_obj;
	vader_struct_vader_emit_c_ast$CStaticAssert_t* _a2_obj = (vader_struct_vader_emit_c_ast$CStaticAssert_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStaticAssert_t));
	vader_obj_header_init(_a2_obj, 2341u);
	_a2_obj->f_condition = l0;
	_a2_obj->f_message = l2;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$static_box(int32_t l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l2, &l3, &l4, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) l0));
	l4 = vader_emit_c_ast$verbatim(l1);
	vader_array_t* _a0_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 2u] = l2;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 1u] = l4;
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l3;
	l3 = (void*) _a0_arr;
	t0 = vader_emit_c_ast$call(1320u, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$store_field(void* l0, void* l1, void* l2, int32_t l3, void* l4) {
	uint8_t l5;
	void* l6 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_emit_c$val_type_of_field(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types, l3);
	if (!(l4 == NULL)) {
		l6 = l4;
		vader_emit_c$satb_barrier(l0, l6, l1, l5);
	}
	l6 = vader_emit_c$coerced_as(l0, l2, l5);
	vader_emit_c$assign(l0, l1, l6);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = vader_emit_c$is_ref_val(l5);
	if (t0) {
		l6 = l4;
		vader_emit_c$write_barrier_for(l0, l6, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$string_argument(uint8_t l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == INT32_C(12))) {
		vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a0_obj, 2327u);
		_a0_obj->f_base = l1;
		_a0_obj->f_member = 3558u;
		_a0_obj->f_arrow = false;
		t0 = (void*) _a0_obj;
		vader_struct_vader_emit_c_ast$CMember_t* _a1_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
		vader_obj_header_init(_a1_obj, 2327u);
		_a1_obj->f_base = t0;
		_a1_obj->f_member = 3656u;
		_a1_obj->f_arrow = false;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_at_return(void* l0, void* l1) {
	int32_t l2;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l5, &l6, &l7, &t0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature);
	l3 = vader_emit_c$mirrored_c_struct(l1, l2);
	if (!(l3 == 0u)) {
		l4 = concat_2(l3, 487u);
		t0 = vader_emit_c$argument(INT64_C(0));
		l5 = vader_emit_c$integer_as_address(t0);
		l5 = vader_emit_c_ast$cast(l4, l5);
		vader_struct_vader_emit_c_ast$CUnary_t* _a0_obj = (vader_struct_vader_emit_c_ast$CUnary_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CUnary_t));
		vader_obj_header_init(_a0_obj, 2347u);
		_a0_obj->f_operator = 487u;
		_a0_obj->f_operand = l5;
		l5 = (void*) _a0_obj;
		l5 = vader_emit_c$mirror_result(l1, l2, l3, l5);
		vader_array_t* _a1_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
		((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = ((vader_struct_vader_emit_c$ForwardedResult_t*) l5)->f_capture;
		l6 = (void*) _a1_arr;
		l7 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l5)->f_settle;
		vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l7);
		vader_array_t* _a2_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l7 = (void*) _a2_arr;
		l5 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l5)->f_returned;
		vader_struct_vader_emit_c_ast$CReturn_t* _a3_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a3_obj, 2336u);
		_a3_obj->f_stores = l7;
		_a3_obj->f_value = l5;
		_a3_obj->f_snapshot_type = 0u;
		_a3_obj->f_pops_frame = false;
		l5 = (void*) _a3_obj;
		vader_array_push_ref((vader_array_t*) l6, l5);
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_emit_c$trap(2562u);
	vader_array_t* _a4_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = t0;
	t0 = (void*) _a4_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_emit_c$struct_c_name(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$sanitise(l0);
	t0 = concat_3(4230u, l1, 1464u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_c_names_of(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2018u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_name;
			l6 = vader_emit_c$struct_c_name(t0);
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l6));
		} else {
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, 0u));
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_definition(void* l0, void* l1, void* l2, int64_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int64_t l6, l7;
	int32_t l9, l10;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	void* t0 = NULL;
	uint8_t t1;
	vader_string_t t2 = 0;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &t3, &l0, &l1, &l2, &l4, &l5, &l8, &l13, &t0, &l11, &l12, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CField_t* _a0_obj = (vader_struct_vader_emit_c_ast$CField_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CField_t));
	vader_obj_header_init(_a0_obj, 2314u);
	_a0_obj->f_type = 4187u;
	_a0_obj->f_name = 3062u;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(671u, 1u, VADER_ARRAY_KIND_REF, 2314u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_fields;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l9 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
		t1 = vader_core_bytecode$class_of_row(t0);
		if (t1 != INT32_C(14)) {
			l10 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
			vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
			t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l10);
			l11 = vader_emit_c$c_type_for(t0);
			t2 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_name;
			l12 = vader_emit_c$field_c_name(t2);
			vader_struct_vader_emit_c_ast$CField_t* _a5_obj = (vader_struct_vader_emit_c_ast$CField_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CField_t));
			vader_obj_header_init(_a5_obj, 2314u);
			_a5_obj->f_type = l11;
			_a5_obj->f_name = l12;
			l13 = (void*) _a5_obj;
			vader_array_push_ref((vader_array_t*) l4, l13);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l3)
	t3 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l3];
	t2 = t3.payload.s;
	vader_struct_vader_emit_c_ast$CStructDefinition_t* _a7_obj = (vader_struct_vader_emit_c_ast$CStructDefinition_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CStructDefinition_t));
	vader_obj_header_init(_a7_obj, 2343u);
	_a7_obj->f_name = t2;
	_a7_obj->f_fields = l4;
	t0 = (void*) _a7_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_field_init(void* l0, void* l1, void* l2, vader_string_t l3, int32_t l4, void* l5) {
	uint8_t l6, l7;
	uint64_t l8;
	vader_string_t l9 = 0;
	void* l10 = NULL;
	void* l11 = NULL;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l5, &l10, &l11, &t0, &l3, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l6 = vader_core_bytecode$class_of_row(t0);
	if (l6 == INT32_C(17)) {
		t0 = vader_emit_c$box_slot_1(l0, l1, l2, l3, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2022u)) {
		l7 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_kind;
		l8 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l2)->f_bits;
		t0 = vader_emit_c$data_slot(l7, l8);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2023u)) {
		l9 = ((vader_struct_vader_core_bytecode$BcValStr_t*) l2)->f_value;
		t1 = vader_emit_c$atom_for(l5, l9);
		t0 = vader_emit_c_ast$unsigned(((int64_t) (int32_t) t1));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l6 == INT32_C(16))) {
		l10 = l2;
		l11 = vader_emit_c$emit_data_value(l0, l1, l10, l3, l5);
		t0 = vader_emit_c$boxed_object(l4, l11);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = l2;
	l10 = vader_emit_c$emit_data_value(l0, l1, l10, l3, l5);
	t0 = vader_emit_c_ast$cast(4275u, l10);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_info_row(void* l0, void* l1, void* l2, int64_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t0, &l0, &l1, &l2, &l4, &l6, &t3, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_emit_c_ast$verbatim(1328u);
	l4 = vader_emit_c_ast$designated(583u, l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_struct_c_names);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l5 = t0.payload.s;
	t1 = concat_3(3710u, l5, 449u);
	l6 = vader_emit_c_ast$verbatim(t1);
	l6 = vader_emit_c_ast$designated(597u, l6);
	vader_array_t* _a1_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 1u] = l6;
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l4;
	l4 = (void*) _a1_arr;
	t2 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_shared;
	if (t2) {
		l6 = vader_emit_c_ast$verbatim(1326u);
		l6 = vader_emit_c_ast$designated(577u, l6);
		vader_array_push_ref((vader_array_t*) l4, l6);
	}
	l6 = ((vader_struct_vader_emit_c$StructOffsets_t*) l2)->f_ptr_offsets;
	vader_emit_c$push_offset_list(l4, 3577u, l6);
	l6 = ((vader_struct_vader_emit_c$StructOffsets_t*) l2)->f_str_offsets;
	vader_emit_c$push_offset_list(l4, 3772u, l6);
	l6 = ((vader_struct_vader_emit_c$StructOffsets_t*) l2)->f_ref_offsets;
	vader_emit_c$push_offset_list(l4, 3606u, l6);
	t3 = vader_emit_c$info_row(l3, l4);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$struct_set_barrier(void* l0, vader_string_t l1, void* l2) {
	bool t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t2, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$StructSet_t*) l0)->f_stack;
	if (!(t0)) {
		t1 = concat_2(l1, 487u);
		t2 = vader_emit_c_ast$cast(t1, l2);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_emit_c$tag_equals(void* l0, int32_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l3 = INT64_C(0);
	l4 = ((int64_t) (int32_t) l1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 3986u);
	t0 = std_core$finish_buffer(l2, l3);
	l2 = vader_emit_c_ast$verbatim(t0);
	t1 = vader_emit_c_ast$binary((uint8_t) 11, l0, l2);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$tag_expression(void* l0, uint8_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(16)) {
		t0 = vader_emit_c_ast$pointer_member(4188u, l0, 3972u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_emit_c_ast$CMember_t* _a0_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
	vader_obj_header_init(_a0_obj, 2327u);
	_a0_obj->f_base = l0;
	_a0_obj->f_member = 3819u;
	_a0_obj->f_arrow = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$tag_of(void* l0) {
	void* l1 = NULL;
	uint8_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_emit_c$expression_of(l0);
	l2 = vader_emit_c$val_of(l0);
	t0 = vader_emit_c$tag_expression(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$trait_check_expr(void* l0, void* l1, vader_string_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	int64_t l6, l7;
	int32_t l9;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l4, &l5, &l8, &l10, &t0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$tag_equals(l1, l3);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t0;
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_impl_table;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		t1 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) l8)->f_trait_name;
		if (t1 == l2) {
			l9 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) l8)->f_type_index;
			t0 = vader_emit_c$tag_equals(l1, l9);
			vader_struct_vader_emit_c_ast$CParenthesized_t* _a3_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
			vader_obj_header_init(_a3_obj, 2331u);
			_a3_obj->f_inner = t0;
			l10 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l4, l10);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_emit_c_ast$any_of(l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$tramp_unbox_args(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l2, l3, l5;
	uint8_t l7;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l4, &l6, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t0 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l2, 1158u);
		if (((int32_t) t0.payload.i) != INT32_C(14)) {
			l4 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l5 = INT64_C(0);
			l5 = std_core$write_string_at(l4, l5, 2107u);
			l5 = std_core$write_int(l4, l5, l2);
			t1 = std_core$finish_buffer(l4, l5);
			l6 = vader_emit_c_ast$verbatim(t1);
			vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
			t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l2, 1158u);
			l7 = ((uint8_t) t0.payload.i);
			l8 = vader_emit_c$unbox_expr(l6, l7);
			vader_array_push_ref((vader_array_t*) l1, l8);
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$trampoline_signature(void* l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	int64_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_2(4171u, l1);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	t0 = vader_emit_c$erased_wrapper_signature(l0, l3, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$trap(vader_string_t l0) {
	void* l1 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t1, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$c_string_lit(l0);
	t1 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l1 = (void*) _a0_arr;
	t1 = vader_emit_c_ast$perform(4231u, l1);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$typed_array_fill_for(uint8_t l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(7)) {
		vader_struct_vader_emit_c$SlotFill_t* _a0_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a0_obj, 2288u);
		_a0_obj->f_cty = 3168u;
		_a0_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a0_obj;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(3)) {
		vader_struct_vader_emit_c$SlotFill_t* _a1_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a1_obj, 2288u);
		_a1_obj->f_cty = 3168u;
		_a1_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a1_obj;
	} else if (l0 == INT32_C(11)) {
		vader_struct_vader_emit_c$SlotFill_t* _a2_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a2_obj, 2288u);
		_a2_obj->f_cty = 3168u;
		_a2_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a2_obj;
	} else if (l0 == INT32_C(8)) {
		vader_struct_vader_emit_c$SlotFill_t* _a3_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a3_obj, 2288u);
		_a3_obj->f_cty = 3169u;
		_a3_obj->f_val = (uint8_t) 3;
		l1 = (void*) _a3_obj;
	} else if (l0 == INT32_C(4)) {
		vader_struct_vader_emit_c$SlotFill_t* _a4_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a4_obj, 2288u);
		_a4_obj->f_cty = 3169u;
		_a4_obj->f_val = (uint8_t) 3;
		l1 = (void*) _a4_obj;
	} else if (l0 == INT32_C(10)) {
		vader_struct_vader_emit_c$SlotFill_t* _a5_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a5_obj, 2288u);
		_a5_obj->f_cty = 2756u;
		_a5_obj->f_val = (uint8_t) 9;
		l1 = (void*) _a5_obj;
	} else if (l0 == INT32_C(1)) {
		vader_struct_vader_emit_c$SlotFill_t* _a6_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a6_obj, 2288u);
		_a6_obj->f_cty = 4010u;
		_a6_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a6_obj;
	} else if (l0 == INT32_C(5)) {
		vader_struct_vader_emit_c$SlotFill_t* _a7_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a7_obj, 2288u);
		_a7_obj->f_cty = 3170u;
		_a7_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a7_obj;
	} else if (l0 == INT32_C(12)) {
		vader_struct_vader_emit_c$SlotFill_t* _a8_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a8_obj, 2288u);
		_a8_obj->f_cty = 4010u;
		_a8_obj->f_val = (uint8_t) 10;
		l1 = (void*) _a8_obj;
	} else if (l0 == INT32_C(2)) {
		vader_struct_vader_emit_c$SlotFill_t* _a9_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a9_obj, 2288u);
		_a9_obj->f_cty = 4007u;
		_a9_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a9_obj;
	} else if (l0 == INT32_C(6)) {
		vader_struct_vader_emit_c$SlotFill_t* _a10_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a10_obj, 2288u);
		_a10_obj->f_cty = 3167u;
		_a10_obj->f_val = (uint8_t) 2;
		l1 = (void*) _a10_obj;
	} else if (l0 == INT32_C(9)) {
		vader_struct_vader_emit_c$SlotFill_t* _a11_obj = (vader_struct_vader_emit_c$SlotFill_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$SlotFill_t));
		vader_obj_header_init(_a11_obj, 2288u);
		_a11_obj->f_cty = 2966u;
		_a11_obj->f_val = (uint8_t) 8;
		l1 = (void*) _a11_obj;
	} else if (l0 == INT32_C(13)) {
		l1 = vader_box_obj(0u, NULL).payload.obj;
	} else {
		if (!(l0 == INT32_C(0))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$typed_slot(vader_string_t l0, vader_string_t l1, void* l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l2, &l4, &t1, &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = concat_2(l0, 487u);
	t0 = concat_2(l1, 552u);
	l4 = vader_emit_c_ast$verbatim(t0);
	t1 = vader_emit_c_ast$cast(l3, l4);
	vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
	vader_obj_header_init(_a0_obj, 2331u);
	_a0_obj->f_inner = t1;
	t1 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CIndex_t* _a1_obj = (vader_struct_vader_emit_c_ast$CIndex_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIndex_t));
	vader_obj_header_init(_a1_obj, 2322u);
	_a1_obj->f_base = t1;
	_a1_obj->f_index = l2;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$unbox_expr(void* l0, uint8_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == INT32_C(0)) {
		l2 = vader_emit_c$payload_cast(3170u, l0, 3068u);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(1)) {
		l2 = vader_emit_c$payload_cast(3167u, l0, 3068u);
	} else if (l1 == INT32_C(2)) {
		l2 = vader_emit_c$payload_cast(3168u, l0, 3068u);
	} else if (l1 == INT32_C(3)) {
		l2 = vader_emit_c$payload_cast(3169u, l0, 3068u);
	} else if (l1 == INT32_C(4)) {
		l2 = vader_emit_c$payload_cast(4010u, l0, 3068u);
	} else if (l1 == INT32_C(5)) {
		l2 = vader_emit_c$payload_cast(4007u, l0, 3068u);
	} else if (l1 == INT32_C(6)) {
		l2 = vader_emit_c$payload_cast(4008u, l0, 3068u);
	} else if (l1 == INT32_C(7)) {
		l2 = vader_emit_c$payload_cast(4009u, l0, 3068u);
	} else if (l1 == INT32_C(11)) {
		l2 = vader_emit_c$payload_cast(4008u, l0, 3068u);
	} else if (l1 == INT32_C(8)) {
		l2 = vader_emit_c$payload_cast(2966u, l0, 2896u);
	} else if (l1 == INT32_C(9)) {
		l2 = vader_emit_c$payload_cast(2756u, l0, 2896u);
	} else if (l1 == INT32_C(10)) {
		l2 = vader_emit_c$payload(l0, 2444u);
	} else if (l1 == INT32_C(12)) {
		l2 = vader_emit_c$payload(l0, 3656u);
	} else if (l1 == INT32_C(13)) {
		l2 = l0;
	} else if (l1 == INT32_C(14)) {
		l2 = vader_emit_c_ast$verbatim(433u);
	} else if (l1 == INT32_C(15)) {
		l3 = vader_emit_c$payload(l0, 3068u);
		l3 = vader_emit_c_ast$cast(3187u, l3);
		t0 = vader_emit_c_ast$cast(4275u, l3);
		vader_struct_vader_emit_c_ast$CParenthesized_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
		vader_obj_header_init(_a0_obj, 2331u);
		_a0_obj->f_inner = t0;
		l2 = (void*) _a0_obj;
	} else if (l1 == INT32_C(16)) {
		l2 = vader_emit_c$payload(l0, 3486u);
	} else {
		if (!(l1 == INT32_C(17))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$undeclared_null_trap(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &t0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_84;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	l2 = vader_emit_c_ast$binary((uint8_t) 11, l1, l2);
	t1 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_extern_name;
	t2 = vader_core_bytecode$undeclared_null_message(t1);
	t0 = vader_emit_c$trap(t2);
	vader_array_t* _a1_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	t0 = (void*) _a1_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a2_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a2_obj, 2299u);
	_a2_obj->f_body = t0;
	l3 = (void*) _a2_obj;
	vader_struct_vader_emit_c_ast$CIf_t* _a3_obj = (vader_struct_vader_emit_c_ast$CIf_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CIf_t));
	vader_obj_header_init(_a3_obj, 2320u);
	_a3_obj->f_condition = l2;
	_a3_obj->f_then_block = l3;
	_a3_obj->f_else_block = vader_box_obj(0u, NULL).payload.obj;
	_a3_obj->f_end_label = 0u;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$union_field_place(void* l0, int32_t l1, int32_t l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	int32_t l5, l11;
	vader_box_t l6 = vader_box_null();
	int64_t l8, l9;
	vader_string_t t0 = 0;
	vader_string_t t3 = 0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[11] = { &l6, &t2, &l0, &l3, &l4, &l7, &l10, &l12, &t1, &t0, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_module)->f_types;
	l6 = vader_core_bytecode$union_layout_struct(l4, l1);
	if (l6.tag == 0u) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(78));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l7, l8, 2551u);
		l9 = ((int64_t) (int32_t) l1);
		l8 = std_core$write_int(l7, l8, l9);
		l8 = std_core$write_string_at(l7, l8, 524u);
		t0 = std_core$finish_buffer(l7, l8);
		vader_host_std_core$Runtime$panic(t0);
		vader_unreachable("a no-return call returned");
	} else {
		l5 = ((int32_t) l6.payload.i);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if (!((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2018u))) {
			l10 = (void*) vader_buffer_new((size_t) INT64_C(61));
			l8 = INT64_C(0);
			l8 = std_core$write_string_at(l10, l8, 2554u);
			l9 = ((int64_t) (int32_t) l1);
			l8 = std_core$write_int(l10, l8, l9);
			l8 = std_core$write_string_at(l10, l8, 231u);
			t0 = std_core$finish_buffer(l10, l8);
			vader_host_std_core$Runtime$panic(t0);
			vader_unreachable("a no-return call returned");
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l7)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		l11 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_type_index;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l11);
		t0 = vader_emit_c$c_type_for(t1);
		l4 = vader_emit_c_ast$verbatim(t0);
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) ((vader_struct_vader_emit_c$FnState_t*) l0)->f_ctx)->f_struct_c_names);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l5];
		t0 = t2.payload.s;
		l10 = vader_emit_c_ast$verbatim(t0);
		t0 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_name;
		t3 = vader_emit_c$field_c_name(t0);
		l12 = vader_emit_c_ast$verbatim(t3);
		vader_array_t* _a4_arr = vader_array_new(923u, 4u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 3u] = l3;
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 2u] = l12;
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 1u] = l10;
		((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l4;
		l4 = (void*) _a4_arr;
		l4 = vader_emit_c_ast$call(1329u, l4);
		l5 = ((vader_struct_vader_core_bytecode$BcField_t*) l7)->f_type_index;
		vader_struct_vader_emit_c$UnionFieldPlace_t* _a5_obj = (vader_struct_vader_emit_c$UnionFieldPlace_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$UnionFieldPlace_t));
		vader_obj_header_init(_a5_obj, 2295u);
		_a5_obj->f_place = l4;
		_a5_obj->f_type_index = l5;
		t1 = (void*) _a5_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static vader_string_t vader_emit_c$unit_module_of(vader_string_t l0) {
	vader_string_t l1;
	vader_string_t t0;
	l1 = vader_core_mangle$mangle_module_part(l0);
	if (!(l1 != 0u)) {
		t0 = vader_core_mangle$lifted_module_part(l0);
		return t0;
	}
	return l1;
}

static void* vader_emit_c$unit_names_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l3, l4, l7, l8;
	int32_t l5, l9;
	vader_string_t l6 = 0;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 4u };
	void* gc_roots[12] = { &t3, &l0, &l1, &l2, &l12, &l13, &l14, &t0, &l6, &l10, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 1455u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(1);
	l4 = vader_array_length(((vader_array_t*) l1));
	while ((l3 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		l5 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
		l6 = vader_emit_c$unit_module_of(t1);
		l7 = INT64_C(0);
		l8 = (int64_t) vader_string_byte_len(l6);
		while ((l7 < l8)) {
			t2 = vader_support_text$is_ident_byte(vader_string_byte_at(l6, (size_t) l7));
			if (!(t2)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l3)
				t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l3);
				vader_array_t* _a5_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(0))
				l9 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) INT32_C(0)];
				vader_array_t* _a6_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
				t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
				l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
				t1 = concat_3(3722u, l10, 1708u);
				std_abort$todo(t1);
				vader_unreachable("a no-return call returned");
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		if (l6 == 0u) {
			l11 = 1461u;
		} else {
			l11 = l6;
		}
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l11));
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l12 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l13 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l14 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__bool_t* _a10_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a10_obj, 1633u);
	_a10_obj->f_ekeys = l12;
	_a10_obj->f_evals = l13;
	_a10_obj->f_index = l14;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a10_obj;
	vader_struct_std_collections$Set__string_t* _a11_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a11_obj, 1746u);
	_a11_obj->f_inner = t0;
	l12 = (void*) _a11_obj;
	l13 = l2;
	l3 = vader_array_length(((vader_array_t*) l13));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l4)
		t3 = vader_array_box_slots(_a12_slotarr->buf)[vader_array_offset(_a12_slotarr) + (size_t) l4];
		l6 = t3.payload.s;
		t2 = std_collections$add__string(l12, l6);
		if (!(t2)) {
			t1 = concat_3(3721u, l6, 1856u);
			std_abort$todo(t1);
			vader_unreachable("a no-return call returned");
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_emit_c$unreachable(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$c_string_lit(l1);
	t1 = vader_emit_c_ast$verbatim(t0);
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = t1;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(4235u, l2);
	vader_emit_c$evaluate(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$user_extern_shim(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l38 = NULL;
	void* l39 = NULL;
	void* l40 = NULL;
	void* l42 = NULL;
	void* l43 = NULL;
	void* l44 = NULL;
	void* l47 = NULL;
	void* l48 = NULL;
	void* l49 = NULL;
	void* l50 = NULL;
	void* l51 = NULL;
	void* l52 = NULL;
	void* l53 = NULL;
	void* l54 = NULL;
	void* l55 = NULL;
	void* l56 = NULL;
	void* l57 = NULL;
	void* l58 = NULL;
	void* l59 = NULL;
	void* l62 = NULL;
	void* l63 = NULL;
	void* l65 = NULL;
	void* l66 = NULL;
	void* l72 = NULL;
	void* l73 = NULL;
	void* l75 = NULL;
	void* l76 = NULL;
	void* l77 = NULL;
	void* l80 = NULL;
	void* l81 = NULL;
	void* l82 = NULL;
	void* l83 = NULL;
	void* l85 = NULL;
	void* l88 = NULL;
	void* l89 = NULL;
	void* l91 = NULL;
	void* l94 = NULL;
	void* l95 = NULL;
	void* l96 = NULL;
	void* l98 = NULL;
	void* l100 = NULL;
	void* l101 = NULL;
	void* l104 = NULL;
	void* l105 = NULL;
	void* l106 = NULL;
	void* l108 = NULL;
	void* l109 = NULL;
	void* l110 = NULL;
	void* l111 = NULL;
	void* l112 = NULL;
	bool l6, l10, l11, l13, l15, l16, l18;
	int64_t l7, l8, l28, l33, l37, l41, l45, l60, l64, l74, l78, l86, l92, l97, l102, l107;
	int32_t l9, l12, l14, l17, l67, l69, l71, l90, l99;
	vader_box_t l25 = vader_box_null();
	vader_string_t l29 = 0;
	vader_string_t l31 = 0;
	vader_string_t l46 = 0;
	vader_string_t l61 = 0;
	vader_string_t l68 = 0;
	vader_string_t l70 = 0;
	vader_string_t l79 = 0;
	vader_string_t l84 = 0;
	vader_string_t l87 = 0;
	vader_string_t l93 = 0;
	vader_string_t l103 = 0;
	bool t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	void* t3 = NULL;
	int64_t t4;
	int32_t t5;
	uint8_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 70u, .natoms = 12u };
	void* gc_roots[84] = {
		&l25, &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l19, &l20, &l21, &l22, &l23, &l24, &l26, &l27,
		&l30, &l32, &l34, &l35, &l36, &l38, &l39, &l40, &l42, &l43, &l44, &l47, &l48, &l49, &l50,
		&l51, &l52, &l53, &l54, &l55, &l56, &l57, &l58, &l59, &l62, &l63, &l65, &l66, &l72, &l73,
		&l75, &l76, &l77, &l80, &l81, &l82, &l83, &l85, &l88, &l89, &l91, &l94, &l95, &l96, &l98,
		&l100, &l101, &l104, &l105, &l106, &l108, &l109, &l110, &l111, &l112, &t3, &l29, &l31, &l46,
		&l61, &l68, &l70, &l79, &l84, &l87, &l93, &l103, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature;
	vader_array_t* _a0_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l5 = (void*) _a2_arr;
	l6 = false;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_blocking;
	if (t0) {
		l7 = INT64_C(0);
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
		while ((l7 < l8)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
			l9 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l7];
			l10 = vader_emit_c$is_abi_array(l1, l9);
			if (l10) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
				l12 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l7];
				t1 = vader_emit_c$lent_pointer_tag(l1, l12);
				if (!(t1.tag == 0u)) {
					l13 = true;
				} else {
					vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
					l14 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l7];
					l13 = vader_core_bytecode$lends_strings(l1, l14);
				}
				l11 = l13;
			} else {
				l11 = false;
			}
			if (l10) {
				l16 = !(l11);
			} else {
				l16 = false;
			}
			if (l16) {
				l15 = true;
			} else {
				vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
				l17 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
				t2 = vader_emit_c$mirrored_c_struct(l1, l17);
				l15 = t2 != 0u;
			}
			if (l15) {
				l18 = true;
			} else {
				l18 = l11;
			}
			if (l18) {
				t3 = vader_emit_c$argument(l7);
				l19 = vader_emit_c_ast$address_of(t3);
				vader_array_push_ref((vader_array_t*) l5, l19);
			}
			if (l15) {
				l6 = true;
			}
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
		}
		t4 = vader_array_length(((vader_array_t*) l5));
		if ((t4 > INT64_C(0))) {
			t4 = vader_array_length(((vader_array_t*) l5));
			l19 = vader_emit_c_ast$number(t4);
			l20 = vader_emit_c_ast$array_declaration(4275u, 1441u, l5);
			vader_array_push_ref((vader_array_t*) l4, l20);
			l20 = vader_emit_c_ast$verbatim(1440u);
			l21 = vader_emit_c_ast$verbatim(1441u);
			vader_array_t* _a7_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 2u] = l19;
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 1u] = l21;
			((void**) _a7_arr->buf->slots)[vader_array_offset(_a7_arr) + 0u] = l20;
			l19 = (void*) _a7_arr;
			l19 = vader_emit_c_ast$perform(1308u, l19);
			vader_array_push_ref((vader_array_t*) l4, l19);
		}
		if (l6) {
			l7 = INT64_C(1);
		} else {
			l7 = INT64_C(0);
		}
		t3 = vader_emit_c_ast$number(l7);
		vader_array_t* _a8_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t3;
		l19 = (void*) _a8_arr;
		l19 = vader_emit_c_ast$call(4192u, l19);
		l19 = vader_emit_c_ast$declaration(3166u, 1436u, l19);
		vader_array_push_ref((vader_array_t*) l4, l19);
	}
	vader_array_t* _a9_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l19 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l20 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
	l21 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l22 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l23 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l24 = (void*) _a14_arr;
	vader_struct_vader_emit_c$ArrayWriteBacks_t* _a15_obj = (vader_struct_vader_emit_c$ArrayWriteBacks_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c$ArrayWriteBacks_t));
	vader_obj_header_init(_a15_obj, 2272u);
	_a15_obj->f_names = l22;
	_a15_obj->f_allocations = l23;
	_a15_obj->f_stores = l24;
	l22 = (void*) _a15_obj;
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	while ((l7 < l8)) {
		l23 = vader_emit_c$argument(l7);
		vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l7)
		l9 = ((int32_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l7];
		l25 = vader_emit_c$lent_pointer_tag(l1, l9);
		vader_array_t* _a17_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l7)
		l12 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l7];
		t0 = vader_core_bytecode$lends_strings(l1, l12);
		if (t0) {
			t3 = vader_emit_c_ast$cast(4111u, l23);
			vader_array_t* _a18_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a18_arr->buf->slots)[vader_array_offset(_a18_arr) + 0u] = t3;
			l24 = (void*) _a18_arr;
			l26 = vader_emit_c_ast$call(4082u, l24);
			l27 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l28 = INT64_C(0);
			l28 = std_core$write_string_at(l27, l28, 3533u);
			l28 = std_core$write_int(l27, l28, l7);
			l29 = std_core$finish_buffer(l27, l28);
			l30 = vader_emit_c_ast$declaration(2626u, l29, l26);
			vader_array_push_ref((vader_array_t*) l4, l30);
			l31 = vader_emit_c$extern_parameter_type(l0, l1, l7);
			l32 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l33 = INT64_C(0);
			l33 = std_core$write_string_at(l32, l33, 3533u);
			l33 = std_core$write_int(l32, l33, l7);
			t2 = std_core$finish_buffer(l32, l33);
			l34 = vader_emit_c_ast$verbatim(t2);
			l35 = vader_emit_c_ast$cast(l31, l34);
			vader_array_push_ref((vader_array_t*) l3, l35);
			l36 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l37 = INT64_C(0);
			l37 = std_core$write_string_at(l36, l37, 3533u);
			l37 = std_core$write_int(l36, l37, l7);
			t2 = std_core$finish_buffer(l36, l37);
			t3 = vader_emit_c_ast$verbatim(t2);
			vader_array_t* _a19_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a19_arr->buf->slots)[vader_array_offset(_a19_arr) + 0u] = t3;
			l38 = (void*) _a19_arr;
			l39 = vader_emit_c_ast$perform(2992u, l38);
			vader_array_push_ref((vader_array_t*) l19, l39);
		} else if (l25.tag == 0u) {
			vader_array_t* _a20_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l7)
			l14 = ((int32_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l7];
			t0 = vader_emit_c$is_abi_array(l1, l14);
			if (t0) {
				t3 = vader_emit_c_ast$cast(4111u, l23);
				vader_array_t* _a21_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a21_arr->buf->slots)[vader_array_offset(_a21_arr) + 0u] = t3;
				l57 = (void*) _a21_arr;
				l58 = vader_emit_c_ast$call(4076u, l57);
				l59 = (void*) vader_buffer_new((size_t) INT64_C(21));
				l60 = INT64_C(0);
				l60 = std_core$write_string_at(l59, l60, 3656u);
				l60 = std_core$write_int(l59, l60, l7);
				l61 = std_core$finish_buffer(l59, l60);
				l62 = vader_emit_c_ast$declaration(4220u, l61, l58);
				vader_array_push_ref((vader_array_t*) l4, l62);
				l63 = (void*) vader_buffer_new((size_t) INT64_C(21));
				l64 = INT64_C(0);
				l64 = std_core$write_string_at(l63, l64, 3656u);
				l64 = std_core$write_int(l63, l64, l7);
				t2 = std_core$finish_buffer(l63, l64);
				t3 = vader_emit_c_ast$verbatim(t2);
				vader_struct_vader_emit_c_ast$CMember_t* _a22_obj = (vader_struct_vader_emit_c_ast$CMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CMember_t));
				vader_obj_header_init(_a22_obj, 2327u);
				_a22_obj->f_base = t3;
				_a22_obj->f_member = 3577u;
				_a22_obj->f_arrow = false;
				l65 = (void*) _a22_obj;
				t2 = vader_emit_c$extern_parameter_type(l0, l1, l7);
				l66 = vader_emit_c$as_buffer_type(t2, l65);
				vader_array_push_ref((vader_array_t*) l3, l66);
			} else {
				vader_array_t* _a23_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
				VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l7)
				l17 = ((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l7];
				t2 = vader_emit_c$mirrored_c_struct(l1, l17);
				if (t2 != 0u) {
					vader_array_t* _a24_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l7)
					l67 = ((int32_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l7];
					l68 = vader_emit_c$mirrored_c_struct(l1, l67);
					vader_array_t* _a25_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l7)
					l69 = ((int32_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l7];
					t2 = vader_emit_c$bc_struct_name(l1, l69);
					l70 = vader_emit_c$struct_c_name(t2);
					vader_array_t* _a26_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
					VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l7)
					l71 = ((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l7];
					l72 = vader_emit_c$bc_struct_fields(l1, l71);
					l73 = (void*) vader_buffer_new((size_t) INT64_C(21));
					l74 = INT64_C(0);
					l74 = std_core$write_string_at(l73, l74, 3533u);
					l74 = std_core$write_int(l73, l74, l7);
					t2 = std_core$finish_buffer(l73, l74);
					l75 = vader_emit_c_ast$verbatim(t2);
					t2 = concat_2(l70, 487u);
					t3 = vader_emit_c_ast$cast(t2, l23);
					vader_struct_vader_emit_c_ast$CParenthesized_t* _a27_obj = (vader_struct_vader_emit_c_ast$CParenthesized_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParenthesized_t));
					vader_obj_header_init(_a27_obj, 2331u);
					_a27_obj->f_inner = t3;
					l76 = (void*) _a27_obj;
					l77 = (void*) vader_buffer_new((size_t) INT64_C(21));
					l78 = INT64_C(0);
					l78 = std_core$write_string_at(l77, l78, 3533u);
					l78 = std_core$write_int(l77, l78, l7);
					l79 = std_core$finish_buffer(l77, l78);
					t3 = vader_emit_c_ast$number(INT64_C(0));
					vader_array_t* _a28_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
					((void**) _a28_arr->buf->slots)[vader_array_offset(_a28_arr) + 0u] = t3;
					t3 = (void*) _a28_arr;
					l80 = vader_emit_c_ast$initializer_list(t3);
					l81 = vader_emit_c_ast$declaration(l68, l79, l80);
					vader_array_push_ref((vader_array_t*) l4, l81);
					vader_emit_c$push_member_copies(l1, l72, l75, l76, true, l4, INT32_C(0));
					t0 = vader_core_bytecode$param_is_by_address(l2, l7);
					if (t0) {
						t0 = vader_core_bytecode$param_is_c_out(l2, l7);
						if (t0) {
							l82 = vader_emit_c_ast$address_of(l23);
							vader_array_push_ref((vader_array_t*) l21, l82);
							vader_emit_c$push_array_write_backs(l1, l72, l75, l76, l22, INT32_C(0));
							vader_emit_c$push_member_copies(l1, l72, l75, l76, false, l20, INT32_C(0));
						}
						l83 = vader_emit_c_ast$address_of(l75);
						vader_array_push_ref((vader_array_t*) l3, l83);
					} else {
						vader_array_push_ref((vader_array_t*) l3, l75);
						l7 = (l7 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				} else {
					t0 = vader_core_bytecode$param_is_by_address(l2, l7);
					if (t0) {
						l84 = vader_emit_c$spilled_c_type(l0, l7);
						l85 = (void*) vader_buffer_new((size_t) INT64_C(21));
						l86 = INT64_C(0);
						l86 = std_core$write_string_at(l85, l86, 3533u);
						l86 = std_core$write_int(l85, l86, l7);
						l87 = std_core$finish_buffer(l85, l86);
						l88 = vader_emit_c_ast$declaration(l84, l87, l23);
						vader_array_push_ref((vader_array_t*) l4, l88);
						l89 = vader_emit_c$spilled_address(l0, l7);
						vader_array_push_ref((vader_array_t*) l3, l89);
					} else {
						vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
						VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l7)
						l90 = ((int32_t*) _a29_slotarr->buf->slots)[vader_array_offset(_a29_slotarr) + (size_t) l7];
						t0 = vader_emit_c$is_abi_nullable_pointer(l1, l90);
						if (t0) {
							l91 = (void*) vader_buffer_new((size_t) INT64_C(21));
							l92 = INT64_C(0);
							l92 = std_core$write_string_at(l91, l92, 3533u);
							l92 = std_core$write_int(l91, l92, l7);
							l93 = std_core$finish_buffer(l91, l92);
							l94 = vader_emit_c$pointer_of_box(l23);
							l95 = vader_emit_c_ast$declaration(4275u, l93, l94);
							vader_array_push_ref((vader_array_t*) l4, l95);
							l96 = (void*) vader_buffer_new((size_t) INT64_C(21));
							l97 = INT64_C(0);
							l97 = std_core$write_string_at(l96, l97, 3533u);
							l97 = std_core$write_int(l96, l97, l7);
							t2 = std_core$finish_buffer(l96, l97);
							l98 = vader_emit_c_ast$verbatim(t2);
							vader_array_push_ref((vader_array_t*) l3, l98);
						} else {
							vader_array_t* _a30_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
							VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l7)
							t1 = vader_array_read_u8(_a30_slotarr, vader_array_offset(_a30_slotarr) + (size_t) l7, 1158u);
							if (((int32_t) t1.payload.i) == INT32_C(12)) {
								l6 = true;
							} else {
								vader_array_t* _a31_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
								VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l7)
								l99 = ((int32_t*) _a31_slotarr->buf->slots)[vader_array_offset(_a31_slotarr) + (size_t) l7];
								l6 = vader_emit_c$is_abi_nullable_string(l1, l99);
							}
							if (l6) {
								vader_array_t* _a32_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
								VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l7)
								t1 = vader_array_read_u8(_a32_slotarr, vader_array_offset(_a32_slotarr) + (size_t) l7, 1158u);
								l100 = vader_emit_c$string_argument(((uint8_t) t1.payload.i), l23);
								l101 = (void*) vader_buffer_new((size_t) INT64_C(21));
								l102 = INT64_C(0);
								l102 = std_core$write_string_at(l101, l102, 2539u);
								l102 = std_core$write_int(l101, l102, l7);
								l103 = std_core$finish_buffer(l101, l102);
								vader_array_t* _a33_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
								VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l7)
								t1 = vader_array_read_u8(_a33_slotarr, vader_array_offset(_a33_slotarr) + (size_t) l7, 1158u);
								l104 = vader_emit_c$c_string_of(((uint8_t) t1.payload.i), l23);
								l105 = vader_emit_c_ast$declaration(2682u, l103, l104);
								vader_array_push_ref((vader_array_t*) l4, l105);
								l106 = (void*) vader_buffer_new((size_t) INT64_C(21));
								l107 = INT64_C(0);
								l107 = std_core$write_string_at(l106, l107, 2539u);
								l107 = std_core$write_int(l106, l107, l7);
								t2 = std_core$finish_buffer(l106, l107);
								l108 = vader_emit_c_ast$verbatim(t2);
								vader_array_t* _a34_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
								((void**) _a34_arr->buf->slots)[vader_array_offset(_a34_arr) + 1u] = l108;
								((void**) _a34_arr->buf->slots)[vader_array_offset(_a34_arr) + 0u] = l100;
								l109 = (void*) _a34_arr;
								l110 = vader_emit_c_ast$perform(4150u, l109);
								vader_array_push_ref((vader_array_t*) l19, l110);
								l111 = vader_emit_c$read_string_argument(l0, l1, l7);
								vader_array_push_ref((vader_array_t*) l3, l111);
							} else {
								l112 = vader_emit_c$renamed_argument(l0, l7, l23);
								vader_array_push_ref((vader_array_t*) l3, l112);
							}
						}
					}
				}
			}
		} else {
			l40 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l41 = INT64_C(0);
			l41 = std_core$write_string_at(l40, l41, 3533u);
			l41 = std_core$write_int(l40, l41, l7);
			t2 = std_core$finish_buffer(l40, l41);
			l42 = vader_emit_c_ast$verbatim(t2);
			l43 = vader_emit_c_ast$cast(4111u, l23);
			l44 = (void*) vader_buffer_new((size_t) INT64_C(21));
			l45 = INT64_C(0);
			l45 = std_core$write_string_at(l44, l45, 3533u);
			l45 = std_core$write_int(l44, l45, l7);
			l46 = std_core$finish_buffer(l44, l45);
			vader_array_t* _a35_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a35_arr->buf->slots)[vader_array_offset(_a35_arr) + 0u] = l43;
			l47 = (void*) _a35_arr;
			l48 = vader_emit_c_ast$call(4081u, l47);
			l49 = vader_emit_c_ast$declaration(4276u, l46, l48);
			vader_array_push_ref((vader_array_t*) l4, l49);
			t2 = vader_emit_c$extern_parameter_type(l0, l1, l7);
			l50 = vader_emit_c$as_buffer_type(t2, l42);
			vader_array_push_ref((vader_array_t*) l3, l50);
			t0 = vader_core_bytecode$param_is_c_out(l2, l7);
			if (t0) {
				l51 = vader_emit_c_ast$address_of(l23);
				vader_array_push_ref((vader_array_t*) l21, l51);
				t5 = ((int32_t) l25.payload.i);
				l52 = vader_emit_c_ast$number(((int64_t) (int32_t) t5));
				vader_array_t* _a36_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
				((void**) _a36_arr->buf->slots)[vader_array_offset(_a36_arr) + 2u] = l52;
				((void**) _a36_arr->buf->slots)[vader_array_offset(_a36_arr) + 1u] = l42;
				((void**) _a36_arr->buf->slots)[vader_array_offset(_a36_arr) + 0u] = l43;
				l53 = (void*) _a36_arr;
				l54 = vader_emit_c_ast$perform(4112u, l53);
				vader_array_push_ref((vader_array_t*) l20, l54);
			}
			vader_array_t* _a37_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
			((void**) _a37_arr->buf->slots)[vader_array_offset(_a37_arr) + 0u] = l42;
			l55 = (void*) _a37_arr;
			l56 = vader_emit_c_ast$perform(2992u, l55);
			vader_array_push_ref((vader_array_t*) l19, l56);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a38_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l23 = (void*) _a38_arr;
	t4 = vader_array_length(((vader_array_t*) l21));
	if ((t4 > INT64_C(0))) {
		l24 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l22)->f_names;
		l7 = vader_array_length(((vader_array_t*) l24));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) l24);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			t1 = vader_array_box_slots(_a39_slotarr->buf)[vader_array_offset(_a39_slotarr) + (size_t) l8];
			l29 = t1.payload.s;
			t3 = (void*) &vader_data_84;
			vader_array_t* _a40_slotarr = ((vader_array_t*) t3);
			VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
			l26 = vader_array_ref_load_obj(_a40_slotarr->buf, vader_array_offset(_a40_slotarr) + (size_t) INT64_C(0));
			l27 = vader_emit_c_ast$declaration(4275u, l29, l26);
			vader_array_push_ref((vader_array_t*) l4, l27);
			t3 = vader_emit_c_ast$verbatim(l29);
			l30 = vader_emit_c_ast$address_of(t3);
			vader_array_push_ref((vader_array_t*) l21, l30);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		t4 = vader_array_length(((vader_array_t*) l21));
		l24 = vader_emit_c_ast$number(t4);
		l21 = vader_emit_c_ast$array_declaration(4275u, 1446u, l21);
		vader_array_push_ref((vader_array_t*) l4, l21);
		l21 = vader_emit_c_ast$verbatim(1445u);
		l26 = vader_emit_c_ast$verbatim(1446u);
		vader_array_t* _a41_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a41_arr->buf->slots)[vader_array_offset(_a41_arr) + 2u] = l24;
		((void**) _a41_arr->buf->slots)[vader_array_offset(_a41_arr) + 1u] = l26;
		((void**) _a41_arr->buf->slots)[vader_array_offset(_a41_arr) + 0u] = l21;
		l24 = (void*) _a41_arr;
		l24 = vader_emit_c_ast$perform(1308u, l24);
		vader_array_push_ref((vader_array_t*) l4, l24);
		l24 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l22)->f_allocations;
		vader_array_push_all((vader_array_t*) l23, (vader_array_t*) l24);
		vader_array_t* _a42_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a42_arr->buf->slots)[vader_array_offset(_a42_arr) + 0u] = l21;
		l21 = (void*) _a42_arr;
		l21 = vader_emit_c_ast$perform(1307u, l21);
		vader_array_push_ref((vader_array_t*) l23, l21);
		l21 = ((vader_struct_vader_emit_c$ArrayWriteBacks_t*) l22)->f_stores;
		vader_array_push_all((vader_array_t*) l23, (vader_array_t*) l21);
	}
	vader_array_push_all((vader_array_t*) l23, (vader_array_t*) l20);
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_blocking;
	if (!(t0)) {
		t2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_extern_name;
		l26 = vader_emit_c_ast$call(t2, l3);
		l26 = vader_emit_c$read_back(l0, l26);
		l26 = vader_emit_c$forwarded_result(l0, l1, l26);
		l31 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_extern_name;
		t2 = concat_3(358u, l31, 358u);
		t3 = vader_emit_c_ast$verbatim(t2);
		vader_array_t* _a43_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a43_arr->buf->slots)[vader_array_offset(_a43_arr) + 0u] = t3;
		l27 = (void*) _a43_arr;
		l27 = vader_emit_c_ast$perform(1305u, l27);
		vader_array_push_ref((vader_array_t*) l4, l27);
		l27 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l26)->f_capture;
		vader_array_push_ref((vader_array_t*) l4, l27);
		vader_array_t* _a44_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3703u);
		l27 = (void*) _a44_arr;
		l27 = vader_emit_c_ast$perform(1306u, l27);
		vader_array_push_ref((vader_array_t*) l4, l27);
		vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l23);
		l27 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l26)->f_settle;
		vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l27);
		vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l19);
		vader_array_t* _a45_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
		l27 = (void*) _a45_arr;
		l26 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l26)->f_returned;
		vader_struct_vader_emit_c_ast$CReturn_t* _a46_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
		vader_obj_header_init(_a46_obj, 2336u);
		_a46_obj->f_stores = l27;
		_a46_obj->f_value = l26;
		_a46_obj->f_snapshot_type = 0u;
		_a46_obj->f_pops_frame = false;
		l26 = (void*) _a46_obj;
		vader_array_push_ref((vader_array_t*) l4, l26);
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l29 = vader_emit_c$relay_frame_name(l0);
	t2 = concat_2(3789u, l29);
	l20 = vader_emit_c_ast$declaration(t2, 1437u, vader_box_obj(0u, NULL).payload.obj);
	vader_array_push_ref((vader_array_t*) l4, l20);
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) l3));
	while ((l7 < l8)) {
		l20 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l28 = INT64_C(0);
		l28 = std_core$write_string_at(l20, l28, 1438u);
		l28 = std_core$write_int(l20, l28, l7);
		t2 = std_core$finish_buffer(l20, l28);
		l21 = vader_emit_c_ast$verbatim(t2);
		vader_array_t* _a47_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a47_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a47_slotarr, l7)
		l22 = vader_array_ref_load_obj(_a47_slotarr->buf, vader_array_offset(_a47_slotarr) + (size_t) l7);
		vader_struct_vader_emit_c_ast$CAssign_t* _a48_obj = (vader_struct_vader_emit_c_ast$CAssign_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CAssign_t));
		vader_obj_header_init(_a48_obj, 2297u);
		_a48_obj->f_target = l21;
		_a48_obj->f_value = l22;
		_a48_obj->f_operator = vader_box_obj(0u, NULL);
		l24 = (void*) _a48_obj;
		vader_array_push_ref((vader_array_t*) l4, l24);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t2 = vader_emit_c$relay_runner_name(l0);
	l3 = vader_emit_c_ast$verbatim(t2);
	t3 = vader_emit_c_ast$verbatim(1437u);
	l20 = vader_emit_c_ast$address_of(t3);
	t3 = vader_emit_c_ast$verbatim(1436u);
	vader_array_t* _a49_arr = vader_array_new(923u, 3u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a49_arr->buf->slots)[vader_array_offset(_a49_arr) + 2u] = l20;
	((void**) _a49_arr->buf->slots)[vader_array_offset(_a49_arr) + 1u] = l3;
	((void**) _a49_arr->buf->slots)[vader_array_offset(_a49_arr) + 0u] = t3;
	l3 = (void*) _a49_arr;
	l3 = vader_emit_c_ast$perform(4193u, l3);
	vader_array_push_ref((vader_array_t*) l4, l3);
	l3 = vader_emit_c_ast$verbatim(1439u);
	l3 = vader_emit_c$read_back(l0, l3);
	l3 = vader_emit_c$forwarded_result(l0, l1, l3);
	t6 = vader_core_bytecode$bc_single_result(l2);
	if (t6 != INT32_C(14)) {
		l2 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l3)->f_capture;
		vader_array_push_ref((vader_array_t*) l4, l2);
	}
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l23);
	l2 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l3)->f_settle;
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l2);
	vader_array_push_all((vader_array_t*) l4, (vader_array_t*) l19);
	t4 = vader_array_length(((vader_array_t*) l5));
	if ((t4 > INT64_C(0))) {
		t3 = vader_emit_c_ast$verbatim(1440u);
		vader_array_t* _a50_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
		((void**) _a50_arr->buf->slots)[vader_array_offset(_a50_arr) + 0u] = t3;
		l2 = (void*) _a50_arr;
		l2 = vader_emit_c_ast$perform(1307u, l2);
		vader_array_push_ref((vader_array_t*) l4, l2);
	}
	vader_array_t* _a51_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
	l2 = (void*) _a51_arr;
	l3 = ((vader_struct_vader_emit_c$ForwardedResult_t*) l3)->f_returned;
	vader_struct_vader_emit_c_ast$CReturn_t* _a52_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a52_obj, 2336u);
	_a52_obj->f_stores = l2;
	_a52_obj->f_value = l3;
	_a52_obj->f_snapshot_type = 0u;
	_a52_obj->f_pops_frame = false;
	l2 = (void*) _a52_obj;
	vader_array_push_ref((vader_array_t*) l4, l2);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_c$val_of(void* l0) {
	uint8_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2293u)) {
		l1 = ((vader_struct_vader_emit_c$StackTemporary_t*) l0)->f_val;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2290u)) {
		l1 = ((vader_struct_vader_emit_c$StackLit_t*) l0)->f_val;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2291u)) {
		l1 = ((vader_struct_vader_emit_c$StackLocalRef_t*) l0)->f_val;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2289u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_vader_emit_c$StackExpr_t*) l0)->f_val;
	}
	return l1;
}

static uint8_t vader_emit_c$val_type_of_field(void* l0, int32_t l1) {
	void* t0;
	uint8_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	t1 = vader_core_bytecode$class_of_row(t0);
	return t1;
}

static void* vader_emit_c$value_parameters(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l3, l4, l7, l9;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l10 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 4u };
	void* gc_roots[9] = { &t0, &l0, &l2, &l8, &l11, &l1, &l5, &l6, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(674u, 0u, VADER_ARRAY_KIND_REF, 2330u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l3, 1158u);
		if (((int32_t) t0.payload.i) == INT32_C(14)) {
			l3 = (l3 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l3, 1158u);
		l5 = vader_emit_c$c_type_for_val_bare(((uint8_t) t0.payload.i));
		l6 = l1;
		l7 = (int64_t) vader_string_byte_len(l6);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(20) + l7));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l8, l9, l6);
		l9 = std_core$write_int(l8, l9, l3);
		l10 = std_core$finish_buffer(l8, l9);
		vader_struct_vader_emit_c_ast$CParameter_t* _a3_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
		vader_obj_header_init(_a3_obj, 2330u);
		_a3_obj->f_type = l5;
		_a3_obj->f_name = l10;
		l11 = (void*) _a3_obj;
		vader_array_push_ref((vader_array_t*) l2, l11);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_emit_c$values_left(void* l0, int64_t l1) {
	int64_t l2, l3;
	void* t0;
	l2 = INT64_C(0);
	l3 = INT64_C(0);
	while ((l3 < l1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if (!((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2152u))) {
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		}
		l3 = (l3 + INT64_C(1));
	}
	return l2;
}

static void* vader_emit_c$void_box(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(42));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 4128u);
	t0 = ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_void_tag;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 3987u);
	t1 = std_core$finish_buffer(l1, l2);
	t2 = vader_emit_c_ast$verbatim(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$vtable_sig_for_row(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	int32_t l3, l11;
	uint8_t l4;
	bool l5, l13;
	int64_t l7, l8;
	void* t0 = NULL;
	uint8_t t1;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l6, &l9, &l10, &l12, &l14, &l15, &l16, &l17, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$VtableRow_t*) l1)->f_entries);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
	l3 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) t0)->f_fn_index;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature;
	l4 = vader_core_bytecode$bc_single_result(l2);
	l3 = vader_core_bytecode$bc_single_result_type(l2);
	l5 = true;
	l6 = ((vader_struct_vader_core_bytecode$VtableRow_t*) l1)->f_entries;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
		l10 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_emit_c$EmitCtx_t*) l0)->f_module)->f_functions;
		l11 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l9)->f_fn_index;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l11)
		l12 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
		t1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcFunction_t*) l12)->f_signature);
		if (t1 != l4) {
			l13 = true;
		} else {
			t2 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcFunction_t*) l12)->f_signature);
			l13 = t2 != l3;
		}
		if (l13) {
			l5 = false;
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l5)) {
		l6 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params;
		vader_array_t* _a4_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_U8, 1158u);
		((uint8_t*) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = (uint8_t) INT32_C(17);
		l9 = (void*) _a4_arr;
		l10 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types;
		vader_array_t* _a5_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_I32, 1156u);
		((int32_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (int32_t) l3;
		l12 = (void*) _a5_arr;
		l14 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_names;
		vader_array_t* _a6_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l15 = (void*) _a6_arr;
		vader_array_t* _a7_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l16 = (void*) _a7_arr;
		vader_array_t* _a8_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
		l17 = (void*) _a8_arr;
		vader_struct_vader_core_bytecode$BcSignature_t* _a9_obj = (vader_struct_vader_core_bytecode$BcSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcSignature_t));
		vader_obj_header_init(_a9_obj, 2016u);
		_a9_obj->f_params = l6;
		_a9_obj->f_results = l9;
		_a9_obj->f_param_types = l10;
		_a9_obj->f_result_types = l12;
		_a9_obj->f_param_names = l14;
		_a9_obj->f_param_c_out = l15;
		_a9_obj->f_param_by_address = l16;
		_a9_obj->f_param_reads_without_const = l17;
		t0 = (void*) _a9_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_emit_c$wide_entry(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_emit_c_ast$CParameter_t* _a0_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a0_obj, 2330u);
	_a0_obj->f_type = 3166u;
	_a0_obj->f_name = 2368u;
	l0 = (void*) _a0_obj;
	vader_struct_vader_emit_c_ast$CParameter_t* _a1_obj = (vader_struct_vader_emit_c_ast$CParameter_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CParameter_t));
	vader_obj_header_init(_a1_obj, 2330u);
	_a1_obj->f_type = 4301u;
	_a1_obj->f_name = 2373u;
	l1 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(674u, 2u, VADER_ARRAY_KIND_REF, 2330u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = l1;
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = l0;
	l0 = (void*) _a2_arr;
	vader_struct_vader_emit_c_ast$CSignature_t* _a3_obj = (vader_struct_vader_emit_c_ast$CSignature_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CSignature_t));
	vader_obj_header_init(_a3_obj, 2340u);
	_a3_obj->f_storage = (uint8_t) 1;
	_a3_obj->f_inline = false;
	_a3_obj->f_result = 3166u;
	_a3_obj->f_name = 4325u;
	_a3_obj->f_parameters = l0;
	l0 = (void*) _a3_obj;
	l1 = vader_emit_c_ast$verbatim(2368u);
	l2 = vader_emit_c_ast$verbatim(2373u);
	vader_array_t* _a4_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 1u] = l2;
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l1;
	l1 = (void*) _a4_arr;
	l1 = vader_emit_c_ast$call(4195u, l1);
	vader_array_t* _a5_arr = vader_array_new(668u, 0u, VADER_ARRAY_KIND_REF, 2297u);
	l2 = (void*) _a5_arr;
	t0 = vader_emit_c_ast$verbatim(2368u);
	vader_array_t* _a6_arr = vader_array_new(923u, 2u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 1u] = l1;
	((void**) _a6_arr->buf->slots)[vader_array_offset(_a6_arr) + 0u] = t0;
	l1 = (void*) _a6_arr;
	l1 = vader_emit_c_ast$call(3336u, l1);
	vader_struct_vader_emit_c_ast$CReturn_t* _a7_obj = (vader_struct_vader_emit_c_ast$CReturn_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CReturn_t));
	vader_obj_header_init(_a7_obj, 2336u);
	_a7_obj->f_stores = l2;
	_a7_obj->f_value = l1;
	_a7_obj->f_snapshot_type = 0u;
	_a7_obj->f_pops_frame = false;
	t0 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(924u, 1u, VADER_ARRAY_KIND_REF, 3708u);
	((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = t0;
	t0 = (void*) _a8_arr;
	vader_struct_vader_emit_c_ast$CBlock_t* _a9_obj = (vader_struct_vader_emit_c_ast$CBlock_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CBlock_t));
	vader_obj_header_init(_a9_obj, 2299u);
	_a9_obj->f_body = t0;
	l1 = (void*) _a9_obj;
	vader_struct_vader_emit_c_ast$CDirective_t* _a10_obj = (vader_struct_vader_emit_c_ast$CDirective_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDirective_t));
	vader_obj_header_init(_a10_obj, 2312u);
	_a10_obj->f_text = 375u;
	l2 = (void*) _a10_obj;
	vader_array_t* _a11_arr = vader_array_new(924u, 0u, VADER_ARRAY_KIND_REF, 3708u);
	l3 = (void*) _a11_arr;
	vader_struct_vader_emit_c_ast$CFunction_t* _a12_obj = (vader_struct_vader_emit_c_ast$CFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CFunction_t));
	vader_obj_header_init(_a12_obj, 2316u);
	_a12_obj->f_signature = l0;
	_a12_obj->f_prologue = l3;
	_a12_obj->f_body = l1;
	l0 = (void*) _a12_obj;
	vader_struct_vader_emit_c_ast$CDirective_t* _a13_obj = (vader_struct_vader_emit_c_ast$CDirective_t*) vader_gc_alloc(sizeof(vader_struct_vader_emit_c_ast$CDirective_t));
	vader_obj_header_init(_a13_obj, 2312u);
	_a13_obj->f_text = 374u;
	l1 = (void*) _a13_obj;
	vader_array_t* _a14_arr = vader_array_new(925u, 3u, VADER_ARRAY_KIND_REF, 3712u);
	((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 2u] = l1;
	((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 1u] = l0;
	((void**) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = l2;
	t0 = (void*) _a14_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_emit_c$wrapper_storage(bool l0) {
	if (l0) {
		return (uint8_t) 1;
	}
	return (uint8_t) 0;
}

static void vader_emit_c$write_barrier(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l1;
	l2 = (void*) _a0_arr;
	l2 = vader_emit_c_ast$call(1331u, l2);
	vader_emit_c$evaluate(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_emit_c$write_barrier_for(void* l0, void* l1, void* l2) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_emit_c$may_hold_reference(l2);
	if (t0) {
		vader_emit_c$write_barrier(l0, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_emit_c$zero_of(uint8_t l0) {
	bool l1;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(17)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (!(l1)) {
		t0 = (void*) &vader_data_85;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = (void*) &vader_data_85;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	vader_array_t* _a2_arr = vader_array_new(923u, 1u, VADER_ARRAY_KIND_REF, 3703u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	t0 = (void*) _a2_arr;
	t1 = vader_emit_c_ast$initializer_list(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}
