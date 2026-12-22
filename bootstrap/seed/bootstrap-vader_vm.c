#include "bootstrap.split.h"

static vader_box_t __lambda_vader_vm_0(void* l0, void* l1);
static bool __lambda_vader_vm_3(void* l0, void* l1);
static bool vader_vm$BoolVal$Equals$equals(bool l0, bool l1);
static vader_string_t vader_vm$BoolVal$std_core$Display$to_string(bool l0);
static bool vader_vm$CharVal$Equals$equals(uint32_t l0, uint32_t l1);
static vader_string_t vader_vm$CharVal$std_core$Display$to_string(uint32_t l0);
static bool vader_vm$F64Val$Equals$equals(double l0, double l1);
static vader_string_t vader_vm$F64Val$std_core$Display$to_string(double l0);
static vader_string_t vader_vm$FnVal$std_core$Display$to_string(void* l0);
static bool vader_vm$I32Val$Equals$equals(int32_t l0, int32_t l1);
static vader_string_t vader_vm$I32Val$std_core$Display$to_string(int32_t l0);
static bool vader_vm$I64Val$Equals$equals(int64_t l0, int64_t l1);
static vader_string_t vader_vm$I64Val$std_core$Display$to_string(int64_t l0);
static vader_string_t vader_vm$NullVal$std_core$Display$to_string(void* l0);
static vader_string_t vader_vm$ObjVal$std_core$Display$to_string(void* l0);
static bool vader_vm$RegOp$Equals$equals(int32_t l0, int32_t l1);
static bool vader_vm$StringVal$Equals$equals(vader_string_t l0, vader_string_t l1);
static vader_string_t vader_vm$StringVal$std_core$Display$to_string(vader_string_t l0);
static vader_string_t vader_vm$StructVal$std_core$Display$to_string(void* l0);
static vader_string_t vader_vm$TypeVal$std_core$Display$to_string(void* l0);
static vader_string_t vader_vm$VoidVal$std_core$Display$to_string(void* l0);
static vader_box_t vader_vm$accepted_tags(void* l0, int64_t l1);
static int64_t vader_vm$adapter_of(void* l0, int32_t l1);
static vader_box_t vader_vm$adapter_reason(void* l0, void* l1);
static void vader_vm$add_constant(void* l0, void* l1, void* l2, void* l3);
static void* vader_vm$after_entry(void* l0, vader_string_t l1);
static void vader_vm$announce_cancelled(vader_string_t l0, void* l1);
static vader_box_t vader_vm$apply_boxed(void* l0, void* l1, void* l2, void* l3, vader_string_t l4, bool l5);
static vader_box_t vader_vm$apply_eq_binop(void* l0, vader_string_t l1, bool l2);
static void* vader_vm$array_at(void* l0, int64_t l1);
static void* vader_vm$array_bytes(void* l0, int64_t l1, int32_t l2, vader_string_t l3);
static int64_t vader_vm$at_width(int64_t l0, int64_t l1, bool l2);
static void vader_vm$await_channel(void* l0, int64_t l1, int64_t l2, void* l3);
static void vader_vm$await_parking_lock(void* l0);
static vader_box_t vader_vm$bc_value_to_vm(void* l0, void* l1, bool l2);
static vader_box_t vader_vm$binary_op(void* l0, void* l1, int64_t l2);
static vader_box_t vader_vm$bind(void* l0, int32_t l1, bool l2, vader_string_t l3);
static int64_t vader_vm$bits_of(void* l0, int64_t l1, int32_t l2);
static void vader_vm$boxed(void* l0, int64_t l1, void* l2, int64_t l3, int64_t l4);
static int32_t vader_vm$boxed_counts(int64_t l0, int64_t l1);
static vader_box_t vader_vm$boxed_element(void* l0, int32_t l1, vader_box_t l2);
static int64_t vader_vm$boxed_pops(int32_t l0);
static int64_t vader_vm$boxed_pushes(int32_t l0);
static vader_box_t vader_vm$boxed_scalar(void* l0, void* l1, bool l2);
static void* vader_vm$branch(bool l0, int32_t l1, bool l2, int32_t l3, bool l4);
static void* vader_vm$budget_trap(int64_t l0);
static vader_box_t vader_vm$build_array(int32_t l0, int32_t l1, void* l2);
static vader_box_t vader_vm$build_buffer(void* l0, void* l1);
static void* vader_vm$build_main_args(void* l0, void* l1, int32_t l2);
static vader_box_t vader_vm$build_struct(void* l0, int32_t l1, void* l2);
static uint8_t vader_vm$byte_at(void* l0, int64_t l1);
static void* vader_vm$bytes_to_value(vader_string_t l0, int32_t l1);
static void* vader_vm$c_bytes(int64_t l0, int64_t l1);
static vader_string_t vader_vm$c_string(int64_t l0);
static vader_string_t vader_vm$call_foreign(int64_t l0, bool l1, void* l2, void* l3, int64_t l4);
static vader_box_t vader_vm$call_import(void* l0, void* l1, int32_t l2, int64_t l3, int32_t l4, bool l5);
static void* vader_vm$call_results(void* l0, void* l1);
static void* vader_vm$call_stack(void* l0, void* l1, int64_t l2, int64_t l3);
static vader_box_t vader_vm$callback_address(void* l0, int32_t l1);
static vader_box_t vader_vm$callee_of(void* l0, void* l1, int64_t l2, int32_t l3);
static void vader_vm$cancel(int64_t l0);
static void* vader_vm$cancel_guest_thread(vader_box_t l0, int32_t l1);
static int32_t vader_vm$canonical(void* l0, int64_t l1);
static vader_box_t vader_vm$cast_move(void* l0, void* l1, void* l2, int64_t l3, void* l4);
static uint8_t vader_vm$cast_tags(void* l0, uint8_t l1, int32_t l2);
static bool vader_vm$channel_bool(void* l0, int64_t l1);
static int64_t vader_vm$channel_i64(void* l0, int64_t l1);
static void* vader_vm$channel_message(void* l0, bool l1);
static void* vader_vm$channel_room(void* l0, bool l1);
static vader_box_t vader_vm$check_byte_range(int32_t l0, int64_t l1, int64_t l2, vader_string_t l3, int32_t l4);
static vader_box_t vader_vm$check_module_tags(void* l0, void* l1);
static int32_t vader_vm$checked_neg_register_op(uint8_t l0);
static void* vader_vm$checked_neg_trap(uint8_t l0, void* l1, int64_t l2);
static int32_t vader_vm$checked_register_op(void* l0);
static vader_box_t vader_vm$checked_registers(uint8_t l0, uint8_t l1, void* l2, int64_t l3, int64_t l4);
static void* vader_vm$checked_trap(uint8_t l0, uint8_t l1, void* l2, int64_t l3);
static int64_t vader_vm$clamp_nonneg(int32_t l0);
static void vader_vm$collect_constants(void* l0, void* l1, void* l2, void* l3);
static vader_box_t vader_vm$comptime_refusal(uint8_t l0);
static void* vader_vm$comptime_refusal_trap(vader_string_t l0, vader_string_t l1);
static bool vader_vm$convert_int_fast(void* l0, uint8_t l1, vader_string_t l2);
static vader_box_t vader_vm$convert_value(vader_box_t l0, uint8_t l1, vader_string_t l2, int32_t l3);
static vader_box_t vader_vm$copy_all(void* l0, vader_box_t l1);
static vader_box_t vader_vm$copy_array(void* l0, void* l1);
static void vader_vm$copy_bytes_at(void* l0, int64_t l1, int64_t l2);
static vader_box_t vader_vm$copy_each(void* l0, void* l1);
static vader_box_t vader_vm$copy_inside(void* l0, vader_box_t l1);
static vader_box_t vader_vm$copy_object(void* l0, void* l1);
static vader_box_t vader_vm$copy_of(void* l0, vader_box_t l1);
static vader_box_t vader_vm$copy_struct(void* l0, void* l1);
static void* vader_vm$debug_controller(void* l0);
static void* vader_vm$debug_session(void* l0, int32_t l1);
static int32_t vader_vm$debugged_thread_id(int64_t l0);
static void* vader_vm$debugged_threads(void* l0);
static void* vader_vm$deep_copy_value(void* l0, vader_box_t l1, int32_t l2);
static void* vader_vm$defect(void* l0, int64_t l1, vader_string_t l2);
static void* vader_vm$defer_thunk(void* l0, vader_box_t l1, int32_t l2, vader_string_t l3);
static vader_string_t vader_vm$describe_obj(void* l0);
static vader_string_t vader_vm$describe_value_tag(vader_box_t l0);
static void* vader_vm$dispatch_extern(void* l0, int32_t l1, void* l2, int64_t l3, int32_t l4);
static void* vader_vm$dispatch_import(void* l0, void* l1, int64_t l2, void* l3, int32_t l4, int32_t l5, int32_t l6, bool l7, uint8_t l8);
static vader_string_t vader_vm$display_array(void* l0);
static vader_string_t vader_vm$display_tags(uint8_t l0);
static vader_string_t vader_vm$display_value(vader_box_t l0);
static vader_box_t vader_vm$do_memory_copy(void* l0);
static void vader_vm$drop_last_op(void* l0);
static vader_string_t vader_vm$element_label(int32_t l0);
static uint8_t vader_vm$element_tags(void* l0, int32_t l1);
static void* vader_vm$element_trap(void* l0, int64_t l1, int32_t l2, int32_t l3, void* l4, int64_t l5, int32_t l6);
static void* vader_vm$elements_at(void* l0, int32_t l1, int64_t l2, int64_t l3, int32_t l4);
static void* vader_vm$elements_of(void* l0);
static void vader_vm$emit(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, int32_t l5);
static void* vader_vm$empty_machine(void* l0);
static int64_t vader_vm$enter_callback(int64_t l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6, double l7, double l8, double l9, double l10, double l11, double l12);
static void vader_vm$enter_frame(void* l0, void* l1, int64_t l2);
static void* vader_vm$entry_args(void* l0, void* l1, void* l2, int32_t l3);
static vader_box_t vader_vm$entry_named(void* l0, vader_string_t l1);
static int64_t vader_vm$environment_params(void* l0);
static void* vader_vm$exception_stop(vader_string_t l0, int32_t l1, void* l2);
static vader_box_t vader_vm$exec_array_copy(void* l0);
static vader_box_t vader_vm$exec_array_push_all(void* l0);
static vader_box_t vader_vm$exec_array_repeat(void* l0);
static vader_box_t vader_vm$exec_array_reserve(void* l0, void* l1);
static vader_box_t vader_vm$exec_array_slice(void* l0, void* l1);
static vader_box_t vader_vm$exec_buffer_write_string(void* l0);
static vader_box_t vader_vm$exec_string_compare(void* l0);
static void* vader_vm$extern_result(uint8_t l0, int64_t l1);
static vader_box_t vader_vm$extern_word(vader_box_t l0, int32_t l1, vader_string_t l2, int64_t l3);
static double vader_vm$f64_of(void* l0, int64_t l1, int32_t l2);
static int32_t vader_vm$ffi_result_class(uint8_t l0, bool l1);
static uint8_t vader_vm$field_tags(void* l0, int32_t l1, int32_t l2);
static uint8_t vader_vm$field_val_type(void* l0, void* l1);
static uint8_t vader_vm$field_valtype(void* l0, int32_t l1);
static int32_t vader_vm$find_u8_array_type_id(void* l0);
static void* vader_vm$finish_guest_threads(bool l0, void* l1);
static void* vader_vm$finish_run(void* l0, bool l1, void* l2);
static void* vader_vm$first_bytes(void* l0, int64_t l1);
static bool vader_vm$fits_signed(int32_t l0, int64_t l1);
static vader_box_t vader_vm$flat_copy(void* l0, vader_box_t l1);
static vader_box_t vader_vm$float_argument(uint8_t l0, double l1);
static uint64_t vader_vm$float_bits(double l0, int64_t l1);
static double vader_vm$float_from_bits(uint64_t l0, int64_t l1);
static vader_box_t vader_vm$flow_to(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6);
static void vader_vm$flush(void* l0, int64_t l1);
static void* vader_vm$fn_index_trap(int32_t l0, int32_t l1, vader_string_t l2);
static void* vader_vm$foreign_call_of(void* l0, int32_t l1, int32_t l2);
static void vader_vm$forget(void* l0, int64_t l1);
static int32_t vader_vm$fork_id(void* l0);
static void* vader_vm$frame_names(void* l0);
static void* vader_vm$fused_branch(int32_t l0, bool l1);
static void* vader_vm$global_at_comptime_trap(void* l0, int32_t l1);
static uint8_t vader_vm$global_tags(void* l0, int32_t l1);
static vader_box_t vader_vm$global_zero(uint8_t l0);
static void vader_vm$grow_frame_records(void* l0, void* l1, int64_t l2, int64_t l3);
static void* vader_vm$guest_threads(void);
static void* vader_vm$guest_threads$singleton(void);
static int64_t vader_vm$held_address(vader_box_t l0, void* l1);
static bool vader_vm$holds_boxes(void* l0, int32_t l1);
static void* vader_vm$hosted_frame_call(void* l0, int64_t l1, int32_t l2, vader_string_t l3, bool l4, int64_t l5);
static int32_t vader_vm$i32_of(void* l0, int64_t l1, int32_t l2);
static bool vader_vm$in_range(int32_t l0, int64_t l1);
static void* vader_vm$indirect_call_trap(void* l0, void* l1, int64_t l2, int64_t l3, int32_t l4);
static void* vader_vm$infer_function_tags(void* l0, void* l1, int64_t l2);
static void* vader_vm$infer_module_tags(void* l0, void* l1);
static void* vader_vm$initial_globals(void* l0);
static bool vader_vm$inlinable_op(void* l0);
static void* vader_vm$inline_into(void* l0, void* l1, int64_t l2);
static void* vader_vm$inline_leaf_calls(void* l0);
static uint8_t vader_vm$integer_operand_tags(uint8_t l0);
static uint8_t vader_vm$integer_tags(uint8_t l0);
static bool vader_vm$is_boxed(void* l0);
static bool vader_vm$is_covered_variadic(int64_t l0, int64_t l1, int64_t l2);
static bool vader_vm$is_fn_index_out_of_range(int32_t l0, void* l1);
static bool vader_vm$is_held(void* l0);
static bool vader_vm$is_i32_tag(uint8_t l0);
static bool vader_vm$is_inline_leaf(void* l0);
static bool vader_vm$is_lendable_element(uint8_t l0);
static bool vader_vm$is_overflow_trap_message(vader_string_t l0);
static bool vader_vm$is_scalar_parameter(uint8_t l0);
static bool vader_vm$is_source_local(vader_string_t l0);
static bool vader_vm$is_unsigned_source(vader_string_t l0);
static bool vader_vm$is_wrapping_row(void* l0);
static void vader_vm$jump(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, int32_t l5);
static void vader_vm$leave_channel(void* l0, int64_t l1, int64_t l2, void* l3);
static bool vader_vm$lends_nullable_pointers(void* l0, int32_t l1);
static vader_box_t vader_vm$lent_element_val_type(void* l0, int32_t l1);
static vader_box_t vader_vm$lent_word(vader_box_t l0, int64_t l1, int32_t l2, vader_string_t l3, vader_string_t l4);
static void* vader_vm$let_go_parking_lock(vader_box_t l0, int32_t l1);
static bool vader_vm$line_has_breakpoint(void* l0, vader_string_t l1, int32_t l2);
static vader_box_t vader_vm$load_byte_op(void* l0);
static int32_t vader_vm$lookup_vtable_row(void* l0, int32_t l1, int32_t l2);
static void* vader_vm$main_thread(void* l0);
static void vader_vm$materialise(void* l0, int64_t l1, int64_t l2);
static vader_box_t vader_vm$merge(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, int64_t l5);
static void vader_vm$merge_block(void* l0, int64_t l1, int64_t l2, void* l3);
static void* vader_vm$mirror_value(void* l0, int64_t l1, int32_t l2, void* l3, void* l4);
static void* vader_vm$mirrored_struct_fields(void* l0, void* l1, int64_t l2);
static void vader_vm$move_register(void* l0, int64_t l1, int64_t l2);
static bool vader_vm$names_running_process(void* l0);
static int32_t vader_vm$narrow_code(uint8_t l0);
static vader_box_t vader_vm$narrow_mask(vader_box_t l0, uint8_t l1);
static void vader_vm$narrow_register(void* l0, int64_t l1, int32_t l2);
static void* vader_vm$new_blocks(void* l0, void* l1, int64_t l2);
static void* vader_vm$new_run_host(void);
static void* vader_vm$new_tag_context(void* l0);
static uint8_t vader_vm$nominal_tags(void* l0);
static vader_box_t vader_vm$nominal_variant(void* l0, vader_box_t l1);
static int32_t vader_vm$note(void* l0, void* l1, int32_t l2, vader_box_t l3);
static void vader_vm$note_checked_kind(void* l0, void* l1);
static void vader_vm$note_entry_thread(void* l0);
static void vader_vm$note_host_call(void* l0, int64_t l1, int64_t l2);
static int64_t vader_vm$number_of(void* l0, int64_t l1);
static void* vader_vm$on_i64(vader_box_t l0, int32_t l1, vader_string_t l2, void* l3);
static void vader_vm$one_argument_string_op(void* l0, int64_t l1, int32_t l2);
static vader_string_t vader_vm$op_text(void* l0);
static int64_t vader_vm$open_shared_library(vader_string_t l0);
static int32_t vader_vm$operand(void* l0, int64_t l1);
static int32_t vader_vm$operand_a(int64_t l0);
static int32_t vader_vm$operand_b(int64_t l0);
static int32_t vader_vm$operand_c(int64_t l0);
static int32_t vader_vm$operand_of(void* l0, int64_t l1, int64_t l2);
static bool vader_vm$operands_within(void* l0, int64_t l1, uint8_t l2);
static vader_box_t vader_vm$or_null_pointer(vader_box_t l0, bool l1);
static void* vader_vm$overflow_trap(vader_string_t l0);
static void vader_vm$own_bytes(void* l0);
static vader_box_t vader_vm$pack_operands(int32_t l0, int32_t l1, int32_t l2);
static vader_string_t vader_vm$param_display_name(void* l0, int64_t l1);
static void* vader_vm$parked(void);
static void* vader_vm$parked_stack(void* l0, void* l1);
static void* vader_vm$pause_frame(void* l0, void* l1, void* l2, int32_t l3);
static void* vader_vm$peek_array_mut(void* l0, int64_t l1, int32_t l2, vader_string_t l3);
static vader_box_t vader_vm$peek_owned(void* l0, int64_t l1);
static void* vader_vm$peek_owned_array(void* l0, int64_t l1, int32_t l2, vader_string_t l3);
static vader_box_t vader_vm$peek_val(void* l0, int64_t l1);
static void* vader_vm$place(int64_t l0);
static int32_t vader_vm$pop_to(void* l0, int64_t l1);
static void* vader_vm$prepare_for(void* l0, bool l1);
static void* vader_vm$prepare_module(void* l0, bool l1);
static int32_t vader_vm$primitive_type_id(void* l0, vader_box_t l1);
static void* vader_vm$project_locals(void* l0, int32_t l1, void* l2, void* l3);
static void* vader_vm$project_struct_fields(void* l0, void* l1, int32_t l2);
static void* vader_vm$project_var(vader_string_t l0, vader_box_t l1, void* l2, int32_t l3);
static void vader_vm$push_constant(void* l0, void* l1);
static void vader_vm$push_little_endian(void* l0, int64_t l1, int64_t l2);
static void vader_vm$push_register(void* l0, int32_t l1);
static void vader_vm$push_val(void* l0, int64_t l1, vader_box_t l2);
static uint8_t vader_vm$pushed_tags(void* l0, void* l1, void* l2, uint8_t l3);
static void* vader_vm$read_array(vader_box_t l0, int32_t l1, vader_string_t l2);
static void vader_vm$read_back_mirror(void* l0, int64_t l1, void* l2, void* l3, void* l4, int32_t l5);
static vader_box_t vader_vm$read_bool(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_f64(vader_box_t l0, int32_t l1, vader_string_t l2);
static double vader_vm$read_float(void* l0, int64_t l1, int64_t l2);
static void* vader_vm$read_fn(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_i32(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_i64(vader_box_t l0, int32_t l1, vader_string_t l2);
static int64_t vader_vm$read_little_endian(void* l0, int64_t l1, int64_t l2, bool l3);
static vader_box_t vader_vm$read_numeric_as_f32(vader_box_t l0, bool l1, int32_t l2);
static vader_box_t vader_vm$read_numeric_as_f64(vader_box_t l0, int32_t l1);
static vader_box_t vader_vm$read_numeric_as_i64(vader_box_t l0, int32_t l1);
static void* vader_vm$read_obj(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_scalar_word(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_string(vader_box_t l0, int32_t l1, vader_string_t l2);
static void* vader_vm$read_struct(vader_box_t l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$read_struct_field(vader_box_t l0, int32_t l1, int32_t l2, vader_string_t l3);
static void* vader_vm$receiver_trap(void* l0, int64_t l1, void* l2, int64_t l3, vader_string_t l4, vader_string_t l5);
static int32_t vader_vm$receiver_type_id_of(void* l0, vader_box_t l1);
static void* vader_vm$reduce_data_pool(void* l0, void* l1, void* l2);
static bool vader_vm$ref_type_matches(void* l0, vader_box_t l1, vader_string_t l2);
static vader_box_t vader_vm$reg_call(void* l0, void* l1, void* l2, int32_t l3, int64_t l4, int64_t l5, int64_t l6, bool l7);
static void* vader_vm$reg_run(void* l0, void* l1, int32_t l2, void* l3, void* l4, bool l5, void* l6, void* l7);
static vader_box_t vader_vm$register_value(void* l0, int64_t l1);
static void* vader_vm$relocated(void* l0, int32_t l1);
static vader_box_t vader_vm$representation_of(vader_box_t l0);
static void vader_vm$reserve_registers(void* l0, int64_t l1);
static void vader_vm$reserve_stack(void* l0, int64_t l1);
static void vader_vm$reset_stack(void* l0, int64_t l1);
static vader_box_t vader_vm$resolve_virtual(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5);
static void vader_vm$restore(void* l0);
static uint8_t vader_vm$retag_tags(void* l0, uint8_t l1, int32_t l2);
static void vader_vm$return_many(void* l0, int64_t l1, void* l2);
static vader_box_t vader_vm$retyped_int(vader_box_t l0, int64_t l1);
static bool vader_vm$rides_wrapped(uint8_t l0);
static int64_t vader_vm$ring_length(void* l0);
static double vader_vm$round_to_f32(double l0);
static vader_box_t vader_vm$run_boxed(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, bool l5);
static vader_box_t vader_vm$run_defers(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5, int64_t l6, bool l7);
static void* vader_vm$run_entry(void* l0, int32_t l1, void* l2, void* l3, bool l4, void* l5, void* l6);
static void vader_vm$run_guest_thread(void* l0, void* l1, bool l2, void* l3);
static vader_box_t vader_vm$run_thunk(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5, int64_t l6, bool l7);
static bool vader_vm$scalar_matches(vader_box_t l0, uint8_t l1, int32_t l2);
static void* vader_vm$scalar_of(void* l0);
static void* vader_vm$scalar_row(void* l0, int32_t l1);
static vader_box_t vader_vm$scalar_value(uint8_t l0, int64_t l1);
static void* vader_vm$scratch_frame(void);
static vader_box_t vader_vm$serialise_mirror(void* l0, int64_t l1, void* l2, void* l3, void* l4, int32_t l5, vader_string_t l6, int32_t l7);
static void* vader_vm$serve_channel(vader_box_t l0, int32_t l1, void* l2);
static void* vader_vm$serve_import(void* l0, void* l1, int32_t l2, void* l3, void* l4, int32_t l5, bool l6);
static void* vader_vm$serve_is_leaving(vader_box_t l0, int32_t l1);
static void* vader_vm$serve_program_stream(void* l0, void* l1, void* l2, int64_t l3, int32_t l4);
static void* vader_vm$serve_read(void* l0, void* l1, int64_t l2, int32_t l3);
static void* vader_vm$serve_thread_primitive(void* l0, void* l1, uint8_t l2, void* l3, int32_t l4, bool l5);
static void* vader_vm$serve_wait_for(void* l0, void* l1, int32_t l2);
static void* vader_vm$serve_wit_handle(void* l0, uint8_t l1, void* l2, void* l3, int32_t l4);
static void* vader_vm$serve_wit_import(void* l0, void* l1, int64_t l2, int32_t l3);
static void* vader_vm$serve_write(void* l0, uint8_t l1, void* l2, void* l3, int64_t l4, int32_t l5);
static bool vader_vm$serves_stdin(void* l0, int64_t l1);
static void vader_vm$set_bool(void* l0, void* l1, int64_t l2, int32_t l3, bool l4);
static void vader_vm$set_char_code(void* l0, void* l1, int64_t l2, int32_t l3, uint32_t l4);
static vader_box_t vader_vm$set_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, void* l5, int64_t l6, int32_t l7);
static void vader_vm$set_f64(void* l0, void* l1, int64_t l2, int32_t l3, double l4);
static vader_box_t vader_vm$set_field(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, void* l5, int64_t l6);
static void vader_vm$set_i32(void* l0, void* l1, int64_t l2, int32_t l3, int32_t l4);
static void vader_vm$set_i64(void* l0, void* l1, int64_t l2, int32_t l3, int64_t l4);
static void vader_vm$set_integer(void* l0, void* l1, int64_t l2, int32_t l3, uint8_t l4, int64_t l5);
static void vader_vm$set_register(void* l0, int64_t l1, vader_box_t l2);
static void* vader_vm$shared_libraries(void* l0);
static bool vader_vm$skips_else(void* l0, int64_t l1);
static bool vader_vm$slot_in_scope(void* l0, void* l1, int64_t l2, int32_t l3);
static uint8_t vader_vm$slot_valtype(void* l0, int32_t l1);
static void vader_vm$stack_grow(void* l0);
static vader_box_t vader_vm$stack_i32(void* l0, int64_t l1, vader_string_t l2, vader_string_t l3);
static void* vader_vm$stack_obj(void* l0, int64_t l1, vader_string_t l2);
static uint8_t vader_vm$stack_tags(void* l0, int64_t l1, int64_t l2);
static void* vader_vm$start_guest_thread(void* l0, void* l1, int32_t l2, bool l3, void* l4);
static int64_t vader_vm$std_descriptor(int64_t l0);
static bool vader_vm$step_should_stop(uint8_t l0, int32_t l1, int32_t l2);
static void vader_vm$stop_at_line(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5);
static vader_box_t vader_vm$store_byte_op(void* l0, uint8_t l1);
static void vader_vm$store_slot(void* l0, void* l1, int64_t l2, int32_t l3, bool l4, int64_t l5);
static vader_box_t vader_vm$stream_of(int64_t l0);
static void* vader_vm$string_array_to_value(void* l0, int32_t l1);
static vader_box_t vader_vm$string_at(void* l0, int64_t l1);
static void vader_vm$string_byte_at(void* l0, int64_t l1);
static void vader_vm$string_byte_slice(void* l0, int64_t l1);
static void vader_vm$string_constant(void* l0, void* l1, int64_t l2, void* l3);
static void* vader_vm$string_window_of(void* l0);
static void* vader_vm$struct_at(void* l0, int32_t l1, int64_t l2, int32_t l3);
static void* vader_vm$struct_at_1(void* l0, int64_t l1);
static uint8_t vader_vm$tags_of_type(void* l0, int32_t l1);
static uint8_t vader_vm$tags_of_val(uint8_t l0);
static bool vader_vm$tags_within(uint8_t l0, uint8_t l1);
static void* vader_vm$take_parking_lock(vader_box_t l0, int32_t l1);
static bool vader_vm$trait_implemented_by(void* l0, vader_string_t l1, int32_t l2);
static int64_t vader_vm$transfer(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, void* l5);
static void* vader_vm$translate_function(void* l0, int32_t l1, void* l2, bool l3, uint8_t l4);
static void* vader_vm$translate_module(void* l0, void* l1, bool l2);
static bool vader_vm$translate_op(void* l0, void* l1, void* l2, void* l3, int64_t l4);
static int32_t vader_vm$truncate_to_width(int64_t l0, int64_t l1, bool l2);
static bool vader_vm$try_get_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4);
static bool vader_vm$try_set_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4);
static bool vader_vm$type_matches(void* l0, vader_box_t l1, int32_t l2);
static int32_t vader_vm$type_operand(void* l0);
static uint8_t vader_vm$type_tags(void* l0, int32_t l1, int32_t l2);
static uint32_t vader_vm$u32_of(void* l0, int64_t l1, int32_t l2);
static uint64_t vader_vm$u64_of(void* l0, int64_t l1, int32_t l2);
static vader_box_t vader_vm$unary_op(void* l0, void* l1, void* l2, int64_t l3);
static void* vader_vm$unbound_import(void* l0, int32_t l1);
static vader_box_t vader_vm$unforwarded_reason(void* l0);
static bool vader_vm$union_matches(void* l0, vader_box_t l1, void* l2);
static vader_string_t vader_vm$unopened_reason(void* l0);
static void vader_vm$unwind(void* l0, void* l1, void* l2, bool l3);
static void vader_vm$unwrap_arguments(void* l0, void* l1, void* l2, int64_t l3, int32_t l4);
static vader_box_t vader_vm$validate_fn_index(int32_t l0, void* l1, int32_t l2, vader_string_t l3);
static vader_box_t vader_vm$value_from_bits(uint8_t l0, uint64_t l1);
static bool vader_vm$value_ref_eq(vader_box_t l0, vader_box_t l1);
static vader_box_t vader_vm$verify_function(void* l0, void* l1);
static void* vader_vm$verify_module(void* l0);
static void* vader_vm$view_of(void* l0, int32_t l1, int64_t l2, int64_t l3);
static void* vader_vm$vm_callbacks(void);
static void* vader_vm$vm_callbacks$singleton(void);
static void vader_vm$void_constant(void* l0, int64_t l1);
static void* vader_vm$void_result(void);
static int32_t vader_vm$vtable_row_of(void* l0, vader_string_t l1);
static void* vader_vm$waiting_on(void* l0, int64_t l1);
static void vader_vm$wake_every_waiting(void* l0, int64_t l1);
static void vader_vm$wake_first_waiting(void* l0, int64_t l1, int64_t l2);
static void vader_vm$walk_block(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, void* l5, void* l6);
static int32_t vader_vm$widening(vader_string_t l0);
static bool vader_vm$widens_to_i64(uint8_t l0);
static void* vader_vm$wit_trap(void* l0, int32_t l1, vader_string_t l2);
static vader_box_t vader_vm$word_argument(uint8_t l0, int64_t l1);
static int64_t vader_vm$word_of_class(int64_t l0, uint8_t l1);
static int64_t vader_vm$wrapped(int64_t l0, int64_t l1);
static vader_box_t vader_vm$write_array_member(void* l0, int64_t l1, vader_box_t l2, void* l3, int32_t l4, vader_string_t l5, vader_string_t l6);
static void vader_vm$write_float(void* l0, int64_t l1, double l2, int64_t l3);
static void vader_vm$write_little_endian(void* l0, int64_t l1, int64_t l2, int64_t l3);
static void* vader_vm$written_array(void* l0, int64_t l1, void* l2, int32_t l3);
static vader_box_t vader_vm$written_scalar(void* l0, int64_t l1, int64_t l2, uint8_t l3);
static int64_t vader_vm$zero_extended(void* l0, void* l1, int64_t l2, int32_t l3);
static uint8_t vader_vm$zero_result_of(bool l0, uint8_t l1);
static vader_box_t vader_vm$zero_value(void);
static void* vader_vm$zeroed_mirror(int32_t l0, void* l1, void* l2, int32_t l3);

vader_box_t vader_fn_tramp___lambda_vader_vm_10(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1119u, __lambda_vader_vm_10(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_10 = VADER_STATIC_FN(1065u, &vader_fn_tramp___lambda_vader_vm_10);

vader_box_t vader_fn_tramp___lambda_vader_vm_13(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_13(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_13 = VADER_STATIC_FN(1069u, &vader_fn_tramp___lambda_vader_vm_13);

vader_box_t vader_fn_tramp___lambda_vader_vm_14(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_14(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_14 = VADER_STATIC_FN(1069u, &vader_fn_tramp___lambda_vader_vm_14);

vader_box_t vader_fn_tramp___lambda_vader_vm_15(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_15(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_15 = VADER_STATIC_FN(1069u, &vader_fn_tramp___lambda_vader_vm_15);

vader_box_t vader_fn_tramp___lambda_vader_vm_16(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_16(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_16 = VADER_STATIC_FN(1069u, &vader_fn_tramp___lambda_vader_vm_16);

vader_box_t vader_fn_tramp___lambda_vader_vm_17(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_17(((int64_t) a0.payload.i));
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_17 = VADER_STATIC_FN(999u, &vader_fn_tramp___lambda_vader_vm_17);

vader_box_t vader_fn_tramp___lambda_vader_vm_18(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_18(((int64_t) a0.payload.i));
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_18 = VADER_STATIC_FN(999u, &vader_fn_tramp___lambda_vader_vm_18);

vader_box_t vader_fn_tramp___lambda_vader_vm_19(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_19(((int64_t) a0.payload.i));
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_19 = VADER_STATIC_FN(999u, &vader_fn_tramp___lambda_vader_vm_19);

vader_box_t vader_fn_tramp___lambda_vader_vm_2(void* env) {
	(void) env;
	return vader_box_bool(1119u, __lambda_vader_vm_2());
}

vader_fn_t vader_fn_static___lambda_vader_vm_2 = VADER_STATIC_FN(964u, &vader_fn_tramp___lambda_vader_vm_2);

vader_box_t vader_fn_tramp___lambda_vader_vm_20(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_20(((int64_t) a0.payload.i));
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_20 = VADER_STATIC_FN(999u, &vader_fn_tramp___lambda_vader_vm_20);

vader_box_t vader_fn_tramp___lambda_vader_vm_21(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_21(((int64_t) a0.payload.i));
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_21 = VADER_STATIC_FN(999u, &vader_fn_tramp___lambda_vader_vm_21);

vader_box_t vader_fn_tramp___lambda_vader_vm_32(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_32());
}

vader_fn_t vader_fn_static___lambda_vader_vm_32 = VADER_STATIC_FN(984u, &vader_fn_tramp___lambda_vader_vm_32);

vader_box_t vader_fn_tramp___lambda_vader_vm_7(void* env) {
	(void) env;
	return __lambda_vader_vm_7();
}

vader_fn_t vader_fn_static___lambda_vader_vm_7 = VADER_STATIC_FN(983u, &vader_fn_tramp___lambda_vader_vm_7);

vader_box_t vader_fn_tramp_vader_vm$channel_close(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_close(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_close = VADER_STATIC_FN(1069u, &vader_fn_tramp_vader_vm$channel_close);

vader_box_t vader_fn_tramp_vader_vm$channel_sent(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_sent(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_sent = VADER_STATIC_FN(1069u, &vader_fn_tramp_vader_vm$channel_sent);

vader_box_t vader_fn_tramp_vader_vm$channel_taken(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_taken(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_taken = VADER_STATIC_FN(1069u, &vader_fn_tramp_vader_vm$channel_taken);

vader_box_t vader_fn_tramp_vader_vm$guest_threads$keep(void* env) {
	(void) env;
	vader_vm$guest_threads$keep();
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static_vader_vm$guest_threads$keep = VADER_STATIC_FN(966u, &vader_fn_tramp_vader_vm$guest_threads$keep);

vader_box_t vader_fn_tramp_vader_vm$is_channel_empty(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1119u, vader_vm$is_channel_empty(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$is_channel_empty = VADER_STATIC_FN(1068u, &vader_fn_tramp_vader_vm$is_channel_empty);

vader_box_t vader_fn_tramp_vader_vm$is_channel_full(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1119u, vader_vm$is_channel_full(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$is_channel_full = VADER_STATIC_FN(1068u, &vader_fn_tramp_vader_vm$is_channel_full);

vader_box_t vader_fn_tramp_vader_vm$vm_callbacks$keep(void* env) {
	(void) env;
	vader_vm$vm_callbacks$keep();
	return vader_box_obj(1122u, NULL);
}

vader_fn_t vader_fn_static_vader_vm$vm_callbacks$keep = VADER_STATIC_FN(966u, &vader_fn_tramp_vader_vm$vm_callbacks$keep);

vader_box_t vader_fn_lift___defer_vader_vm_24(void* env) {
	__defer_vader_vm_24(env);
	return vader_box_obj(1122u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_26(void* env) {
	__defer_vader_vm_26(env);
	return vader_box_obj(1122u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_28(void* env) {
	__defer_vader_vm_28(env);
	return vader_box_obj(1122u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_30(void* env) {
	__defer_vader_vm_30(env);
	return vader_box_obj(1122u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_vm_11(void* env) {
	return vader_ref_box(__lambda_vader_vm_11(env));
}

vader_box_t vader_fn_lift___lambda_vader_vm_22(void* env) {
	__lambda_vader_vm_22(env);
	return vader_box_obj(1122u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_vm_5(void* env, vader_box_t a0, vader_box_t a1) {
	return vader_box_bool(1119u, __lambda_vader_vm_5(env, ((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_vm_8(void* env) {
	return vader_ref_box(__lambda_vader_vm_8(env));
}

int64_t vader_fn_callback_vader_vm$enter_callback(int64_t l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6, double l7, double l8, double l9, double l10, double l11, double l12) {
	vader_callback_check_thread("enter_callback");
	return vader_vm$enter_callback(l0, l1, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11, l12);
}

void __defer_vader_vm_24(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int64_t l2, l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___defer_env_vader_vm_25_t*) l0)->f_cap_0;
	l2 = ((vader_struct___defer_env_vader_vm_25_t*) l0)->f_cap_1;
	l3 = ((vader_struct___defer_env_vader_vm_25_t*) l0)->f_cap_2;
	l4 = ((vader_struct___defer_env_vader_vm_25_t*) l0)->f_cap_3;
	vader_vm$leave_channel(l1, l2, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __defer_vader_vm_26(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct_vader_vm$GuestThreads_t*) ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_0)->f_lock_waiters;
	l2 = ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_1;
	std_core$remove_value__i64(l1, l2);
	return;
}

void __defer_vader_vm_28(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct___defer_env_vader_vm_29_t*) l0)->f_cap_0;
	l2 = ((vader_struct___defer_env_vader_vm_29_t*) l0)->f_cap_1;
	vader_vm$forget(l1, l2);
	return;
}

void __defer_vader_vm_30(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_0;
	l2 = ((vader_struct_vader_vm$VmState_t*) ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_0)->f_reg;
	l3 = ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_1;
	l4 = ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_2;
	vader_vm$unwind(l1, l2, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t __lambda_vader_vm_0(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	uint8_t t0;
	vader_box_t t1;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct___lambda_env_vader_vm_1_t*) l0)->f_cap_0)->f_types;
	l3 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) l1)->f_type_id;
	t0 = vader_vm$field_valtype(l2, l3);
	t1 = vader_vm$global_zero(t0);
	return t1;
}

bool __lambda_vader_vm_10(void* l0, void* l1) {
	int64_t l2, l3;
	l2 = ((vader_struct_vader_vm$GuestThread_t*) l0)->f_number;
	l3 = ((vader_struct_vader_vm$GuestThread_t*) l1)->f_number;
	return (l2 < l3);
}

void* __lambda_vader_vm_11(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_12_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_12_t*) l0)->f_cap_1;
	t0 = vader_vm$parked_stack(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_vm_13(void* l0) {
	void* t0;
	t0 = vader_vm$channel_message(l0, false);
	return t0;
}

void* __lambda_vader_vm_14(void* l0) {
	void* t0;
	t0 = vader_vm$channel_message(l0, true);
	return t0;
}

void* __lambda_vader_vm_15(void* l0) {
	void* t0;
	t0 = vader_vm$channel_room(l0, false);
	return t0;
}

void* __lambda_vader_vm_16(void* l0) {
	void* t0;
	t0 = vader_vm$channel_room(l0, true);
	return t0;
}

void __lambda_vader_vm_17(int64_t l0) {
	vader_host_std_core$Runtime$stop_waiting(l0);
	return;
}

void __lambda_vader_vm_18(int64_t l0) {
	vader_host_std_core$Runtime$watch_exit(l0);
	return;
}

void __lambda_vader_vm_19(int64_t l0) {
	vader_host_std_core$Runtime$watch_readable(l0);
	return;
}

bool __lambda_vader_vm_2(void) {
	return false;
}

void __lambda_vader_vm_20(int64_t l0) {
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Runtime$sleep_for(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_vm_21(int64_t l0) {
	vader_host_std_core$Runtime$wake(l0);
	return;
}

void __lambda_vader_vm_22(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_23_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_23_t*) l0)->f_cap_1.payload.obj;
	l3 = ((vader_struct___lambda_env_vader_vm_23_t*) l0)->f_cap_2;
	l4 = ((vader_struct___lambda_env_vader_vm_23_t*) l0)->f_cap_3;
	vader_vm$run_guest_thread(l1, l2, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool __lambda_vader_vm_3(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	bool t0, t1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1929u)) {
		l2 = ((vader_struct___lambda_env_vader_vm_4_t*) l0)->f_cap_0;
		l3 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = ((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		t1 = t0;
		return t1;
	}
	return false;
}

void* __lambda_vader_vm_32(void) {
	return vader_box_obj(0u, NULL).payload.obj;
}

bool __lambda_vader_vm_5(void* l0, int64_t l1, int64_t l2) {
	int64_t l3, l4;
	l3 = vader_vm$number_of(((vader_struct___lambda_env_vader_vm_6_t*) l0)->f_cap_0, l1);
	l4 = vader_vm$number_of(((vader_struct___lambda_env_vader_vm_6_t*) l0)->f_cap_0, l2);
	return (l3 < l4);
}

vader_box_t __lambda_vader_vm_7(void) {
	void* t0;
	t0 = (void*) &vader_data_107;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	return vader_ref_box(t0);
}

void* __lambda_vader_vm_8(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_1;
	t0 = vader_vm$parked_stack(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$BoolVal$Equals$equals(bool l0, bool l1) {
	return l0 == l1;
}

bool vader_vm$BoolVal$Equals$equals$guard(bool l0, vader_box_t l1) {
	bool l2;
	bool t0;
	if (l1.tag == 1110u) {
		l2 = l1.payload.b;
		t0 = vader_vm$BoolVal$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$BoolVal$std_core$Display$to_string(bool l0) {
	if (l0) {
		return 3668u;
	}
	return 2723u;
}

static bool vader_vm$CharVal$Equals$equals(uint32_t l0, uint32_t l1) {
	return l0 == l1;
}

bool vader_vm$CharVal$Equals$equals$guard(uint32_t l0, vader_box_t l1) {
	uint32_t l2;
	bool t0;
	if (l1.tag == 1111u) {
		l2 = ((uint32_t) l1.payload.i);
		t0 = vader_vm$CharVal$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$CharVal$std_core$Display$to_string(uint32_t l0) {
	vader_string_t t0;
	t0 = std_core$char$Display$to_string(l0);
	return t0;
}

static bool vader_vm$F64Val$Equals$equals(double l0, double l1) {
	return l0 == l1;
}

bool vader_vm$F64Val$Equals$equals$guard(double l0, vader_box_t l1) {
	double l2;
	bool t0;
	if (l1.tag == 1112u) {
		l2 = ((double) l1.payload.f);
		t0 = vader_vm$F64Val$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$F64Val$std_core$Display$to_string(double l0) {
	vader_string_t t0;
	t0 = std_core$f64$Display$to_string(l0);
	return t0;
}

static vader_string_t vader_vm$FnVal$std_core$Display$to_string(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_vm$FnVal_t*) l0)->f_env.tag == 0u) {
		l1 = (void*) vader_buffer_new((size_t) INT64_C(25));
		l2 = INT64_C(0);
		l2 = std_core$write_string_at(l1, l2, 641u);
		t0 = ((vader_struct_vader_vm$FnVal_t*) l0)->f_function_index;
		l3 = ((int64_t) (int32_t) t0);
		l2 = std_core$write_int(l1, l2, l3);
		l2 = std_core$write_string_at(l1, l2, 656u);
		t1 = std_core$finish_buffer(l1, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(29));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 641u);
	t0 = ((vader_struct_vader_vm$FnVal_t*) l0)->f_function_index;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 448u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$I32Val$Equals$equals(int32_t l0, int32_t l1) {
	return l0 == l1;
}

bool vader_vm$I32Val$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1113u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = vader_vm$I32Val$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$I32Val$std_core$Display$to_string(int32_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l2 = INT64_C(0);
	l3 = ((int64_t) (int32_t) l0);
	l2 = std_core$write_int(l1, l2, l3);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$I64Val$Equals$equals(int64_t l0, int64_t l1) {
	return l0 == l1;
}

bool vader_vm$I64Val$Equals$equals$guard(int64_t l0, vader_box_t l1) {
	int64_t l2;
	bool t0;
	if (l1.tag == 1114u) {
		l2 = ((int64_t) l1.payload.i);
		t0 = vader_vm$I64Val$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$I64Val$std_core$Display$to_string(int64_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l2 = INT64_C(0);
	l3 = l0;
	l2 = std_core$write_int(l1, l2, l3);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$NullVal$std_core$Display$to_string(void* l0) {
	return 3251u;
}

static vader_string_t vader_vm$ObjVal$std_core$Display$to_string(void* l0) {
	vader_string_t t0;
	t0 = vader_vm$describe_obj(l0);
	return t0;
}

static bool vader_vm$RegOp$Equals$equals(int32_t l0, int32_t l1) {
	return l0 == l1;
}

bool vader_vm$RegOp$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1115u) {
		l2 = ((int32_t) l1.payload.i);
		t0 = vader_vm$RegOp$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

bool vader_vm$Scalar$std_core$Equals$equals(void* l0, void* l1) {
	int64_t l2, l3;
	uint8_t l4, l5;
	l2 = ((vader_struct_vader_vm$Scalar_t*) l0)->f_bits;
	l3 = ((vader_struct_vader_vm$Scalar_t*) l1)->f_bits;
	if (l2 == l3) {
		l4 = ((vader_struct_vader_vm$Scalar_t*) l0)->f_tag;
		l5 = ((vader_struct_vader_vm$Scalar_t*) l1)->f_tag;
		return l4 == l5;
	}
	return false;
}

bool vader_vm$Scalar$std_core$Equals$equals$guard(void* l0, vader_box_t l1) {
	void* l2;
	bool t0;
	if (l1.tag == 2770u) {
		l2 = l1.payload.obj;
		t0 = vader_vm$Scalar$std_core$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

uint64_t vader_vm$Scalar$std_core$Hash$hash(void* l0) {
	uint64_t l1, l2;
	int64_t t0, t1;
	t0 = ((vader_struct_vader_vm$Scalar_t*) l0)->f_bits;
	t1 = t0;
	l1 = (uint64_t) (int64_t) t1;
	t0 = ((vader_struct_vader_vm$Scalar_t*) l0)->f_bits;
	l2 = ((uint64_t) (int64_t) t0 >> INT64_C(32));
	return (uint64_t) (int64_t) (l1 ^ l2);
}

static bool vader_vm$StringVal$Equals$equals(vader_string_t l0, vader_string_t l1) {
	return l0 == l1;
}

bool vader_vm$StringVal$Equals$equals$guard(vader_string_t l0, vader_box_t l1) {
	vader_string_t l2;
	bool t0;
	if (l1.tag == 1116u) {
		l2 = l1.payload.s;
		t0 = vader_vm$StringVal$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$StringVal$std_core$Display$to_string(vader_string_t l0) {
	return l0;
}

static vader_string_t vader_vm$StructVal$std_core$Display$to_string(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t2, &l0, &l1, &l2, &t0, &l5, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(22));
	l3 = INT64_C(0);
	t1 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_type_id;
	l4 = ((int64_t) (int32_t) t1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 4091u);
	l5 = std_core$finish_buffer(l2, l3);
	std_string__builder$append(l1, l5);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l1, 451u);
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
		t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
		l5 = vader_vm$display_value(t2);
		std_string__builder$append(l1, l5);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 313u);
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$TypeVal$std_core$Display$to_string(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(27));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 648u);
	t0 = ((vader_struct_vader_vm$TypeVal_t*) l0)->f_type_id;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 656u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$VoidVal$std_core$Display$to_string(void* l0) {
	return 4000u;
}

static vader_box_t vader_vm$accepted_tags(void* l0, int64_t l1) {
	vader_box_t l2;
	uint8_t t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1965u || ((vader_obj_header_t*) l0)->type_index == 1966u || ((vader_obj_header_t*) l0)->type_index == 1968u || ((vader_obj_header_t*) l0)->type_index == 1969u || ((vader_obj_header_t*) l0)->type_index == 1971u || ((vader_obj_header_t*) l0)->type_index == 1973u || ((vader_obj_header_t*) l0)->type_index == 1974u || ((vader_obj_header_t*) l0)->type_index == 1975u || ((vader_obj_header_t*) l0)->type_index == 1976u || ((vader_obj_header_t*) l0)->type_index == 1977u || ((vader_obj_header_t*) l0)->type_index == 1978u || ((vader_obj_header_t*) l0)->type_index == 1981u || ((vader_obj_header_t*) l0)->type_index == 1982u || ((vader_obj_header_t*) l0)->type_index == 1983u || ((vader_obj_header_t*) l0)->type_index == 1984u || ((vader_obj_header_t*) l0)->type_index == 2044u || ((vader_obj_header_t*) l0)->type_index == 2045u || ((vader_obj_header_t*) l0)->type_index == 2046u || ((vader_obj_header_t*) l0)->type_index == 2047u || ((vader_obj_header_t*) l0)->type_index == 2048u || ((vader_obj_header_t*) l0)->type_index == 2049u))) {
		l2 = vader_box_i32(1126u, INT32_C(19));
		return l2;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1967u || ((vader_obj_header_t*) l0)->type_index == 1980u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1126u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1972u || ((vader_obj_header_t*) l0)->type_index == 1979u))) {
		l2 = vader_box_i32(1126u, (INT32_C(19) | INT32_C(32)));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1985u || ((vader_obj_header_t*) l0)->type_index == 1986u || ((vader_obj_header_t*) l0)->type_index == 1988u || ((vader_obj_header_t*) l0)->type_index == 1989u || ((vader_obj_header_t*) l0)->type_index == 1991u || ((vader_obj_header_t*) l0)->type_index == 1992u || ((vader_obj_header_t*) l0)->type_index == 1993u || ((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 1995u || ((vader_obj_header_t*) l0)->type_index == 1996u || ((vader_obj_header_t*) l0)->type_index == 1997u || ((vader_obj_header_t*) l0)->type_index == 1998u || ((vader_obj_header_t*) l0)->type_index == 1999u || ((vader_obj_header_t*) l0)->type_index == 2001u || ((vader_obj_header_t*) l0)->type_index == 2002u || ((vader_obj_header_t*) l0)->type_index == 2003u || ((vader_obj_header_t*) l0)->type_index == 2004u || ((vader_obj_header_t*) l0)->type_index == 2050u || ((vader_obj_header_t*) l0)->type_index == 2051u || ((vader_obj_header_t*) l0)->type_index == 2052u || ((vader_obj_header_t*) l0)->type_index == 2053u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2055u))) {
		l2 = vader_box_i32(1126u, INT32_C(3));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1987u || ((vader_obj_header_t*) l0)->type_index == 2000u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1126u, INT32_C(3));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1943u || ((vader_obj_header_t*) l0)->type_index == 1944u || ((vader_obj_header_t*) l0)->type_index == 1945u || ((vader_obj_header_t*) l0)->type_index == 1946u || ((vader_obj_header_t*) l0)->type_index == 1948u || ((vader_obj_header_t*) l0)->type_index == 1950u || ((vader_obj_header_t*) l0)->type_index == 1951u || ((vader_obj_header_t*) l0)->type_index == 1952u || ((vader_obj_header_t*) l0)->type_index == 1953u || ((vader_obj_header_t*) l0)->type_index == 1954u || ((vader_obj_header_t*) l0)->type_index == 1955u || ((vader_obj_header_t*) l0)->type_index == 1956u || ((vader_obj_header_t*) l0)->type_index == 1957u || ((vader_obj_header_t*) l0)->type_index == 1959u))) {
		l2 = vader_box_i32(1126u, INT32_C(4));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1958u)) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1126u, INT32_C(4));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1933u)) {
		t0 = vader_vm$integer_operand_tags(((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind);
		l2 = vader_box_i32(1126u, (int32_t)(uint32_t) t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1934u)) {
		if (l1 == INT64_C(1)) {
			t0 = vader_vm$integer_operand_tags(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l0)->f_kind);
			l2 = vader_box_i32(1126u, (int32_t)(uint32_t) t0);
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1882u || ((vader_obj_header_t*) l0)->type_index == 2007u || ((vader_obj_header_t*) l0)->type_index == 2008u || ((vader_obj_header_t*) l0)->type_index == 2009u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1126u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1890u || ((vader_obj_header_t*) l0)->type_index == 2026u || ((vader_obj_header_t*) l0)->type_index == 2027u || ((vader_obj_header_t*) l0)->type_index == 2028u))) {
		if (l1 == INT64_C(2)) {
			l2 = vader_box_i32(1126u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1880u || ((vader_obj_header_t*) l0)->type_index == 1881u || ((vader_obj_header_t*) l0)->type_index == 1883u || ((vader_obj_header_t*) l0)->type_index == 1884u || ((vader_obj_header_t*) l0)->type_index == 1885u || ((vader_obj_header_t*) l0)->type_index == 1886u || ((vader_obj_header_t*) l0)->type_index == 1887u || ((vader_obj_header_t*) l0)->type_index == 1888u || ((vader_obj_header_t*) l0)->type_index == 1889u || ((vader_obj_header_t*) l0)->type_index == 1891u || ((vader_obj_header_t*) l0)->type_index == 1914u || ((vader_obj_header_t*) l0)->type_index == 1915u || ((vader_obj_header_t*) l0)->type_index == 1916u || ((vader_obj_header_t*) l0)->type_index == 1917u || ((vader_obj_header_t*) l0)->type_index == 1918u || ((vader_obj_header_t*) l0)->type_index == 1919u || ((vader_obj_header_t*) l0)->type_index == 1920u || ((vader_obj_header_t*) l0)->type_index == 1921u || ((vader_obj_header_t*) l0)->type_index == 1922u || ((vader_obj_header_t*) l0)->type_index == 1923u || ((vader_obj_header_t*) l0)->type_index == 1924u || ((vader_obj_header_t*) l0)->type_index == 1925u || ((vader_obj_header_t*) l0)->type_index == 1929u || ((vader_obj_header_t*) l0)->type_index == 1930u || ((vader_obj_header_t*) l0)->type_index == 1931u || ((vader_obj_header_t*) l0)->type_index == 1932u || ((vader_obj_header_t*) l0)->type_index == 1935u || ((vader_obj_header_t*) l0)->type_index == 1936u || ((vader_obj_header_t*) l0)->type_index == 1938u || ((vader_obj_header_t*) l0)->type_index == 1939u || ((vader_obj_header_t*) l0)->type_index == 1940u || ((vader_obj_header_t*) l0)->type_index == 1941u || ((vader_obj_header_t*) l0)->type_index == 1942u || ((vader_obj_header_t*) l0)->type_index == 1947u || ((vader_obj_header_t*) l0)->type_index == 1949u || ((vader_obj_header_t*) l0)->type_index == 1960u || ((vader_obj_header_t*) l0)->type_index == 1961u || ((vader_obj_header_t*) l0)->type_index == 1962u || ((vader_obj_header_t*) l0)->type_index == 1963u || ((vader_obj_header_t*) l0)->type_index == 1964u || ((vader_obj_header_t*) l0)->type_index == 1970u || ((vader_obj_header_t*) l0)->type_index == 1990u || ((vader_obj_header_t*) l0)->type_index == 2005u || ((vader_obj_header_t*) l0)->type_index == 2010u || ((vader_obj_header_t*) l0)->type_index == 2011u || ((vader_obj_header_t*) l0)->type_index == 2012u || ((vader_obj_header_t*) l0)->type_index == 2013u || ((vader_obj_header_t*) l0)->type_index == 2014u || ((vader_obj_header_t*) l0)->type_index == 2015u || ((vader_obj_header_t*) l0)->type_index == 2016u || ((vader_obj_header_t*) l0)->type_index == 2017u || ((vader_obj_header_t*) l0)->type_index == 2018u || ((vader_obj_header_t*) l0)->type_index == 2019u || ((vader_obj_header_t*) l0)->type_index == 2020u || ((vader_obj_header_t*) l0)->type_index == 2021u || ((vader_obj_header_t*) l0)->type_index == 2022u || ((vader_obj_header_t*) l0)->type_index == 2024u || ((vader_obj_header_t*) l0)->type_index == 2029u || ((vader_obj_header_t*) l0)->type_index == 2030u || ((vader_obj_header_t*) l0)->type_index == 2031u || ((vader_obj_header_t*) l0)->type_index == 2032u || ((vader_obj_header_t*) l0)->type_index == 2033u || ((vader_obj_header_t*) l0)->type_index == 2034u || ((vader_obj_header_t*) l0)->type_index == 2035u || ((vader_obj_header_t*) l0)->type_index == 2036u || ((vader_obj_header_t*) l0)->type_index == 2037u || ((vader_obj_header_t*) l0)->type_index == 2038u || ((vader_obj_header_t*) l0)->type_index == 2039u || ((vader_obj_header_t*) l0)->type_index == 2040u || ((vader_obj_header_t*) l0)->type_index == 2041u || ((vader_obj_header_t*) l0)->type_index == 2042u || ((vader_obj_header_t*) l0)->type_index == 2043u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2057u || ((vader_obj_header_t*) l0)->type_index == 2058u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_box_obj(0u, NULL);
	}
	return l2;
}

static int64_t vader_vm$adapter_of(void* l0, int32_t l1) {
	int64_t l2, l3;
	int64_t t0;
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_adapters));
	if (!((l2 >= l3))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_adapters);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		return t0;
	}
	return INT64_C(0);
}

static vader_box_t vader_vm$adapter_reason(void* l0, void* l1) {
	void* l2 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	vader_string_t l3 = 0;
	int64_t l4, l5, l6, l7, l11, l12, l14, l15, l17, l18;
	bool l8, l19;
	int32_t l9;
	uint8_t l20;
	int64_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	int32_t t4;
	bool t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t3, &l0, &l1, &l2, &l10, &l13, &l16, &t2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_library;
	if (!(l2 == NULL)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$CLibrary_t*) l2)->f_archives));
		if ((t0 > INT64_C(0))) {
			l3 = ((vader_struct_std_core$CLibrary_t*) l2)->f_name;
			t1 = concat_3(3037u, l3, 1696u);
			{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	if ((t0 > INT64_C(8))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3031u); }
	}
	l4 = INT64_C(0);
	l5 = INT64_C(0);
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	while ((l6 < l7)) {
		l8 = vader_core_bytecode$param_is_by_address(l2, l6);
		if (!(l8)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_param_types);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
			l9 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
			t2 = vader_core_bytecode$mirror_at(l1, l9);
			if (!(t2 == NULL)) {
				l10 = (void*) vader_buffer_new((size_t) INT64_C(54));
				l11 = INT64_C(0);
				l11 = std_core$write_string_at(l10, l11, 2185u);
				l12 = vader_chk_add(i64, l6, INT64_C(1));
				l11 = std_core$write_int(l10, l11, l12);
				l11 = std_core$write_string_at(l10, l11, 253u);
				t1 = std_core$finish_buffer(l10, l11);
				{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t3 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l6, 1126u);
		if (((int32_t) t3.payload.i) == INT32_C(8)) {
			l13 = (void*) vader_buffer_new((size_t) INT64_C(41));
			l14 = INT64_C(0);
			l14 = std_core$write_string_at(l13, l14, 2185u);
			l15 = vader_chk_add(i64, l6, INT64_C(1));
			l14 = std_core$write_int(l13, l14, l15);
			l14 = std_core$write_string_at(l13, l14, 193u);
			t1 = std_core$finish_buffer(l13, l14);
			{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t3 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1126u);
		if (((int32_t) t3.payload.i) == INT32_C(11)) {
			l16 = (void*) vader_buffer_new((size_t) INT64_C(41));
			l17 = INT64_C(0);
			l17 = std_core$write_string_at(l16, l17, 2185u);
			l18 = vader_chk_add(i64, l6, INT64_C(1));
			l17 = std_core$write_int(l16, l17, l18);
			l17 = std_core$write_string_at(l16, l17, 189u);
			t1 = std_core$finish_buffer(l16, l17);
			{ vader_box_t __vret = vader_box_string(1121u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		t3 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l6, 1126u);
		if (((int32_t) t3.payload.i) == INT32_C(9)) {
			l19 = !(l8);
		} else {
			l19 = false;
		}
		if (l19) {
			l5 = vader_chk_add(i64, l5, INT64_C(1));
		} else {
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l20 = vader_core_bytecode$bc_single_result(l2);
	l9 = vader_core_bytecode$bc_single_result_type(l2);
	t2 = vader_core_bytecode$mirror_at(l1, l9);
	if (!(t2 == NULL)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3028u); }
	}
	if (l20 == INT32_C(8)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3029u); }
	}
	if ((l5 > INT64_C(0))) {
		if ((l4 > INT64_C(0))) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3026u); }
		}
	}
	if ((l5 > INT64_C(2))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3032u); }
	}
	if (l5 == INT64_C(0)) {
		if (l20 == INT32_C(9)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3030u); }
		}
	}
	if ((l5 > INT64_C(0))) {
		if (l20 != INT32_C(9)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3038u); }
		}
	}
	t4 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_c_variadic_fixed;
	if ((t4 >= INT32_C(0))) {
		t4 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_c_variadic_fixed;
		l4 = ((int64_t) (int32_t) t4);
		l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
		t5 = vader_vm$is_covered_variadic(l4, l6, l5);
		if (!(t5)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 3043u); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static void vader_vm$add_constant(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	int64_t l5;
	uint8_t l6;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$scalar_of(l0);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = vader_array_length(((vader_array_t*) l1));
	t0 = std_collections$put_absent__vader_vm_Scalar__i64(l3, l4, l5);
	if (t0.tag == 0u) {
		l5 = ((vader_struct_vader_vm$Scalar_t*) l4)->f_bits;
		vader_array_push_i64((vader_array_t*) l1, l5);
		l6 = ((vader_struct_vader_vm$Scalar_t*) l4)->f_tag;
		vader_array_push_u8((vader_array_t*) l2, (int32_t) (uint8_t) l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$after_entry(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t t0;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l2, &t3, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$finish_guest_threads(false, vader_box_obj(0u, NULL).payload.obj);
	t0 = vader_array_length(((vader_array_t*) l2));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2758u)) {
		t1 = std_string$join(l2, 451u);
		t2 = concat_4(t1, 275u, l1, 263u);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t2;
		t3 = (void*) _a0_obj;
		{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$announce_cancelled(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &l3, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = concat_3(3803u, l0, 276u);
	if (l1 == NULL) {
		std_console$eprintln__string(l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_vm$ProgramIo_t*) l1)->f_write;
	l2 = concat_2(l2, 2u);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
	((vader_fn_erased_sig_2_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1085u, INT32_C(1)), vader_box_string(1121u, l2));
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$apply_boxed(void* l0, void* l1, void* l2, void* l3, vader_string_t l4, bool l5) {
	int32_t l6, l7;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l9, l18;
	vader_box_t l10 = vader_box_null(), l11 = vader_box_null(), l16 = vader_box_null();
	uint8_t l14;
	vader_string_t l15 = 0;
	vader_string_t l17 = 0;
	bool l19, l20;
	double l21;
	int64_t t0;
	int32_t t1, t5;
	void* t2 = NULL;
	bool t3;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 4u };
	void* gc_roots[15] = {
		&l10, &l11, &l16, &l0, &l1, &l2, &l3, &l8, &l12, &l13, &t2, &l4, &l15, &l17, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1962u)) {
		l6 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l7 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		vader_struct_vader_vm$FnVal_t* _a0_obj = (vader_struct_vader_vm$FnVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FnVal_t));
		vader_obj_header_init(_a0_obj, 2745u);
		_a0_obj->f_type_id = l6;
		_a0_obj->f_function_index = l7;
		_a0_obj->f_env = vader_box_obj(0u, NULL);
		l8 = (void*) _a0_obj;
		l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		vader_vm$push_val(l3, l9, vader_ref_box(l8));
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_add(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2015u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_owned(l3, l9);
		l6 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l7 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		vader_struct_vader_vm$FnVal_t* _a1_obj = (vader_struct_vader_vm$FnVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FnVal_t));
		vader_obj_header_init(_a1_obj, 2745u);
		_a1_obj->f_type_id = l6;
		_a1_obj->f_function_index = l7;
		_a1_obj->f_env = l10;
		l8 = (void*) _a1_obj;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_vm$push_val(l3, l9, vader_ref_box(l8));
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2040u)) {
		l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		l6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		l10 = vader_vm$build_struct(l8, l6, l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1884u)) {
		l6 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		l7 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l10 = vader_vm$build_array(l6, l7, l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1891u)) {
		l8 = l2;
		l10 = vader_vm$exec_array_slice(l3, l8);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1889u)) {
		l8 = l2;
		l10 = vader_vm$exec_array_reserve(l3, l8);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1888u)) {
		l10 = vader_vm$exec_array_repeat(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1886u)) {
		l10 = vader_vm$exec_array_push_all(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1881u)) {
		l10 = vader_vm$exec_array_copy(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1887u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$peek_owned_array(l3, l9, l6, 2217u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2776u)) {
			{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l12;
		if (!(((vader_struct_vader_vm$ArrayVal_t*) l8)->f_raw == NULL)) {
			vader_vm$own_bytes(l8);
		}
		l10 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_elements);
		if (l10.tag == 0u) {
			l12 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
			t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			l9 = vader_chk_sub(i64, t0, INT64_C(1));
			vader_array_t* _a2_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l9] = (uint8_t) INT32_C(5);
		} else {
			t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			l9 = vader_chk_sub(i64, t0, INT64_C(1));
			l12 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
			l6 = ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_type_id;
			l10 = vader_vm$boxed_element(l12, l6, l10);
			vader_vm$push_val(l3, l9, l10);
		}
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1880u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$peek_owned_array(l3, l9, l6, 2199u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2776u)) {
			{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l12;
		VADER_SATB_REF((vader_struct_vader_vm$ArrayVal_t*) l8, ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_raw);
		((vader_struct_vader_vm$ArrayVal_t*) l8)->f_raw = vader_box_obj(0u, NULL).payload.obj;
		VADER_WRITE_BARRIER((vader_struct_vader_vm$ArrayVal_t*) l8);
		vader_array_clear((vader_array_t*) ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_elements);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1963u)) {
		if (l5) {
			l6 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
			t2 = vader_vm$global_at_comptime_trap(l0, l6);
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_globals;
		l6 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l2)->f_index;
		vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		l10 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l6];
		vader_vm$push_val(l3, l9, l10);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_add(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1964u)) {
		if (l5) {
			l6 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
			t2 = vader_vm$global_at_comptime_trap(l0, l6);
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_globals;
		l6 = ((vader_struct_vader_core_bytecode$GlobalSet_t*) l2)->f_index;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_owned(l3, l9);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		VADER_SATB_BOX(_a4_slotarr->buf, vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6]);
		vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6] = l10;
		VADER_WRITE_BARRIER(_a4_slotarr->buf);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1936u)) {
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_data_pool;
		l6 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_pool_index;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l6 = ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_type_id;
		l7 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
		if (l6 == l7) {
			l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			vader_vm$push_val(l3, l9, vader_ref_box(l8));
		} else {
			l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			l6 = ((vader_struct_vader_core_bytecode$DataConst_t*) l2)->f_type_id;
			l8 = ((vader_struct_vader_vm$ArrayVal_t*) l8)->f_elements;
			vader_struct_vader_vm$ArrayVal_t* _a6_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
			vader_obj_header_init(_a6_obj, 2737u);
			_a6_obj->f_type_id = l6;
			_a6_obj->f_elements = l8;
			_a6_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
			l8 = (void*) _a6_obj;
			vader_vm$push_val(l3, l9, vader_ref_box(l8));
		}
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_add(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1935u)) {
		l14 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target;
		l15 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
		t3 = vader_vm$convert_int_fast(l3, l14, l15);
		if (!(t3)) {
			t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			l9 = vader_chk_sub(i64, t0, INT64_C(1));
			l10 = vader_vm$peek_val(l3, l9);
			l14 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_target;
			l15 = ((vader_struct_vader_core_bytecode$Convert_t*) l2)->f_from_name;
			l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
			l11 = vader_vm$convert_value(l10, l14, l15, l6);
			l16 = l11;
			if (l11.tag == 2776u) {
				t2 = l16.payload.obj;
				l15 = ((vader_struct_vader_vm$Trap_t*) t2)->f_message;
				l17 = vader_vm$describe_value_tag(l10);
				t4 = concat_6(l15, 59u, l17, 415u, l4, 367u);
				vader_struct_vader_vm$Trap_t* _a7_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a7_obj, 2776u);
				_a7_obj->f_message = t4;
				t2 = (void*) _a7_obj;
				{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l11;
			t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
			l9 = vader_chk_sub(i64, t0, INT64_C(1));
			vader_vm$push_val(l3, l9, l10);
		}
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2024u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		if (!(l10.tag == 2777u)) {
			l15 = vader_vm$describe_value_tag(l10);
			l9 = (int64_t) vader_string_byte_len(l15);
			l8 = (void*) vader_buffer_new((size_t) (INT64_C(76) + l9));
			l9 = INT64_C(0);
			l9 = std_core$write_string_at(l8, l9, 2988u);
			l9 = std_core$write_string_at(l8, l9, l15);
			l9 = std_core$write_string_at(l8, l9, 118u);
			t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
			l18 = ((int64_t) (int32_t) t1);
			l9 = std_core$write_int(l8, l9, l18);
			t4 = std_core$finish_buffer(l8, l9);
			vader_struct_vader_vm$Trap_t* _a8_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a8_obj, 2776u);
			_a8_obj->f_message = t4;
			t2 = (void*) _a8_obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = l10.payload.obj;
		l6 = ((vader_struct_vader_vm$TypeVal_t*) t2)->f_type_id;
		if ((l6 < INT32_C(0))) {
			l19 = true;
		} else {
			l9 = ((int64_t) (int32_t) l6);
			l18 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types));
			l19 = (l9 >= l18);
		}
		if (l19) {
			l8 = (void*) vader_buffer_new((size_t) INT64_C(89));
			l9 = INT64_C(0);
			l9 = std_core$write_string_at(l8, l9, 2989u);
			l18 = ((int64_t) (int32_t) l6);
			l9 = std_core$write_int(l8, l9, l18);
			l9 = std_core$write_string_at(l8, l9, 244u);
			t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
			l18 = ((int64_t) (int32_t) t1);
			l9 = std_core$write_int(l8, l9, l18);
			t4 = std_core$finish_buffer(l8, l9);
			vader_struct_vader_vm$Trap_t* _a9_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a9_obj, 2776u);
			_a9_obj->f_message = t4;
			t2 = (void*) _a9_obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l6)
		t2 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l6);
		l6 = vader_core_bytecode$size_of_bc_type(t2);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l18 = ((int64_t) (int32_t) l6);
		vader_array_t* _a11_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
		((int64_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a12_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l9)
		((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l9] = (uint8_t) INT32_C(1);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1972u)) {
		l10 = vader_vm$apply_eq_binop(l3, 2875u, false);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1979u)) {
		l10 = vader_vm$apply_eq_binop(l3, 2882u, true);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1918u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2283u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l10.payload.b;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2283u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l20 = l10.payload.b;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l19 == l20) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a13_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l9)
		((int64_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a14_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l9)
		((uint8_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1919u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2284u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l10.payload.b;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2284u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l20 = l10.payload.b;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l19 != l20) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a15_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l9)
		((int64_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a16_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l9)
		((uint8_t*) _a16_slotarr->buf->slots)[vader_array_offset(_a16_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1920u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2285u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l10.payload.b;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		if (l19) {
			l18 = INT64_C(0);
		} else {
			l18 = INT64_C(1);
		}
		vader_array_t* _a17_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l9)
		((int64_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a18_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l9)
		((uint8_t*) _a18_slotarr->buf->slots)[vader_array_offset(_a18_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2035u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3517u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = l10.payload.s;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3517u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l17 = l10.payload.s;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l15 == l17) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a19_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l9)
		((int64_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a20_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l9)
		((uint8_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2038u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3521u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = l10.payload.s;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3521u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l17 = l10.payload.s;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l15 != l17) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a21_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l9)
		((int64_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a22_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l9)
		((uint8_t*) _a22_slotarr->buf->slots)[vader_array_offset(_a22_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2033u)) {
		l10 = vader_vm$exec_string_compare(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2019u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l11 = vader_vm$peek_val(l3, l9);
		l19 = vader_vm$value_ref_eq(l10, l11);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l19) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a23_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l9)
		((int64_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a24_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l9)
		((uint8_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2020u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l11 = vader_vm$peek_val(l3, l9);
		l19 = vader_vm$value_ref_eq(l10, l11);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		if (l19) {
			l18 = INT64_C(0);
		} else {
			l18 = INT64_C(1);
		}
		vader_array_t* _a25_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l9)
		((int64_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a26_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l9)
		((uint8_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2042u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l2)->f_type_id;
		l19 = vader_vm$type_matches(l0, l10, l6);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		if (l19) {
			l18 = INT64_C(1);
		} else {
			l18 = INT64_C(0);
		}
		vader_array_t* _a27_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l9)
		((int64_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a28_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l9)
		((uint8_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l9] = (uint8_t) INT32_C(3);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2043u)) {
		l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		t1 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		vader_struct_vader_vm$TypeVal_t* _a29_obj = (vader_struct_vader_vm$TypeVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$TypeVal_t));
		vader_obj_header_init(_a29_obj, 2777u);
		_a29_obj->f_type_id = t1;
		l8 = (void*) _a29_obj;
		vader_vm$push_val(l3, l9, vader_ref_box(l8));
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_add(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1923u)) {
		l8 = ((vader_struct_vader_vm$RunHost_t*) l1)->f_obj_handles;
		l10 = vader_vm$build_buffer(l3, l8);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2010u)) {
		l10 = vader_vm$load_byte_op(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l14 = ((uint8_t) l10.payload.i);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l18 = ((int64_t) (uint8_t) l14);
		vader_array_t* _a30_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l9)
		((int64_t*) _a30_slotarr->buf->slots)[vader_array_offset(_a30_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a31_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l9)
		((uint8_t*) _a31_slotarr->buf->slots)[vader_array_offset(_a31_slotarr) + (size_t) l9] = (uint8_t) INT32_C(0);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2029u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$stack_i32(l3, l9, 3505u, 3966u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((int32_t) l10.payload.i);
		t5 = (t1 & INT32_C(255));
		l14 = (uint8_t) (int32_t) t5;
		l10 = vader_vm$store_byte_op(l3, l14);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2016u)) {
		l10 = vader_vm$do_memory_copy(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1924u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i32(l10, l7, 2309u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = ((int32_t) l10.payload.i);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$read_obj(l10, l7, 2310u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2776u)) {
			{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l12;
		l18 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$check_byte_range(l6, INT64_C(0), l18, 2308u, l7);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((int64_t) l10.payload.i);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l18 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a32_arr = vader_array_slice((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes, (int64_t) INT64_C(0), (int64_t) l9);
		t2 = (void*) _a32_arr;
		l15 = vader_host_std_core$Runtime$bytes_to_string(t2);
		vader_vm$push_val(l3, l18, vader_box_string(1116u, l15));
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1925u)) {
		l10 = vader_vm$exec_buffer_write_string(l3);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1960u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_f64(l10, l6, 2719u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l21 = ((double) l10.payload.f);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l18 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l21 }).__vu));
		vader_array_t* _a33_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l9)
		((int64_t*) _a33_slotarr->buf->slots)[vader_array_offset(_a33_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a34_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l9)
		((uint8_t*) _a34_slotarr->buf->slots)[vader_array_offset(_a34_slotarr) + (size_t) l9] = (uint8_t) INT32_C(1);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1915u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l18 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l18);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i64(l10, l6, 2273u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((int64_t) l10.payload.i);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l18 = vader_chk_sub(i64, t0, INT64_C(1));
		l9 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l9) }).__vd) }).__vu));
		vader_array_t* _a35_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l18)
		((int64_t*) _a35_slotarr->buf->slots)[vader_array_offset(_a35_slotarr) + (size_t) l18] = (int64_t) l9;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a36_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l9)
		((uint8_t*) _a36_slotarr->buf->slots)[vader_array_offset(_a36_slotarr) + (size_t) l9] = (uint8_t) INT32_C(2);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1947u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_f64(l10, l6, 2705u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l21 = ((double) l10.payload.f);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l18 = ((int64_t) (int32_t) ((int32_t) (int32_t)(((union { float __vf; uint32_t __vb; }){ .__vf = ((float) (double) l21) }).__vb)));
		vader_array_t* _a37_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l9)
		((int64_t*) _a37_slotarr->buf->slots)[vader_array_offset(_a37_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a38_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l9)
		((uint8_t*) _a38_slotarr->buf->slots)[vader_array_offset(_a38_slotarr) + (size_t) l9] = (uint8_t) INT32_C(0);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1914u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i32(l10, l7, 2272u);
		l11 = l10;
		if (l10.tag == 2776u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = ((int32_t) l10.payload.i);
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_payload;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l18 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = ((double) (float) (((union { uint32_t __vb; float __vf; }){ .__vb = (uint32_t)(l6) }).__vf)) }).__vu));
		vader_array_t* _a39_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l9)
		((int64_t*) _a39_slotarr->buf->slots)[vader_array_offset(_a39_slotarr) + (size_t) l9] = (int64_t) l18;
		l8 = ((vader_struct_vader_vm$Frame_t*) l3)->f_tag;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a40_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l9)
		((uint8_t*) _a40_slotarr->buf->slots)[vader_array_offset(_a40_slotarr) + (size_t) l9] = (uint8_t) INT32_C(2);
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$apply_eq_binop(void* l0, vader_string_t l1, bool l2) {
	void* l3 = NULL;
	int64_t l4, l13;
	uint8_t l5, l6;
	bool l7, l8;
	int32_t l9, l10;
	vader_box_t l11 = vader_box_null(), l12 = vader_box_null();
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	void* t3 = NULL;
	int32_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[7] = { &l11, &l12, &t1, &l0, &l3, &t3, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_tag;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(2));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1126u);
	l5 = ((uint8_t) t1.payload.i);
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_tag;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l4, 1126u);
	l6 = ((uint8_t) t1.payload.i);
	l7 = false;
	if (l5 == INT32_C(5)) {
		l8 = true;
	} else {
		l8 = l6 == INT32_C(5);
	}
	if (l8) {
		if (l5 == INT32_C(5)) {
			l8 = l6 == INT32_C(5);
		} else {
			l8 = false;
		}
		l7 = l8;
	} else {
		t2 = vader_vm$is_i32_tag(l5);
		if (t2) {
			l8 = vader_vm$is_i32_tag(l6);
		} else {
			l8 = false;
		}
		if (l8) {
			l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
			t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
			l4 = vader_chk_sub(i64, t0, INT64_C(2));
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
			t0 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
			l9 = ((int32_t) (int64_t) t0);
			l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
			t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
			l4 = vader_chk_sub(i64, t0, INT64_C(1));
			vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
			t0 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l4];
			l10 = ((int32_t) (int64_t) t0);
			l7 = l9 == l10;
		} else {
			t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
			l4 = vader_chk_sub(i64, t0, INT64_C(2));
			l11 = vader_vm$peek_val(l0, l4);
			l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
			l11 = vader_vm$read_i32(l11, l9, l1);
			t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
			l4 = vader_chk_sub(i64, t0, INT64_C(1));
			l12 = vader_vm$peek_val(l0, l4);
			l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
			l12 = vader_vm$read_i32(l12, l9, l1);
			if (l11.tag == 2776u) {
				t3 = l11.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
			}
			if (l12.tag == 2776u) {
				t3 = l12.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l9 = ((int32_t) l11.payload.i);
			l10 = ((int32_t) l12.payload.i);
			l7 = l9 == l10;
		}
	}
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(2));
	if (l2) {
		l8 = !(l7);
	} else {
		l8 = l7;
	}
	if (l8) {
		l13 = INT64_C(1);
	} else {
		l13 = INT64_C(0);
	}
	vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
	((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l4] = (int64_t) l13;
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_tag;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(2));
	vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
	((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l4] = (uint8_t) INT32_C(3);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l4;
	t4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l9 = vader_chk_add(i32, t4, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l9;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$array_at(void* l0, int64_t l1) {
	vader_box_t l2;
	vader_box_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if ((l2.tag == 2737u || l2.tag == 2738u)) {
			t1 = l2.payload.obj;
			return t1;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_vm$array_bytes(void* l0, int64_t l1, int32_t l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	uint8_t l9;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[8] = { &l7, &l8, &t1, &l0, &l4, &l5, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$string_window_of(l0);
	if (!(l4 == NULL)) {
		t0 = vader_vm$first_bytes(l4, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$elements_of(l0);
	vader_array_t* _a0_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	while ((l6 < l1)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = vader_vm$read_i64(t1, l2, l3);
		l8 = l7;
		if (l7.tag == 2776u) {
			t0 = l8.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int64_t) l7.payload.i);
		t3 = (((int32_t) (int64_t) t2) & INT32_C(255));
		l9 = (uint8_t) (int32_t) t3;
		vader_array_push_u8((vader_array_t*) l5, (int32_t) (uint8_t) l9);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$at_width(int64_t l0, int64_t l1, bool l2) {
	int64_t l3, l4;
	int64_t t0;
	if ((l1 >= INT64_C(8))) {
		return l0;
	}
	t0 = vader_chk_mul(i64, l1, INT64_C(8));
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = (INT64_C(1) << (l3 & 63));
	l4 = vader_chk_sub(i64, (l3 << INT64_C(1)), INT64_C(1));
	l4 = (l0 & l4);
	if (l2) {
		if ((l4 & l3) != INT64_C(0)) {
			l3 = (l3 << INT64_C(1));
			t0 = vader_chk_sub(i64, l4, l3);
			return t0;
		}
		return l4;
	}
	return l4;
}

static void vader_vm$await_channel(void* l0, int64_t l1, int64_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6;
	int64_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t2, &l0, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_host_std_core$Runtime$current_thread();
	vader_struct_vader_vm$ChannelWaiter_t* _a0_obj = (vader_struct_vader_vm$ChannelWaiter_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ChannelWaiter_t));
	vader_obj_header_init(_a0_obj, 2741u);
	_a0_obj->f_thread = t0;
	_a0_obj->f_done = false;
	l4 = (void*) _a0_obj;
	l5 = vader_vm$waiting_on(l0, l1);
	l6 = ((vader_struct_vader_vm$ChannelWaiter_t*) l4)->f_thread;
	vader_array_push_i64((vader_array_t*) l5, l6);
	vader_struct___defer_env_vader_vm_25_t* _a1_obj = (vader_struct___defer_env_vader_vm_25_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_25_t));
	vader_obj_header_init(_a1_obj, 1167u);
	_a1_obj->f_cap_0 = l0;
	_a1_obj->f_cap_1 = l1;
	_a1_obj->f_cap_2 = l2;
	_a1_obj->f_cap_3 = l4;
	t1 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 966u);
	_a2_closure->code = (void*) &vader_fn_lift___defer_vader_vm_24;
	_a2_closure->env = t1;
	t1 = (void*) _a2_closure;
	vader_defer_push(vader_ref_box(t1));
	for (;;) {
		vader_fn_t* _a3_fnobj = (vader_fn_t*) l3;
		t2 = ((vader_fn_erased_sig_1_t) _a3_fnobj->code)(_a3_fnobj->env, vader_ref_box(l0));
		t3 = t2.payload.b;
		if (t3) {
			vader_host_std_core$Runtime$park();
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
			VADER_SATB_BOX(_a4_slotarr->buf, vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2]);
			vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2] = vader_box_bool(1110u, false);
			VADER_WRITE_BARRIER(_a4_slotarr->buf);
			VADER_POLL()
			continue;
		}
		break;
	}
	((vader_struct_vader_vm$ChannelWaiter_t*) l4)->f_done = true;
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$await_parking_lock(void* l0) {
	int64_t l1;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_host_std_core$Runtime$current_thread();
	vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$GuestThreads_t*) l0)->f_lock_waiters, l1);
	vader_struct___defer_env_vader_vm_27_t* _a0_obj = (vader_struct___defer_env_vader_vm_27_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_27_t));
	vader_obj_header_init(_a0_obj, 1168u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 966u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_vader_vm_26;
	_a1_closure->env = t0;
	t0 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t0));
	vader_host_std_core$Runtime$park();
	vader_defer_pop_exec(1u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$bc_value_to_vm(void* l0, void* l1, bool l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	bool l8;
	vader_box_t l9 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l9, &t2, &l0, &l1, &l4, &l5, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1912u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcValStr_t*) l0)->f_value;
		{ vader_box_t __vret = vader_box_string(1116u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1910u)) {
		t1 = (void*) &vader_data_107;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1911u)) {
		t2 = vader_vm$boxed_scalar(l0, l1, l2);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1913u)) {
		l3 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_type_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		vader_array_t* _a2_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
		l5 = (void*) _a2_arr;
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_fields));
		while ((l6 < l7)) {
			if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1907u)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
				t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
				l3 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_type_index;
				l8 = vader_core_bytecode$is_boxed_row(l1, l3);
			} else {
				l8 = false;
			}
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
			t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
			l9 = vader_vm$bc_value_to_vm(t1, l1, l8);
			vader_array_push((vader_array_t*) l5, l9);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		t3 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_type_id;
		vader_struct_vader_vm$StructVal_t* _a5_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
		vader_obj_header_init(_a5_obj, 2773u);
		_a5_obj->f_type_id = t3;
		_a5_obj->f_fields = l5;
		t1 = (void*) _a5_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1909u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_i32(1113u, INT32_C(0)); }
	}
	l3 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_type_id;
	l8 = vader_vm$holds_boxes(l1, l3);
	vader_array_t* _a6_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l4 = (void*) _a6_arr;
	l5 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_elements;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
		t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
		l9 = vader_vm$bc_value_to_vm(t1, l1, l8);
		vader_array_push((vader_array_t*) l4, l9);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t3 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_type_id;
	vader_struct_vader_vm$ArrayVal_t* _a8_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a8_obj, 2737u);
	_a8_obj->f_type_id = t3;
	_a8_obj->f_elements = l4;
	_a8_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a8_obj;
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$binary_op(void* l0, void* l1, int64_t l2) {
	vader_box_t l3 = vader_box_null();
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l3, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1965u)) {
		l3 = vader_box_i32(1115u, INT32_C(2));
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1984u)) {
		l3 = vader_box_i32(1115u, INT32_C(3));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1978u)) {
		l3 = vader_box_i32(1115u, INT32_C(4));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1971u)) {
		l3 = vader_box_i32(1115u, INT32_C(5));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1977u)) {
		l3 = vader_box_i32(1115u, INT32_C(6));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1966u)) {
		l3 = vader_box_i32(1115u, INT32_C(7));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1968u)) {
		l3 = vader_box_i32(1115u, INT32_C(8));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1969u)) {
		l3 = vader_box_i32(1115u, INT32_C(9));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1981u)) {
		l3 = vader_box_i32(1115u, INT32_C(10));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1982u)) {
		l3 = vader_box_i32(1115u, INT32_C(11));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1983u)) {
		l3 = vader_box_i32(1115u, INT32_C(12));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2044u)) {
		l3 = vader_box_i32(1115u, INT32_C(15));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2049u)) {
		l3 = vader_box_i32(1115u, INT32_C(16));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1972u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 19);
		if (t0) {
			l3 = vader_box_i32(1115u, INT32_C(17));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1979u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 19);
		if (t0) {
			l3 = vader_box_i32(1115u, INT32_C(18));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1976u)) {
		l3 = vader_box_i32(1115u, INT32_C(19));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1975u)) {
		l3 = vader_box_i32(1115u, INT32_C(20));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1974u)) {
		l3 = vader_box_i32(1115u, INT32_C(21));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1973u)) {
		l3 = vader_box_i32(1115u, INT32_C(22));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2048u)) {
		l3 = vader_box_i32(1115u, INT32_C(23));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2047u)) {
		l3 = vader_box_i32(1115u, INT32_C(24));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2046u)) {
		l3 = vader_box_i32(1115u, INT32_C(25));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2045u)) {
		l3 = vader_box_i32(1115u, INT32_C(26));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1985u)) {
		l3 = vader_box_i32(1115u, INT32_C(27));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2004u)) {
		l3 = vader_box_i32(1115u, INT32_C(28));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1998u)) {
		l3 = vader_box_i32(1115u, INT32_C(29));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1991u)) {
		l3 = vader_box_i32(1115u, INT32_C(30));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1997u)) {
		l3 = vader_box_i32(1115u, INT32_C(31));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1986u)) {
		l3 = vader_box_i32(1115u, INT32_C(32));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1988u)) {
		l3 = vader_box_i32(1115u, INT32_C(33));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1989u)) {
		l3 = vader_box_i32(1115u, INT32_C(34));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2001u)) {
		l3 = vader_box_i32(1115u, INT32_C(35));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2002u)) {
		l3 = vader_box_i32(1115u, INT32_C(36));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2003u)) {
		l3 = vader_box_i32(1115u, INT32_C(37));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2050u)) {
		l3 = vader_box_i32(1115u, INT32_C(40));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2055u)) {
		l3 = vader_box_i32(1115u, INT32_C(41));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1992u)) {
		l3 = vader_box_i32(1115u, INT32_C(42));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1999u)) {
		l3 = vader_box_i32(1115u, INT32_C(43));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1996u)) {
		l3 = vader_box_i32(1115u, INT32_C(44));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1995u)) {
		l3 = vader_box_i32(1115u, INT32_C(45));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1994u)) {
		l3 = vader_box_i32(1115u, INT32_C(46));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1993u)) {
		l3 = vader_box_i32(1115u, INT32_C(47));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2054u)) {
		l3 = vader_box_i32(1115u, INT32_C(48));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2053u)) {
		l3 = vader_box_i32(1115u, INT32_C(49));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2052u)) {
		l3 = vader_box_i32(1115u, INT32_C(50));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2051u)) {
		l3 = vader_box_i32(1115u, INT32_C(51));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1948u)) {
		l3 = vader_box_i32(1115u, INT32_C(52));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1959u)) {
		l3 = vader_box_i32(1115u, INT32_C(53));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1956u)) {
		l3 = vader_box_i32(1115u, INT32_C(54));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1950u)) {
		l3 = vader_box_i32(1115u, INT32_C(55));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1943u)) {
		l3 = vader_box_i32(1115u, INT32_C(56));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1946u)) {
		l3 = vader_box_i32(1115u, INT32_C(57));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1945u)) {
		l3 = vader_box_i32(1115u, INT32_C(58));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1944u)) {
		l3 = vader_box_i32(1115u, INT32_C(59));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1951u)) {
		l3 = vader_box_i32(1115u, INT32_C(61));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1957u)) {
		l3 = vader_box_i32(1115u, INT32_C(62));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1955u)) {
		l3 = vader_box_i32(1115u, INT32_C(63));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1954u)) {
		l3 = vader_box_i32(1115u, INT32_C(64));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1953u)) {
		l3 = vader_box_i32(1115u, INT32_C(65));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1952u)) {
		l3 = vader_box_i32(1115u, INT32_C(66));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1918u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 8);
		if (t0) {
			l3 = vader_box_i32(1115u, INT32_C(67));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1919u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 8);
		if (t0) {
			l3 = vader_box_i32(1115u, INT32_C(68));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1933u)) {
		t1 = vader_vm$checked_register_op(l0);
		l3 = vader_box_i32(1115u, t1);
	} else {
		l3 = vader_box_obj(0u, NULL);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$bind(void* l0, int32_t l1, bool l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l8 = NULL;
	int32_t l5, l7;
	int64_t l6, l9;
	int32_t t0;
	int64_t t1;
	void* t2;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l4, &l8, &t4, &l3, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l4 = vader_global$vader_vm$vm_callbacks$instance;
	} else {
		l4 = vader_vm$vm_callbacks();
	}
	if (l2) {
		l5 = INT32_C(32);
	} else {
		l5 = INT32_C(0);
	}
	l6 = INT64_C(-1);
	l7 = l5;
	l5 = vader_chk_add(i32, l5, INT32_C(32));
	while ((l7 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		if (l8 == NULL) {
			if ((l6 < INT64_C(0))) {
				l6 = ((int64_t) (int32_t) l7);
			}
		} else if (((vader_struct_vader_vm$Binding_t*) l8)->f_state == l0) {
			t0 = ((vader_struct_vader_vm$Binding_t*) l8)->f_function;
			if (t0 == l1) {
				t1 = ((vader_struct_vader_vm$Binding_t*) l8)->f_address;
				{ vader_box_t __vret = vader_box_i64(1125u, t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l7 = (l7 + INT32_C(1));
	}
	if (!((l6 < INT64_C(0)))) {
		t2 = (void*) &vader_fn_callback_vader_vm$enter_callback;
		vader_ffi_callback_escape();
		vader_host_vader_vm$set_callback_entry(t2);
		l9 = vader_host_vader_vm$callback_slot(l6, l3);
		vader_struct_vader_vm$Binding_t* _a1_obj = (vader_struct_vader_vm$Binding_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Binding_t));
		vader_obj_header_init(_a1_obj, 2739u);
		_a1_obj->f_state = l0;
		_a1_obj->f_function = l1;
		_a1_obj->f_address = l9;
		l8 = (void*) _a1_obj;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6, l8);
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
		{ vader_box_t __vret = vader_box_i64(1125u, l9); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = concat_3(726u, l3, 1768u);
	vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a3_obj, 2776u);
	_a3_obj->f_message = t3;
	t4 = (void*) _a3_obj;
	{ vader_box_t __vret = vader_ref_box(t4); vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$bits_of(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	int64_t t0;
	l3 = ((int64_t) (int32_t) l2);
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	return t0;
}

static void vader_vm$boxed(void* l0, int64_t l1, void* l2, int64_t l3, int64_t l4) {
	int32_t l5, l6, l7;
	int64_t l8;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_vm$flush(l0, l1);
	l5 = vader_vm$pop_to(l0, l3);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_boxed, l2);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_boxed));
	t1 = vader_chk_sub(i64, t0, INT64_C(1));
	l6 = ((int32_t) (int64_t) t1);
	l7 = vader_vm$boxed_counts(l3, l4);
	vader_vm$emit(l0, l1, INT32_C(124), l6, l5, l7);
	l8 = INT64_C(0);
	while ((l8 < l4)) {
		l6 = ((int32_t) (int64_t) l8);
		l7 = vader_chk_add(i32, l5, l6);
		vader_vm$push_register(l0, l7);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_vm$boxed_counts(int64_t l0, int64_t l1) {
	return ((int32_t) (int64_t) ((l0 << INT64_C(2)) | l1));
}

static vader_box_t vader_vm$boxed_element(void* l0, int32_t l1, vader_box_t l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	int32_t l4;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l2, &l0, &l3, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1893u))) {
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_element;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1904u)) {
		t0 = vader_vm$rides_wrapped(((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val);
		if (t0) {
			t1 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_element;
			vader_struct_vader_vm$NominalVal_t* _a2_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
			vader_obj_header_init(_a2_obj, 2755u);
			_a2_obj->f_type_id = t1;
			_a2_obj->f_inner = l2;
			t2 = (void*) _a2_obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$boxed_pops(int32_t l0) {
	return (((int64_t) (int32_t) l0) >> INT64_C(2));
}

static int64_t vader_vm$boxed_pushes(int32_t l0) {
	int64_t l1, l2;
	l1 = ((int64_t) (int32_t) l0);
	l2 = vader_chk_sub(i64, (INT64_C(1) << INT64_C(2)), INT64_C(1));
	return (l1 & l2);
}

static vader_box_t vader_vm$boxed_scalar(void* l0, void* l1, bool l2) {
	uint8_t l3;
	uint64_t l4;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null();
	int32_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l5, &l6, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_kind;
	l4 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_bits;
	l5 = vader_vm$value_from_bits(l3, l4);
	t0 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_tag;
	if ((t0 >= INT32_C(0))) {
		t0 = ((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_tag;
		vader_struct_vader_vm$NominalVal_t* _a0_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
		vader_obj_header_init(_a0_obj, 2755u);
		_a0_obj->f_type_id = t0;
		_a0_obj->f_inner = l5;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_core_bytecode$class_of_kind(((vader_struct_vader_core_bytecode$BcValPrim_t*) l0)->f_kind);
	if (l2) {
		t2 = vader_vm$rides_wrapped(l3);
		if (t2) {
			l6 = vader_core_bytecode$scalar_type_index(l1, l3);
			if (l6.tag == 0u) {
				{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t0 = ((int32_t) l6.payload.i);
			vader_struct_vader_vm$NominalVal_t* _a1_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
			vader_obj_header_init(_a1_obj, 2755u);
			_a1_obj->f_type_id = t0;
			_a1_obj->f_inner = l5;
			t1 = (void*) _a1_obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$branch(bool l0, int32_t l1, bool l2, int32_t l3, bool l4) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0) {
		vader_struct_vader_vm$FusedBranch_t* _a0_obj = (vader_struct_vader_vm$FusedBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FusedBranch_t));
		vader_obj_header_init(_a0_obj, 2749u);
		_a0_obj->f_op = l1;
		_a0_obj->f_swap = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$FusedBranch_t* _a1_obj = (vader_struct_vader_vm$FusedBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FusedBranch_t));
	vader_obj_header_init(_a1_obj, 2749u);
	_a1_obj->f_op = l3;
	_a1_obj->f_swap = l4;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$budget_trap(int64_t l0) {
	void* l1 = NULL;
	int64_t l2;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(84));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 2467u);
	l2 = std_core$write_int(l1, l2, l0);
	l2 = std_core$write_string_at(l1, l2, 274u);
	t0 = std_core$finish_buffer(l1, l2);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$build_array(int32_t l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	int64_t l4, l5, l6, l7;
	vader_box_t l8 = vader_box_null();
	int32_t l9;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l8, &l2, &l3, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(76));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2211u);
		l5 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 200u);
		t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		t1 = std_core$finish_buffer(l3, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t1;
		t2 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) (int32_t) l1);
	t3 = ((vader_struct_vader_vm$Frame_t*) l2)->f_sp;
	l5 = vader_chk_sub(i64, t3, l4);
	vader_array_t* _a1_arr = vader_array_reserve(922u, (int64_t) l4, VADER_ARRAY_KIND_BOXED, 3769u);
	l3 = (void*) _a1_arr;
	l6 = INT64_C(0);
	while ((l6 < l4)) {
		l7 = vader_chk_add(i64, l5, l6);
		l8 = vader_vm$peek_owned(l2, l7);
		vader_array_push((vader_array_t*) l3, l8);
		l6 = (l6 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2737u);
	_a2_obj->f_type_id = l0;
	_a2_obj->f_elements = l3;
	_a2_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	l3 = (void*) _a2_obj;
	vader_vm$push_val(l2, l5, vader_ref_box(l3));
	l4 = vader_chk_add(i64, l5, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_sp = l4;
	t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
	l9 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_pc = l9;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$build_buffer(void* l0, void* l1) {
	int32_t l2;
	int64_t l3, l7;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l4, &l5, &l0, &l1, &l6, &l8, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	l4 = vader_vm$peek_val(l0, l3);
	l2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$read_i32(l4, l2, 2302u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	if ((l2 < INT32_C(0))) {
		l6 = (void*) vader_buffer_new((size_t) INT64_C(75));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l6, l3, 2303u);
		l7 = ((int64_t) (int32_t) l2);
		l3 = std_core$write_int(l6, l3, l7);
		l3 = std_core$write_string_at(l6, l3, 200u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l7 = ((int64_t) (int32_t) t2);
		l3 = std_core$write_int(l6, l3, l7);
		t3 = std_core$finish_buffer(l6, l3);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t3;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_reserve(421u, (int64_t) ((int64_t) (int32_t) l2), VADER_ARRAY_KIND_U8, 1126u);
	l6 = (void*) _a1_arr;
	l3 = INT64_C(0);
	l7 = ((int64_t) (int32_t) l2);
	vader_array_t* _pc81_hdr = (vader_array_t*) l6;
	size_t _pc81_len = vader_array_length(_pc81_hdr);
	size_t _pc81_cap = vader_array_is_borrowed(_pc81_hdr) ? (size_t) 0 : vader_array_capacity(_pc81_hdr);
	void* _pc81_slots = _pc81_hdr->buf->slots;
	for (;;) {
		if ((l3 < l7)) {
			if (VADER_LIKELY(_pc81_len < _pc81_cap)) {
				((uint8_t*) _pc81_slots)[_pc81_len] = (uint8_t) (INT32_C(0));
				_pc81_len += 1;
			} else {
				vader_array_set_length(_pc81_hdr, _pc81_len);
				if (_pc81_hdr->buf->length < _pc81_len) {
					_pc81_hdr->buf->length = _pc81_len;
				}
				vader_array_push_u8((vader_array_t*) l6, INT32_C(0));
				_pc81_hdr = (vader_array_t*) l6;
				_pc81_len = vader_array_length(_pc81_hdr);
				_pc81_cap = vader_array_is_borrowed(_pc81_hdr) ? (size_t) 0 : vader_array_capacity(_pc81_hdr);
				_pc81_slots = _pc81_hdr->buf->slots;
			}
			l3 = (l3 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc81_hdr, _pc81_len);
		if (_pc81_hdr->buf->length < _pc81_len) {
			_pc81_hdr->buf->length = _pc81_len;
		}
		break;
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	t2 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
	l2 = vader_chk_add(i32, t2, INT32_C(1));
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = (int32_t) l2;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	l2 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
	vader_array_t* _a3_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l8 = (void*) _a3_arr;
	vader_struct_vader_vm$ObjVal_t* _a4_obj = (vader_struct_vader_vm$ObjVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ObjVal_t));
	vader_obj_header_init(_a4_obj, 2757u);
	_a4_obj->f_handle = l2;
	_a4_obj->f_type_id = INT32_C(0);
	_a4_obj->f_bytes = l6;
	_a4_obj->f_slots = l8;
	l6 = (void*) _a4_obj;
	vader_vm$push_val(l0, l3, vader_ref_box(l6));
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l2 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l2;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$build_main_args(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	int64_t l5, l7;
	vader_string_t l6 = 0;
	vader_string_t l10 = 0;
	uint8_t l9;
	int64_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	vader_box_t t3 = vader_box_null();
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[10] = { &t3, &l0, &l1, &l3, &l4, &l8, &t2, &l6, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params;
	t0 = vader_array_length(((vader_array_t*) l4));
	if (t0 == INT64_C(0)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) l4));
	if ((t0 > INT64_C(1))) {
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
		l7 = (int64_t) vader_string_byte_len(l6);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(76) + l7));
		l7 = INT64_C(0);
		l7 = std_core$write_string_at(l8, l7, 2614u);
		l7 = std_core$write_string_at(l8, l7, l6);
		l7 = std_core$write_string_at(l8, l7, 378u);
		l7 = std_core$write_int(l8, l7, l5);
		l7 = std_core$write_string_at(l8, l7, 252u);
		t1 = std_core$finish_buffer(l8, l7);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = t1;
		t2 = (void*) _a1_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	t3 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0), 1126u);
	l9 = vader_vm$tags_of_val(((uint8_t) t3.payload.i));
	t4 = vader_vm$tags_within((uint8_t) 64, l9);
	if (!(t4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
		t3 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0), 1126u);
		l6 = vader_core_bytecode$val_type_name(((uint8_t) t3.payload.i));
		l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
		t1 = concat_5(2614u, l10, 379u, l6, 464u);
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2776u);
		_a4_obj->f_message = t1;
		t2 = (void*) _a4_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		vader_array_t* _a5_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_BOXED, 1121u);
		vader_array_box_slots(_a5_arr->buf)[vader_array_offset(_a5_arr) + 0u] = vader_box_string(1121u, 650u);
		t2 = (void*) _a5_arr;
		l4 = vader_vm$string_array_to_value(t2, l2);
		vader_array_push((vader_array_t*) l3, vader_ref_box(l4));
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$string_array_to_value(l1, l2);
	vader_array_push((vader_array_t*) l3, vader_ref_box(l4));
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$build_struct(void* l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6, l7, l10;
	int32_t l8;
	uint8_t l9;
	vader_box_t l11 = vader_box_null();
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	int64_t t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l11, &t4, &l0, &l2, &l3, &l4, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1907u))) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(79));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l4, l5, 3538u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l4, l5, l6);
		l5 = std_core$write_string_at(l4, l5, 204u);
		t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
		l6 = ((int64_t) (int32_t) t0);
		l5 = std_core$write_int(l4, l5, l6);
		t1 = std_core$finish_buffer(l4, l5);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = t1;
		t2 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields));
	t3 = ((vader_struct_vader_vm$Frame_t*) l2)->f_sp;
	l6 = vader_chk_sub(i64, t3, l5);
	if ((INT64_C(0) < l5)) {
		l7 = l5;
	} else {
		l7 = INT64_C(0);
	}
	vader_array_t* _a2_arr = vader_array_reserve(922u, (int64_t) l7, VADER_ARRAY_KIND_BOXED, 3769u);
	l4 = (void*) _a2_arr;
	l7 = INT64_C(0);
	while ((l7 < l5)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		l8 = ((vader_struct_vader_core_bytecode$BcField_t*) t2)->f_type_index;
		l9 = vader_vm$field_valtype(l0, l8);
		l10 = vader_chk_add(i64, l6, l7);
		t4 = vader_vm$peek_owned(l2, l10);
		l11 = vader_vm$narrow_mask(t4, l9);
		vader_array_push((vader_array_t*) l4, l11);
		l7 = (l7 + INT64_C(1));
	}
	vader_struct_vader_vm$StructVal_t* _a4_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a4_obj, 2773u);
	_a4_obj->f_type_id = l1;
	_a4_obj->f_fields = l4;
	l3 = (void*) _a4_obj;
	vader_vm$push_val(l2, l6, vader_ref_box(l3));
	l5 = vader_chk_add(i64, l6, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_sp = l5;
	t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
	l8 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_pc = l8;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static uint8_t vader_vm$byte_at(void* l0, int64_t l1) {
	vader_string_t l2;
	int64_t l3;
	int64_t t0;
	l2 = ((vader_struct_vader_vm$StringWindow_t*) l0)->f_text;
	t0 = ((vader_struct_vader_vm$StringWindow_t*) l0)->f_offset;
	l3 = vader_chk_add(i64, t0, l1);
	return vader_string_byte_at(l2, (size_t) l3);
}

static void* vader_vm$bytes_to_value(vader_string_t l0, int32_t l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l4, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l2 = (void*) _a0_arr;
	l3 = (int64_t) vader_string_byte_len(l0);
	vader_struct_vader_vm$StringWindow_t* _a1_obj = (vader_struct_vader_vm$StringWindow_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StringWindow_t));
	vader_obj_header_init(_a1_obj, 2772u);
	_a1_obj->f_text = l0;
	_a1_obj->f_offset = INT64_C(0);
	_a1_obj->f_length = l3;
	l4 = (void*) _a1_obj;
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2737u);
	_a2_obj->f_type_id = l1;
	_a2_obj->f_elements = l2;
	_a2_obj->f_raw = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$c_bytes(int64_t l0, int64_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) INT32_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l1);
	l2 = (void*) _a1_arr;
	vader_vm$copy_bytes_at(l2, l0, l1);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$c_string(int64_t l0) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_host_vader_vm$string_at_address(l0);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$call_foreign(int64_t l0, bool l1, void* l2, void* l3, int64_t l4) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1)) {
		t0 = vader_host_std_core$Runtime$ffi_call(l0, l2, l3, l4);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_host_std_core$Runtime$ffi_call_frame(l0, l2, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$call_import(void* l0, void* l1, int32_t l2, int64_t l3, int32_t l4, bool l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l8, l9, l10;
	vader_box_t l11 = vader_box_null();
	int64_t t0;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u };
	void* gc_roots[7] = { &l11, &l0, &l1, &l6, &l7, &l12, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_imports);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l6)->f_signature)->f_params));
	vader_array_t* _a1_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l7 = (void*) _a1_arr;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l6)->f_signature)->f_params));
	while ((l8 < l9)) {
		l10 = vader_chk_add(i64, l3, l8);
		l11 = vader_vm$register_value(l1, l10);
		vader_array_push((vader_array_t*) l7, l11);
		l8 = (l8 + INT64_C(1));
	}
	l12 = vader_vm$serve_import(l0, l1, l2, l6, l7, l4, l5);
	l13 = l12;
	if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l12;
	t1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l6)->f_signature);
	if (t1 != INT32_C(14)) {
		l11 = ((vader_struct_vader_vm$HostOk_t*) l7)->f_value;
		vader_vm$set_register(l1, l3, l11);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$call_results(void* l0, void* l1) {
	void* l2;
	void* l3;
	int32_t l4;
	void* t0;
	l2 = ((vader_struct_vader_vm$TagContext_t*) l0)->f_module;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1929u)) {
		l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l2)->f_functions;
		l4 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		return ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_results;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1930u)) {
		l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l2)->f_imports;
		l4 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		return ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature)->f_results;
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2059u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_results;
}

static void* vader_vm$call_stack(void* l0, void* l1, int64_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	int64_t l5, l7, l8, l10, l11, l12, l14, l15, l16;
	vader_box_t l17 = vader_box_null();
	int32_t l20, l22;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u };
	void* gc_roots[11] = { &l17, &l0, &l1, &l4, &l6, &l9, &l13, &l18, &l19, &l21, &l23 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(866u, 0u, VADER_ARRAY_KIND_REF, 2760u);
	l4 = (void*) _a0_arr;
	l5 = l3;
	while ((l5 > INT64_C(0))) {
		l5 = vader_chk_sub(i64, l5, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l1)->f_frame_code);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = vader_chk_sub(i64, l3, INT64_C(1));
		if (l5 == l8) {
			l7 = l2;
		} else {
			l9 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_frame_return;
			l10 = vader_chk_add(i64, l5, INT64_C(1));
			vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
			l7 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l10];
		}
		l12 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		if ((INT64_C(0) < l12)) {
			l11 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		} else {
			l11 = INT64_C(0);
		}
		vader_array_t* _a3_arr = vader_array_reserve(922u, (int64_t) l11, VADER_ARRAY_KIND_BOXED, 3769u);
		l13 = (void*) _a3_arr;
		l14 = INT64_C(0);
		l15 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		while ((l14 < l15)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l1)->f_frame_base);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
			t0 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l5];
			l16 = vader_chk_add(i64, t0, l14);
			l17 = vader_vm$register_value(l1, l16);
			vader_array_push((vader_array_t*) l13, l17);
			l14 = (l14 + INT64_C(1));
		}
		l18 = ((vader_struct_vader_vm$VmState_t*) l0)->f_bc;
		l19 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
		l20 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_index;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l19);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l20)
		l21 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l20);
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l6)->f_origin);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		l22 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
		l23 = vader_vm$pause_frame(l18, l21, l13, l22);
		vader_array_push_ref((vader_array_t*) l4, l23);
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$callback_address(void* l0, int32_t l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_box_t l5 = vader_box_null();
	bool l6;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	uint8_t t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[8] = { &l5, &t3, &l0, &l2, &t0, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l2 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature;
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	t1 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
	l3 = vader_core_mangle$mangle_last_segment(t1);
	l5 = vader_vm$unforwarded_reason(l2);
	if (l5.tag == 0u) {
		t2 = vader_core_bytecode$bc_single_result(l2);
		l6 = vader_core_bytecode$is_float_val(t2);
		t3 = vader_vm$bind(l0, l1, l6, l3);
		{ vader_box_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5.payload.s;
	t1 = concat_4(726u, l3, 1761u, l4);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t1;
	t0 = (void*) _a1_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$callee_of(void* l0, void* l1, int64_t l2, int32_t l3) {
	void* l4 = NULL;
	vader_box_t l5 = vader_box_null();
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	int64_t l9, l10, l12, l13;
	bool l11;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	int64_t t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 4u };
	void* gc_roots[10] = { &l5, &t4, &l0, &l1, &l4, &t1, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 != INT64_C(0)) {
		{ vader_box_t __vret = vader_box_i64(1114u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
	l5 = vader_vm$adapter_reason(l1, l4);
	if (!(l5.tag == 0u)) {
		l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
		l7 = l5.payload.s;
		l8 = 2319u;
		l9 = (int64_t) vader_string_byte_len(l6);
		l10 = (int64_t) vader_string_byte_len(l7);
		l9 = (l9 + l10);
		l10 = (int64_t) vader_string_byte_len(l8);
		l9 = (l9 + l10);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(40) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l4, l9, 2695u);
		l9 = std_core$write_string_at(l4, l9, l6);
		l9 = std_core$write_string_at(l4, l9, 1432u);
		l10 = ((int64_t) (int32_t) l3);
		l9 = std_core$write_int(l4, l9, l10);
		l9 = std_core$write_string_at(l4, l9, 585u);
		l9 = std_core$write_string_at(l4, l9, l7);
		l9 = std_core$write_string_at(l4, l9, 632u);
		l9 = std_core$write_string_at(l4, l9, l8);
		t0 = std_core$finish_buffer(l4, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_vm$names_running_process(l1);
	if (t2) {
		t3 = ((vader_struct_vader_vm$VmState_t*) l0)->f_program_library;
		if (t3 != INT64_C(0)) {
			l9 = ((vader_struct_vader_vm$VmState_t*) l0)->f_program_library;
			l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
			l9 = vader_host_std_core$Runtime$ffi_symbol(l9, l6);
			if (l9 != INT64_C(0)) {
				{ vader_box_t __vret = vader_box_i64(1114u, l9); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	l11 = false;
	l4 = vader_vm$shared_libraries(l1);
	l9 = vader_array_length(((vader_array_t*) l4));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l10)
		t4 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l10];
		t0 = t4.payload.s;
		l12 = vader_vm$open_shared_library(t0);
		if (l12 == INT64_C(0)) {
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l11 = true;
		l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
		l13 = vader_host_std_core$Runtime$ffi_symbol(l12, l6);
		if (l13 != INT64_C(0)) {
			{ vader_box_t __vret = vader_box_i64(1114u, l13); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l11)) {
		l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
		l7 = vader_vm$unopened_reason(l1);
		l9 = (int64_t) vader_string_byte_len(l6);
		l10 = (int64_t) vader_string_byte_len(l7);
		l9 = (l9 + l10);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l4, l9, 2695u);
		l9 = std_core$write_string_at(l4, l9, l6);
		l9 = std_core$write_string_at(l4, l9, 1432u);
		l10 = ((int64_t) (int32_t) l3);
		l9 = std_core$write_int(l4, l9, l10);
		l9 = std_core$write_string_at(l4, l9, 585u);
		l9 = std_core$write_string_at(l4, l9, l7);
		t0 = std_core$finish_buffer(l4, l9);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2776u);
		_a2_obj->f_message = t0;
		t1 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
	l9 = (int64_t) vader_string_byte_len(l6);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(54) + l9));
	l9 = INT64_C(0);
	l9 = std_core$write_string_at(l4, l9, 2695u);
	l9 = std_core$write_string_at(l4, l9, l6);
	l9 = std_core$write_string_at(l4, l9, 1432u);
	l10 = ((int64_t) (int32_t) l3);
	l9 = std_core$write_int(l4, l9, l10);
	l9 = std_core$write_string_at(l4, l9, 624u);
	t0 = std_core$finish_buffer(l4, l9);
	vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a3_obj, 2776u);
	_a3_obj->f_message = t0;
	t1 = (void*) _a3_obj;
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$cancel(int64_t l0) {
	void* l1 = NULL;
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l1 = vader_vm$guest_threads();
	}
	t1 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l1)->f_live, l0);
	if (!(t1 == NULL)) {
		vader_host_std_core$Runtime$cancel_thread(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$cancel_guest_thread(vader_box_t l0, int32_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	int64_t l4, l6;
	void* l5 = NULL;
	void* t0 = NULL;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u };
	void* gc_roots[5] = { &l0, &l2, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$read_i64(l0, l1, 2388u);
	l3 = l2;
	if (l2.tag == 2776u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) l2.payload.i);
	t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l5 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l5 = vader_vm$guest_threads();
	}
	l6 = ((vader_struct_vader_vm$GuestThreads_t*) l5)->f_entry_thread;
	if (!(l4 == l6)) {
		vader_vm$cancel(l4);
		t0 = vader_vm$void_result();
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = 3996u;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$canonical(void* l0, int64_t l1) {
	int64_t t0, t1;
	t0 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack_base;
	t1 = vader_chk_add(i64, t0, l1);
	return ((int32_t) (int64_t) t1);
}

static vader_box_t vader_vm$cast_move(void* l0, void* l1, void* l2, int64_t l3, void* l4) {
	uint8_t l5, l9, l10;
	void* l6 = NULL;
	void* l8 = NULL;
	int32_t l7;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_vm$stack_tags(l1, l3, INT64_C(1));
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2021u)) {
		l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l7 = ((vader_struct_vader_core_bytecode$Retag_t*) l4)->f_type_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		t0 = vader_vm$is_wrapping_row(l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return vader_box_i32(1115u, INT32_C(116)); }
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1904u)) {
			if (((vader_struct_vader_core_bytecode$BcScalar_t*) l6)->f_val == INT32_C(3)) {
				t0 = vader_vm$widens_to_i64(l5);
				if (t0) {
					{ vader_gc_top = gc_frame.prev; return vader_box_i32(1115u, INT32_C(86)); }
				}
				{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
	l7 = ((vader_struct_vader_core_bytecode$RefCast_t*) l4)->f_type_id;
	l8 = vader_vm$scalar_row(l8, l7);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l6 = l8;
	l9 = ((vader_struct_vader_vm$Translation_t*) l2)->f_nominal_tags;
	l10 = vader_vm$tags_of_val(((vader_struct_vader_core_bytecode$BcScalar_t*) l6)->f_val);
	if ((l9 & l10) != INT32_C(0)) {
		if ((l5 & INT32_C(64)) != INT32_C(0)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_i32(1115u, INT32_C(117)); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static uint8_t vader_vm$cast_tags(void* l0, uint8_t l1, int32_t l2) {
	uint8_t l3;
	void* t0;
	l3 = vader_vm$tags_of_type(l0, l2);
	if ((l1 & INT32_C(64)) != INT32_C(0)) {
		t0 = vader_vm$scalar_row(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_types, l2);
		if (!(t0 == NULL)) {
			return l3;
		}
		return (uint8_t) (int32_t) (l1 & l3);
	}
	return (uint8_t) (int32_t) (l1 & l3);
}

static bool vader_vm$channel_bool(void* l0, int64_t l1) {
	vader_box_t l2;
	bool t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	if (!(l2.tag == 1110u)) {
		return false;
	}
	t0 = l2.payload.b;
	return t0;
}

void* vader_vm$channel_close(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT64_C(2))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(2)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(2)] = vader_box_bool(1110u, true);
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	vader_vm$wake_every_waiting(l0, INT64_C(9));
	vader_vm$wake_every_waiting(l0, INT64_C(7));
	t0 = vader_vm$void_result();
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$channel_i64(void* l0, int64_t l1) {
	vader_box_t l2;
	int64_t t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	if (!(l2.tag == 1114u)) {
		return INT64_C(0);
	}
	t0 = ((int64_t) l2.payload.i);
	return t0;
}

static void* vader_vm$channel_message(void* l0, bool l1) {
	void* l2 = NULL;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$is_channel_empty(l0);
	if (t0) {
		if (!(l1)) {
			t1 = vader_vm$place(INT64_C(-3));
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = vader_vm$is_channel_empty(l0);
	if (t0) {
		l2 = (void*) &vader_fn_static_vader_vm$is_channel_empty;
		vader_vm$await_channel(l0, INT64_C(9), INT64_C(4), l2);
	}
	t2 = vader_vm$channel_i64(l0, INT64_C(6));
	if (!(t2 == INT64_C(0))) {
		t2 = vader_vm$channel_i64(l0, INT64_C(5));
		t1 = vader_vm$place(t2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$place(INT64_C(-1));
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$channel_room(void* l0, bool l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	bool t0;
	void* t1 = NULL;
	int64_t t2, t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$is_channel_full(l0);
	if (t0) {
		if (!(l1)) {
			t1 = vader_vm$place(INT64_C(-3));
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = vader_vm$is_channel_full(l0);
	if (t0) {
		l2 = (void*) &vader_fn_static_vader_vm$is_channel_full;
		vader_vm$await_channel(l0, INT64_C(7), INT64_C(3), l2);
	}
	t0 = vader_vm$channel_bool(l0, INT64_C(2));
	if (t0) {
		t1 = vader_vm$place(INT64_C(-1));
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_vm$channel_i64(l0, INT64_C(6));
	l4 = vader_vm$ring_length(l0);
	if (!((l3 >= l4))) {
		t2 = vader_vm$channel_i64(l0, INT64_C(5));
		t3 = vader_chk_add(i64, t2, l3);
		t2 = vader_vm$wrapped(t3, l4);
		t1 = vader_vm$place(t2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$place(INT64_C(-2));
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_vm$channel_sent(void* l0) {
	int64_t l1, l3;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$channel_i64(l0, INT64_C(6));
	l1 = vader_chk_add(i64, t0, INT64_C(1));
	l2 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields;
	l3 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT64_C(6))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)] = vader_box_i64(1114u, l3);
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	vader_vm$wake_first_waiting(l0, INT64_C(9), INT64_C(4));
	l3 = vader_vm$channel_i64(l0, INT64_C(1));
	if ((l1 < l3)) {
		vader_vm$wake_first_waiting(l0, INT64_C(7), INT64_C(3));
		t1 = vader_vm$void_result();
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$void_result();
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_vm$channel_taken(void* l0) {
	int64_t l1, l3, l4, l5;
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$channel_i64(l0, INT64_C(6));
	l1 = vader_chk_sub(i64, t0, INT64_C(1));
	l2 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields;
	l3 = l1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT64_C(6))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)] = vader_box_i64(1114u, l3);
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	if (l1 == INT64_C(0)) {
		l3 = INT64_C(0);
	} else {
		t0 = vader_vm$channel_i64(l0, INT64_C(5));
		l4 = vader_chk_add(i64, t0, INT64_C(1));
		l5 = vader_vm$ring_length(l0);
		l3 = vader_vm$wrapped(l4, l5);
	}
	l2 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT64_C(5))
	VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(5)]);
	vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(5)] = vader_box_i64(1114u, l3);
	VADER_WRITE_BARRIER(_a1_slotarr->buf);
	vader_vm$wake_first_waiting(l0, INT64_C(7), INT64_C(3));
	if ((l1 > INT64_C(0))) {
		vader_vm$wake_first_waiting(l0, INT64_C(9), INT64_C(4));
		t1 = vader_vm$void_result();
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$void_result();
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$check_byte_range(int32_t l0, int64_t l1, int64_t l2, vader_string_t l3, int32_t l4) {
	vader_string_t l5 = 0;
	int64_t l6, l8;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l7, &t1, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 < INT32_C(0))) {
		l5 = l3;
		l6 = (int64_t) vader_string_byte_len(l5);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(67) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l7, l6, l5);
		l6 = std_core$write_string_at(l7, l6, 237u);
		l8 = ((int64_t) (int32_t) l0);
		l6 = std_core$write_int(l7, l6, l8);
		l6 = std_core$write_string_at(l7, l6, 200u);
		l8 = ((int64_t) (int32_t) l4);
		l6 = std_core$write_int(l7, l6, l8);
		t0 = std_core$finish_buffer(l7, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) (int32_t) l0);
	t2 = vader_chk_add(i64, l6, l1);
	if (!((t2 > l2))) {
		{ vader_box_t __vret = vader_box_i64(1125u, l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l3;
	l8 = (int64_t) vader_string_byte_len(l5);
	l7 = (void*) vader_buffer_new((size_t) (INT64_C(127) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l7, l8, l5);
	l8 = std_core$write_string_at(l7, l8, 237u);
	l8 = std_core$write_int(l7, l8, l6);
	l8 = std_core$write_string_at(l7, l8, 53u);
	l8 = std_core$write_int(l7, l8, l1);
	l8 = std_core$write_string_at(l7, l8, 413u);
	l8 = std_core$write_int(l7, l8, l2);
	l8 = std_core$write_string_at(l7, l8, 118u);
	l6 = ((int64_t) (int32_t) l4);
	l8 = std_core$write_int(l7, l8, l6);
	t0 = std_core$finish_buffer(l7, l8);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t0;
	t1 = (void*) _a1_obj;
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$check_module_tags(void* l0, void* l1) {
	int64_t l2, l3, l6, l7, l9;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	uint8_t l10, l12;
	vader_box_t l11 = vader_box_null();
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 4u };
	void* gc_roots[11] = { &l11, &l0, &l1, &l4, &l5, &l8, &t2, &l13, &l14, &l15, &l16 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body));
		while ((l6 < l7)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l5)->f_depth);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
			t0 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
			if ((t0 < INT64_C(0))) {
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
			l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
			l9 = INT64_C(1);
			while ((l9 <= INT64_C(2))) {
				l11 = vader_vm$accepted_tags(l8, l9);
				if (l11.tag == 0u) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l10 = ((uint8_t) l11.payload.i);
				l12 = vader_vm$stack_tags(l5, l6, l9);
				t1 = vader_vm$tags_within(l12, l10);
				if (!(t1)) {
					l13 = vader_vm$display_tags(l12);
					l14 = vader_vm$display_tags(l10);
					l15 = vader_vm$op_text(l8);
					l16 = concat_6(1386u, l15, 1628u, l13, 296u, l14);
					t2 = vader_vm$defect(l4, l6, l16);
					{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
			}
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static int32_t vader_vm$checked_neg_register_op(uint8_t l0) {
	if (l0 == INT32_C(2)) {
		return INT32_C(73);
	}
	if (!(l0 == INT32_C(3))) {
		return INT32_C(84);
	}
	return INT32_C(77);
}

static void* vader_vm$checked_neg_trap(uint8_t l0, void* l1, int64_t l2) {
	vader_string_t l3 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l1, &l5, &t2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_bytecode$checked_neg_message(l0);
	l4 = (int64_t) vader_string_byte_len(l3);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(27) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l5, l4, l3);
	l4 = std_core$write_string_at(l5, l4, 118u);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l1)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	l6 = ((int64_t) (int32_t) t0);
	l4 = std_core$write_int(l5, l4, l6);
	t1 = std_core$finish_buffer(l5, l4);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t1;
	t2 = (void*) _a1_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$checked_register_op(void* l0) {
	uint8_t l1;
	int32_t l2;
	bool t0;
	if (((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind == INT32_C(2)) {
		l1 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
		if (l1 == INT32_C(0)) {
			l2 = INT32_C(70);
			return l2;
		}
		if (l1 == INT32_C(1)) {
			l2 = INT32_C(71);
		} else {
			if (!(l1 == INT32_C(2))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = INT32_C(72);
		}
		return l2;
	}
	if (((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind == INT32_C(3)) {
		l1 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
		if (l1 == INT32_C(0)) {
			l2 = INT32_C(74);
			return l2;
		}
		if (l1 == INT32_C(1)) {
			l2 = INT32_C(75);
		} else {
			if (!(l1 == INT32_C(2))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = INT32_C(76);
		}
		return l2;
	}
	t0 = vader_core_bytecode$is_u64_class(((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind);
	if (t0) {
		l1 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
		if (l1 == INT32_C(0)) {
			l2 = INT32_C(78);
			return l2;
		}
		if (l1 == INT32_C(1)) {
			l2 = INT32_C(79);
		} else {
			if (!(l1 == INT32_C(2))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l2 = INT32_C(80);
		}
		return l2;
	}
	l1 = ((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_op;
	if (l1 == INT32_C(0)) {
		l2 = INT32_C(81);
		return l2;
	}
	if (l1 == INT32_C(1)) {
		l2 = INT32_C(82);
	} else {
		if (!(l1 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = INT32_C(83);
	}
	return l2;
}

static vader_box_t vader_vm$checked_registers(uint8_t l0, uint8_t l1, void* l2, int64_t l3, int64_t l4) {
	int32_t l5;
	int64_t l6, l7;
	vader_box_t t0;
	l5 = vader_vm$operand_b(l4);
	l6 = vader_vm$bits_of(l2, l3, l5);
	l5 = vader_vm$operand_c(l4);
	l7 = vader_vm$bits_of(l2, l3, l5);
	t0 = vader_core_bytecode$checked_arith(l0, l1, l6, l7);
	return t0;
}

static void* vader_vm$checked_trap(uint8_t l0, uint8_t l1, void* l2, int64_t l3) {
	vader_string_t l4 = 0;
	int64_t l5, l7;
	void* l6 = NULL;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l6, &t2, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_bytecode$checked_overflow_message(l0, l1);
	l5 = (int64_t) vader_string_byte_len(l4);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(27) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l6, l5, l4);
	l5 = std_core$write_string_at(l6, l5, 118u);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l7 = ((int64_t) (int32_t) t0);
	l5 = std_core$write_int(l6, l5, l7);
	t1 = std_core$finish_buffer(l6, l5);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t1;
	t2 = (void*) _a1_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$clamp_nonneg(int32_t l0) {
	if ((l0 < INT32_C(0))) {
		return INT64_C(0);
	}
	return ((int64_t) (int32_t) l0);
}

static void vader_vm$collect_constants(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		if ((l7 != NULL && (((vader_obj_header_t*) l7)->type_index == 1917u || ((vader_obj_header_t*) l7)->type_index == 1932u || ((vader_obj_header_t*) l7)->type_index == 1949u || ((vader_obj_header_t*) l7)->type_index == 1970u || ((vader_obj_header_t*) l7)->type_index == 1990u || ((vader_obj_header_t*) l7)->type_index == 2017u))) {
			vader_vm$add_constant(l7, l1, l2, l3);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$comptime_refusal(uint8_t l0) {
	vader_box_t l1;
	bool l2;
	if (l0 == INT32_C(58)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(59);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(60);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(61);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(62);
	}
	if (l2) {
		l1 = vader_box_string(1121u, 3020u);
		return l1;
	}
	if (l0 == INT32_C(51)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(52);
	}
	if (l2) {
		l1 = vader_box_string(1121u, 3020u);
	} else {
		if (l0 == INT32_C(0)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(1);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(2);
		}
		if (l2) {
			l1 = vader_box_obj(0u, NULL);
		} else {
			if (l0 == INT32_C(53)) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(54);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(55);
			}
			if (l2) {
				l1 = vader_box_obj(0u, NULL);
			} else {
				if (l0 == INT32_C(3)) {
					l2 = true;
				} else {
					l2 = l0 == INT32_C(4);
				}
				if (l2) {
					l2 = true;
				} else {
					l2 = l0 == INT32_C(5);
				}
				if (l2) {
					l1 = vader_box_obj(0u, NULL);
				} else {
					if (l0 == INT32_C(6)) {
						l2 = true;
					} else {
						l2 = l0 == INT32_C(7);
					}
					if (l2) {
						l2 = true;
					} else {
						l2 = l0 == INT32_C(10);
					}
					if (l2) {
						l2 = true;
					} else {
						l2 = l0 == INT32_C(11);
					}
					if (l2) {
						l2 = true;
					} else {
						l2 = l0 == INT32_C(12);
					}
					if (l2) {
						l1 = vader_box_obj(0u, NULL);
					} else {
						if (l0 == INT32_C(8)) {
							l2 = true;
						} else {
							l2 = l0 == INT32_C(9);
						}
						if (l2) {
							l1 = vader_box_obj(0u, NULL);
						} else {
							if (l0 == INT32_C(13)) {
								l2 = true;
							} else {
								l2 = l0 == INT32_C(14);
							}
							if (l2) {
								l2 = true;
							} else {
								l2 = l0 == INT32_C(15);
							}
							if (l2) {
								l2 = true;
							} else {
								l2 = l0 == INT32_C(16);
							}
							if (l2) {
								l1 = vader_box_obj(0u, NULL);
							} else {
								if (l0 == INT32_C(18)) {
									l2 = true;
								} else {
									l2 = l0 == INT32_C(19);
								}
								if (l2) {
									l1 = vader_box_obj(0u, NULL);
								} else {
									if (l0 == INT32_C(20)) {
										l2 = true;
									} else {
										l2 = l0 == INT32_C(21);
									}
									if (l2) {
										l1 = vader_box_obj(0u, NULL);
									} else if (l0 == INT32_C(17)) {
										l1 = vader_box_obj(0u, NULL);
									} else {
										if (l0 == INT32_C(22)) {
											l2 = true;
										} else {
											l2 = l0 == INT32_C(23);
										}
										if (l2) {
											l2 = true;
										} else {
											l2 = l0 == INT32_C(24);
										}
										if (l2) {
											l1 = vader_box_obj(0u, NULL);
										} else {
											if (l0 == INT32_C(25)) {
												l2 = true;
											} else {
												l2 = l0 == INT32_C(26);
											}
											if (l2) {
												l1 = vader_box_obj(0u, NULL);
											} else {
												if (l0 == INT32_C(27)) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(28);
												}
												if (l2) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(29);
												}
												if (l2) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(30);
												}
												if (l2) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(31);
												}
												if (l2) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(32);
												}
												if (l2) {
													l2 = true;
												} else {
													l2 = l0 == INT32_C(33);
												}
												if (l2) {
													l1 = vader_box_obj(0u, NULL);
												} else {
													if (l0 == INT32_C(34)) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(35);
													}
													if (l2) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(36);
													}
													if (l2) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(37);
													}
													if (l2) {
														l1 = vader_box_obj(0u, NULL);
													} else {
														if (l0 == INT32_C(38)) {
															l2 = true;
														} else {
															l2 = l0 == INT32_C(39);
														}
														if (l2) {
															l1 = vader_box_obj(0u, NULL);
														} else {
															if (l0 == INT32_C(40)) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(41);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(44);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(45);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(46);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(47);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(48);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(49);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(42);
															}
															if (l2) {
																l2 = true;
															} else {
																l2 = l0 == INT32_C(43);
															}
															if (l2) {
																l1 = vader_box_obj(0u, NULL);
															} else if (l0 == INT32_C(50)) {
																l1 = vader_box_obj(0u, NULL);
															} else {
																if (l0 == INT32_C(56)) {
																	l2 = true;
																} else {
																	l2 = l0 == INT32_C(57);
																}
																if (!(l2)) {
																	vader_unreachable("non-exhaustive match (T3013 should have caught this)");
																}
																l1 = vader_box_obj(0u, NULL);
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	}
	return l1;
}

static void* vader_vm$comptime_refusal_trap(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &t1, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = concat_4(2863u, l0, 1614u, l1);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$convert_int_fast(void* l0, uint8_t l1, vader_string_t l2) {
	int64_t l3, l5, l7;
	uint8_t l4;
	bool l6;
	void* l8;
	int64_t t0;
	vader_box_t t1;
	if (l1 != INT32_C(0)) {
		if (l1 != INT32_C(1)) {
			return false;
		}
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l3, 1126u);
	l4 = ((uint8_t) t1.payload.i);
	l5 = INT64_C(0);
	if (l4 == INT32_C(0)) {
		if (l1 == INT32_C(1)) {
			l6 = vader_vm$is_unsigned_source(l2);
		} else {
			l6 = false;
		}
		if (l6) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
			t0 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3];
			l5 = ((int64_t) (uint32_t) ((int32_t) (int64_t) t0));
		} else {
			vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
			t0 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
			l5 = ((int64_t) (int32_t) ((int32_t) (int64_t) t0));
		}
	} else if (l4 == INT32_C(1)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
		l5 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l3];
	} else if (l4 == INT32_C(4)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l3)
		t0 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l3];
		l5 = ((int64_t) (uint32_t) ((int32_t) (int64_t) t0));
	} else {
		if (!(l4 == INT32_C(3))) {
			return false;
		}
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l3)
		t0 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l3];
		if (t0 != INT64_C(0)) {
			l7 = INT64_C(1);
		} else {
			l7 = INT64_C(0);
		}
		l5 = l7;
	}
	if (l1 == INT32_C(0)) {
		l8 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		l7 = ((int64_t) (int32_t) ((int32_t) (int64_t) l5));
		vader_array_t* _a6_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l3)
		((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l3] = (int64_t) l7;
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l3)
		((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l3] = (uint8_t) INT32_C(0);
		return true;
	}
	vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l3)
	((int64_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l3] = (int64_t) l5;
	vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l3)
	((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l3] = (uint8_t) INT32_C(1);
	return true;
}

static vader_box_t vader_vm$convert_value(vader_box_t l0, uint8_t l1, vader_string_t l2, int32_t l3) {
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null();
	bool l7;
	uint32_t l8;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	int64_t t3;
	double t4;
	float t5;
	uint32_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l4, &l5, &l6, &t2, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1113u) {
		t0 = vader_vm$is_unsigned_source(l2);
		if (t0) {
			t1 = ((int32_t) l0.payload.i);
			l4 = vader_box_i64(1114u, ((int64_t) (uint32_t) t1));
		} else {
			t1 = ((int32_t) l0.payload.i);
			l4 = vader_box_i32(1113u, t1);
		}
	} else {
		l4 = l0;
	}
	if (l1 == INT32_C(0)) {
		if (l4.tag == 1113u) {
			t1 = ((int32_t) l4.payload.i);
			{ vader_box_t __vret = vader_box_i32(1113u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = vader_vm$read_numeric_as_i64(l4, l3);
		l6 = l5;
		if (l5.tag == 2776u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l5.payload.i);
		{ vader_box_t __vret = vader_box_i32(1113u, ((int32_t) (int64_t) t3)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(1)) {
		if (l4.tag == 1114u) {
			t3 = ((int64_t) l4.payload.i);
			{ vader_box_t __vret = vader_box_i64(1114u, t3); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = vader_vm$read_numeric_as_i64(l4, l3);
		l6 = l5;
		if (l5.tag == 2776u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l5.payload.i);
		{ vader_box_t __vret = vader_box_i64(1114u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(2)) {
		if (l4.tag == 1112u) {
			t4 = ((double) l4.payload.f);
			{ vader_box_t __vret = vader_box_f64(1112u, t4); vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l4.tag == 1114u) {
			t0 = vader_vm$is_unsigned_source(l2);
			if (t0) {
				t3 = ((int64_t) l4.payload.i);
				{ vader_box_t __vret = vader_box_f64(1112u, ((double) (uint64_t) t3)); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l5 = vader_vm$read_numeric_as_f64(l4, l3);
		l6 = l5;
		if (l5.tag == 2776u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t4 = ((double) l5.payload.f);
		{ vader_box_t __vret = vader_box_f64(1112u, t4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(3)) {
		l7 = vader_vm$is_unsigned_source(l2);
		l5 = vader_vm$read_numeric_as_f32(l4, l7, l3);
		l6 = l5;
		if (l5.tag == 2776u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t5 = ((float) l5.payload.f);
		{ vader_box_t __vret = vader_box_f64(1112u, ((double) (float) t5)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l4.tag == 1111u) {
		t6 = ((uint32_t) l4.payload.i);
		{ vader_box_t __vret = vader_box_i32(1111u, (int32_t) t6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$read_numeric_as_i64(l4, l3);
	l5 = l4;
	if (l4.tag == 2776u) {
		t2 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((int64_t) l4.payload.i);
	t1 = ((int32_t) (int64_t) t3);
	l8 = (uint32_t) (int32_t) t1;
	if ((l8 > INT32_C(55295))) {
		if ((l8 < INT32_C(57344))) {
			l7 = true;
		} else {
			l7 = (l8 > INT32_C(1114111));
		}
		if (l7) {
			vader_unreachable("value out of range: no Unicode scalar value");
		} else {
			{ vader_box_t __vret = vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l8)); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		{ vader_box_t __vret = vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l8)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static vader_box_t vader_vm$copy_all(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null();
	int64_t l4, l5, l7, l10;
	void* l6 = NULL;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 3u };
	void* gc_roots[8] = { &l1, &l2, &l3, &l8, &l9, &l0, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$copy_of(l0, l1);
	l3 = l2;
	if (l2.tag == 2776u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		l4 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_next;
		l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies));
		if ((l4 < l5)) {
			l6 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies;
			l7 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_next;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			l3 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
			l8 = vader_vm$copy_inside(l0, l3);
			l9 = l8;
			if (l8.tag == 2776u) {
				t0 = l9.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			t1 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_next;
			l10 = vader_chk_add(i64, t1, INT64_C(1));
			((vader_struct_vader_vm$CopyWalk_t*) l0)->f_next = l10;
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$copy_array(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	int64_t l4, l5;
	vader_box_t l6 = vader_box_null();
	int32_t t0, t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l6, &t2, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1);
	if ((t0 < INT32_C(0))) {
		l2 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies;
		t0 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1);
		t1 = vader_chk_neg(i32, t0);
		l3 = vader_chk_sub(i32, t1, INT32_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$element_count(l1);
	vader_array_t* _a1_arr = vader_array_reserve(922u, (int64_t) l4, VADER_ARRAY_KIND_BOXED, 3769u);
	l2 = (void*) _a1_arr;
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		l6 = vader_vm$element_at(l1, l5);
		vader_array_push((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
	}
	t0 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1);
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2737u);
	_a2_obj->f_type_id = t0;
	_a2_obj->f_elements = l2;
	_a2_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	l2 = (void*) _a2_obj;
	l3 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1);
	l3 = vader_vm$note(l0, l1, l3, vader_ref_box(l2));
	VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1) = l3;
	{ vader_box_t __vret = vader_ref_box(l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$copy_bytes_at(void* l0, int64_t l1, int64_t l2) {
	bool l3;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 < INT64_C(0))) {
		l3 = true;
	} else {
		t0 = vader_array_length(((vader_array_t*) l0));
		l3 = (t0 < l2);
	}
	if (!(l3)) {
		vader_host_vader_vm$copy_bytes_at$extern_import(l0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_unreachable("`copy_bytes_at`: `into` holds fewer elements than `length` says, or `length` is negative");
	vader_gc_top = gc_frame.prev;
}

static vader_box_t vader_vm$copy_each(void* l0, void* l1) {
	int64_t l2, l3;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null(), l7 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 3u };
	void* gc_roots[7] = { &l4, &l5, &l6, &l7, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l1));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		l5 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		l6 = vader_vm$copy_of(l0, l5);
		l7 = l6;
		if (l6.tag == 2776u) {
			t0 = l7.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = l6;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2]);
		vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2] = l4;
		VADER_WRITE_BARRIER(_a1_slotarr->buf);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$copy_inside(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l1, &l2, &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 2773u) {
		t0 = l1.payload.obj;
		l3 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
		l2 = vader_vm$copy_each(l0, l3);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1.tag == 2737u || l1.tag == 2738u)) {
		t0 = l1.payload.obj;
		l3 = vader_vm$elements_of(t0);
		l2 = vader_vm$copy_each(l0, l3);
	} else if (l1.tag == 2757u) {
		t0 = l1.payload.obj;
		l3 = ((vader_struct_vader_vm$ObjVal_t*) t0)->f_slots;
		l2 = vader_vm$copy_each(l0, l3);
	} else if (!((l1.tag == 1110u || l1.tag == 1111u || l1.tag == 1112u || l1.tag == 2745u || l1.tag == 1113u || l1.tag == 1114u || l1.tag == 2755u || l1.tag == 2756u || l1.tag == 1116u || l1.tag == 2777u || l1.tag == 2781u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$copy_object(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int32_t l3, l4;
	int32_t t0, t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t2, &l0, &l1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l1)->f_type_id;
	if (!((t0 < INT32_C(0)))) {
		l3 = ((vader_struct_vader_vm$ObjVal_t*) l1)->f_handle;
		l4 = ((vader_struct_vader_vm$ObjVal_t*) l1)->f_type_id;
		l2 = std_core$clone__u8(((vader_struct_vader_vm$ObjVal_t*) l1)->f_bytes);
		l5 = std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(((vader_struct_vader_vm$ObjVal_t*) l1)->f_slots);
		vader_struct_vader_vm$ObjVal_t* _a0_obj = (vader_struct_vader_vm$ObjVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ObjVal_t));
		vader_obj_header_init(_a0_obj, 2757u);
		_a0_obj->f_handle = l3;
		_a0_obj->f_type_id = l4;
		_a0_obj->f_bytes = l2;
		_a0_obj->f_slots = l5;
		l5 = (void*) _a0_obj;
		l4 = ((vader_struct_vader_vm$ObjVal_t*) l1)->f_type_id;
		l4 = vader_vm$note(l0, l1, l4, vader_ref_box(l5));
		((vader_struct_vader_vm$ObjVal_t*) l1)->f_type_id = l4;
		{ vader_box_t __vret = vader_ref_box(l5); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies;
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l1)->f_type_id;
	t1 = vader_chk_neg(i32, t0);
	l3 = vader_chk_sub(i32, t1, INT32_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l3];
	{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$copy_of(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l1, &l2, &l0, &l3, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 2773u) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_struct(l0, l3);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1.tag == 2737u || l1.tag == 2738u)) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_array(l0, l3);
	} else if (l1.tag == 2757u) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_object(l0, l3);
	} else if (l1.tag == 2745u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(71));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2535u);
		t0 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_at_pc;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		t1 = std_core$finish_buffer(l3, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t1;
		t2 = (void*) _a0_obj;
		l2 = vader_ref_box(t2);
	} else {
		if (!((l1.tag == 1110u || l1.tag == 1111u || l1.tag == 1112u || l1.tag == 1113u || l1.tag == 1114u || l1.tag == 2755u || l1.tag == 2756u || l1.tag == 1116u || l1.tag == 2777u || l1.tag == 2781u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l1;
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$copy_struct(void* l0, void* l1) {
	void* l2 = NULL;
	int32_t l3;
	int32_t t0, t1;
	vader_box_t t2 = vader_box_null();
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &t2, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	if ((t0 < INT32_C(0))) {
		l2 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies;
		t0 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
		t1 = vader_chk_neg(i32, t0);
		l3 = vader_chk_sub(i32, t1, INT32_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_types;
	l3 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1907u)) {
		t3 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_shared;
		if (t3) {
			{ vader_box_t __vret = vader_ref_box(l1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	l2 = std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(((vader_struct_vader_vm$StructVal_t*) l1)->f_fields);
	vader_struct_vader_vm$StructVal_t* _a2_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a2_obj, 2773u);
	_a2_obj->f_type_id = l3;
	_a2_obj->f_fields = l2;
	l2 = (void*) _a2_obj;
	l3 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	l3 = vader_vm$note(l0, l1, l3, vader_ref_box(l2));
	((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id = l3;
	{ vader_box_t __vret = vader_ref_box(l2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$debug_controller(void* l0) {
	void* l1;
	l1 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_debug;
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_vm$DebugSession_t*) l1)->f_controller;
}

static void* vader_vm$debug_session(void* l0, int32_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0 == NULL)) {
		vader_struct_vader_vm$DebugSession_t* _a0_obj = (vader_struct_vader_vm$DebugSession_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$DebugSession_t));
		vader_obj_header_init(_a0_obj, 2744u);
		_a0_obj->f_controller = l0;
		_a0_obj->f_thread_id = l1;
		_a0_obj->f_last_line = INT32_C(-1);
		_a0_obj->f_step_mode = (uint8_t) 0;
		_a0_obj->f_step_depth = INT32_C(0);
		_a0_obj->f_host_pc = INT64_C(0);
		_a0_obj->f_host_depth = INT64_C(0);
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static int32_t vader_vm$debugged_thread_id(int64_t l0) {
	int32_t t0;
	t0 = vader_chk_add(i32, ((int32_t) (int64_t) l0), INT32_C(1));
	return t0;
}

static void* vader_vm$debugged_threads(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l3, l6, l9;
	vader_box_t l7 = vader_box_null();
	int32_t l8;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	bool l11;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &l7, &l0, &l1, &l2, &l4, &l5, &l13, &l14, &t1, &t2, &l10, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l1 = vader_vm$guest_threads();
	}
	l2 = ((vader_struct_vader_vm$GuestThreads_t*) l1)->f_entry_machine;
	vader_struct___lambda_env_vader_vm_9_t* _a0_obj = (vader_struct___lambda_env_vader_vm_9_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_9_t));
	vader_obj_header_init(_a0_obj, 1423u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l2;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 963u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_8;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	t2 = vader_vm$main_thread(t1);
	vader_array_t* _a2_arr = vader_array_new(867u, 1u, VADER_ARRAY_KIND_REF, 2761u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
	l2 = (void*) _a2_arr;
	l1 = ((vader_struct_vader_vm$GuestThreads_t*) l1)->f_live;
	l3 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_size;
	if ((INT64_C(0) < l3)) {
		l3 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_size;
	} else {
		l3 = INT64_C(0);
	}
	vader_array_t* _a3_arr = vader_array_reserve(862u, (int64_t) l3, VADER_ARRAY_KIND_REF, 2750u);
	l4 = (void*) _a3_arr;
	l5 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_evals;
	l3 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_size;
	while ((l3 < l6)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l3)
		l1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l3);
		vader_array_push_ref((vader_array_t*) l4, l1);
		l3 = (l3 + INT64_C(1));
	}
	l7 = std_core$$array$Into$into__vader_vm_GuestThread(l4);
	l1 = (void*) &vader_fn_static___lambda_vader_vm_10;
	l1 = std_sort$sort__vader_vm_GuestThread(l7, l1);
	l3 = vader_array_length(((vader_array_t*) l1));
	l6 = INT64_C(0);
	while ((l6 < l3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l6);
		l5 = ((vader_struct_vader_vm$GuestThread_t*) l4)->f_machine;
		l8 = ((vader_struct_vader_vm$GuestThread_t*) l4)->f_id;
		l9 = ((vader_struct_vader_vm$GuestThread_t*) l4)->f_number;
		l10 = ((vader_struct_vader_vm$GuestThread_t*) l4)->f_site;
		l11 = ((vader_struct_vader_vm$GuestThread_t*) l4)->f_fork;
		l12 = std_runtime_scheduler$thread_name(l9, l10, l11);
		vader_struct___lambda_env_vader_vm_12_t* _a6_obj = (vader_struct___lambda_env_vader_vm_12_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_12_t));
		vader_obj_header_init(_a6_obj, 1419u);
		_a6_obj->f_cap_0 = l0;
		_a6_obj->f_cap_1 = l5;
		t1 = (void*) _a6_obj;
		vader_fn_t* _a7_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a7_closure, 963u);
		_a7_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_11;
		_a7_closure->env = t1;
		l13 = (void*) _a7_closure;
		vader_struct_vader_vm$PauseThread_t* _a8_obj = (vader_struct_vader_vm$PauseThread_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseThread_t));
		vader_obj_header_init(_a8_obj, 2761u);
		_a8_obj->f_id = l8;
		_a8_obj->f_name = l12;
		_a8_obj->f_stack = l13;
		l14 = (void*) _a8_obj;
		vader_array_push_ref((vader_array_t*) l2, l14);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$deep_copy_value(void* l0, vader_box_t l1, int32_t l2) {
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l1, &l3, &l0, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$flat_copy(l0, l1);
	if (!(l3.tag == 0u)) {
		vader_struct_vader_vm$HostOk_t* _a0_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a0_obj, 2752u);
		_a0_obj->f_value = l3;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(923u, 0u, VADER_ARRAY_KIND_REF, 3789u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l6 = (void*) _a3_arr;
	vader_struct_vader_vm$CopyWalk_t* _a4_obj = (vader_struct_vader_vm$CopyWalk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$CopyWalk_t));
	vader_obj_header_init(_a4_obj, 2742u);
	_a4_obj->f_types = l0;
	_a4_obj->f_at_pc = l2;
	_a4_obj->f_sources = l4;
	_a4_obj->f_kept_ids = l5;
	_a4_obj->f_copies = l6;
	_a4_obj->f_next = INT64_C(0);
	l4 = (void*) _a4_obj;
	l3 = vader_vm$copy_all(l4, l1);
	vader_vm$restore(l4);
	if (!(l3.tag == 2776u)) {
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2752u);
		_a5_obj->f_value = l3;
		t0 = (void*) _a5_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l3.payload.obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$defect(void* l0, int64_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	int32_t l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
	l4 = ((int32_t) (int64_t) l1);
	vader_struct_vader_vm$VerifyError_t* _a0_obj = (vader_struct_vader_vm$VerifyError_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VerifyError_t));
	vader_obj_header_init(_a0_obj, 2779u);
	_a0_obj->f_function = l3;
	_a0_obj->f_pc = l4;
	_a0_obj->f_message = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$defer_thunk(void* l0, vader_box_t l1, int32_t l2, vader_string_t l3) {
	vader_box_t l4 = vader_box_null(), l8 = vader_box_null();
	vader_string_t l5 = 0;
	int32_t l6;
	void* l7 = NULL;
	int64_t l9, l10;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[9] = { &l1, &l4, &l8, &l0, &l7, &t0, &l3, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 2745u)) {
		l4 = l1;
		l5 = concat_2(l3, 149u);
		t0 = vader_vm$read_fn(l4, l2, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l1.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	l4 = vader_vm$validate_fn_index(l6, l7, l2, l3);
	l8 = l4;
	if (l4.tag == 2776u) {
		t0 = l8.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	t0 = l1.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_signature)->f_params));
	if (!(t1 != INT64_C(1))) {
		t0 = l1.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l7)->f_name;
	l9 = (int64_t) vader_string_byte_len(l5);
	l7 = (void*) vader_buffer_new((size_t) (INT64_C(73) + l9));
	l9 = INT64_C(0);
	l9 = std_core$write_string_at(l7, l9, 2539u);
	l9 = std_core$write_string_at(l7, l9, l5);
	l9 = std_core$write_string_at(l7, l9, 377u);
	l10 = ((int64_t) (int32_t) l2);
	l9 = std_core$write_int(l7, l9, l10);
	t2 = std_core$finish_buffer(l7, l9);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$describe_obj(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	int32_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(106));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 646u);
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l0)->f_handle;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 287u);
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l0)->f_type_id;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 126u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l0)->f_bytes));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 273u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l0)->f_slots));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 656u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$describe_value_tag(vader_box_t l0) {
	vader_string_t l1;
	void* t0;
	if (l0.tag == 1113u) {
		l1 = 2866u;
		return l1;
	}
	if (l0.tag == 1114u) {
		l1 = 2888u;
	} else if (l0.tag == 1112u) {
		l1 = 2706u;
	} else if (l0.tag == 1116u) {
		l1 = 3509u;
	} else if (l0.tag == 2773u) {
		l1 = 3525u;
	} else if ((l0.tag == 2737u || l0.tag == 2738u)) {
		l1 = 2191u;
	} else if (l0.tag == 2745u) {
		l1 = 2767u;
	} else if (l0.tag == 2756u) {
		l1 = 3251u;
	} else if (l0.tag == 2781u) {
		l1 = 4000u;
	} else if (l0.tag == 1110u) {
		l1 = 2281u;
	} else if (l0.tag == 1111u) {
		l1 = 2431u;
	} else if (l0.tag == 2777u) {
		l1 = 3681u;
	} else if (l0.tag == 2757u) {
		l1 = 3255u;
	} else {
		if (!(l0.tag == 2755u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t0 = l0.payload.obj;
		l1 = vader_vm$describe_value_tag(((vader_struct_vader_vm$NominalVal_t*) t0)->f_inner);
	}
	return l1;
}

static void* vader_vm$dispatch_extern(void* l0, int32_t l1, void* l2, int64_t l3, int32_t l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l29 = NULL;
	void* l33 = NULL;
	void* l40 = NULL;
	void* l47 = NULL;
	void* l53 = NULL;
	void* l61 = NULL;
	void* l67 = NULL;
	void* l87 = NULL;
	void* l94 = NULL;
	void* l102 = NULL;
	void* l111 = NULL;
	void* l112 = NULL;
	void* l114 = NULL;
	void* l115 = NULL;
	void* l119 = NULL;
	void* l120 = NULL;
	void* l132 = NULL;
	int64_t l15, l16, l17, l19, l28, l30, l31, l32, l35, l37, l38, l39, l41, l42, l43, l44, l45, l46, l52, l54, l58, l59, l60, l62, l63, l64, l68, l69, l74, l75, l76, l79, l80, l81, l82, l83, l86, l88, l89, l90, l91, l92, l96, l101, l103, l104, l105, l107, l109, l110, l113, l116, l121, l122, l128, l130, l131, l134, l136, l139, l140, l146, l148;
	vader_box_t l18 = vader_box_null(), l21 = vader_box_null(), l22 = vader_box_null(), l49 = vader_box_null(), l50 = vader_box_null(), l65 = vader_box_null(), l71 = vader_box_null(), l72 = vader_box_null(), l84 = vader_box_null(), l99 = vader_box_null(), l123 = vader_box_null(), l124 = vader_box_null(), l126 = vader_box_null(), l127 = vader_box_null(), l141 = vader_box_null(), l143 = vader_box_null(), l144 = vader_box_null();
	int32_t l20, l78, l98, l117;
	uint8_t l23, l51, l73, l95, l97, l106, l108, l129, l133, l135, l137, l138, l145, l147;
	vader_string_t l27 = 0;
	vader_string_t l34 = 0;
	vader_string_t l36 = 0;
	vader_string_t l48 = 0;
	vader_string_t l56 = 0;
	vader_string_t l57 = 0;
	vader_string_t l66 = 0;
	vader_string_t l70 = 0;
	vader_string_t l85 = 0;
	vader_string_t l100 = 0;
	vader_string_t l125 = 0;
	vader_string_t l142 = 0;
	bool l55, l77, l118;
	uint64_t l93;
	void* t0 = NULL;
	uint8_t t1;
	int32_t t2;
	vader_string_t t3 = 0;
	vader_string_t t10 = 0;
	int64_t t4, t7;
	bool t5;
	vader_box_t t6 = vader_box_null();
	double t8;
	uint32_t t9;
	static const vader_gc_shape_t gc_shape = { .nrefs = 18u, .nraw = 33u, .natoms = 14u };
	void* gc_roots[65] = {
		&l18, &l21, &l22, &l49, &l50, &l65, &l71, &l72, &l84, &l99, &l123, &l124, &l126, &l127,
		&l141, &l143, &l144, &t6, &l0, &l2, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14,
		&l24, &l25, &l26, &l29, &l33, &l40, &l47, &l53, &l61, &l67, &l87, &l94, &l102, &l111, &l112,
		&l114, &l115, &l119, &l120, &l132, &t0, &l27, &l34, &l36, &l48, &l56, &l57, &l66, &l70,
		&l85, &l100, &l125, &l142, &t3, &t10,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_imports);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_wasm_interface == NULL)) {
		t0 = vader_vm$serve_wit_import(l5, l2, l3, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
	l7 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature)->f_params;
	l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_io;
	if (!(l8 == NULL)) {
		l8 = vader_vm$serve_program_stream(l8, l5, l2, l3, l4);
		if (!(l8 == NULL)) {
			{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l9 = vader_vm$foreign_call_of(l0, l1, l4);
	l10 = l9;
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2776u)) {
		{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l9;
	t1 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result_class;
	vader_array_t* _a1_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint8_t) (int32_t) (uint8_t) t1;
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l10 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l11 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l12 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(863u, 0u, VADER_ARRAY_KIND_REF, 2753u);
	l13 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(864u, 0u, VADER_ARRAY_KIND_REF, 2754u);
	l14 = (void*) _a6_arr;
	l15 = INT64_C(0);
	l16 = vader_array_length(((vader_array_t*) l7));
	while ((l15 < l16)) {
		l17 = vader_chk_add(i64, l3, l15);
		vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l17)
		l18 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l17];
		if (l18.tag == 2745u) {
			t0 = l18.payload.obj;
			l20 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
			l21 = vader_vm$callback_address(l0, l20);
			l22 = l21;
			if (l21.tag == 2776u) {
				t0 = l22.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l19 = ((int64_t) l21.payload.i);
			t2 = (INT32_C(1) & INT32_C(255));
			l23 = (uint8_t) (int32_t) t2;
			vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l23);
			vader_array_push_i64((vader_array_t*) l10, l19);
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		if (l18.tag == 2773u) {
			l25 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature)->f_param_types;
			l26 = vader_vm$mirrored_struct_fields(l6, l25, l15);
			if (l26 == NULL) {
				l27 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
				l28 = (int64_t) vader_string_byte_len(l27);
				l29 = (void*) vader_buffer_new((size_t) (INT64_C(112) + l28));
				l30 = INT64_C(0);
				l30 = std_core$write_string_at(l29, l30, 2695u);
				l30 = std_core$write_string_at(l29, l30, l27);
				l30 = std_core$write_string_at(l29, l30, 1432u);
				l31 = ((int64_t) (int32_t) l4);
				l30 = std_core$write_int(l29, l30, l31);
				l30 = std_core$write_string_at(l29, l30, 593u);
				l32 = vader_chk_add(i64, l15, INT64_C(1));
				l30 = std_core$write_int(l29, l30, l32);
				l30 = std_core$write_string_at(l29, l30, 191u);
				t3 = std_core$finish_buffer(l29, l30);
				vader_struct_vader_vm$Trap_t* _a8_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a8_obj, 2776u);
				_a8_obj->f_message = t3;
				t0 = (void*) _a8_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l24 = l26;
			l33 = vader_core_bytecode$c_struct_layout(l24, l6);
			if (!(((vader_struct_vader_core_bytecode$CLayout_t*) l33)->f_unknown_field.tag == 0u)) {
				l34 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
				l35 = vader_chk_add(i64, l15, INT64_C(1));
				l36 = ((vader_struct_vader_core_bytecode$CLayout_t*) l33)->f_unknown_field.payload.s;
				l37 = (int64_t) vader_string_byte_len(l34);
				l38 = (int64_t) vader_string_byte_len(l36);
				l39 = (l37 + l38);
				l40 = (void*) vader_buffer_new((size_t) (INT64_C(142) + l39));
				l41 = INT64_C(0);
				l41 = std_core$write_string_at(l40, l41, 2695u);
				l41 = std_core$write_string_at(l40, l41, l34);
				l41 = std_core$write_string_at(l40, l41, 1432u);
				l42 = ((int64_t) (int32_t) l4);
				l41 = std_core$write_int(l40, l41, l42);
				l41 = std_core$write_string_at(l40, l41, 593u);
				l41 = std_core$write_int(l40, l41, l35);
				l41 = std_core$write_string_at(l40, l41, 220u);
				l41 = std_core$write_string_at(l40, l41, l36);
				l41 = std_core$write_string_at(l40, l41, 1591u);
				t3 = std_core$finish_buffer(l40, l41);
				vader_struct_vader_vm$Trap_t* _a9_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a9_obj, 2776u);
				_a9_obj->f_message = t3;
				t0 = (void*) _a9_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l43 = vader_array_length(((vader_array_t*) l12));
			l44 = INT64_C(4096);
			t4 = ((vader_struct_vader_core_bytecode$CLayout_t*) l33)->f_size;
			if ((t4 > l44)) {
				l45 = ((vader_struct_vader_core_bytecode$CLayout_t*) l33)->f_size;
			} else {
				l45 = l44;
			}
			l46 = INT64_C(0);
			while ((l46 < l45)) {
				vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
				l46 = (l46 + INT64_C(1));
			}
			l47 = l18.payload.obj;
			l48 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
			l49 = vader_vm$serialise_mirror(l12, l43, l47, l24, l6, l4, l48, INT32_C(0));
			l50 = l49;
			if (l49.tag == 2776u) {
				t0 = l50.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = (INT32_C(3) & INT32_C(255));
			l51 = (uint8_t) (int32_t) t2;
			vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l51);
			l52 = vader_array_length(((vader_array_t*) l10));
			vader_array_push_i64((vader_array_t*) l11, l52);
			vader_array_push_i64((vader_array_t*) l10, l43);
			t5 = vader_core_bytecode$param_is_c_out(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature, l15);
			if (t5) {
				t0 = l18.payload.obj;
				vader_struct_vader_vm$LentStruct_t* _a10_obj = (vader_struct_vader_vm$LentStruct_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$LentStruct_t));
				vader_obj_header_init(_a10_obj, 2754u);
				_a10_obj->f_target = t0;
				_a10_obj->f_at = l43;
				_a10_obj->f_fields = l24;
				l53 = (void*) _a10_obj;
				vader_array_push_ref((vader_array_t*) l14, l53);
			}
			l15 = (l15 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t5 = vader_core_bytecode$param_is_by_address(((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature, l15);
		if (t5) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l15)
			t6 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l15, 1126u);
			t2 = vader_core_bytecode$size_of_val_type(((uint8_t) t6.payload.i));
			l54 = ((int64_t) (int32_t) t2);
			if (l54 == INT64_C(0)) {
				l55 = true;
			} else {
				l55 = (l54 > INT64_C(8));
			}
			if (l55) {
				l56 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
				vader_array_t* _a12_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l15)
				t6 = vader_array_read_u8(_a12_slotarr, vader_array_offset(_a12_slotarr) + (size_t) l15, 1126u);
				l57 = vader_core_bytecode$val_type_name(((uint8_t) t6.payload.i));
				l58 = (int64_t) vader_string_byte_len(l56);
				l59 = (int64_t) vader_string_byte_len(l57);
				l60 = (l58 + l59);
				l61 = (void*) vader_buffer_new((size_t) (INT64_C(81) + l60));
				l62 = INT64_C(0);
				l62 = std_core$write_string_at(l61, l62, 2695u);
				l62 = std_core$write_string_at(l61, l62, l56);
				l62 = std_core$write_string_at(l61, l62, 1432u);
				l63 = ((int64_t) (int32_t) l4);
				l62 = std_core$write_int(l61, l62, l63);
				l62 = std_core$write_string_at(l61, l62, 589u);
				l62 = std_core$write_string_at(l61, l62, l57);
				l62 = std_core$write_string_at(l61, l62, 248u);
				t3 = std_core$finish_buffer(l61, l62);
				vader_struct_vader_vm$Trap_t* _a13_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a13_obj, 2776u);
				_a13_obj->f_message = t3;
				t0 = (void*) _a13_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l65 = l18;
			l66 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
			l67 = (void*) vader_buffer_new((size_t) INT64_C(29));
			l68 = INT64_C(0);
			l68 = std_core$write_string_at(l67, l68, 2185u);
			l69 = vader_chk_add(i64, l15, INT64_C(1));
			l68 = std_core$write_int(l67, l68, l69);
			l70 = std_core$finish_buffer(l67, l68);
			l71 = vader_vm$lent_word(l65, l54, l4, l66, l70);
			l72 = l71;
			if (l71.tag == 2776u) {
				t0 = l72.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l64 = ((int64_t) l71.payload.i);
			t2 = (INT32_C(3) & INT32_C(255));
			l73 = (uint8_t) (int32_t) t2;
			vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l73);
			l74 = vader_array_length(((vader_array_t*) l10));
			vader_array_push_i64((vader_array_t*) l11, l74);
			l75 = vader_array_length(((vader_array_t*) l12));
			vader_array_push_i64((vader_array_t*) l10, l75);
			l76 = l64;
			vader_vm$push_little_endian(l12, l76, l54);
		} else {
			if ((l18.tag == 2737u || l18.tag == 2738u)) {
				t0 = l18.payload.obj;
				l78 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
				l77 = vader_core_bytecode$lends_strings(l6, l78);
			} else {
				l77 = false;
			}
			if (l77) {
				for (;;) {
					t4 = vader_array_length(((vader_array_t*) l12));
					t7 = vader_mod_i64(t4, INT64_C(8));
					if (t7 != INT64_C(0)) {
						vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
						continue;
					}
					break;
				}
				l79 = vader_array_length(((vader_array_t*) l12));
				t0 = l18.payload.obj;
				l80 = vader_vm$element_count(t0);
				l81 = INT64_C(0);
				t4 = vader_chk_add(i64, l80, INT64_C(1));
				l82 = vader_chk_mul(i64, t4, INT64_C(8));
				while ((l81 < l82)) {
					vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
					l81 = (l81 + INT64_C(1));
				}
				l83 = INT64_C(0);
				while ((l83 < l80)) {
					t0 = l18.payload.obj;
					l84 = vader_vm$element_at(t0, l83);
					if (!(l84.tag == 1116u)) {
						l85 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
						l86 = (int64_t) vader_string_byte_len(l85);
						l87 = (void*) vader_buffer_new((size_t) (INT64_C(94) + l86));
						l88 = INT64_C(0);
						l88 = std_core$write_string_at(l87, l88, 2695u);
						l88 = std_core$write_string_at(l87, l88, l85);
						l88 = std_core$write_string_at(l87, l88, 1432u);
						l89 = ((int64_t) (int32_t) l4);
						l88 = std_core$write_int(l87, l88, l89);
						l88 = std_core$write_string_at(l87, l88, 593u);
						l90 = vader_chk_add(i64, l15, INT64_C(1));
						l88 = std_core$write_int(l87, l88, l90);
						l88 = std_core$write_string_at(l87, l88, 174u);
						t3 = std_core$finish_buffer(l87, l88);
						vader_struct_vader_vm$Trap_t* _a14_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
						vader_obj_header_init(_a14_obj, 2776u);
						_a14_obj->f_message = t3;
						t0 = (void*) _a14_obj;
						{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l91 = vader_chk_mul(i64, l83, INT64_C(8));
					l92 = vader_chk_add(i64, l79, l91);
					t4 = vader_array_length(((vader_array_t*) l12));
					t7 = vader_chk_sub(i64, t4, l79);
					t4 = t7;
					l93 = (uint64_t) (int64_t) t4;
					vader_core_bytecode$write_le(l12, l92, INT64_C(8), l93);
					t3 = l84.payload.s;
					l94 = vader_host_std_core$Runtime$bytes(t3);
					vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l94);
					vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
					l83 = (l83 + INT64_C(1));
					VADER_POLL()
				}
				t2 = (INT32_C(5) & INT32_C(255));
				l95 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l95);
				l96 = vader_array_length(((vader_array_t*) l10));
				vader_array_push_i64((vader_array_t*) l11, l96);
				vader_array_push_i64((vader_array_t*) l10, l79);
			} else if ((l18.tag == 2737u || l18.tag == 2738u)) {
				t0 = l18.payload.obj;
				l98 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
				l99 = vader_vm$lent_element_val_type(l6, l98);
				if (l99.tag == 0u) {
					l100 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
					l101 = (int64_t) vader_string_byte_len(l100);
					l102 = (void*) vader_buffer_new((size_t) (INT64_C(154) + l101));
					l103 = INT64_C(0);
					l103 = std_core$write_string_at(l102, l103, 2695u);
					l103 = std_core$write_string_at(l102, l103, l100);
					l103 = std_core$write_string_at(l102, l103, 1432u);
					l104 = ((int64_t) (int32_t) l4);
					l103 = std_core$write_int(l102, l103, l104);
					l103 = std_core$write_string_at(l102, l103, 593u);
					l105 = vader_chk_add(i64, l15, INT64_C(1));
					l103 = std_core$write_int(l102, l103, l105);
					l103 = std_core$write_string_at(l102, l103, 194u);
					t3 = std_core$finish_buffer(l102, l103);
					vader_struct_vader_vm$Trap_t* _a15_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
					vader_obj_header_init(_a15_obj, 2776u);
					_a15_obj->f_message = t3;
					t0 = (void*) _a15_obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l97 = ((uint8_t) l99.payload.i);
				t0 = l18.payload.obj;
				t4 = vader_vm$element_count(t0);
				if (t4 == INT64_C(0)) {
					t2 = (INT32_C(1) & INT32_C(255));
					l106 = (uint8_t) (int32_t) t2;
					vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l106);
					vader_array_push_i64((vader_array_t*) l10, INT64_C(0));
					l15 = (l15 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t2 = vader_core_bytecode$size_of_val_type(l97);
				l107 = ((int64_t) (int32_t) t2);
				t2 = (INT32_C(3) & INT32_C(255));
				l108 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l108);
				l109 = vader_array_length(((vader_array_t*) l10));
				vader_array_push_i64((vader_array_t*) l11, l109);
				l110 = vader_array_length(((vader_array_t*) l12));
				vader_array_push_i64((vader_array_t*) l10, l110);
				t0 = l18.payload.obj;
				l111 = vader_vm$string_window_of(t0);
				if (l111 == NULL) {
					l115 = l18.payload.obj;
					l116 = vader_array_length(((vader_array_t*) l12));
					t0 = l18.payload.obj;
					l117 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
					l118 = vader_vm$lends_nullable_pointers(l6, l117);
					vader_struct_vader_vm$LentArray_t* _a16_obj = (vader_struct_vader_vm$LentArray_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$LentArray_t));
					vader_obj_header_init(_a16_obj, 2753u);
					_a16_obj->f_target = l115;
					_a16_obj->f_at = l116;
					_a16_obj->f_element = l97;
					_a16_obj->f_nullable = l118;
					l119 = (void*) _a16_obj;
					vader_array_push_ref((vader_array_t*) l13, l119);
					t0 = l18.payload.obj;
					l120 = vader_vm$elements_of(t0);
					l121 = vader_array_length(((vader_array_t*) l120));
					l122 = INT64_C(0);
					while ((l122 < l121)) {
						vader_array_t* _a17_slotarr = ((vader_array_t*) l120);
						VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l122)
						l123 = vader_array_box_slots(_a17_slotarr->buf)[vader_array_offset(_a17_slotarr) + (size_t) l122];
						if (l123.tag == 2756u) {
							vader_vm$push_little_endian(l12, INT64_C(0), l107);
							l122 = (l122 + INT64_C(1));
							VADER_POLL()
							continue;
						}
						l124 = l123;
						l125 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
						l126 = vader_vm$lent_word(l124, l107, l4, l125, 2580u);
						l127 = l126;
						if (l126.tag == 2776u) {
							t0 = l127.payload.obj;
							{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
						}
						l128 = ((int64_t) l126.payload.i);
						vader_vm$push_little_endian(l12, l128, l107);
						l122 = (l122 + INT64_C(1));
						VADER_POLL()
					}
				} else {
					l112 = l111;
					l113 = ((vader_struct_vader_vm$StringWindow_t*) l111)->f_length;
					l114 = vader_vm$first_bytes(l112, l113);
					vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l114);
				}
			} else if (l18.tag == 1116u) {
				t2 = (INT32_C(3) & INT32_C(255));
				l129 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l129);
				l130 = vader_array_length(((vader_array_t*) l10));
				vader_array_push_i64((vader_array_t*) l11, l130);
				l131 = vader_array_length(((vader_array_t*) l12));
				vader_array_push_i64((vader_array_t*) l10, l131);
				t3 = l18.payload.s;
				l132 = vader_host_std_core$Runtime$bytes(t3);
				vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l132);
				vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
			} else if (l18.tag == 1112u) {
				t2 = (INT32_C(2) & INT32_C(255));
				l133 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l133);
				t8 = ((double) l18.payload.f);
				l134 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t8 }).__vu));
				vader_array_push_i64((vader_array_t*) l10, l134);
			} else if (l18.tag == 1110u) {
				t2 = (INT32_C(1) & INT32_C(255));
				l135 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l135);
				t5 = l18.payload.b;
				if (t5) {
					l136 = INT64_C(1);
				} else {
					l136 = INT64_C(0);
				}
				vader_array_push_i64((vader_array_t*) l10, l136);
			} else if (l18.tag == 2756u) {
				t2 = (INT32_C(1) & INT32_C(255));
				l137 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l137);
				vader_array_push_i64((vader_array_t*) l10, INT64_C(0));
			} else if (l18.tag == 1111u) {
				t2 = (INT32_C(1) & INT32_C(255));
				l138 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l138);
				t9 = ((uint32_t) l18.payload.i);
				l139 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t9));
				vader_array_push_i64((vader_array_t*) l10, l139);
			} else {
				l141 = l18;
				l142 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
				l143 = vader_vm$extern_word(l141, l4, l142, l15);
				l144 = l143;
				if (l143.tag == 2776u) {
					t0 = l144.payload.obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l140 = ((int64_t) l143.payload.i);
				t2 = (INT32_C(1) & INT32_C(255));
				l145 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l145);
				l146 = l140;
				vader_array_t* _a18_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l15)
				t6 = vader_array_read_u8(_a18_slotarr, vader_array_offset(_a18_slotarr) + (size_t) l15, 1126u);
				l147 = ((uint8_t) t6.payload.i);
				l148 = vader_vm$word_of_class(l146, l147);
				vader_array_push_i64((vader_array_t*) l10, l148);
			}
		}
		l15 = (l15 + INT64_C(1));
		VADER_POLL()
	}
	l7 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result_mirror;
	l15 = vader_array_length(((vader_array_t*) l12));
	if (!(l7 == NULL)) {
		l16 = INT64_C(0);
		l17 = ((vader_struct_vader_vm$ResultMirror_t*) l7)->f_size;
		while ((l16 < l17)) {
			vader_array_push_u8((vader_array_t*) l12, INT32_C(0));
			l16 = (l16 + INT64_C(1));
		}
		t2 = (INT32_C(3) & INT32_C(255));
		l23 = (uint8_t) (int32_t) t2;
		vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l23);
		l16 = vader_array_length(((vader_array_t*) l10));
		vader_array_push_i64((vader_array_t*) l11, l16);
		vader_array_push_i64((vader_array_t*) l10, l15);
	}
	t4 = vader_array_length(((vader_array_t*) l10));
	l16 = vader_chk_mul(i64, t4, INT64_C(8));
	l17 = vader_array_length(((vader_array_t*) l11));
	l19 = INT64_C(0);
	while ((l19 < l17)) {
		vader_array_t* _a19_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		l28 = ((int64_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l19];
		vader_array_t* _a20_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l28)
		t4 = ((int64_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l28];
		l30 = vader_chk_add(i64, t4, l16);
		VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l28)
		((int64_t*) _a20_slotarr->buf->slots)[vader_array_offset(_a20_slotarr) + (size_t) l28] = (int64_t) l30;
		l19 = (l19 + INT64_C(1));
	}
	vader_array_t* _a21_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l11 = (void*) _a21_arr;
	l17 = vader_array_length(((vader_array_t*) l10));
	l19 = INT64_C(0);
	while ((l19 < l17)) {
		vader_array_t* _a22_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
		l28 = ((int64_t*) _a22_slotarr->buf->slots)[vader_array_offset(_a22_slotarr) + (size_t) l19];
		vader_vm$push_little_endian(l11, l28, INT64_C(8));
		l19 = (l19 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_push_all((vader_array_t*) l11, (vader_array_t*) l12);
	t4 = vader_array_length(((vader_array_t*) l11));
	if (t4 == INT64_C(0)) {
		if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result != INT32_C(14)) {
			vader_vm$push_little_endian(l11, INT64_C(0), INT64_C(8));
		}
	}
	l17 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_callee;
	l55 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_through_adapter;
	t2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_c_variadic_fixed;
	l19 = ((int64_t) (int32_t) t2);
	l27 = vader_vm$call_foreign(l17, l55, l9, l11, l19);
	l9 = l13;
	l17 = vader_array_length(((vader_array_t*) l9));
	l19 = INT64_C(0);
	while ((l19 < l17)) {
		vader_array_t* _a23_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l19)
		l10 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l19);
		t2 = vader_core_bytecode$size_of_val_type(((vader_struct_vader_vm$LentArray_t*) l10)->f_element);
		l28 = ((int64_t) (int32_t) t2);
		l12 = vader_vm$elements_of(((vader_struct_vader_vm$LentArray_t*) l10)->f_target);
		l30 = INT64_C(0);
		l31 = vader_array_length(((vader_array_t*) l12));
		while ((l30 < l31)) {
			l32 = ((vader_struct_vader_vm$LentArray_t*) l10)->f_at;
			l35 = vader_chk_add(i64, l16, l32);
			l37 = vader_chk_mul(i64, l30, l28);
			l38 = vader_chk_add(i64, l35, l37);
			l23 = ((vader_struct_vader_vm$LentArray_t*) l10)->f_element;
			l18 = vader_vm$written_scalar(l11, l38, l28, l23);
			l55 = ((vader_struct_vader_vm$LentArray_t*) l10)->f_nullable;
			l21 = vader_vm$or_null_pointer(l18, l55);
			vader_array_t* _a24_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l30)
			VADER_SATB_BOX(_a24_slotarr->buf, vader_array_box_slots(_a24_slotarr->buf)[vader_array_offset(_a24_slotarr) + (size_t) l30]);
			vader_array_box_slots(_a24_slotarr->buf)[vader_array_offset(_a24_slotarr) + (size_t) l30] = l21;
			VADER_WRITE_BARRIER(_a24_slotarr->buf);
			l30 = (l30 + INT64_C(1));
		}
		l19 = (l19 + INT64_C(1));
		VADER_POLL()
	}
	l9 = l14;
	l17 = vader_array_length(((vader_array_t*) l9));
	l19 = INT64_C(0);
	while ((l19 < l17)) {
		vader_array_t* _a25_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l19)
		l10 = vader_array_ref_load_obj(_a25_slotarr->buf, vader_array_offset(_a25_slotarr) + (size_t) l19);
		l28 = ((vader_struct_vader_vm$LentStruct_t*) l10)->f_at;
		l30 = vader_chk_add(i64, l16, l28);
		l12 = ((vader_struct_vader_vm$LentStruct_t*) l10)->f_target;
		l13 = ((vader_struct_vader_vm$LentStruct_t*) l10)->f_fields;
		vader_vm$read_back_mirror(l11, l30, l12, l13, l6, INT32_C(0));
		l19 = (l19 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l7 == NULL)) {
		l15 = vader_chk_add(i64, l16, l15);
		l20 = ((vader_struct_vader_vm$ResultMirror_t*) l7)->f_type_index;
		l7 = ((vader_struct_vader_vm$ResultMirror_t*) l7)->f_mirror;
		t0 = vader_vm$mirror_value(l11, l15, l20, l7, l6);
		vader_struct_vader_vm$HostOk_t* _a26_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a26_obj, 2752u);
		_a26_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a26_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result == INT32_C(14)) {
		t6 = vader_vm$zero_value();
		vader_struct_vader_vm$HostOk_t* _a27_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a27_obj, 2752u);
		_a27_obj->f_value = t6;
		t0 = (void*) _a27_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result == INT32_C(9)) {
		l55 = true;
	} else {
		l55 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result == INT32_C(8);
	}
	if (l55) {
		t4 = vader_vm$read_little_endian(l11, INT64_C(0), INT64_C(8), false);
		vader_struct_vader_vm$HostOk_t* _a28_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a28_obj, 2752u);
		_a28_obj->f_value = vader_box_f64(1112u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t4) }).__vd));
		t0 = (void*) _a28_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_zero_result != INT32_C(0)) {
		t4 = vader_vm$read_little_endian(l11, INT64_C(0), INT64_C(8), false);
		if (t4 == INT64_C(0)) {
			if (!(((vader_struct_vader_vm$ForeignCall_t*) l8)->f_zero_result == INT32_C(2))) {
				t0 = (void*) &vader_data_107;
				vader_array_t* _a29_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
				t0 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) INT64_C(0));
				vader_struct_vader_vm$HostOk_t* _a30_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a30_obj, 2752u);
				_a30_obj->f_value = vader_ref_box(t0);
				t0 = (void*) _a30_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
			t10 = vader_core_bytecode$undeclared_null_message(t3);
			vader_struct_vader_vm$Trap_t* _a31_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a31_obj, 2776u);
			_a31_obj->f_message = t10;
			t0 = (void*) _a31_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l23 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result_class;
	t2 = (INT32_C(4) & INT32_C(255));
	l51 = (uint8_t) (int32_t) t2;
	if (l23 == l51) {
		vader_struct_vader_vm$HostOk_t* _a32_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a32_obj, 2752u);
		_a32_obj->f_value = vader_box_string(1116u, l27);
		t0 = (void*) _a32_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l23 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result;
	l15 = vader_vm$read_little_endian(l11, INT64_C(0), INT64_C(8), true);
	l5 = vader_vm$extern_result(l23, l15);
	l18 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_nominal_result;
	if (l18.tag == 0u) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2752u)) {
		l20 = ((int32_t) l18.payload.i);
		l18 = ((vader_struct_vader_vm$HostOk_t*) l5)->f_value;
		vader_struct_vader_vm$NominalVal_t* _a33_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
		vader_obj_header_init(_a33_obj, 2755u);
		_a33_obj->f_type_id = l20;
		_a33_obj->f_inner = l18;
		t0 = (void*) _a33_obj;
		vader_struct_vader_vm$HostOk_t* _a34_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a34_obj, 2752u);
		_a34_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a34_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$dispatch_import(void* l0, void* l1, int64_t l2, void* l3, int32_t l4, int32_t l5, int32_t l6, bool l7, uint8_t l8) {
	vader_box_t l9 = vader_box_null(), l16 = vader_box_null();
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	bool l12;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l18 = NULL;
	int64_t l15, l19, l20, l21;
	int32_t l17;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	vader_string_t t4 = 0;
	int64_t t3;
	uint8_t t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 7u, .natoms = 4u };
	void* gc_roots[14] = {
		&l9, &l16, &t1, &l0, &l1, &l3, &l13, &l14, &l18, &t0, &l10, &l11, &t2, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l7) {
		l9 = vader_vm$comptime_refusal(l8);
		if (!(l9.tag == 0u)) {
			l10 = vader_core_bytecode$display_service(l8);
			l11 = l9.payload.s;
			t0 = vader_vm$comptime_refusal_trap(l10, l11);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (l8 == INT32_C(2)) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(54);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(55);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(56);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(57);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(40);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(41);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(42);
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = l8 == INT32_C(43);
	}
	if (l12) {
		t0 = vader_vm$unbound_import(l0, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
		l13 = vader_vm$read_array(t1, l4, 2347u);
		l14 = l13;
		if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2776u)) {
			{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = vader_vm$element_count(l13);
		l13 = vader_vm$array_bytes(l13, l15, l4, 2346u);
		l14 = l13;
		if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2776u)) {
			{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = vader_host_std_core$Runtime$bytes_to_string(l13);
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2752u);
		_a1_obj->f_value = vader_box_string(1116u, t2);
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(0)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l2];
		l9 = vader_vm$read_string(t1, l4, 2342u);
		l16 = l9;
		if (l9.tag == 2776u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = l9.payload.s;
		t0 = vader_vm$bytes_to_value(t2, l6);
		vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a3_obj, 2752u);
		_a3_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(53)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
		t1 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2];
		l9 = vader_vm$read_i64(t1, l4, 2368u);
		l16 = l9;
		if (l9.tag == 2776u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l9.payload.i);
		t2 = vader_vm$c_string(t3);
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2752u);
		_a5_obj->f_value = vader_box_string(1116u, t2);
		t0 = (void*) _a5_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(3)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		t3 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)];
		l15 = vader_chk_add(i64, t3, INT64_C(1));
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)] = (int64_t) l15;
		t0 = (void*) &vader_data_107;
		vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_vm$HostOk_t* _a8_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a8_obj, 2752u);
		_a8_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a8_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(4)) {
		t0 = (void*) &vader_data_107;
		vader_array_t* _a9_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_vm$HostOk_t* _a10_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a10_obj, 2752u);
		_a10_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a10_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(5)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l2)
		t1 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l2];
		l9 = vader_vm$read_i32(t1, l4, 2451u);
		l16 = l9;
		if (l9.tag == 2776u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l17 = ((int32_t) l9.payload.i);
		if ((l17 < INT32_C(0))) {
			l12 = true;
		} else {
			l12 = (l17 > INT32_C(4));
		}
		if (l12) {
			vader_unreachable("value out of range: no value of `CollectorStatistic`");
		} else {
			if (!(l17 == INT32_C(0))) {
				vader_struct_vader_vm$HostOk_t* _a12_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a12_obj, 2752u);
				_a12_obj->f_value = vader_box_i64(1114u, INT64_C(0));
				t0 = (void*) _a12_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, INT32_C(0))
			t3 = ((int64_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) INT32_C(0)];
			vader_struct_vader_vm$HostOk_t* _a14_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a14_obj, 2752u);
			_a14_obj->f_value = vader_box_i64(1114u, t3);
			t0 = (void*) _a14_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		if (l8 == INT32_C(34)) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l2)
			t1 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) l2];
			l13 = vader_vm$read_struct(t1, l4, 2252u);
			l14 = l13;
			if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2776u)) {
				{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) INT32_C(0)];
			vader_struct_vader_vm$HostOk_t* _a17_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a17_obj, 2752u);
			_a17_obj->f_value = t1;
			t0 = (void*) _a17_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(35)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l2)
			t1 = vader_array_box_slots(_a18_slotarr->buf)[vader_array_offset(_a18_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2253u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2776u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			l19 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a19_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l19)
			t1 = vader_array_box_slots(_a19_slotarr->buf)[vader_array_offset(_a19_slotarr) + (size_t) l19];
			l9 = vader_vm$read_i64(t1, l4, 2253u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			vader_array_t* _a20_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, INT32_C(0))
			VADER_SATB_BOX(_a20_slotarr->buf, vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) INT32_C(0)]);
			vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1114u, l15);
			VADER_WRITE_BARRIER(_a20_slotarr->buf);
			t0 = (void*) &vader_data_107;
			vader_array_t* _a21_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a22_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a22_obj, 2752u);
			_a22_obj->f_value = vader_ref_box(t0);
			t0 = (void*) _a22_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(36)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l2)
			t1 = vader_array_box_slots(_a23_slotarr->buf)[vader_array_offset(_a23_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2248u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2776u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			vader_array_t* _a24_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a24_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a24_slotarr->buf)[vader_array_offset(_a24_slotarr) + (size_t) INT32_C(0)];
			l9 = vader_vm$read_i64(t1, l4, 2249u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l20 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a25_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l20)
			t1 = vader_array_box_slots(_a25_slotarr->buf)[vader_array_offset(_a25_slotarr) + (size_t) l20];
			l9 = vader_vm$read_i64(t1, l4, 2248u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l19 = ((int64_t) l9.payload.i);
			l13 = ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields;
			l20 = l15;
			l19 = vader_chk_add(i64, l20, l19);
			vader_array_t* _a26_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a26_slotarr, INT32_C(0))
			VADER_SATB_BOX(_a26_slotarr->buf, vader_array_box_slots(_a26_slotarr->buf)[vader_array_offset(_a26_slotarr) + (size_t) INT32_C(0)]);
			vader_array_box_slots(_a26_slotarr->buf)[vader_array_offset(_a26_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1114u, l19);
			VADER_WRITE_BARRIER(_a26_slotarr->buf);
			vader_struct_vader_vm$HostOk_t* _a27_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a27_obj, 2752u);
			_a27_obj->f_value = vader_box_i64(1114u, l15);
			t0 = (void*) _a27_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(37)) {
			vader_array_t* _a28_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l2)
			t1 = vader_array_box_slots(_a28_slotarr->buf)[vader_array_offset(_a28_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2250u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2776u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a29_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a29_slotarr->buf)[vader_array_offset(_a29_slotarr) + (size_t) INT32_C(0)];
			l9 = vader_vm$read_i64(t1, l4, 2251u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l20 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a30_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l20)
			t1 = vader_array_box_slots(_a30_slotarr->buf)[vader_array_offset(_a30_slotarr) + (size_t) l20];
			l9 = vader_vm$read_i64(t1, l4, 2250u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l19 = ((int64_t) l9.payload.i);
			l21 = vader_chk_add(i64, l2, INT64_C(2));
			vader_array_t* _a31_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l21)
			t1 = vader_array_box_slots(_a31_slotarr->buf)[vader_array_offset(_a31_slotarr) + (size_t) l21];
			l9 = vader_vm$read_i64(t1, l4, 2250u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l20 = ((int64_t) l9.payload.i);
			if (!(l15 != l19)) {
				vader_array_t* _a32_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a32_slotarr, INT32_C(0))
				VADER_SATB_BOX(_a32_slotarr->buf, vader_array_box_slots(_a32_slotarr->buf)[vader_array_offset(_a32_slotarr) + (size_t) INT32_C(0)]);
				vader_array_box_slots(_a32_slotarr->buf)[vader_array_offset(_a32_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1114u, l20);
				VADER_WRITE_BARRIER(_a32_slotarr->buf);
				vader_struct_vader_vm$HostOk_t* _a33_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a33_obj, 2752u);
				_a33_obj->f_value = vader_box_bool(1110u, true);
				t0 = (void*) _a33_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_struct_vader_vm$HostOk_t* _a34_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a34_obj, 2752u);
			_a34_obj->f_value = vader_box_bool(1110u, false);
			t0 = (void*) _a34_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(20)) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(21);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(22);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(23);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(17);
		}
		if (l12) {
			t0 = (void*) &vader_data_107;
			vader_array_t* _a35_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
			t0 = vader_array_ref_load_obj(_a35_slotarr->buf, vader_array_offset(_a35_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a36_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a36_obj, 2752u);
			_a36_obj->f_value = vader_ref_box(t0);
			t0 = (void*) _a36_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(6)) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(7);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(8);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(9);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(10);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(11);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(12);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(13);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(24);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(25);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(26);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(27);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(28);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(29);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(30);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(31);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(32);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(33);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(14);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(15);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(16);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(18);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(19);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(38);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(39);
		}
		if (l12) {
			t2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
			t4 = concat_2(t2, 591u);
			vader_struct_vader_vm$Trap_t* _a37_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a37_obj, 2776u);
			_a37_obj->f_message = t4;
			t0 = (void*) _a37_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(44)) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(45);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(46);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(47);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(48);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(49);
		}
		if (l12) {
			t2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
			t4 = concat_2(t2, 621u);
			vader_struct_vader_vm$Trap_t* _a38_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a38_obj, 2776u);
			_a38_obj->f_message = t4;
			t0 = (void*) _a38_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(58)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l2)
			t1 = vader_array_box_slots(_a39_slotarr->buf)[vader_array_offset(_a39_slotarr) + (size_t) l2];
			l9 = vader_vm$read_string(t1, l4, 2729u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_open(t2);
			vader_struct_vader_vm$HostOk_t* _a40_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a40_obj, 2752u);
			_a40_obj->f_value = vader_box_i64(1114u, t3);
			t0 = (void*) _a40_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(60)) {
			vader_array_t* _a41_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l2)
			t1 = vader_array_box_slots(_a41_slotarr->buf)[vader_array_offset(_a41_slotarr) + (size_t) l2];
			l9 = vader_vm$read_i64(t1, l4, 2733u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l19 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a42_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l19)
			t1 = vader_array_box_slots(_a42_slotarr->buf)[vader_array_offset(_a42_slotarr) + (size_t) l19];
			l9 = vader_vm$read_string(t1, l4, 2734u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_symbol(l15, l10);
			vader_struct_vader_vm$HostOk_t* _a43_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a43_obj, 2752u);
			_a43_obj->f_value = vader_box_i64(1114u, t3);
			t0 = (void*) _a43_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(59)) {
			vader_array_t* _a44_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l2)
			t1 = vader_array_box_slots(_a44_slotarr->buf)[vader_array_offset(_a44_slotarr) + (size_t) l2];
			l9 = vader_vm$read_string(t1, l4, 2731u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_open_path(t2);
			vader_struct_vader_vm$HostOk_t* _a45_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a45_obj, 2752u);
			_a45_obj->f_value = vader_box_i64(1114u, t3);
			t0 = (void*) _a45_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(61)) {
			l15 = vader_chk_add(i64, l2, INT64_C(3));
			vader_array_t* _a46_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l15)
			t1 = vader_array_box_slots(_a46_slotarr->buf)[vader_array_offset(_a46_slotarr) + (size_t) l15];
			l9 = vader_vm$read_i64(t1, l4, 2726u);
			l16 = l9;
			if (l9.tag == 2776u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			t0 = vader_vm$hosted_frame_call(l1, l2, l4, 2725u, false, l15);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(62)) {
			t0 = vader_vm$hosted_frame_call(l1, l2, l4, 2727u, true, INT64_C(-1));
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(51)) {
			t5 = vader_host_std_core$Runtime$current_os();
			vader_struct_vader_vm$HostOk_t* _a47_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a47_obj, 2752u);
			_a47_obj->f_value = vader_box_i32(1113u, ((int32_t) (uint8_t) t5));
			t0 = (void*) _a47_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(52)) {
			t5 = vader_host_std_core$Runtime$current_arch();
			vader_struct_vader_vm$HostOk_t* _a48_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a48_obj, 2752u);
			_a48_obj->f_value = vader_box_i32(1113u, ((int32_t) (uint8_t) t5));
			t0 = (void*) _a48_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (!(l8 == INT32_C(50))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a49_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a49_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a49_slotarr, l2)
		t1 = vader_array_box_slots(_a49_slotarr->buf)[vader_array_offset(_a49_slotarr) + (size_t) l2];
		l9 = vader_vm$read_string(t1, l4, 3302u);
		l16 = l9;
		if (l9.tag == 2776u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = l9.payload.s;
		t2 = concat_2(3304u, l10);
		vader_struct_vader_vm$Trap_t* _a50_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a50_obj, 2776u);
		_a50_obj->f_message = t2;
		t0 = (void*) _a50_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static vader_string_t vader_vm$display_array(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t1, &l0, &l1, &t0, &l4, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 1288u);
	l2 = INT64_C(0);
	l3 = vader_vm$element_count(l0);
	while ((l2 < l3)) {
		if ((l2 > INT64_C(0))) {
			std_string__builder$append(l1, 451u);
		}
		t1 = vader_vm$element_at(l0, l2);
		l4 = vader_vm$display_value(t1);
		std_string__builder$append(l1, l4);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 1306u);
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$display_tags(uint8_t l0) {
	void* l1 = NULL;
	bool l2;
	int64_t l3, l4;
	uint8_t l5, l6;
	vader_string_t l7 = 0;
	void* t0 = NULL;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &t2, &l1, &t0, &l7, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return 3248u; }
	}
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = true;
	l3 = INT64_C(0);
	t0 = (void*) &vader_data_36;
	l4 = vader_array_length(((vader_array_t*) t0));
	while ((l3 < l4)) {
		t1 = (((int32_t) (int64_t) l3) & INT32_C(255));
		l5 = (uint8_t) (int32_t) t1;
		t1 = ((INT32_C(1) << (l5 & 31)) & INT32_C(255));
		l6 = (uint8_t) (int32_t) t1;
		if ((l0 & l6) != INT32_C(0)) {
			if (!(l2)) {
				std_string__builder$append(l1, 4098u);
			}
			t0 = (void*) &vader_data_36;
			vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
			t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
			l7 = t2.payload.s;
			std_string__builder$append(l1, l7);
			l2 = false;
		}
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$display_value(vader_box_t l0) {
	vader_string_t l1 = 0;
	int32_t t0;
	int64_t t1;
	double t2;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	bool t5;
	uint32_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t4, &l1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1113u) {
		t0 = ((int32_t) l0.payload.i);
		l1 = vader_vm$I32Val$std_core$Display$to_string(t0);
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1114u) {
		t1 = ((int64_t) l0.payload.i);
		l1 = vader_vm$I64Val$std_core$Display$to_string(t1);
	} else if (l0.tag == 1112u) {
		t2 = ((double) l0.payload.f);
		l1 = vader_vm$F64Val$std_core$Display$to_string(t2);
	} else if (l0.tag == 1116u) {
		t3 = l0.payload.s;
		l1 = vader_vm$StringVal$std_core$Display$to_string(t3);
	} else if (l0.tag == 2773u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$StructVal$std_core$Display$to_string(t4);
	} else if ((l0.tag == 2737u || l0.tag == 2738u)) {
		t4 = l0.payload.obj;
		l1 = vader_vm$display_array(t4);
	} else if (l0.tag == 2745u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$FnVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2756u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$NullVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2781u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$VoidVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 1110u) {
		t5 = l0.payload.b;
		l1 = vader_vm$BoolVal$std_core$Display$to_string(t5);
	} else if (l0.tag == 1111u) {
		t6 = ((uint32_t) l0.payload.i);
		l1 = vader_vm$CharVal$std_core$Display$to_string(t6);
	} else if (l0.tag == 2777u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$TypeVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2757u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$ObjVal$std_core$Display$to_string(t4);
	} else {
		if (!(l0.tag == 2755u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t4 = l0.payload.obj;
		l1 = vader_vm$display_value(((vader_struct_vader_vm$NominalVal_t*) t4)->f_inner);
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_vm$display_verify_error(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	int32_t l2;
	int64_t l4, l5;
	void* l6 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l6, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_vm$VerifyError_t*) l0)->f_message;
	l2 = ((vader_struct_vader_vm$VerifyError_t*) l0)->f_pc;
	l3 = ((vader_struct_vader_vm$VerifyError_t*) l0)->f_function;
	l4 = (int64_t) vader_string_byte_len(l1);
	l5 = (int64_t) vader_string_byte_len(l3);
	l4 = (l4 + l5);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(33) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l6, l4, l1);
	l4 = std_core$write_string_at(l6, l4, 118u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l6, l4, l5);
	l4 = std_core$write_string_at(l6, l4, 182u);
	l4 = std_core$write_string_at(l6, l4, l3);
	l4 = std_core$write_string_at(l6, l4, 367u);
	t0 = std_core$finish_buffer(l6, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$do_memory_copy(void* l0) {
	int32_t l1, l5, l7, l9;
	int64_t l2, l13, l14, l15, l16;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l6 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	bool l12;
	uint8_t l17;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	vader_string_t t3 = 0;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[10] = { &l3, &l4, &t4, &l0, &l6, &l8, &l10, &l11, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l1 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l1, 3152u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l5, 3156u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l3 = vader_vm$peek_val(l0, l2);
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = vader_vm$read_obj(l3, l7, 3155u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(4));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l9, 3151u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l10 = vader_vm$read_obj(l3, l9, 3150u);
	l11 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l11); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l10;
	if ((l1 < INT32_C(0))) {
		l12 = true;
	} else {
		l12 = (l5 < INT32_C(0));
	}
	if (l12) {
		l12 = true;
	} else {
		l12 = (l7 < INT32_C(0));
	}
	if (l12) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(61));
		l2 = INT64_C(0);
		l2 = std_core$write_string_at(l10, l2, 3153u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l13 = ((int64_t) (int32_t) t2);
		l2 = std_core$write_int(l10, l2, l13);
		t3 = std_core$finish_buffer(l10, l2);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t3;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int64_t) (int32_t) l1);
	l13 = ((int64_t) (int32_t) l5);
	l14 = ((int64_t) (int32_t) l7);
	l15 = vader_chk_add(i64, l13, l2);
	l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes));
	if ((l15 > l16)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(125));
		l15 = INT64_C(0);
		l15 = std_core$write_string_at(l10, l15, 3154u);
		l15 = std_core$write_int(l10, l15, l13);
		l15 = std_core$write_string_at(l10, l15, 451u);
		l16 = vader_chk_add(i64, l13, l2);
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 412u);
		l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes));
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 118u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l16 = ((int64_t) (int32_t) t2);
		l15 = std_core$write_int(l10, l15, l16);
		t3 = std_core$finish_buffer(l10, l15);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = t3;
		t1 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l15 = vader_chk_add(i64, l14, l2);
	l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
	if ((l15 > l16)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(123));
		l15 = INT64_C(0);
		l15 = std_core$write_string_at(l10, l15, 3149u);
		l15 = std_core$write_int(l10, l15, l14);
		l15 = std_core$write_string_at(l10, l15, 451u);
		l16 = vader_chk_add(i64, l14, l2);
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 412u);
		l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 118u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l16 = ((int64_t) (int32_t) t2);
		l15 = std_core$write_int(l10, l15, l16);
		t3 = std_core$finish_buffer(l10, l15);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2776u);
		_a2_obj->f_message = t3;
		t1 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_arr = vader_array_reserve(421u, (int64_t) l2, VADER_ARRAY_KIND_U8, 1126u);
	l10 = (void*) _a3_arr;
	l15 = INT64_C(0);
	vader_array_t* _pc360_hdr = (vader_array_t*) l10;
	size_t _pc360_len = vader_array_length(_pc360_hdr);
	size_t _pc360_cap = vader_array_is_borrowed(_pc360_hdr) ? (size_t) 0 : vader_array_capacity(_pc360_hdr);
	void* _pc360_slots = _pc360_hdr->buf->slots;
	for (;;) {
		if ((l15 < l2)) {
			l11 = ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes;
			l16 = vader_chk_add(i64, l13, l15);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l16)
			t4 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l16, 1126u);
			l17 = ((uint8_t) t4.payload.i);
			if (VADER_LIKELY(_pc360_len < _pc360_cap)) {
				((uint8_t*) _pc360_slots)[_pc360_len] = (uint8_t) ((int32_t) (uint8_t) l17);
				_pc360_len += 1;
			} else {
				vader_array_set_length(_pc360_hdr, _pc360_len);
				if (_pc360_hdr->buf->length < _pc360_len) {
					_pc360_hdr->buf->length = _pc360_len;
				}
				vader_array_push_u8((vader_array_t*) l10, (int32_t) (uint8_t) l17);
				_pc360_hdr = (vader_array_t*) l10;
				_pc360_len = vader_array_length(_pc360_hdr);
				_pc360_cap = vader_array_is_borrowed(_pc360_hdr) ? (size_t) 0 : vader_array_capacity(_pc360_hdr);
				_pc360_slots = _pc360_hdr->buf->slots;
			}
			l15 = (l15 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc360_hdr, _pc360_len);
		if (_pc360_hdr->buf->length < _pc360_len) {
			_pc360_hdr->buf->length = _pc360_len;
		}
		break;
	}
	l13 = INT64_C(0);
	while ((l13 < l2)) {
		l6 = ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes;
		l15 = vader_chk_add(i64, l14, l13);
		vader_array_t* _a5_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l13)
		t4 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l13, 1126u);
		l17 = ((uint8_t) t4.payload.i);
		vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l15)
		((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l15] = (uint8_t) (int32_t) (uint8_t) l17;
		l13 = (l13 + INT64_C(1));
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l1 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l1;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void vader_vm$drop_last_op(void* l0) {
	int32_t l1;
	vader_box_t t0;
	t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_ops);
	t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_origin);
	t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_kinds);
	l1 = INT32_C(0);
	while ((l1 < INT32_C(3))) {
		t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_operands);
		l1 = (l1 + INT32_C(1));
	}
	return;
}

vader_box_t vader_vm$element_at(void* l0, int64_t l1) {
	void* l2;
	uint8_t t0;
	void* t1;
	vader_box_t t2;
	l2 = vader_vm$string_window_of(l0);
	if (!(l2 == NULL)) {
		t0 = vader_vm$byte_at(l2, l1);
		return vader_box_i32(1113u, ((int32_t) (uint8_t) t0));
	}
	t1 = vader_vm$elements_of(l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t2 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	return t2;
}

int64_t vader_vm$element_count(void* l0) {
	void* l1;
	int64_t t0;
	void* t1;
	l1 = vader_vm$string_window_of(l0);
	if (!(l1 == NULL)) {
		t0 = ((vader_struct_vader_vm$StringWindow_t*) l1)->f_length;
		return t0;
	}
	t1 = vader_vm$elements_of(l0);
	t0 = vader_array_length(((vader_array_t*) t1));
	return t0;
}

static vader_string_t vader_vm$element_label(int32_t l0) {
	if (l0 == INT32_C(120)) {
		return 3079u;
	}
	if (l0 == INT32_C(121)) {
		return 3501u;
	}
	if (!(l0 == INT32_C(119))) {
		return 2208u;
	}
	return 2223u;
}

static uint8_t vader_vm$element_tags(void* l0, int32_t l1) {
	void* l2;
	int64_t l3;
	int32_t l4;
	bool t0;
	uint8_t t1;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_types;
	l3 = vader_array_length(((vader_array_t*) l2));
	t0 = vader_vm$in_range(l1, l3);
	if (t0) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1893u)) {
			l4 = ((vader_struct_vader_core_bytecode$BcArray_t*) l2)->f_element;
			t1 = vader_vm$tags_of_type(l0, l4);
			return t1;
		}
		return (uint8_t) 127;
	}
	return (uint8_t) 127;
}

static void* vader_vm$element_trap(void* l0, int64_t l1, int32_t l2, int32_t l3, void* l4, int64_t l5, int32_t l6) {
	vader_string_t l7 = 0;
	int64_t l8, l13;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t l11, l12;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l4, &l9, &l10, &t0, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_vm$element_label(l6);
	l8 = ((int64_t) (int32_t) l2);
	l8 = vader_chk_add(i64, l1, l8);
	l9 = vader_vm$array_at(l0, l8);
	if (l9 == NULL) {
		t0 = vader_vm$receiver_trap(l0, l8, l4, l5, l7, 2191u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	l8 = ((int64_t) (int32_t) l3);
	l8 = vader_chk_add(i64, l1, l8);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l10);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	t1 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l8];
	l11 = ((int32_t) (int64_t) t1);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l4)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	l12 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
	l8 = (int64_t) vader_string_byte_len(l7);
	l10 = (void*) vader_buffer_new((size_t) (INT64_C(95) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l10, l8, l7);
	l8 = std_core$write_string_at(l10, l8, 184u);
	l13 = ((int64_t) (int32_t) l11);
	l8 = std_core$write_int(l10, l8, l13);
	l8 = std_core$write_string_at(l10, l8, 242u);
	l13 = vader_vm$element_count(l9);
	l8 = std_core$write_int(l10, l8, l13);
	l8 = std_core$write_string_at(l10, l8, 411u);
	l13 = ((int64_t) (int32_t) l12);
	l8 = std_core$write_int(l10, l8, l13);
	t2 = std_core$finish_buffer(l10, l8);
	vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a2_obj, 2776u);
	_a2_obj->f_message = t2;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$elements_at(void* l0, int32_t l1, int64_t l2, int64_t l3, int32_t l4) {
	uint8_t l5;
	vader_box_t l6 = vader_box_null();
	void* l7 = NULL;
	void* l10 = NULL;
	int64_t l8, l9, l11;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l6, &l0, &l7, &l10, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_vm$lent_element_val_type(l0, l1);
	if (l6.tag == 0u) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(62));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l7, l8, 2356u);
		l9 = ((int64_t) (int32_t) l4);
		l8 = std_core$write_int(l7, l8, l9);
		t0 = std_core$finish_buffer(l7, l8);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((uint8_t) l6.payload.i);
	t2 = vader_core_bytecode$size_of_val_type(l5);
	l8 = ((int64_t) (int32_t) t2);
	l9 = vader_chk_mul(i64, l3, l8);
	l7 = vader_vm$c_bytes(l2, l9);
	vader_array_t* _a1_arr = vader_array_reserve(922u, (int64_t) l3, VADER_ARRAY_KIND_BOXED, 3769u);
	l10 = (void*) _a1_arr;
	l9 = INT64_C(0);
	while ((l9 < l3)) {
		l11 = vader_chk_mul(i64, l9, l8);
		l6 = vader_vm$written_scalar(l7, l11, l8, l5);
		vader_array_push((vader_array_t*) l10, l6);
		l9 = (l9 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2737u);
	_a2_obj->f_type_id = l1;
	_a2_obj->f_elements = l10;
	_a2_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a2_obj;
	vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a3_obj, 2752u);
	_a3_obj->f_value = vader_ref_box(t1);
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$elements_of(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2737u)) {
		return ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_elements;
	}
	return ((vader_struct_vader_vm$ArrayView_t*) l0)->f_elements;
}

static void vader_vm$emit(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, int32_t l5) {
	void* l6 = NULL;
	int32_t l7;
	int64_t l8;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_ops, l2);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_operands, l3);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_operands, l4);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_operands, l5);
	l6 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_origin;
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_source_pc));
	if ((l1 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_source_pc);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l7 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	} else {
		l7 = ((int32_t) (int64_t) l1);
	}
	vader_array_push_i32((vader_array_t*) l6, l7);
	vader_array_push_u8((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_kinds, INT32_C(14));
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$empty_machine(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l3 = (void*) _a2_arr;
	l4 = vader_vm$new_run_host();
	l5 = vader_vm$scratch_frame();
	vader_array_t* _a3_arr = vader_array_new(870u, 0u, VADER_ARRAY_KIND_REF, 2765u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l8 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l9 = (void*) _a6_arr;
	t0 = (void*) &vader_data_107;
	vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	l10 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_vm$RegMachine_t* _a8_obj = (vader_struct_vader_vm$RegMachine_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegMachine_t));
	vader_obj_header_init(_a8_obj, 2766u);
	_a8_obj->f_bits = l1;
	_a8_obj->f_tags = l2;
	_a8_obj->f_refs = l3;
	_a8_obj->f_run = l4;
	_a8_obj->f_scratch = l5;
	_a8_obj->f_frame_code = l6;
	_a8_obj->f_frame_base = l7;
	_a8_obj->f_frame_return = l8;
	_a8_obj->f_defers = l9;
	_a8_obj->f_defer_count = INT64_C(0);
	_a8_obj->f_debug = l0;
	_a8_obj->f_null_value = vader_ref_box(l10);
	t0 = (void*) _a8_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$enter_callback(int64_t l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6, double l7, double l8, double l9, double l10, double l11, double l12) {
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int32_t l16;
	int64_t l21, l22, l23, l24, l28;
	uint8_t l25;
	double l26;
	vader_box_t l27 = vader_box_null(), l29 = vader_box_null();
	vader_string_t l30 = 0;
	int32_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	bool t3;
	vader_string_t t4 = 0;
	int64_t t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[13] = {
		&l27, &l29, &t2, &l13, &l14, &l15, &l17, &l18, &l19, &l20, &t1, &l30, &t4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l13 = vader_global$vader_vm$vm_callbacks$instance;
	} else {
		l13 = vader_vm$vm_callbacks();
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l13);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l0)
	l14 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l0);
	if (l14 == NULL) {
		vader_host_std_core$Runtime$panic(725u);
		vader_unreachable("a no-return call returned");
	} else {
		l13 = l14;
		l14 = ((vader_struct_vader_vm$Binding_t*) l13)->f_state;
		l15 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l14)->f_bc)->f_functions;
		l16 = ((vader_struct_vader_vm$Binding_t*) l13)->f_function;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l16)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l16);
		l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t1)->f_signature;
		vader_array_t* _a2_arr = vader_array_new(420u, 6u, VADER_ARRAY_KIND_I64, 1125u);
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 5u] = (int64_t) l6;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 4u] = (int64_t) l5;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 3u] = (int64_t) l4;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 2u] = (int64_t) l3;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = (int64_t) l2;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int64_t) l1;
		l17 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(425u, 6u, VADER_ARRAY_KIND_F64, 1131u);
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 5u] = (double) l12;
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 4u] = (double) l11;
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 3u] = (double) l10;
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 2u] = (double) l9;
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 1u] = (double) l8;
		((double*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (double) l7;
		l18 = (void*) _a3_arr;
		l19 = vader_vm$empty_machine(vader_box_obj(0u, NULL).payload.obj);
		l20 = ((vader_struct_vader_vm$RegModule_t*) ((vader_struct_vader_vm$VmState_t*) l14)->f_reg)->f_functions;
		l16 = ((vader_struct_vader_vm$Binding_t*) l13)->f_function;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l20);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l16)
		t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l16);
		l21 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_registers;
		vader_vm$reserve_registers(l19, l21);
		l21 = INT64_C(0);
		l22 = INT64_C(0);
		l23 = INT64_C(0);
		l24 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l15)->f_params));
		while ((l23 < l24)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l15)->f_params);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l23)
			t2 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l23, 1126u);
			l25 = ((uint8_t) t2.payload.i);
			t3 = vader_core_bytecode$is_float_val(l25);
			if (t3) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l18);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l22)
				l26 = ((double*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l22];
				l27 = vader_vm$float_argument(l25, l26);
				vader_vm$set_register(l19, l23, l27);
				l22 = vader_chk_add(i64, l22, INT64_C(1));
			} else {
				vader_array_t* _a7_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l21)
				l28 = ((int64_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l21];
				l29 = vader_vm$word_argument(l25, l28);
				vader_vm$set_register(l19, l23, l29);
				l21 = vader_chk_add(i64, l21, INT64_C(1));
			}
			l23 = (l23 + INT64_C(1));
			VADER_POLL()
		}
		l17 = ((vader_struct_vader_vm$VmState_t*) l14)->f_reg;
		l16 = ((vader_struct_vader_vm$Binding_t*) l13)->f_function;
		l27 = vader_vm$reg_call(l14, l17, l19, l16, INT64_C(0), INT64_C(0), INT64_C(0), false);
		l29 = l27;
		if (l27.tag == 2776u) {
			l13 = ((vader_struct_vader_vm$VmState_t*) l14)->f_reg;
			vader_vm$unwind(l14, l13, l19, false);
			t1 = l29.payload.obj;
			l30 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
			t4 = concat_2(2940u, l30);
			vader_host_std_core$Runtime$panic(t4);
			vader_unreachable("a no-return call returned");
		} else {
			l25 = vader_core_bytecode$bc_single_result(l15);
			if (l25 == INT32_C(14)) {
				{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
			}
			t0 = vader_core_bytecode$size_of_val_type(l25);
			l21 = ((int64_t) (int32_t) t0);
			t2 = vader_vm$register_value(l19, INT64_C(0));
			l27 = vader_vm$lent_word(t2, l21, INT32_C(0), 1974u, 3389u);
			l29 = l27;
			if (l27.tag == 2776u) {
				t1 = l29.payload.obj;
				l30 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
				t4 = concat_2(2940u, l30);
				vader_host_std_core$Runtime$panic(t4);
				vader_unreachable("a no-return call returned");
			} else {
				t5 = ((int64_t) l27.payload.i);
				{ int64_t __vret = t5; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_vm$enter_frame(void* l0, void* l1, int64_t l2) {
	int64_t l3, l4, l5, l7, l8, l10;
	void* l6 = NULL;
	void* l9 = NULL;
	uint8_t l11;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_vm$RegFunction_t*) l1)->f_registers;
	l3 = vader_chk_add(i64, l2, l3);
	vader_vm$reserve_registers(l0, l3);
	l3 = ((vader_struct_vader_vm$RegFunction_t*) l1)->f_params;
	l3 = vader_chk_add(i64, l2, l3);
	l4 = ((vader_struct_vader_vm$RegFunction_t*) l1)->f_slots;
	l4 = vader_chk_add(i64, l2, l4);
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3] = (uint8_t) INT32_C(5);
		l3 = (l3 + INT64_C(1));
	}
	l3 = ((vader_struct_vader_vm$RegFunction_t*) l1)->f_slots;
	l3 = vader_chk_add(i64, l2, l3);
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l1)->f_consts));
	while ((l4 < l5)) {
		l6 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		l7 = vader_chk_add(i64, l3, l4);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l1)->f_consts);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l8 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l7] = (int64_t) l8;
		l9 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags;
		l10 = vader_chk_add(i64, l3, l4);
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l1)->f_const_tags);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
		t0 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l4, 1126u);
		l11 = ((uint8_t) t0.payload.i);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l10)
		((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l10] = (uint8_t) (int32_t) (uint8_t) l11;
		l4 = (l4 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$entry_args(void* l0, void* l1, void* l2, int32_t l3) {
	int64_t l4, l7;
	vader_string_t l5 = 0;
	vader_string_t l8 = 0;
	void* l6 = NULL;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l6, &t0, &l5, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == NULL) {
		t0 = vader_vm$build_main_args(l0, l1, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	t1 = vader_array_length(((vader_array_t*) l2));
	if (!(t1 != l4)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = (void*) vader_buffer_new((size_t) INT64_C(75));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l6, l7, 3560u);
	l7 = std_core$write_int(l6, l7, l4);
	l7 = std_core$write_string_at(l6, l7, 251u);
	l4 = vader_array_length(((vader_array_t*) l2));
	l7 = std_core$write_int(l6, l7, l4);
	l5 = std_core$finish_buffer(l6, l7);
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
	t2 = concat_4(2614u, l8, 368u, l5);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$entry_named(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[5] = { &l2, &l0, &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__i32(((vader_struct_vader_vm$VmState_t*) l0)->f_fn_index_by_name, l1);
	if (l2.tag == 0u) {
		t0 = concat_3(3222u, l1, 367u);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((int32_t) l2.payload.i);
	{ vader_box_t __vret = vader_box_i32(1124u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$environment_params(void* l0) {
	if (!(((vader_struct_vader_vm$FnVal_t*) l0)->f_env.tag == 0u)) {
		return INT64_C(1);
	}
	return INT64_C(0);
}

static void* vader_vm$exception_stop(vader_string_t l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l3, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(866u, 0u, VADER_ARRAY_KIND_REF, 2760u);
	l3 = (void*) _a0_arr;
	vader_struct_vader_vm$PauseCtx_t* _a1_obj = (vader_struct_vader_vm$PauseCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseCtx_t));
	vader_obj_header_init(_a1_obj, 2759u);
	_a1_obj->f_reason = 2643u;
	_a1_obj->f_text = l0;
	_a1_obj->f_thread_id = l1;
	_a1_obj->f_frames = l3;
	_a1_obj->f_threads = l2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$exec_array_copy(void* l0) {
	int32_t l1, l5, l7, l9;
	int64_t l2, l12, l13, l14, l15;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l6 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[9] = { &l3, &l4, &l0, &l6, &l8, &l10, &l11, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l1 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l1, 2204u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l5, 2203u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = vader_vm$peek_array_mut(l0, l2, l7, 2202u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(4));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l9, 2207u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l10 = vader_vm$peek_array_mut(l0, l2, l9, 2206u);
	l11 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l11); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l10;
	l2 = vader_vm$clamp_nonneg(l1);
	l12 = vader_vm$clamp_nonneg(l7);
	l13 = vader_vm$clamp_nonneg(l5);
	l14 = vader_chk_add(i64, l12, l2);
	l15 = vader_vm$element_count(l8);
	if ((l14 > l15)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(64));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l10, l14, 2205u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l15 = ((int64_t) (int32_t) t2);
		l14 = std_core$write_int(l10, l14, l15);
		t3 = std_core$finish_buffer(l10, l14);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t3;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l14 = vader_chk_add(i64, l13, l2);
	l15 = vader_vm$element_count(l6);
	if ((l14 > l15)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(103));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l10, l14, 2201u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l15 = ((int64_t) (int32_t) t2);
		l14 = std_core$write_int(l10, l14, l15);
		t3 = std_core$finish_buffer(l10, l14);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = t3;
		t1 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_reserve(922u, (int64_t) l2, VADER_ARRAY_KIND_BOXED, 3769u);
	l10 = (void*) _a2_arr;
	l14 = INT64_C(0);
	while ((l14 < l2)) {
		l15 = vader_chk_add(i64, l12, l14);
		l3 = vader_vm$element_at(l8, l15);
		vader_array_push((vader_array_t*) l10, l3);
		l14 = (l14 + INT64_C(1));
	}
	vader_vm$own_bytes(l6);
	l6 = vader_vm$elements_of(l6);
	l12 = INT64_C(0);
	while ((l12 < l2)) {
		l14 = vader_chk_add(i64, l13, l12);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
		l3 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l12];
		vader_array_t* _a4_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l14)
		VADER_SATB_BOX(_a4_slotarr->buf, vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l14]);
		vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l14] = l3;
		VADER_WRITE_BARRIER(_a4_slotarr->buf);
		l12 = (l12 + INT64_C(1));
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l1 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l1;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$exec_array_push_all(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l2, l7;
	int32_t l3;
	vader_box_t l8 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &l8, &l0, &l1, &l4, &l5, &l6, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l1 = vader_vm$peek_array_mut(l0, l2, l3, 2215u);
	l4 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l5 = vader_vm$peek_owned_array(l0, l2, l3, 2214u);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5;
	vader_vm$own_bytes(l4);
	t1 = vader_vm$string_window_of(l1);
	if (t1 == NULL) {
		l6 = ((vader_struct_vader_vm$ArrayVal_t*) l4)->f_elements;
		l9 = vader_vm$elements_of(l1);
		vader_array_push_all((vader_array_t*) l6, (vader_array_t*) l9);
	} else {
		l2 = INT64_C(0);
		l7 = vader_vm$element_count(l1);
		while ((l2 < l7)) {
			l5 = ((vader_struct_vader_vm$ArrayVal_t*) l4)->f_elements;
			l8 = vader_vm$element_at(l1, l2);
			vader_array_push((vader_array_t*) l5, l8);
			l2 = (l2 + INT64_C(1));
		}
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l3;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$exec_array_repeat(void* l0) {
	int32_t l1, l6;
	int64_t l2, l8, l9, l10;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l5 = NULL;
	void* l7 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l3, &l4, &l0, &l5, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l1 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l1, 2219u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l5 = vader_vm$peek_array_mut(l0, l2, l6, 2220u);
	l7 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_vm$clamp_nonneg(l1);
	l8 = vader_vm$element_count(l5);
	t0 = vader_chk_mul(i64, l2, l8);
	vader_array_t* _a0_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l7 = (void*) _a0_arr;
	l9 = INT64_C(0);
	while ((l9 < l2)) {
		l10 = INT64_C(0);
		while ((l10 < l8)) {
			l3 = vader_vm$element_at(l5, l10);
			vader_array_push((vader_array_t*) l7, l3);
			l10 = (l10 + INT64_C(1));
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	t2 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l5);
	vader_struct_vader_vm$ArrayVal_t* _a1_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a1_obj, 2737u);
	_a1_obj->f_type_id = t2;
	_a1_obj->f_elements = l7;
	_a1_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	l5 = (void*) _a1_obj;
	vader_vm$push_val(l0, l2, vader_ref_box(l5));
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l1 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l1;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$exec_array_reserve(void* l0, void* l1) {
	int64_t l2;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	int32_t l4;
	void* l6 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l3, &l5, &l0, &l1, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l4, 2222u);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((int32_t) l3.payload.i);
	t0 = vader_vm$clamp_nonneg(t2);
	vader_array_t* _a0_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l6 = (void*) _a0_arr;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	t2 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l1)->f_type_id;
	vader_struct_vader_vm$ArrayVal_t* _a1_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a1_obj, 2737u);
	_a1_obj->f_type_id = t2;
	_a1_obj->f_elements = l6;
	_a1_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	l6 = (void*) _a1_obj;
	vader_vm$push_val(l0, l2, vader_ref_box(l6));
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l4;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$exec_array_slice(void* l0, void* l1) {
	int32_t l2, l6, l8;
	int64_t l3, l10, l11;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l4, &l5, &l0, &l1, &l7, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(1));
	l4 = vader_vm$peek_val(l0, l3);
	l2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$read_i32(l4, l2, 2225u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(2));
	l4 = vader_vm$peek_val(l0, l3);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$read_i32(l4, l6, 2226u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	l8 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l7 = vader_vm$peek_array_mut(l0, l3, l8, 2227u);
	l9 = l7;
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l9); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_vm$element_count(l7);
	l10 = vader_vm$clamp_nonneg(l6);
	if ((l10 > l3)) {
		l10 = l3;
	}
	l11 = vader_vm$clamp_nonneg(l2);
	if ((l11 < l10)) {
		l11 = l10;
	}
	if ((l11 > l3)) {
		l11 = l3;
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	l2 = ((vader_struct_vader_core_bytecode$ArraySlice_t*) l1)->f_type_id;
	l7 = vader_vm$view_of(l7, l2, l10, l11);
	vader_vm$push_val(l0, l3, vader_ref_box(l7));
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(2));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l3;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l2 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l2;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$exec_buffer_write_string(void* l0) {
	vader_string_t l1 = 0;
	int64_t l2, l9, l10, l11;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	int32_t l4, l6;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l12;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[7] = { &l3, &l5, &l0, &l7, &l8, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_string(l3, l4, 2314u);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3.payload.s;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l6, 2312u);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l3 = vader_vm$peek_val(l0, l2);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l7 = vader_vm$read_obj(l3, l6, 2313u);
	l8 = l7;
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = (int64_t) vader_string_byte_len(l1);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l7)->f_bytes));
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$check_byte_range(l4, l2, l9, 2311u, l6);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int64_t) l3.payload.i);
	l9 = INT64_C(0);
	l10 = (int64_t) vader_string_byte_len(l1);
	while ((l9 < l10)) {
		l8 = ((vader_struct_vader_vm$ObjVal_t*) l7)->f_bytes;
		l11 = vader_chk_add(i64, l2, l9);
		l12 = vader_string_byte_at(l1, (size_t) l9);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l11)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l11] = (uint8_t) (int32_t) (uint8_t) l12;
		l9 = (l9 + INT64_C(1));
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l4;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

void* vader_vm$exec_comptime_value(void* l0, vader_string_t l1) {
	int32_t l2;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[8] = { &l3, &l4, &t1, &l0, &l5, &l6, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$entry_named(l0, l1);
	l4 = l3;
	if (l3.tag == 2776u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l3.payload.i);
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	l5 = (void*) _a0_arr;
	t1 = vader_vm$zero_value();
	vader_array_t* _a1_arr = vader_array_new(922u, 1u, VADER_ARRAY_KIND_BOXED, 3769u);
	vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = t1;
	l6 = (void*) _a1_arr;
	t0 = vader_vm$run_entry(l0, l2, l5, l6, true, vader_box_obj(0u, NULL).payload.obj, vader_box_obj(0u, NULL).payload.obj);
	l5 = vader_vm$after_entry(t0, 3607u);
	if (!((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2771u || ((vader_obj_header_t*) l5)->type_index == 2776u)))) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
		vader_struct_vader_vm$ValueOk_t* _a3_obj = (vader_struct_vader_vm$ValueOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ValueOk_t));
		vader_obj_header_init(_a3_obj, 2778u);
		_a3_obj->f_value = t1;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$exec_string_compare(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l6 = 0;
	int64_t l2, l8;
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	int32_t l4;
	void* l7 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[7] = { &l3, &l5, &l0, &l7, &t1, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_string(l3, l4, 3515u);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3.payload.s;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_string(l3, l4, 3515u);
	l5 = l3;
	if (l3.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l3.payload.s;
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l8 = ((int64_t) (int32_t) vader_string_compare(l1, l6));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2] = (int64_t) l8;
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_tag;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2] = (uint8_t) INT32_C(0);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l2;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l4;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$extern_result(uint8_t l0, int64_t l1) {
	bool l2;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(12)) {
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = 2696u;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(14)) {
		t1 = vader_vm$zero_value();
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2752u);
		_a1_obj->f_value = t1;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(10)) {
		vader_struct_vader_vm$HostOk_t* _a2_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a2_obj, 2752u);
		_a2_obj->f_value = vader_box_bool(1110u, ((int32_t) (int64_t) (l1 & INT64_C(4294967295))) != INT32_C(0));
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(2)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(6);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(1);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(5);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(0);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(11);
	}
	if (!(l2)) {
		vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a3_obj, 2752u);
		_a3_obj->f_value = vader_box_i64(1114u, l1);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_vm$word_of_class(l1, l0);
	vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a4_obj, 2752u);
	_a4_obj->f_value = vader_box_i32(1113u, ((int32_t) (int64_t) t2));
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$extern_word(vader_box_t l0, int32_t l1, vader_string_t l2, int64_t l3) {
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	int64_t l6, l8;
	void* l7 = NULL;
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l4, &t0, &l7, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 1114u)) {
		l4 = vader_vm$representation_of(l0);
		l5 = l2;
		l6 = (int64_t) vader_string_byte_len(l5);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(39) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l7, l6, 2695u);
		l6 = std_core$write_string_at(l7, l6, l5);
		l6 = std_core$write_string_at(l7, l6, 1429u);
		l8 = vader_chk_add(i64, l3, INT64_C(1));
		l6 = std_core$write_int(l7, l6, l8);
		l5 = std_core$finish_buffer(l7, l6);
		t0 = vader_vm$read_i64(l4, l1, l5);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l0.payload.i);
	{ vader_box_t __vret = vader_box_i64(1114u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static double vader_vm$f64_of(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	int64_t t0;
	l3 = ((int64_t) (int32_t) l2);
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	return (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t0) }).__vd);
}

static int32_t vader_vm$ffi_result_class(uint8_t l0, bool l1) {
	if (l1) {
		return INT32_C(4);
	}
	if (l0 == INT32_C(14)) {
		return INT32_C(0);
	}
	if (l0 == INT32_C(9)) {
		return INT32_C(2);
	}
	if (l0 == INT32_C(8)) {
		return INT32_C(2);
	}
	if (!(l0 == INT32_C(12))) {
		return INT32_C(1);
	}
	return INT32_C(4);
}

static uint8_t vader_vm$field_tags(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	void* l5;
	int64_t l4;
	int32_t l6;
	vader_box_t l7;
	bool t0;
	void* t1;
	uint8_t t2;
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_types;
	l4 = vader_array_length(((vader_array_t*) l3));
	t0 = vader_vm$in_range(l1, l4);
	if (t0) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1907u)) {
			l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields));
			t0 = vader_vm$in_range(l2, l4);
			if (t0) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
				t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
				l6 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_type_index;
				t2 = vader_vm$tags_of_type(l0, l6);
				return t2;
			}
		}
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1908u)) {
			l7 = vader_core_bytecode$union_layout_struct(l3, l1);
			if (l7.tag == 0u) {
				return (uint8_t) 127;
			}
			l6 = ((int32_t) l7.payload.i);
			t2 = vader_vm$field_tags(l0, l6, l2);
			return t2;
		}
		return (uint8_t) 127;
	}
	return (uint8_t) 127;
}

static uint8_t vader_vm$field_val_type(void* l0, void* l1) {
	vader_box_t l2;
	uint8_t t0;
	l2 = vader_core_bytecode$c_field_val_type(l1, l0);
	if (l2.tag == 0u) {
		return (uint8_t) 3;
	}
	t0 = ((uint8_t) l2.payload.i);
	return t0;
}

static uint8_t vader_vm$field_valtype(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	if ((l1 < INT32_C(0))) {
		return (uint8_t) 16;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return (uint8_t) 16;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1904u))) {
		return (uint8_t) 16;
	}
	return ((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val;
}

static int32_t vader_vm$find_u8_array_type_id(void* l0) {
	int32_t l1;
	vader_box_t l2;
	int32_t t0;
	l2 = vader_core_bytecode$scalar_type_index(l0, (uint8_t) 4);
	if (l2.tag == 0u) {
		return INT32_C(0);
	}
	l1 = ((int32_t) l2.payload.i);
	l2 = vader_core_bytecode$array_type_index(l0, l1);
	if (l2.tag == 0u) {
		return INT32_C(0);
	}
	t0 = ((int32_t) l2.payload.i);
	return t0;
}

static void* vader_vm$finish_guest_threads(bool l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l4, l7, l8, l12;
	vader_box_t l9 = vader_box_null();
	vader_string_t l13 = 0;
	vader_string_t l15 = 0;
	bool l14;
	int32_t t0;
	int64_t t1;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[11] = { &l9, &l1, &l2, &l3, &l5, &l6, &l10, &l11, &t2, &l13, &l15 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l2 = vader_vm$guest_threads();
	}
	VADER_SATB_REF((vader_struct_vader_vm$GuestThreads_t*) l2, ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_entry_machine);
	((vader_struct_vader_vm$GuestThreads_t*) l2)->f_entry_machine = vader_box_obj(0u, NULL).payload.obj;
	VADER_WRITE_BARRIER((vader_struct_vader_vm$GuestThreads_t*) l2);
	t1 = std_collections$len__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_live);
	if (t1 == INT64_C(0)) {
		vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
		t2 = (void*) _a0_arr;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_live;
	l4 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l3)->f_size;
	if ((INT64_C(0) < l4)) {
		l4 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l3)->f_size;
	} else {
		l4 = INT64_C(0);
	}
	vader_array_t* _a1_arr = vader_array_reserve(420u, (int64_t) l4, VADER_ARRAY_KIND_I64, 1125u);
	l5 = (void*) _a1_arr;
	l6 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l3)->f_ekeys;
	l4 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l3)->f_size;
	while ((l4 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l8 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
		vader_array_push_i64((vader_array_t*) l5, l8);
		l4 = (l4 + INT64_C(1));
	}
	l9 = std_core$$array$Into$into__i64(l5);
	vader_struct___lambda_env_vader_vm_6_t* _a3_obj = (vader_struct___lambda_env_vader_vm_6_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_6_t));
	vader_obj_header_init(_a3_obj, 1422u);
	_a3_obj->f_cap_0 = l2;
	t2 = (void*) _a3_obj;
	vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a4_closure, 1000u);
	_a4_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_5;
	_a4_closure->env = t2;
	l3 = (void*) _a4_closure;
	l3 = std_sort$sort__i64(l9, l3);
	vader_array_t* _a5_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	l5 = (void*) _a5_arr;
	l6 = l3;
	l4 = vader_array_length(((vader_array_t*) l6));
	l7 = INT64_C(0);
	while ((l7 < l4)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		l8 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
		l11 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_live, l8);
		if (l11 == NULL) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = l11;
		t3 = vader_host_std_core$Runtime$is_leaving(l8);
		if (t3) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l12 = ((vader_struct_vader_vm$GuestThread_t*) l10)->f_number;
		l13 = ((vader_struct_vader_vm$GuestThread_t*) l10)->f_site;
		l14 = ((vader_struct_vader_vm$GuestThread_t*) l10)->f_fork;
		l15 = std_runtime_scheduler$thread_name(l12, l13, l14);
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1121u, l15));
		if (l0) {
			vader_vm$announce_cancelled(l15, l1);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	while ((l7 < l4)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
		t1 = ((int64_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l7];
		vader_vm$cancel(t1);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l4 = vader_host_std_core$Runtime$current_thread();
	((vader_struct_vader_vm$GuestThreads_t*) l2)->f_waiter = l4;
	for (;;) {
		t1 = std_collections$len__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_live);
		if ((t1 > INT64_C(0))) {
			vader_host_std_core$Runtime$park();
			VADER_POLL()
			continue;
		}
		break;
	}
	((vader_struct_vader_vm$GuestThreads_t*) l2)->f_waiter = INT64_C(-1);
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$finish_run(void* l0, bool l1, void* l2) {
	void* l3 = NULL;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u };
	void* gc_roots[7] = { &l4, &l5, &t1, &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == NULL) {
		if (!(l1)) {
			vader_struct_vader_vm$Ok_t* _a0_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
			vader_obj_header_init(_a0_obj, 2758u);
			_a0_obj->f_value = INT32_C(0);
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_vm$register_value(l0, INT64_C(0));
		l4 = vader_vm$read_i32(t1, INT32_C(0), 3398u);
		l5 = l4;
		if (l4.tag == 2776u) {
			t0 = l5.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int32_t) l4.payload.i);
		vader_struct_vader_vm$Ok_t* _a1_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
		vader_obj_header_init(_a1_obj, 2758u);
		_a1_obj->f_value = t2;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1) {
		l3 = l2;
		l4 = vader_vm$register_value(l0, INT64_C(0));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		VADER_SATB_BOX(_a2_slotarr->buf, vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)]);
		vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = l4;
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
		vader_struct_vader_vm$Ok_t* _a3_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
		vader_obj_header_init(_a3_obj, 2758u);
		_a3_obj->f_value = INT32_C(0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$Ok_t* _a4_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
	vader_obj_header_init(_a4_obj, 2758u);
	_a4_obj->f_value = INT32_C(0);
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$first_bytes(void* l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$StringWindow_t*) l0)->f_text;
	l2 = vader_host_std_core$Runtime$bytes(t0);
	l3 = ((vader_struct_vader_vm$StringWindow_t*) l0)->f_offset;
	t1 = ((vader_struct_vader_vm$StringWindow_t*) l0)->f_offset;
	l4 = vader_chk_add(i64, t1, l1);
	vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l2, (int64_t) l3, (int64_t) l4);
	t2 = (void*) _a0_arr;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$fits_signed(int32_t l0, int64_t l1) {
	int64_t l2, l3;
	l2 = ((int64_t) (int32_t) l0);
	l3 = vader_chk_sub(i64, l1, INT64_C(1));
	l3 = vader_chk_neg(i64, (INT64_C(1) << (l3 & 63)));
	if ((l2 >= l3)) {
		l2 = ((int64_t) (int32_t) l0);
		l3 = vader_chk_sub(i64, l1, INT64_C(1));
		l3 = (INT64_C(1) << (l3 & 63));
		return (l2 < l3);
	}
	return false;
}

static vader_box_t vader_vm$flat_copy(void* l0, vader_box_t l1) {
	int32_t l2;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l1, &t2, &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 2773u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = l1.payload.obj;
	l2 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1907u)) {
		t1 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_shared;
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
	}
	t0 = l1.payload.obj;
	l3 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		if ((t2.tag == 2737u || t2.tag == 2738u || t2.tag == 2745u || t2.tag == 2757u || t2.tag == 2773u)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		l5 = (l5 + INT64_C(1));
	}
	t0 = l1.payload.obj;
	l2 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
	t0 = l1.payload.obj;
	l3 = std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(((vader_struct_vader_vm$StructVal_t*) t0)->f_fields);
	vader_struct_vader_vm$StructVal_t* _a2_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a2_obj, 2773u);
	_a2_obj->f_type_id = l2;
	_a2_obj->f_fields = l3;
	t0 = (void*) _a2_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$float_argument(uint8_t l0, double l1) {
	double t0;
	if (!(l0 == INT32_C(8))) {
		return vader_box_f64(1112u, l1);
	}
	t0 = vader_vm$float_from_bits((uint64_t) (int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l1 }).__vu), INT64_C(4));
	return vader_box_f64(1112u, t0);
}

static uint64_t vader_vm$float_bits(double l0, int64_t l1) {
	if (!(l1 == INT64_C(4))) {
		return (uint64_t) (int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l0 }).__vu);
	}
	return (uint64_t) (int64_t) ((int64_t) (uint32_t) (int32_t)(((union { float __vf; uint32_t __vb; }){ .__vf = ((float) (double) l0) }).__vb));
}

static double vader_vm$float_from_bits(uint64_t l0, int64_t l1) {
	if (!(l1 == INT64_C(4))) {
		return (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l0) }).__vd);
	}
	return ((double) (float) (((union { uint32_t __vb; float __vf; }){ .__vb = (uint32_t)(((int32_t) (uint64_t) l0)) }).__vf));
}

static vader_box_t vader_vm$flow_to(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6) {
	int64_t l7;
	void* l8 = NULL;
	vader_string_t l9 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l2, &l8, &t1, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body));
	if ((l3 < l7)) {
		t0 = vader_vm$merge(l0, l1, l2, l3, l4, l5);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l4 != l6)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	l8 = (void*) vader_buffer_new((size_t) INT64_C(98));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l8, l7, 2500u);
	l7 = std_core$write_int(l8, l7, l4);
	l7 = std_core$write_string_at(l8, l7, 290u);
	l7 = std_core$write_int(l8, l7, l6);
	l7 = std_core$write_string_at(l8, l7, 111u);
	l9 = std_core$finish_buffer(l8, l7);
	t1 = vader_vm$defect(l0, l5, l9);
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$flush(void* l0, int64_t l1) {
	int64_t l2, l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	while ((l2 < l3)) {
		vader_vm$materialise(l0, l1, l2);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	((vader_struct_vader_vm$Translation_t*) l0)->f_retarget = INT64_C(-1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$fn_index_trap(int32_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l5, &t1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l2;
	l4 = (int64_t) vader_string_byte_len(l3);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(70) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l5, l4, l3);
	l4 = std_core$write_string_at(l5, l4, 164u);
	l6 = ((int64_t) (int32_t) l0);
	l4 = std_core$write_int(l5, l4, l6);
	l4 = std_core$write_string_at(l5, l4, 244u);
	l6 = ((int64_t) (int32_t) l1);
	l4 = std_core$write_int(l5, l4, l6);
	t0 = std_core$finish_buffer(l5, l4);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$foreign_call_of(void* l0, int32_t l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l17 = NULL;
	int64_t l5, l6, l15, l16;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	int32_t l9;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	uint8_t l18, l22, l23;
	bool l19, l20, l21;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	int32_t t3, t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[14] = {
		&l7, &l8, &t2, &l0, &l3, &l4, &l10, &l11, &l12, &l17, &t0, &l13, &l14, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_foreign_calls);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!(l3 == NULL)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_imports);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
	l5 = vader_vm$adapter_of(l0, l1);
	l7 = vader_vm$callee_of(l0, l3, l5, l2);
	l8 = l7;
	if (l7.tag == 2776u) {
		t0 = l8.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) l7.payload.i);
	l9 = vader_core_bytecode$bc_single_result_type(((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_signature);
	l10 = vader_core_bytecode$mirror_at(l4, l9);
	l11 = vader_box_obj(0u, NULL).payload.obj;
	if (!(l10 == NULL)) {
		l12 = vader_core_bytecode$c_struct_layout(((vader_struct_vader_core_bytecode$BcStruct_t*) l10)->f_fields, l4);
		if (!(((vader_struct_vader_core_bytecode$CLayout_t*) l12)->f_unknown_field.tag == 0u)) {
			l13 = ((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_extern_name;
			l14 = ((vader_struct_vader_core_bytecode$CLayout_t*) l12)->f_unknown_field.payload.s;
			l15 = (int64_t) vader_string_byte_len(l13);
			l16 = (int64_t) vader_string_byte_len(l14);
			l15 = (l15 + l16);
			l17 = (void*) vader_buffer_new((size_t) (INT64_C(123) + l15));
			l15 = INT64_C(0);
			l15 = std_core$write_string_at(l17, l15, 2695u);
			l15 = std_core$write_string_at(l17, l15, l13);
			l15 = std_core$write_string_at(l17, l15, 1432u);
			l16 = ((int64_t) (int32_t) l2);
			l15 = std_core$write_int(l17, l15, l16);
			l15 = std_core$write_string_at(l17, l15, 617u);
			l15 = std_core$write_string_at(l17, l15, l14);
			l15 = std_core$write_string_at(l17, l15, 1591u);
			t1 = std_core$finish_buffer(l17, l15);
			vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a2_obj, 2776u);
			_a2_obj->f_message = t1;
			t0 = (void*) _a2_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = ((vader_struct_vader_core_bytecode$CLayout_t*) l12)->f_size;
		vader_struct_vader_vm$ResultMirror_t* _a3_obj = (vader_struct_vader_vm$ResultMirror_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ResultMirror_t));
		vader_obj_header_init(_a3_obj, 2768u);
		_a3_obj->f_type_index = l9;
		_a3_obj->f_mirror = l10;
		_a3_obj->f_size = l15;
		l11 = (void*) _a3_obj;
	}
	l18 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_signature);
	t2 = vader_core_bytecode$nullable_variant(l4, l9, (uint8_t) 12);
	l19 = !(t2.tag == 0u);
	l7 = vader_core_bytecode$nullable_variant(l4, l9, (uint8_t) 15);
	if (l19) {
		l20 = true;
	} else {
		l20 = !(l7.tag == 0u);
	}
	l21 = l5 != INT64_C(0);
	t3 = vader_vm$ffi_result_class(l18, l19);
	t4 = (t3 & INT32_C(255));
	l22 = (uint8_t) (int32_t) t4;
	l23 = vader_vm$zero_result_of(l20, l18);
	l7 = vader_vm$nominal_variant(l4, l7);
	vader_struct_vader_vm$ForeignCall_t* _a4_obj = (vader_struct_vader_vm$ForeignCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ForeignCall_t));
	vader_obj_header_init(_a4_obj, 2746u);
	_a4_obj->f_callee = l6;
	_a4_obj->f_through_adapter = l21;
	_a4_obj->f_result = l18;
	_a4_obj->f_result_mirror = l11;
	_a4_obj->f_result_class = l22;
	_a4_obj->f_zero_result = l23;
	_a4_obj->f_nominal_result = l7;
	l3 = (void*) _a4_obj;
	vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_foreign_calls);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
	vader_array_ref_store(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l1, l3);
	VADER_WRITE_BARRIER(_a5_slotarr->buf);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$forget(void* l0, int64_t l1) {
	int64_t t0;
	std_collections$remove__i64__vader_vm_GuestThread(((vader_struct_vader_vm$GuestThreads_t*) l0)->f_live, l1);
	t0 = std_collections$len__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l0)->f_live);
	if (t0 == INT64_C(0)) {
		t0 = ((vader_struct_vader_vm$GuestThreads_t*) l0)->f_waiter;
		if ((t0 >= INT64_C(0))) {
			t0 = ((vader_struct_vader_vm$GuestThreads_t*) l0)->f_waiter;
			vader_host_std_core$Runtime$wake(t0);
			return;
		}
		return;
	}
	return;
}

static int32_t vader_vm$fork_id(void* l0) {
	int32_t l1;
	int32_t t0;
	t0 = ((vader_struct_vader_vm$GuestThreads_t*) l0)->f_forks;
	l1 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_vader_vm$GuestThreads_t*) l0)->f_forks = l1;
	l1 = ((vader_struct_vader_vm$GuestThreads_t*) l0)->f_forks;
	t0 = vader_chk_add(i32, INT32_C(1073741824), l1);
	return t0;
}

static void* vader_vm$frame_names(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_code));
	vader_array_t* _a0_arr = vader_array_reserve(418u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1121u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_code;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_name;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1121u, l5));
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$fused_branch(int32_t l0, bool l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(17)) {
		l2 = vader_vm$branch(l1, INT32_C(93), false, INT32_C(94), false);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(18)) {
		l2 = vader_vm$branch(l1, INT32_C(94), false, INT32_C(93), false);
	} else if (l0 == INT32_C(19)) {
		l2 = vader_vm$branch(l1, INT32_C(95), false, INT32_C(96), true);
	} else if (l0 == INT32_C(20)) {
		l2 = vader_vm$branch(l1, INT32_C(96), false, INT32_C(95), true);
	} else if (l0 == INT32_C(21)) {
		l2 = vader_vm$branch(l1, INT32_C(95), true, INT32_C(96), false);
	} else if (l0 == INT32_C(22)) {
		l2 = vader_vm$branch(l1, INT32_C(96), true, INT32_C(95), false);
	} else if (l0 == INT32_C(23)) {
		l2 = vader_vm$branch(l1, INT32_C(97), false, INT32_C(98), true);
	} else if (l0 == INT32_C(24)) {
		l2 = vader_vm$branch(l1, INT32_C(98), false, INT32_C(97), true);
	} else if (l0 == INT32_C(25)) {
		l2 = vader_vm$branch(l1, INT32_C(97), true, INT32_C(98), false);
	} else if (l0 == INT32_C(26)) {
		l2 = vader_vm$branch(l1, INT32_C(98), true, INT32_C(97), false);
	} else if (l0 == INT32_C(42)) {
		l2 = vader_vm$branch(l1, INT32_C(99), false, INT32_C(100), false);
	} else if (l0 == INT32_C(43)) {
		l2 = vader_vm$branch(l1, INT32_C(100), false, INT32_C(99), false);
	} else if (l0 == INT32_C(44)) {
		l2 = vader_vm$branch(l1, INT32_C(101), false, INT32_C(102), true);
	} else if (l0 == INT32_C(45)) {
		l2 = vader_vm$branch(l1, INT32_C(102), false, INT32_C(101), true);
	} else if (l0 == INT32_C(46)) {
		l2 = vader_vm$branch(l1, INT32_C(101), true, INT32_C(102), false);
	} else if (l0 == INT32_C(47)) {
		l2 = vader_vm$branch(l1, INT32_C(102), true, INT32_C(101), false);
	} else if (l0 == INT32_C(48)) {
		l2 = vader_vm$branch(l1, INT32_C(103), false, INT32_C(104), true);
	} else if (l0 == INT32_C(49)) {
		l2 = vader_vm$branch(l1, INT32_C(104), false, INT32_C(103), true);
	} else if (l0 == INT32_C(50)) {
		l2 = vader_vm$branch(l1, INT32_C(103), true, INT32_C(104), false);
	} else if (l0 == INT32_C(51)) {
		l2 = vader_vm$branch(l1, INT32_C(104), true, INT32_C(103), false);
	} else {
		l2 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$global_at_comptime_trap(void* l0, int32_t l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_globals);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l2 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) t0)->f_name;
	t1 = concat_3(1386u, l2, 1435u);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t1;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_vm$global_tags(void* l0, int32_t l1) {
	int32_t l2;
	uint8_t l3;
	void* t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_globals);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l2 = ((vader_struct_vader_core_bytecode$BcGlobal_t*) t0)->f_type_id;
	l3 = vader_vm$tags_of_type(l0, l2);
	if (!((l3 & INT32_C(64)) != INT32_C(0))) {
		return l3;
	}
	return (uint8_t) (int32_t) (l3 | INT32_C(32));
}

static vader_box_t vader_vm$global_zero(uint8_t l0) {
	vader_box_t l1;
	bool l2;
	void* t0;
	if (l0 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(1);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(2);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(5);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(6);
	}
	if (l2) {
		l1 = vader_box_i32(1113u, INT32_C(0));
		return l1;
	}
	if (l0 == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(7);
	}
	if (l2) {
		l1 = vader_box_i64(1114u, INT64_C(0));
	} else {
		if (l0 == INT32_C(8)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(9);
		}
		if (l2) {
			l1 = vader_box_f64(1112u, 0.0);
		} else if (l0 == INT32_C(10)) {
			l1 = vader_box_bool(1110u, false);
		} else if (l0 == INT32_C(11)) {
			l1 = vader_box_i32(1111u, (int32_t) ((uint32_t) 0));
		} else if (l0 == INT32_C(12)) {
			l1 = vader_box_string(1116u, 0u);
		} else {
			if (l0 == INT32_C(13)) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(14);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(15);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(16);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(17);
			}
			if (!(l2)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			t0 = (void*) &vader_data_107;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			l1 = vader_ref_box(t0);
		}
	}
	return l1;
}

static void vader_vm$grow_frame_records(void* l0, void* l1, int64_t l2, int64_t l3) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_code, l1);
	vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_base, l2);
	vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_return, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$guest_threads(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_vm$guest_threads$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_vm$guest_threads$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_vm$guest_threads$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_unreachable("singleton `guest_threads` called while it initialises");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_vm$guest_threads$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_vm$guest_threads$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_vm$guest_threads$singleton();
		vader_global$vader_vm$guest_threads$instance = t1;
		__atomic_store_n(&vader_global$vader_vm$guest_threads$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$guest_threads$singleton(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_REF, 1136u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1486u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l0 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l1 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l2 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_REF, 1136u);
	l3 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l4 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i64__Any___t* _a8_obj = (vader_struct_std_collections$Map__i64__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__Any___t));
	vader_obj_header_init(_a8_obj, 1488u);
	_a8_obj->f_ekeys = l2;
	_a8_obj->f_evals = l3;
	_a8_obj->f_index = l4;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a8_obj;
	vader_struct_vader_vm$GuestThreads_t* _a9_obj = (vader_struct_vader_vm$GuestThreads_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$GuestThreads_t));
	vader_obj_header_init(_a9_obj, 2751u);
	_a9_obj->f_live = l0;
	_a9_obj->f_entry_thread = INT64_C(-1);
	_a9_obj->f_waiter = INT64_C(-1);
	_a9_obj->f_entry_machine = vader_box_obj(0u, NULL).payload.obj;
	_a9_obj->f_lock_waiters = l1;
	_a9_obj->f_channel_waiters = l2;
	_a9_obj->f_channel_sides = INT64_C(0);
	_a9_obj->f_forks = INT32_C(0);
	t0 = (void*) _a9_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$held_address(vader_box_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_box_t l4 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l4, &t1, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 2773u)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
	}
	t0 = l0.payload.obj;
	l2 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
	l3 = vader_core_bytecode$resource_address_rank(l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l4 = vader_vm$representation_of(t1);
	if (!(l4.tag == 1114u)) {
		{ vader_gc_top = gc_frame.prev; return INT64_C(0); }
	}
	t2 = ((int64_t) l4.payload.i);
	{ int64_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$holds_boxes(void* l0, int32_t l1) {
	void* l2;
	int32_t l3;
	bool t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1893u)) {
		l3 = ((vader_struct_vader_core_bytecode$BcArray_t*) l2)->f_element;
		t0 = vader_core_bytecode$is_boxed_row(l0, l3);
		return t0;
	}
	return false;
}

static void* vader_vm$hosted_frame_call(void* l0, int64_t l1, int32_t l2, vader_string_t l3, bool l4, int64_t l5) {
	int64_t l6, l11, l15;
	vader_box_t l7 = vader_box_null(), l9 = vader_box_null(), l16 = vader_box_null();
	vader_string_t l8 = 0;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	uint8_t l17;
	void* t0 = NULL;
	int64_t t1;
	int32_t t2;
	vader_box_t t3 = vader_box_null();
	uint8_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[12] = { &l7, &l9, &l16, &t3, &l0, &l10, &l12, &l13, &l14, &t0, &l3, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l7 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l8 = concat_2(l3, 159u);
	l7 = vader_vm$read_i64(l7, l2, l8);
	l9 = l7;
	if (l7.tag == 2776u) {
		t0 = l9.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) l7.payload.i);
	l11 = vader_chk_add(i64, l1, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
	l7 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11];
	l8 = concat_2(l3, 137u);
	l10 = vader_vm$read_array(l7, l2, l8);
	l12 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2776u)) {
		{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l11 = vader_chk_add(i64, l1, INT64_C(2));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
	l7 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l11];
	l8 = concat_2(l3, 162u);
	l13 = vader_vm$read_array(l7, l2, l8);
	l14 = l13;
	if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2776u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l13;
	l11 = vader_vm$element_count(l10);
	l8 = concat_2(l3, 138u);
	l13 = vader_vm$array_bytes(l10, l11, l2, l8);
	l14 = l13;
	if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2776u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = l13;
	vader_vm$own_bytes(l12);
	l12 = vader_vm$elements_of(l12);
	vader_array_t* _a3_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l13 = (void*) _a3_arr;
	l11 = INT64_C(0);
	l15 = vader_array_length(((vader_array_t*) l12));
	while ((l11 < l15)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
		l7 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
		l8 = concat_2(l3, 163u);
		l9 = vader_vm$read_i64(l7, l2, l8);
		l16 = l9;
		if (l9.tag == 2776u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((int64_t) l9.payload.i);
		t2 = (((int32_t) (int64_t) t1) & INT32_C(255));
		l17 = (uint8_t) (int32_t) t2;
		vader_array_push_u8((vader_array_t*) l13, (int32_t) (uint8_t) l17);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l8 = vader_vm$call_foreign(l6, l4, l10, l13, l5);
	l6 = INT64_C(0);
	l11 = vader_array_length(((vader_array_t*) l12));
	while ((l6 < l11)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		l7 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		vader_array_t* _a6_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		t3 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) l6, 1126u);
		t4 = ((uint8_t) t3.payload.i);
		l15 = ((int64_t) (uint8_t) t4);
		l9 = vader_vm$retyped_int(l7, l15);
		vader_array_t* _a7_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_SATB_BOX(_a7_slotarr->buf, vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l6]);
		vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l6] = l9;
		VADER_WRITE_BARRIER(_a7_slotarr->buf);
		l6 = (l6 + INT64_C(1));
	}
	vader_struct_vader_vm$HostOk_t* _a8_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a8_obj, 2752u);
	_a8_obj->f_value = vader_box_string(1116u, l8);
	t0 = (void*) _a8_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$i32_of(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	int64_t t0;
	l3 = ((int64_t) (int32_t) l2);
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	return ((int32_t) (int64_t) t0);
}

static bool vader_vm$in_range(int32_t l0, int64_t l1) {
	int64_t l2;
	l2 = ((int64_t) (int32_t) l0);
	if ((INT64_C(0) <= l2)) {
		return (l2 < l1);
	}
	return false;
}

static void* vader_vm$indirect_call_trap(void* l0, void* l1, int64_t l2, int64_t l3, int32_t l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	int64_t l6, l10, l13;
	int32_t l8;
	bool l9;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[9] = { &t0, &l0, &l1, &l5, &l7, &t1, &l11, &l12, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_chk_add(i64, l2, l3);
	t0 = vader_vm$register_value(l1, l6);
	l5 = vader_vm$read_fn(t0, l4, 2380u);
	l7 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2776u)) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((vader_struct_vader_vm$FnVal_t*) l5)->f_function_index;
	if ((l8 < INT32_C(0))) {
		l9 = true;
	} else {
		l6 = ((int64_t) (int32_t) l8);
		l10 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l0)->f_functions));
		l9 = (l6 >= l10);
	}
	if (l9) {
		t1 = vader_vm$fn_index_trap(l8, l4, 2377u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l0)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	l7 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
	if (((vader_struct_vader_vm$FnVal_t*) l5)->f_env.tag == 0u) {
		l6 = l3;
	} else {
		l6 = vader_chk_add(i64, l3, INT64_C(1));
	}
	if (((vader_struct_vader_vm$FnVal_t*) l5)->f_env.tag == 0u) {
		l11 = 0u;
	} else {
		l11 = 60u;
	}
	l12 = ((vader_struct_vader_vm$RegFunction_t*) l7)->f_name;
	l10 = (int64_t) vader_string_byte_len(l11);
	l13 = (int64_t) vader_string_byte_len(l12);
	l10 = (l10 + l13);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(139) + l10));
	l10 = INT64_C(0);
	l10 = std_core$write_string_at(l5, l10, 2378u);
	l13 = ((int64_t) (int32_t) l4);
	l10 = std_core$write_int(l5, l10, l13);
	l10 = std_core$write_string_at(l5, l10, 599u);
	l10 = std_core$write_int(l5, l10, l6);
	l10 = std_core$write_string_at(l5, l10, l11);
	l10 = std_core$write_string_at(l5, l10, 123u);
	l10 = std_core$write_string_at(l5, l10, l12);
	l10 = std_core$write_string_at(l5, l10, 375u);
	l6 = ((vader_struct_vader_vm$RegFunction_t*) l7)->f_params;
	l10 = std_core$write_int(l5, l10, l6);
	l10 = std_core$write_string_at(l5, l10, 246u);
	t2 = std_core$finish_buffer(l5, l10);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t2;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$infer_function_tags(void* l0, void* l1, int64_t l2) {
	int64_t l3, l6, l9;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l10;
	vader_box_t l11 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u };
	void* gc_roots[9] = { &l11, &t1, &l0, &l1, &l4, &l5, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
	l5 = (void*) _a2_arr;
	l6 = vader_chk_mul(i64, l3, INT64_C(2));
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l5, (int64_t) l6);
	l5 = (void*) _a3_arr;
	vader_struct_vader_vm$FunctionTags_t* _a4_obj = (vader_struct_vader_vm$FunctionTags_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FunctionTags_t));
	vader_obj_header_init(_a4_obj, 2748u);
	_a4_obj->f_deepest = l2;
	_a4_obj->f_depth = l4;
	_a4_obj->f_stack = l5;
	l4 = (void*) _a4_obj;
	if (l3 == INT64_C(0)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature)->f_params;
	l3 = vader_array_length(((vader_array_t*) l5));
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_locals));
	l3 = vader_chk_add(i64, l3, l6);
	l7 = ((vader_struct_vader_vm$TagContext_t*) l0)->f_module;
	l6 = vader_chk_add(i64, l3, l2);
	l7 = vader_vm$new_blocks(l7, l1, l6);
	vader_array_t* _a5_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a5_arr->buf->slots)[vader_array_offset(_a5_arr) + 0u] = (uint8_t) INT32_C(0);
	l8 = (void*) _a5_arr;
	l6 = ((vader_struct_vader_vm$Blocks_t*) l7)->f_width;
	vader_array_t* _a6_arr = vader_array_repeat((vader_array_t*) l8, (int64_t) l6);
	l8 = (void*) _a6_arr;
	l6 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) l5));
	while ((l6 < l9)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t1 = vader_array_read_u8(_a7_slotarr, vader_array_offset(_a7_slotarr) + (size_t) l6, 1126u);
		l10 = vader_vm$tags_of_val(((uint8_t) t1.payload.i));
		vader_array_t* _a8_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l6)
		((uint8_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l6] = (uint8_t) (int32_t) (uint8_t) l10;
		l6 = (l6 + INT64_C(1));
	}
	l6 = vader_array_length(((vader_array_t*) l5));
	while ((l6 < l3)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
		((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l6] = (uint8_t) INT32_C(32);
		l6 = (l6 + INT64_C(1));
	}
	vader_vm$merge_block(l7, INT64_C(0), INT64_C(0), l8);
	vader_array_t* _a10_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a10_arr->buf->slots)[vader_array_offset(_a10_arr) + 0u] = (uint8_t) INT32_C(0);
	l5 = (void*) _a10_arr;
	l6 = ((vader_struct_vader_vm$Blocks_t*) l7)->f_width;
	vader_array_t* _a11_arr = vader_array_repeat((vader_array_t*) l5, (int64_t) l6);
	l5 = (void*) _a11_arr;
	for (;;) {
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l7)->f_work));
		if ((t2 > INT64_C(0))) {
			l11 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l7)->f_work);
			if (l11.tag == 0u) break;
			l6 = ((int64_t) l11.payload.i);
			vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l7)->f_queued);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l6)
			((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l6] = (uint8_t) false;
			vader_vm$walk_block(l0, l1, l7, l6, l3, l5, vader_box_obj(0u, NULL).payload.obj);
			VADER_POLL()
			continue;
		}
		break;
	}
	l6 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l7)->f_leaders));
	while ((l6 < l9)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l7)->f_entry_depth);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l6)
		t2 = ((int64_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l6];
		if ((t2 >= INT64_C(0))) {
			vader_vm$walk_block(l0, l1, l7, l6, l3, l5, l4);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$infer_module_tags(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l4, l5, l7;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$new_tag_context(l0);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_reserve(861u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2748u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l4 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l7 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
		l8 = vader_vm$infer_function_tags(l2, l6, l7);
		vader_array_push_ref((vader_array_t*) l3, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$initial_globals(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_box_t l7 = vader_box_null();
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l7, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_globals;
	vader_struct___lambda_env_vader_vm_1_t* _a0_obj = (vader_struct___lambda_env_vader_vm_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_1_t));
	vader_obj_header_init(_a0_obj, 1418u);
	_a0_obj->f_cap_0 = l0;
	l2 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a1_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l3 = (void*) _a1_arr;
	l4 = vader_array_length(((vader_array_t*) l1));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l7 = __lambda_vader_vm_0(l2, l6);
		vader_array_push((vader_array_t*) l3, l7);
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$inlinable_op(void* l0) {
	bool l1;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1940u || ((vader_obj_header_t*) l0)->type_index == 2011u || ((vader_obj_header_t*) l0)->type_index == 2012u || ((vader_obj_header_t*) l0)->type_index == 2013u))) {
		l1 = true;
		return l1;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1933u || ((vader_obj_header_t*) l0)->type_index == 1934u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1917u || ((vader_obj_header_t*) l0)->type_index == 1932u || ((vader_obj_header_t*) l0)->type_index == 1949u || ((vader_obj_header_t*) l0)->type_index == 1970u || ((vader_obj_header_t*) l0)->type_index == 1990u || ((vader_obj_header_t*) l0)->type_index == 2017u))) {
		l1 = true;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2034u)) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1935u || ((vader_obj_header_t*) l0)->type_index == 2021u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1965u || ((vader_obj_header_t*) l0)->type_index == 1966u || ((vader_obj_header_t*) l0)->type_index == 1967u || ((vader_obj_header_t*) l0)->type_index == 1978u || ((vader_obj_header_t*) l0)->type_index == 1980u || ((vader_obj_header_t*) l0)->type_index == 1984u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1968u || ((vader_obj_header_t*) l0)->type_index == 1969u || ((vader_obj_header_t*) l0)->type_index == 1981u || ((vader_obj_header_t*) l0)->type_index == 1982u || ((vader_obj_header_t*) l0)->type_index == 1983u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1972u || ((vader_obj_header_t*) l0)->type_index == 1973u || ((vader_obj_header_t*) l0)->type_index == 1974u || ((vader_obj_header_t*) l0)->type_index == 1975u || ((vader_obj_header_t*) l0)->type_index == 1976u || ((vader_obj_header_t*) l0)->type_index == 1979u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2045u || ((vader_obj_header_t*) l0)->type_index == 2046u || ((vader_obj_header_t*) l0)->type_index == 2047u || ((vader_obj_header_t*) l0)->type_index == 2048u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1985u || ((vader_obj_header_t*) l0)->type_index == 1986u || ((vader_obj_header_t*) l0)->type_index == 1987u || ((vader_obj_header_t*) l0)->type_index == 1998u || ((vader_obj_header_t*) l0)->type_index == 2000u || ((vader_obj_header_t*) l0)->type_index == 2004u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1988u || ((vader_obj_header_t*) l0)->type_index == 1989u || ((vader_obj_header_t*) l0)->type_index == 2001u || ((vader_obj_header_t*) l0)->type_index == 2002u || ((vader_obj_header_t*) l0)->type_index == 2003u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1992u || ((vader_obj_header_t*) l0)->type_index == 1993u || ((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 1995u || ((vader_obj_header_t*) l0)->type_index == 1996u || ((vader_obj_header_t*) l0)->type_index == 1999u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2051u || ((vader_obj_header_t*) l0)->type_index == 2052u || ((vader_obj_header_t*) l0)->type_index == 2053u || ((vader_obj_header_t*) l0)->type_index == 2054u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1948u || ((vader_obj_header_t*) l0)->type_index == 1950u || ((vader_obj_header_t*) l0)->type_index == 1956u || ((vader_obj_header_t*) l0)->type_index == 1958u || ((vader_obj_header_t*) l0)->type_index == 1959u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1943u || ((vader_obj_header_t*) l0)->type_index == 1944u || ((vader_obj_header_t*) l0)->type_index == 1945u || ((vader_obj_header_t*) l0)->type_index == 1946u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1951u || ((vader_obj_header_t*) l0)->type_index == 1952u || ((vader_obj_header_t*) l0)->type_index == 1953u || ((vader_obj_header_t*) l0)->type_index == 1954u || ((vader_obj_header_t*) l0)->type_index == 1955u || ((vader_obj_header_t*) l0)->type_index == 1957u))) {
		l1 = true;
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1918u || ((vader_obj_header_t*) l0)->type_index == 1919u || ((vader_obj_header_t*) l0)->type_index == 1920u))) {
		l1 = true;
	} else {
		l1 = false;
	}
	return l1;
}

static void* vader_vm$inline_into(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l20 = NULL;
	void* l25 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l36 = NULL;
	void* l41 = NULL;
	void* l42 = NULL;
	bool l7;
	int64_t l8, l9, l26, l27, l33, l34, l38, l39, l40;
	int32_t l14, l17, l18, l19, l21, l22, l23, l31, l35, l37, l43, l44;
	vader_box_t l24 = vader_box_null(), l32 = vader_box_null();
	uint8_t l28;
	vader_string_t l45 = 0;
	bool t0, t2;
	int64_t t1, t4;
	vader_box_t t3 = vader_box_null();
	int32_t t5;
	void* t6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 20u, .natoms = 1u };
	void* gc_roots[24] = {
		&l24, &l32, &t3, &l0, &l1, &l3, &l4, &l5, &l6, &l10, &l11, &l12, &l13, &l15, &l16, &l20,
		&l25, &l29, &l30, &l36, &l41, &l42, &t6, &l45,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_body;
	l5 = l4;
	vader_struct___lambda_env_vader_vm_4_t* _a1_obj = (vader_struct___lambda_env_vader_vm_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_4_t));
	vader_obj_header_init(_a1_obj, 1421u);
	_a1_obj->f_cap_0 = l1;
	l6 = (void*) _a1_obj;
	l7 = false;
	l8 = vader_array_length(((vader_array_t*) l5));
	l9 = INT64_C(0);
	{
		while ((l9 < l8)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			t0 = __lambda_vader_vm_3(l6, l10);
			if (t0) {
				l7 = true;
				goto end_17;
			}
			l9 = (l9 + INT64_C(1));
		}
		l7 = false;
	} end_17: ;
	if (!(l7)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_arr = vader_array_new(893u, 0u, VADER_ARRAY_KIND_REF, 3200u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(897u, 0u, VADER_ARRAY_KIND_REF, 3264u);
	l6 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l10 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l11 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(513u, 0u, VADER_ARRAY_KIND_REF, 1900u);
	l12 = (void*) _a7_arr;
	l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_locals;
	vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l13);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature)->f_params));
	l14 = ((int32_t) (int64_t) t1);
	vader_array_t* _a8_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l13 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l15 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l16 = (void*) _a10_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a11_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a11_obj, 1437u);
	_a11_obj->f_ekeys = l13;
	_a11_obj->f_evals = l15;
	_a11_obj->f_index = l16;
	_a11_obj->f_mask = INT64_C(0);
	_a11_obj->f_grow_at = INT64_C(0);
	_a11_obj->f_size = INT64_C(0);
	_a11_obj->f_tombs = INT64_C(0);
	l13 = (void*) _a11_obj;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) l4));
	while ((l8 < l9)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		l15 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l8);
		t1 = vader_array_length(((vader_array_t*) l5));
		l17 = ((int32_t) (int64_t) t1);
		vader_array_push_i32((vader_array_t*) l11, l17);
		vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_debug);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l8)
		l16 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l8);
		if ((l15 != NULL && ((vader_obj_header_t*) l15)->type_index == 1929u)) {
			l18 = ((vader_struct_vader_core_bytecode$Call_t*) l15)->f_function_index;
			vader_array_t* _a14_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l18)
			t0 = ((uint8_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l18];
			t2 = t0;
			if (t2) {
				l19 = ((vader_struct_vader_core_bytecode$Call_t*) l15)->f_function_index;
				vader_array_t* _a15_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l19)
				l20 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l19);
				t1 = vader_array_length(((vader_array_t*) l12));
				l21 = ((int32_t) (int64_t) t1);
				l22 = vader_chk_add(i32, l14, l21);
				l23 = ((vader_struct_vader_core_bytecode$Call_t*) l15)->f_function_index;
				l24 = std_collections$put_absent__i32__i32(l13, l23, l22);
				if (l24.tag == 0u) {
					l25 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_signature)->f_params;
					l26 = vader_array_length(((vader_array_t*) l25));
					l27 = INT64_C(0);
					while ((l27 < l26)) {
						vader_array_t* _a16_slotarr = ((vader_array_t*) l25);
						VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
						t3 = vader_array_read_u8(_a16_slotarr, vader_array_offset(_a16_slotarr) + (size_t) l27, 1126u);
						l28 = ((uint8_t) t3.payload.i);
						vader_struct_vader_core_bytecode$BcLocal_t* _a17_obj = (vader_struct_vader_core_bytecode$BcLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcLocal_t));
						vader_obj_header_init(_a17_obj, 1900u);
						_a17_obj->f_name = 2958u;
						_a17_obj->f_val = l28;
						l29 = (void*) _a17_obj;
						vader_array_push_ref((vader_array_t*) l12, l29);
						l27 = (l27 + INT64_C(1));
					}
					l30 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_locals;
					vader_array_push_all((vader_array_t*) l12, (vader_array_t*) l30);
				}
				l32 = l24;
				if (l32.tag == 0u) {
					l31 = l22;
				} else {
					l31 = ((int32_t) l32.payload.i);
				}
				l33 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_signature)->f_params));
				l34 = INT64_C(0);
				while ((l34 < l33)) {
					t1 = vader_chk_sub(i64, l33, INT64_C(1));
					t4 = vader_chk_sub(i64, t1, l34);
					l35 = ((int32_t) (int64_t) t4);
					t5 = vader_chk_add(i32, l31, l35);
					vader_struct_vader_core_bytecode$LocalSet_t* _a18_obj = (vader_struct_vader_core_bytecode$LocalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalSet_t));
					vader_obj_header_init(_a18_obj, 2012u);
					_a18_obj->f_slot = t5;
					l36 = (void*) _a18_obj;
					vader_array_push_ref((vader_array_t*) l5, l36);
					vader_array_push_ref((vader_array_t*) l6, l16);
					l37 = ((int32_t) (int64_t) l8);
					vader_array_push_i32((vader_array_t*) l10, l37);
					l34 = (l34 + INT64_C(1));
				}
				l38 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_body));
				l39 = INT64_C(0);
				l40 = vader_chk_sub(i64, l38, INT64_C(1));
				while ((l39 < l40)) {
					vader_array_t* _a19_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_body);
					VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l39)
					t6 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l39);
					l41 = vader_vm$relocated(t6, l31);
					vader_array_push_ref((vader_array_t*) l5, l41);
					vader_array_t* _a20_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l20)->f_debug);
					VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l39)
					l42 = vader_array_ref_load_obj(_a20_slotarr->buf, vader_array_offset(_a20_slotarr) + (size_t) l39);
					vader_array_push_ref((vader_array_t*) l6, l42);
					l43 = ((int32_t) (int64_t) l8);
					vader_array_push_i32((vader_array_t*) l10, l43);
					l39 = (l39 + INT64_C(1));
					VADER_POLL()
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		vader_array_push_ref((vader_array_t*) l5, l15);
		vader_array_push_ref((vader_array_t*) l6, l16);
		l44 = ((int32_t) (int64_t) l8);
		vader_array_push_i32((vader_array_t*) l10, l44);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l4 = l3;
	l45 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_name;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_is_main;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature;
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_jump_table;
	l8 = vader_array_length(((vader_array_t*) l5));
	l3 = vader_core_bytecode$remap_jump_table(l3, l11, l8);
	vader_struct_vader_core_bytecode$BcFunction_t* _a21_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a21_obj, 1897u);
	_a21_obj->f_name = l45;
	_a21_obj->f_is_main = l7;
	_a21_obj->f_signature = l4;
	_a21_obj->f_locals = l12;
	_a21_obj->f_body = l5;
	_a21_obj->f_debug = l6;
	_a21_obj->f_jump_table = l3;
	_a21_obj->f_source_pc = l10;
	t6 = (void*) _a21_obj;
	{ void* __vret = t6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$inline_leaf_calls(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l3, l4;
	bool l5;
	vader_string_t l7 = 0;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u, .natoms = 1u };
	void* gc_roots[12] = { &l0, &l1, &l2, &l6, &l8, &l9, &l10, &l11, &l12, &l13, &t1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_reserve(416u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1119u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = vader_vm$is_inline_leaf(t1);
		vader_array_push_bool((vader_array_t*) l1, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_core$$array$Contains$contains__bool(l1, true);
	if (!(t2)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a2_arr = vader_array_reserve(510u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1897u);
	l2 = (void*) _a2_arr;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l3 < l4)) {
		l6 = vader_vm$inline_into(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions, l1, l3);
		vader_array_push_ref((vader_array_t*) l2, l6);
		l3 = (l3 + INT64_C(1));
		VADER_POLL()
	}
	l1 = l0;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_name;
	l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_types;
	l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_strings;
	l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_data_pool;
	l10 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_imports;
	l11 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_exports;
	l12 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_impl_table;
	l13 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_vtables;
	l1 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_globals;
	vader_struct_vader_core_bytecode$BytecodeModule_t* _a3_obj = (vader_struct_vader_core_bytecode$BytecodeModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BytecodeModule_t));
	vader_obj_header_init(_a3_obj, 1926u);
	_a3_obj->f_name = l7;
	_a3_obj->f_types = l6;
	_a3_obj->f_strings = l8;
	_a3_obj->f_data_pool = l9;
	_a3_obj->f_functions = l2;
	_a3_obj->f_imports = l10;
	_a3_obj->f_exports = l11;
	_a3_obj->f_impl_table = l12;
	_a3_obj->f_vtables = l13;
	_a3_obj->f_globals = l1;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_vm$integer_operand_tags(uint8_t l0) {
	bool t0;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		return (uint8_t) 19;
	}
	return (uint8_t) 3;
}

static uint8_t vader_vm$integer_tags(uint8_t l0) {
	bool t0;
	t0 = vader_core_bytecode$is_64_bit_int_val(l0);
	if (!(t0)) {
		return (uint8_t) 1;
	}
	return (uint8_t) 2;
}

static bool vader_vm$is_boxed(void* l0) {
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1880u || ((vader_obj_header_t*) l0)->type_index == 1881u || ((vader_obj_header_t*) l0)->type_index == 1884u || ((vader_obj_header_t*) l0)->type_index == 1886u || ((vader_obj_header_t*) l0)->type_index == 1887u || ((vader_obj_header_t*) l0)->type_index == 1888u || ((vader_obj_header_t*) l0)->type_index == 1889u || ((vader_obj_header_t*) l0)->type_index == 1891u || ((vader_obj_header_t*) l0)->type_index == 1914u || ((vader_obj_header_t*) l0)->type_index == 1915u || ((vader_obj_header_t*) l0)->type_index == 1918u || ((vader_obj_header_t*) l0)->type_index == 1919u || ((vader_obj_header_t*) l0)->type_index == 1920u || ((vader_obj_header_t*) l0)->type_index == 1923u || ((vader_obj_header_t*) l0)->type_index == 1924u || ((vader_obj_header_t*) l0)->type_index == 1925u || ((vader_obj_header_t*) l0)->type_index == 1935u || ((vader_obj_header_t*) l0)->type_index == 1936u || ((vader_obj_header_t*) l0)->type_index == 1947u || ((vader_obj_header_t*) l0)->type_index == 1960u || ((vader_obj_header_t*) l0)->type_index == 1962u || ((vader_obj_header_t*) l0)->type_index == 1963u || ((vader_obj_header_t*) l0)->type_index == 1964u || ((vader_obj_header_t*) l0)->type_index == 1972u || ((vader_obj_header_t*) l0)->type_index == 1979u || ((vader_obj_header_t*) l0)->type_index == 2010u || ((vader_obj_header_t*) l0)->type_index == 2015u || ((vader_obj_header_t*) l0)->type_index == 2016u || ((vader_obj_header_t*) l0)->type_index == 2019u || ((vader_obj_header_t*) l0)->type_index == 2020u || ((vader_obj_header_t*) l0)->type_index == 2024u || ((vader_obj_header_t*) l0)->type_index == 2029u || ((vader_obj_header_t*) l0)->type_index == 2033u || ((vader_obj_header_t*) l0)->type_index == 2035u || ((vader_obj_header_t*) l0)->type_index == 2038u || ((vader_obj_header_t*) l0)->type_index == 2040u || ((vader_obj_header_t*) l0)->type_index == 2042u || ((vader_obj_header_t*) l0)->type_index == 2043u));
}

bool vader_vm$is_channel_empty(void* l0) {
	int64_t t0;
	bool t1;
	t0 = vader_vm$channel_i64(l0, INT64_C(6));
	if (t0 == INT64_C(0)) {
		t1 = vader_vm$channel_bool(l0, INT64_C(2));
		return !(t1);
	}
	return false;
}

bool vader_vm$is_channel_full(void* l0) {
	int64_t l1, l2;
	bool t0;
	l1 = vader_vm$channel_i64(l0, INT64_C(6));
	l2 = vader_vm$channel_i64(l0, INT64_C(1));
	if ((l1 >= l2)) {
		t0 = vader_vm$channel_bool(l0, INT64_C(2));
		return !(t0);
	}
	return false;
}

bool vader_vm$is_comptime_refusal_message(vader_string_t l0) {
	bool t0;
	t0 = std_core$string$Contains$contains(l0, 3015u);
	return t0;
}

static bool vader_vm$is_covered_variadic(int64_t l0, int64_t l1, int64_t l2) {
	bool l3;
	int64_t t0;
	if (l2 == INT64_C(0)) {
		l3 = (l0 >= INT64_C(1));
	} else {
		l3 = false;
	}
	if (l3) {
		l3 = (l0 <= INT64_C(3));
	} else {
		l3 = false;
	}
	if (l3) {
		t0 = vader_chk_sub(i64, l1, l0);
		return (t0 <= INT64_C(3));
	}
	return false;
}

static bool vader_vm$is_fn_index_out_of_range(int32_t l0, void* l1) {
	int64_t l2, l3;
	if ((l0 < INT32_C(0))) {
		return true;
	}
	l2 = ((int64_t) (int32_t) l0);
	l3 = vader_array_length(((vader_array_t*) l1));
	return (l2 >= l3);
}

static bool vader_vm$is_held(void* l0) {
	vader_box_t l1;
	int32_t t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	if (!(l1.tag == 1113u)) {
		return false;
	}
	t0 = ((int32_t) l1.payload.i);
	return t0 != INT32_C(0);
}

static bool vader_vm$is_i32_tag(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(1);
}

static bool vader_vm$is_inline_leaf(void* l0) {
	int64_t l1, l2, l4;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int32_t l7, l8;
	bool t0, t3;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l5, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body));
	t0 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_is_main;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	if (l1 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = INT64_C(17);
	if ((l1 > l2)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t1 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature);
	if ((t1 > INT64_C(1))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l2 = vader_chk_sub(i64, l1, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if (!((t2 != NULL && ((vader_obj_header_t*) t2)->type_index == 2022u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	l4 = vader_chk_add(i64, l2, l4);
	l3 = (void*) &vader_fn_static___lambda_vader_vm_2;
	l3 = std_core$filled__bool(l4, l3);
	l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
	l1 = vader_chk_sub(i64, l1, INT64_C(1));
	vader_array_t* _a1_arr = vader_array_slice((vader_array_t*) l5, (int64_t) INT64_C(0), (int64_t) l1);
	l5 = (void*) _a1_arr;
	l1 = vader_array_length(((vader_array_t*) l5));
	l4 = INT64_C(0);
	while ((l4 < l1)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		t0 = vader_vm$inlinable_op(l6);
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l7 = vader_core_bytecode$slot_touched(l6);
		l8 = ((int32_t) (int64_t) l2);
		if ((l7 >= l8)) {
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2011u)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
				t0 = ((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l7];
				t3 = t0;
				if (!(t3)) {
					{ vader_gc_top = gc_frame.prev; return false; }
				}
			}
			vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
			((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l7] = (uint8_t) true;
		}
		l4 = (l4 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool vader_vm$is_lendable_element(uint8_t l0) {
	bool l1;
	bool t0;
	t0 = vader_core_bytecode$is_integer_val(l0);
	if (t0) {
		l1 = true;
	} else {
		l1 = vader_core_bytecode$is_float_val(l0);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(15);
}

static bool vader_vm$is_overflow_trap_message(vader_string_t l0) {
	bool t0;
	t0 = std_string$starts_with(l0, 2375u);
	return t0;
}

static bool vader_vm$is_scalar_parameter(uint8_t l0) {
	if (l0 != INT32_C(17)) {
		return l0 != INT32_C(16);
	}
	return false;
}

bool vader_vm$is_singleton_comptime_trap_message(vader_string_t l0) {
	bool t0;
	t0 = std_core$string$Contains$contains(l0, 2259u);
	return t0;
}

static bool vader_vm$is_source_local(vader_string_t l0) {
	if ((int64_t) vader_string_byte_len(l0) == INT64_C(0)) {
		return false;
	}
	if (vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(36)) {
		return false;
	}
	if (((int64_t) vader_string_byte_len(l0) >= INT64_C(2))) {
		if (vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(95)) {
			if (vader_string_byte_at(l0, (size_t) INT64_C(1)) == INT32_C(95)) {
				return false;
			}
		}
	}
	if (!(l0 == 2922u)) {
		return true;
	}
	return false;
}

static bool vader_vm$is_unsigned_source(vader_string_t l0) {
	if (((int64_t) vader_string_byte_len(l0) > INT64_C(0))) {
		return vader_string_byte_at(l0, (size_t) INT64_C(0)) == INT32_C(117);
	}
	return false;
}

static bool vader_vm$is_wrapping_row(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1901u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1904u)) {
		l1 = vader_vm$rides_wrapped(((vader_struct_vader_core_bytecode$BcScalar_t*) l0)->f_val);
	} else {
		l1 = false;
	}
	return l1;
}

static void vader_vm$jump(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, int32_t l5) {
	bool l6, l10;
	int32_t l7, l8, l9;
	void* l11 = NULL;
	int64_t l12;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l5 >= INT32_C(0))) {
		l7 = ((int32_t) (int64_t) l1);
		l6 = (l5 < l7);
	} else {
		l6 = false;
	}
	t0 = vader_chk_sub(i32, ((int32_t) (int64_t) l1), l5);
	l7 = vader_chk_add(i32, t0, INT32_C(1));
	l8 = l2;
	l9 = l3;
	if (l6) {
		l10 = l2 == INT32_C(89);
	} else {
		l10 = false;
	}
	if (l10) {
		l8 = INT32_C(90);
		l9 = l7;
	} else if (l6) {
		vader_vm$emit(l0, l1, INT32_C(111), INT32_C(0), l7, INT32_C(0));
	}
	l11 = ((vader_struct_vader_vm$Translation_t*) l0)->f_jumps;
	l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_ops));
	vader_array_push_i64((vader_array_t*) l11, l12);
	l11 = ((vader_struct_vader_vm$Translation_t*) l0)->f_jumps;
	l12 = ((int64_t) (int32_t) l5);
	vader_array_push_i64((vader_array_t*) l11, l12);
	vader_vm$emit(l0, l1, l8, INT32_C(0), l9, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$leave_channel(void* l0, int64_t l1, int64_t l2, void* l3) {
	void* l4 = NULL;
	int64_t l5, l7;
	bool l6;
	bool t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$waiting_on(l0, l1);
	l5 = ((vader_struct_vader_vm$ChannelWaiter_t*) l3)->f_thread;
	std_core$remove_value__i64(l4, l5);
	t0 = std_core$is_empty__i64(l4);
	if (t0) {
		t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
		if (t1 == INT32_C(2)) {
			l4 = vader_global$vader_vm$guest_threads$instance;
		} else {
			l4 = vader_vm$guest_threads();
		}
		l4 = ((vader_struct_vader_vm$GuestThreads_t*) l4)->f_channel_waiters;
		l5 = vader_vm$channel_i64(l0, l1);
		std_collections$remove__i64__i64__(l4, l5);
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1]);
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1] = vader_box_i64(1114u, INT64_C(0));
		VADER_WRITE_BARRIER(_a0_slotarr->buf);
	}
	t0 = ((vader_struct_vader_vm$ChannelWaiter_t*) l3)->f_done;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2]);
	vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2] = vader_box_bool(1110u, false);
	VADER_WRITE_BARRIER(_a1_slotarr->buf);
	l5 = vader_vm$channel_i64(l0, INT64_C(6));
	if (l1 == INT64_C(7)) {
		l7 = vader_vm$channel_i64(l0, INT64_C(1));
		l6 = (l5 < l7);
	} else {
		l6 = false;
	}
	if (l6) {
		vader_vm$wake_first_waiting(l0, l1, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l1 == INT64_C(9)) {
		if ((l5 > INT64_C(0))) {
			vader_vm$wake_first_waiting(l0, l1, l2);
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_vm$lends_nullable_pointers(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	int32_t l5;
	vader_box_t t0;
	if ((l1 < INT32_C(0))) {
		return false;
	}
	l2 = ((int64_t) (int32_t) l1);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1893u)) {
		l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
		t0 = vader_core_bytecode$nullable_variant(l0, l5, (uint8_t) 15);
		return !(t0.tag == 0u);
	}
	return false;
}

static vader_box_t vader_vm$lent_element_val_type(void* l0, int32_t l1) {
	int64_t l2, l3;
	void* l4;
	int32_t l5;
	int32_t t0;
	bool t1;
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
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1893u))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
	if ((t0 < INT32_C(0))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
	l2 = ((int64_t) (int32_t) t0);
	l3 = vader_array_length(((vader_array_t*) l0));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL);
	}
	t1 = vader_vm$lends_nullable_pointers(l0, l1);
	if (t1) {
		return vader_box_i32(1095u, INT32_C(15));
	}
	l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
	if (!((l4 != NULL && (((vader_obj_header_t*) l4)->type_index == 1901u || ((vader_obj_header_t*) l4)->type_index == 1904u)))) {
		return vader_box_obj(0u, NULL);
	}
	t1 = vader_vm$is_lendable_element(VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l4));
	if (!(t1)) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_i32(1095u, (int32_t)(uint32_t) VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l4));
}

static vader_box_t vader_vm$lent_word(vader_box_t l0, int64_t l1, int32_t l2, vader_string_t l3, vader_string_t l4) {
	vader_box_t l5 = vader_box_null();
	vader_string_t l6 = 0;
	int64_t t0;
	int32_t t1;
	vader_box_t t2 = vader_box_null();
	double t3;
	uint64_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l5, &t2, &l3, &l4, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1114u) {
		t0 = ((int64_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_i64(1114u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1113u) {
		t1 = ((int32_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_i64(1114u, ((int64_t) (int32_t) t1)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0.tag == 1112u)) {
		l5 = l0;
		l6 = concat_4(2695u, l3, 1387u, l4);
		t2 = vader_vm$read_scalar_word(l5, l2, l6);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((double) l0.payload.f);
	t4 = vader_vm$float_bits(t3, l1);
	{ vader_box_t __vret = vader_box_i64(1114u, ((int64_t) (uint64_t) t4)); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$let_go_parking_lock(vader_box_t l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$read_struct(l0, l1, 3312u);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2776u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)] = vader_box_i32(1113u, INT32_C(0));
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l2 = vader_vm$guest_threads();
	}
	l2 = ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_lock_waiters;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		vader_host_std_core$Runtime$wake(t1);
		l5 = (l5 + INT64_C(1));
	}
	t2 = vader_vm$void_result();
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$line_has_breakpoint(void* l0, vader_string_t l1, int32_t l2) {
	void* l3;
	bool t0;
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_vm$DebugController_t*) l0)->f_breakpoints, l1);
	if (l3 == NULL) {
		return false;
	}
	t0 = std_collections$Set$std_core$Contains$contains__i32(l3, l2);
	return t0;
}

static vader_box_t vader_vm$load_byte_op(void* l0) {
	int32_t l1, l8;
	int64_t l2, l7;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	uint8_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u };
	void* gc_roots[7] = { &l3, &l4, &t2, &l0, &l5, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$stack_i32(l0, l2, 3083u, 3259u);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l5 = vader_vm$stack_obj(l0, l2, 3083u);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l5)->f_bytes));
	l8 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$check_byte_range(l1, INT64_C(1), l7, 3083u, l8);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int64_t) l3.payload.i);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l5)->f_bytes);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t2 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l2, 1126u);
	t3 = ((uint8_t) t2.payload.i);
	{ vader_box_t __vret = vader_box_i32(1126u, (int32_t)(uint32_t) t3); vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$lookup_vtable_row(void* l0, int32_t l1, int32_t l2) {
	void* l3;
	void* l6;
	int64_t l4, l5;
	void* t0;
	int32_t t1;
	if ((l1 < INT32_C(0))) {
		return INT32_C(-1);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = ((vader_struct_vader_core_bytecode$VtableRow_t*) t0)->f_entries;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t1 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l6)->f_receiver_type_index;
		if (t1 == l2) {
			t1 = ((vader_struct_vader_core_bytecode$VtableEntry_t*) l6)->f_fn_index;
			return t1;
		}
		l5 = (l5 + INT64_C(1));
	}
	return INT32_C(-1);
}

static void* vader_vm$main_thread(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_vm$PauseThread_t* _a0_obj = (vader_struct_vader_vm$PauseThread_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseThread_t));
	vader_obj_header_init(_a0_obj, 2761u);
	_a0_obj->f_id = INT32_C(1);
	_a0_obj->f_name = 3118u;
	_a0_obj->f_stack = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$materialise(void* l0, int64_t l1, int64_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int32_t l4, l5;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l4 = vader_vm$canonical(l0, l2);
	if (((vader_struct_vader_vm$Pending_t*) l3)->f_kind == INT32_C(2)) {
		l5 = ((vader_struct_vader_vm$Pending_t*) l3)->f_register;
		vader_vm$emit(l0, l1, INT32_C(1), l4, l5, INT32_C(0));
	} else {
		t0 = ((vader_struct_vader_vm$Pending_t*) l3)->f_register;
		if (t0 != l4) {
			l5 = ((vader_struct_vader_vm$Pending_t*) l3)->f_register;
			vader_vm$emit(l0, l1, INT32_C(0), l4, l5, INT32_C(0));
		}
	}
	l3 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
	vader_struct_vader_vm$Pending_t* _a1_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
	vader_obj_header_init(_a1_obj, 2763u);
	_a1_obj->f_kind = (uint8_t) 0;
	_a1_obj->f_register = l4;
	l6 = (void*) _a1_obj;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l2, l6);
	VADER_WRITE_BARRIER(_a2_slotarr->buf);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$merge(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, int64_t l5) {
	void* l6 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l6, &t1, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	if ((t0 < INT64_C(0))) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l3] = (int64_t) l4;
		vader_array_push_i64((vader_array_t*) l2, l3);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	t0 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
	if (!(t0 != l4)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	l6 = (void*) vader_buffer_new((size_t) INT64_C(113));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l6, l7, 3351u);
	l7 = std_core$write_int(l6, l7, l3);
	l7 = std_core$write_string_at(l6, l7, 298u);
	l7 = std_core$write_int(l6, l7, l4);
	l7 = std_core$write_string_at(l6, l7, 291u);
	vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
	l8 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l3];
	l7 = std_core$write_int(l6, l7, l8);
	l9 = std_core$finish_buffer(l6, l7);
	t1 = vader_vm$defect(l0, l5, l9);
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$merge_block(void* l0, int64_t l1, int64_t l2, void* l3) {
	int64_t l4, l6, l7, l9, l14;
	bool l5;
	void* l8 = NULL;
	void* l13 = NULL;
	uint8_t l10, l11, l12;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	int32_t t2;
	bool t3, t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &t1, &l0, &l3, &l8, &l13 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_vm$Blocks_t*) l0)->f_width;
	l4 = vader_chk_mul(i64, l1, l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l0)->f_entry_depth);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l5 = (t0 < INT64_C(0));
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1] = (int64_t) l2;
	l6 = INT64_C(0);
	l7 = ((vader_struct_vader_vm$Blocks_t*) l0)->f_width;
	while ((l6 < l7)) {
		l8 = ((vader_struct_vader_vm$Blocks_t*) l0)->f_entry;
		l9 = vader_chk_add(i64, l4, l6);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l9, 1126u);
		l10 = ((uint8_t) t1.payload.i);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1126u);
		l11 = ((uint8_t) t1.payload.i);
		t2 = (l10 | l11);
		l12 = (uint8_t) (int32_t) t2;
		if (l12 != l10) {
			l13 = ((vader_struct_vader_vm$Blocks_t*) l0)->f_entry;
			l14 = vader_chk_add(i64, l4, l6);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l14)
			((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l14] = (uint8_t) (int32_t) (uint8_t) l12;
			l5 = true;
		}
		l6 = (l6 + INT64_C(1));
	}
	if (l5) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l0)->f_queued);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		t3 = ((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1];
		t4 = t3;
		if (t4) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l0)->f_queued);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1] = (uint8_t) true;
		vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l0)->f_work, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$mirror_value(void* l0, int64_t l1, int32_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l3, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_vm$zeroed_mirror(l2, l3, l4, INT32_C(0));
	l6 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l3)->f_fields;
	vader_vm$read_back_mirror(l0, l1, l5, l6, l4, INT32_C(0));
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$mirrored_struct_fields(void* l0, void* l1, int64_t l2) {
	int64_t l3;
	int32_t l4;
	void* l5;
	l3 = vader_array_length(((vader_array_t*) l1));
	if ((l2 >= l3)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l4 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	l5 = vader_core_bytecode$mirror_at(l0, l4);
	if (l5 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_bytecode$BcStruct_t*) l5)->f_fields;
}

static void vader_vm$move_register(void* l0, int64_t l1, int64_t l2) {
	void* l3;
	int64_t l4;
	uint8_t l5;
	vader_box_t l6;
	vader_box_t t0;
	l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l4 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1] = (int64_t) l4;
	l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags;
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
	t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l2, 1126u);
	l5 = ((uint8_t) t0.payload.i);
	vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
	((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1] = (uint8_t) (int32_t) (uint8_t) l5;
	l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs;
	vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
	l6 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2];
	vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
	VADER_SATB_BOX(_a5_slotarr->buf, vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l1]);
	vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l1] = l6;
	VADER_WRITE_BARRIER(_a5_slotarr->buf);
	return;
}

static bool vader_vm$names_running_process(void* l0) {
	vader_string_t t0;
	t0 = vader_core_bytecode$library_name(l0);
	return t0 == 0u;
}

static int32_t vader_vm$narrow_code(uint8_t l0) {
	int32_t l1;
	bool l2;
	if (l0 == INT32_C(4)) {
		l1 = INT32_C(0);
		return l1;
	}
	if (l0 == INT32_C(0)) {
		l1 = INT32_C(1);
	} else if (l0 == INT32_C(5)) {
		l1 = INT32_C(2);
	} else if (l0 == INT32_C(1)) {
		l1 = INT32_C(3);
	} else {
		if (l0 == INT32_C(2)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(3);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(6);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(7);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(8);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(9);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(10);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(11);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(12);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(13);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(14);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(15);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(16);
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(17);
		}
		if (!(l2)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = INT32_C(-1);
	}
	return l1;
}

static vader_box_t vader_vm$narrow_mask(vader_box_t l0, uint8_t l1) {
	int64_t l2, l4;
	bool l3;
	bool t0;
	int32_t t1;
	t0 = vader_core_bytecode$is_narrow_valtype(l1);
	if (!(t0)) {
		return l0;
	}
	if (l1 == INT32_C(4)) {
		l3 = true;
	} else {
		l3 = l1 == INT32_C(0);
	}
	if (l3) {
		l2 = INT64_C(8);
	} else {
		l2 = INT64_C(16);
	}
	l4 = INT64_C(0);
	if (l0.tag == 1113u) {
		t1 = ((int32_t) l0.payload.i);
		l4 = ((int64_t) (int32_t) t1);
	} else {
		if (!(l0.tag == 1114u)) {
			return l0;
		}
		l4 = ((int64_t) l0.payload.i);
	}
	if (l1 == INT32_C(0)) {
		l3 = true;
		t1 = vader_vm$truncate_to_width(l4, l2, l3);
		return vader_box_i32(1113u, t1);
	}
	l3 = l1 == INT32_C(1);
	t1 = vader_vm$truncate_to_width(l4, l2, l3);
	return vader_box_i32(1113u, t1);
}

static void vader_vm$narrow_register(void* l0, int64_t l1, int32_t l2) {
	int64_t l3, l5;
	void* l4;
	bool l6;
	vader_box_t t0;
	int32_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) != INT32_C(0)) {
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
		if (((int32_t) t0.payload.i) != INT32_C(1)) {
			return;
		}
	}
	if ((l2 < INT32_C(2))) {
		l3 = INT64_C(8);
	} else {
		l3 = INT64_C(16);
	}
	l4 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	l5 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
	if (l2 == INT32_C(1)) {
		l6 = true;
	} else {
		l6 = l2 == INT32_C(3);
	}
	t1 = vader_vm$truncate_to_width(l5, l3, l6);
	l3 = ((int64_t) (int32_t) t1);
	vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
	((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1] = (int64_t) l3;
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
	((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1] = (uint8_t) INT32_C(0);
	return;
}

static void* vader_vm$new_blocks(void* l0, void* l1, int64_t l2) {
	int64_t l3, l5, l11;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	bool l9;
	int32_t l10;
	void* t0 = NULL;
	bool t1, t3;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l4, &l6, &l7, &l8, &l12, &l13, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
	vader_array_t* _a0_arr = vader_array_new(416u, 1u, VADER_ARRAY_KIND_BOOL, 1119u);
	((uint8_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (uint8_t) false;
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = (uint8_t) true;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		l8 = vader_core_bytecode$stack_effect(l0, l1, l7);
		if (l8 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = l8;
		if (((vader_struct_vader_core_bytecode$StackEffect_t*) l6)->f_flow == INT32_C(1)) {
			l9 = true;
		} else {
			l9 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l6)->f_flow == INT32_C(2);
		}
		if (l9) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l5)
			l10 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l5];
			t1 = vader_vm$in_range(l10, l3);
			if (t1) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
				((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l10] = (uint8_t) true;
			}
		}
		if (((vader_struct_vader_core_bytecode$StackEffect_t*) l6)->f_flow != INT32_C(0)) {
			t2 = vader_chk_add(i64, l5, INT64_C(1));
			if ((t2 < l3)) {
				l11 = vader_chk_add(i64, l5, INT64_C(1));
				vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l11)
				((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l11] = (uint8_t) true;
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a7_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l6 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = (int64_t) INT64_C(-1);
	t0 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l7 = (void*) _a9_arr;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l5)
		t1 = ((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l5];
		t3 = t1;
		if (t3) {
			l11 = vader_array_length(((vader_array_t*) l6));
			vader_array_t* _a11_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l5)
			((int64_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l5] = (int64_t) l11;
			vader_array_push_i64((vader_array_t*) l6, l5);
		}
		l5 = (l5 + INT64_C(1));
	}
	vader_array_t* _a12_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = (int64_t) INT64_C(-1);
	l4 = (void*) _a12_arr;
	l3 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a13_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l3);
	l4 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = (uint8_t) INT32_C(0);
	l8 = (void*) _a14_arr;
	t2 = vader_array_length(((vader_array_t*) l6));
	l3 = vader_chk_mul(i64, t2, l2);
	vader_array_t* _a15_arr = vader_array_repeat((vader_array_t*) l8, (int64_t) l3);
	l8 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l12 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(416u, 1u, VADER_ARRAY_KIND_BOOL, 1119u);
	((uint8_t*) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = (uint8_t) false;
	l13 = (void*) _a17_arr;
	l3 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a18_arr = vader_array_repeat((vader_array_t*) l13, (int64_t) l3);
	l13 = (void*) _a18_arr;
	vader_struct_vader_vm$Blocks_t* _a19_obj = (vader_struct_vader_vm$Blocks_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Blocks_t));
	vader_obj_header_init(_a19_obj, 2740u);
	_a19_obj->f_width = l2;
	_a19_obj->f_leaders = l6;
	_a19_obj->f_block_at = l7;
	_a19_obj->f_entry_depth = l4;
	_a19_obj->f_entry = l8;
	_a19_obj->f_work = l12;
	_a19_obj->f_queued = l13;
	t0 = (void*) _a19_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$new_run_host(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I32, 1124u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) INT32_C(0);
	l1 = (void*) _a1_arr;
	vader_struct_vader_vm$RunHost_t* _a2_obj = (vader_struct_vader_vm$RunHost_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RunHost_t));
	vader_obj_header_init(_a2_obj, 2769u);
	_a2_obj->f_gc_state = l0;
	_a2_obj->f_obj_handles = l1;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$new_tag_context(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int64_t l2, l3;
	int32_t l5;
	uint8_t l6;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
	vader_array_t* _a0_arr = vader_array_reserve(421u, (int64_t) t0, VADER_ARRAY_KIND_U8, 1126u);
	l1 = (void*) _a0_arr;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types));
	while ((l2 < l3)) {
		l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l5 = ((int32_t) (int64_t) l2);
		l6 = vader_vm$type_tags(l4, l5, INT32_C(0));
		vader_array_push_u8((vader_array_t*) l1, (int32_t) (uint8_t) l6);
		l2 = (l2 + INT64_C(1));
	}
	vader_struct_vader_vm$TagContext_t* _a1_obj = (vader_struct_vader_vm$TagContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$TagContext_t));
	vader_obj_header_init(_a1_obj, 2774u);
	_a1_obj->f_module = l0;
	_a1_obj->f_type_tags = l1;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_vm$nominal_tags(void* l0) {
	uint8_t l1, l6;
	void* l2;
	void* l5;
	int64_t l3, l4;
	bool t0;
	uint8_t t1;
	int32_t t2;
	l1 = (uint8_t) 0;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		t0 = vader_vm$is_wrapping_row(l5);
		if (t0) {
			t1 = vader_core_bytecode$class_of_row(l5);
			l6 = vader_vm$tags_of_val(t1);
			t2 = (l1 | l6);
			l1 = (uint8_t) (int32_t) t2;
		}
		l4 = (l4 + INT64_C(1));
	}
	return l1;
}

static vader_box_t vader_vm$nominal_variant(void* l0, vader_box_t l1) {
	int32_t l2;
	void* t0;
	int32_t t1;
	if (l1.tag == 0u) {
		return vader_box_obj(0u, NULL);
	}
	l2 = ((int32_t) l1.payload.i);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1901u)) {
		t1 = ((int32_t) l1.payload.i);
		return vader_box_i32(1124u, t1);
	}
	return vader_box_obj(0u, NULL);
}

static int32_t vader_vm$note(void* l0, void* l1, int32_t l2, vader_box_t l3) {
	int32_t l4;
	int64_t t0;
	int32_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &l3, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies));
	l4 = ((int32_t) (int64_t) t0);
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_sources, l1);
	vader_array_push_i32((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_kept_ids, l2);
	vader_array_push((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_copies, l3);
	t1 = vader_chk_neg(i32, l4);
	t2 = vader_chk_sub(i32, t1, INT32_C(1));
	{ int32_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$note_checked_kind(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	uint8_t l4;
	int64_t t0;
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1933u || ((vader_obj_header_t*) l1)->type_index == 1934u))) {
		l2 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_kinds;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_kinds));
		l3 = vader_chk_sub(i64, t0, INT64_C(1));
		l4 = VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$CheckedArith_t, f_kind, l1);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3] = (uint8_t) (int32_t) (uint8_t) l4;
		return;
	}
	return;
}

static void vader_vm$note_entry_thread(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l1 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l1 = vader_vm$guest_threads();
	}
	l2 = vader_host_std_core$Runtime$current_thread();
	((vader_struct_vader_vm$GuestThreads_t*) l1)->f_entry_thread = l2;
	VADER_SATB_REF((vader_struct_vader_vm$GuestThreads_t*) l1, ((vader_struct_vader_vm$GuestThreads_t*) l1)->f_entry_machine);
	((vader_struct_vader_vm$GuestThreads_t*) l1)->f_entry_machine = l0;
	VADER_WRITE_BARRIER((vader_struct_vader_vm$GuestThreads_t*) l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$note_host_call(void* l0, int64_t l1, int64_t l2) {
	void* l3;
	l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_debug;
	if (l3 == NULL) {
		return;
	}
	((vader_struct_vader_vm$DebugSession_t*) l3)->f_host_pc = l1;
	((vader_struct_vader_vm$DebugSession_t*) l3)->f_host_depth = l2;
	return;
}

static int64_t vader_vm$number_of(void* l0, int64_t l1) {
	void* l2;
	int64_t t0;
	l2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l0)->f_live, l1);
	if (l2 == NULL) {
		return INT64_C(0);
	}
	t0 = ((vader_struct_vader_vm$GuestThread_t*) l2)->f_number;
	return t0;
}

static void* vader_vm$on_i64(vader_box_t l0, int32_t l1, vader_string_t l2, void* l3) {
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l4, &l5, &l3, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$read_i64(l0, l1, l2);
	l5 = l4;
	if (l4.tag == 2776u) {
		t0 = l5.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l4.payload.i);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
	((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1125u, t1));
	t0 = vader_vm$void_result();
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$one_argument_string_op(void* l0, int64_t l1, int32_t l2) {
	int32_t l3, l4;
	int64_t l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$operand(l0, INT64_C(1));
	l4 = vader_vm$pop_to(l0, INT64_C(1));
	vader_vm$emit(l0, l1, l2, l4, l3, INT32_C(0));
	vader_vm$push_register(l0, l4);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_ops));
	l5 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_vm$Translation_t*) l0)->f_retarget = l5;
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_vm$op_text(void* l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1706u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	vader_emit_virt$write_op(l1, l0);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$open_shared_library(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$framework_bundle(l0);
	if (l2.tag == 0u) {
		t0 = vader_host_std_core$Runtime$ffi_open(l0);
		{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	t1 = concat_4(569u, l0, 552u, l1);
	t0 = vader_host_std_core$Runtime$ffi_open_path(t1);
	{ int64_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$operand(void* l0, int64_t l1) {
	void* l2;
	int64_t l3;
	int64_t t0;
	void* t1;
	int32_t t2;
	l2 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	l3 = vader_chk_sub(i64, t0, l1);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	t2 = ((vader_struct_vader_vm$Pending_t*) t1)->f_register;
	return t2;
}

static int32_t vader_vm$operand_a(int64_t l0) {
	int64_t l1, l2;
	l1 = INT64_C(42);
	l1 = (l0 << (l1 & 63));
	l2 = INT64_C(42);
	return ((int32_t) (int64_t) (l1 >> (l2 & 63)));
}

static int32_t vader_vm$operand_b(int64_t l0) {
	int64_t l1, l2;
	l1 = (l0 << INT64_C(21));
	l2 = INT64_C(43);
	return ((int32_t) (int64_t) (l1 >> (l2 & 63)));
}

static int32_t vader_vm$operand_c(int64_t l0) {
	int64_t l1;
	l1 = INT64_C(43);
	return ((int32_t) (int64_t) (l0 >> (l1 & 63)));
}

static int32_t vader_vm$operand_of(void* l0, int64_t l1, int64_t l2) {
	void* l3;
	int64_t l4;
	int64_t t0;
	int32_t t1;
	l3 = ((vader_struct_vader_vm$Translation_t*) l0)->f_operands;
	t0 = vader_chk_mul(i64, INT64_C(3), l1);
	l4 = vader_chk_add(i64, t0, l2);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	return t1;
}

static bool vader_vm$operands_within(void* l0, int64_t l1, uint8_t l2) {
	uint8_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$stack_tags(l0, l1, INT64_C(1));
	t1 = vader_vm$tags_within(t0, l2);
	if (t1) {
		t0 = vader_vm$stack_tags(l0, l1, INT64_C(2));
		t1 = vader_vm$tags_within(t0, l2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_box_t vader_vm$or_null_pointer(vader_box_t l0, bool l1) {
	int64_t t0;
	void* t1;
	if (l1) {
		if (l0.tag == 1114u) {
			t0 = ((int64_t) l0.payload.i);
			if (t0 == INT64_C(0)) {
				t1 = (void*) &vader_data_107;
				vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
				VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
				t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
				return vader_ref_box(t1);
			}
			return l0;
		}
		return l0;
	}
	return l0;
}

static void* vader_vm$overflow_trap(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	int64_t l3, l4;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l5, &t1, &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = 2375u;
	l2 = l0;
	l3 = (int64_t) vader_string_byte_len(l1);
	l4 = (int64_t) vader_string_byte_len(l2);
	l3 = (l3 + l4);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l3));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l5, l3, l1);
	l3 = std_core$write_string_at(l5, l3, 58u);
	l3 = std_core$write_int(l5, l3, INT64_C(1024));
	l3 = std_core$write_string_at(l5, l3, 410u);
	l3 = std_core$write_string_at(l5, l3, l2);
	l3 = std_core$write_string_at(l5, l3, 367u);
	t0 = std_core$finish_buffer(l5, l3);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$own_bytes(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_box_t l5 = vader_box_null();
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l5, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2738u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l1 = ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_raw;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = ((vader_struct_vader_vm$StringWindow_t*) l1)->f_length;
	vader_array_t* _a0_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l2 = (void*) _a0_arr;
	l3 = INT64_C(0);
	l4 = ((vader_struct_vader_vm$StringWindow_t*) l1)->f_length;
	while ((l3 < l4)) {
		l5 = vader_vm$element_at(l0, l3);
		vader_array_push((vader_array_t*) l2, l5);
		l3 = (l3 + INT64_C(1));
	}
	VADER_SATB_REF((vader_struct_vader_vm$ArrayVal_t*) l0, ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_elements);
	((vader_struct_vader_vm$ArrayVal_t*) l0)->f_elements = l2;
	VADER_WRITE_BARRIER((vader_struct_vader_vm$ArrayVal_t*) l0);
	VADER_SATB_REF((vader_struct_vader_vm$ArrayVal_t*) l0, ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_raw);
	((vader_struct_vader_vm$ArrayVal_t*) l0)->f_raw = vader_box_obj(0u, NULL).payload.obj;
	VADER_WRITE_BARRIER((vader_struct_vader_vm$ArrayVal_t*) l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$pack_operands(int32_t l0, int32_t l1, int32_t l2) {
	bool l3;
	int64_t l4, l5, l6;
	bool t0;
	t0 = vader_vm$fits_signed(l0, INT64_C(22));
	if (t0) {
		l3 = vader_vm$fits_signed(l1, INT64_C(21));
	} else {
		l3 = false;
	}
	if (l3) {
		l3 = vader_vm$fits_signed(l2, INT64_C(21));
	} else {
		l3 = false;
	}
	if (!(l3)) {
		return vader_box_obj(0u, NULL);
	}
	l4 = ((int64_t) (int32_t) l0);
	l5 = vader_chk_sub(i64, (INT64_C(1) << INT64_C(22)), INT64_C(1));
	l4 = (l4 & l5);
	l5 = ((int64_t) (int32_t) l1);
	l6 = vader_chk_sub(i64, (INT64_C(1) << INT64_C(21)), INT64_C(1));
	l5 = ((l5 & l6) << INT64_C(22));
	l4 = (l4 | l5);
	l5 = ((int64_t) (int32_t) l2);
	l6 = INT64_C(43);
	l5 = (l5 << (l6 & 63));
	return vader_box_i64(1125u, (l4 | l5));
}

static vader_string_t vader_vm$param_display_name(void* l0, int64_t l1) {
	int64_t l2;
	void* l3 = NULL;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &t0, &l0, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_names));
	if ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_names);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		t1 = t0.payload.s;
		if (t1 != 0u) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_param_names);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
			t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
			t1 = t0.payload.s;
			{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = (void*) vader_buffer_new((size_t) INT64_C(23));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l3, l2, 2181u);
	l2 = std_core$write_int(l3, l2, l1);
	t1 = std_core$finish_buffer(l3, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$parked(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Runtime$park();
	t0 = vader_vm$void_result();
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$parked_stack(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(866u, 0u, VADER_ARRAY_KIND_REF, 2760u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_debug;
	if (l2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(866u, 0u, VADER_ARRAY_KIND_REF, 2760u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l1;
	l4 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_host_pc;
	l5 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_host_depth;
	t0 = vader_vm$call_stack(l0, l3, l4, l5);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$pause_frame(void* l0, void* l1, void* l2, int32_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l9 = 0;
	int32_t l5;
	int64_t l6, l7;
	void* l8 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l8, &t0, &l4, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = 0u;
	l5 = INT32_C(0);
	if ((l3 >= INT32_C(0))) {
		l6 = ((int64_t) (int32_t) l3);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_debug));
		if ((l6 < l7)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_debug);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			if (!(l8 == NULL)) {
				l4 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l8)->f_file;
				l5 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l8)->f_line;
			}
		}
	}
	l9 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
	l8 = vader_vm$project_locals(l2, l3, l1, l0);
	vader_struct_vader_vm$PauseFrame_t* _a1_obj = (vader_struct_vader_vm$PauseFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseFrame_t));
	vader_obj_header_init(_a1_obj, 2760u);
	_a1_obj->f_function_name = l9;
	_a1_obj->f_file = l4;
	_a1_obj->f_line = l5;
	_a1_obj->f_locals = l8;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$peek_array_mut(void* l0, int64_t l1, int32_t l2, vader_string_t l3) {
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	int64_t l7, l8;
	void* l9 = NULL;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 4u };
	void* gc_roots[9] = { &l4, &t0, &l0, &l9, &t1, &l3, &l5, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l4 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if ((l4.tag == 2737u || l4.tag == 2738u)) {
			t1 = l4.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l5 = l3;
	t0 = vader_vm$peek_val(l0, l1);
	l6 = vader_vm$describe_value_tag(t0);
	l7 = (int64_t) vader_string_byte_len(l5);
	l8 = (int64_t) vader_string_byte_len(l6);
	l7 = (l7 + l8);
	l9 = (void*) vader_buffer_new((size_t) (INT64_C(49) + l7));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l9, l7, l5);
	l7 = std_core$write_string_at(l9, l7, 118u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 605u);
	l7 = std_core$write_string_at(l9, l7, l6);
	t2 = std_core$finish_buffer(l9, l7);
	vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a2_obj, 2776u);
	_a2_obj->f_message = t2;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$peek_owned(void* l0, int64_t l1) {
	uint8_t l2;
	vader_box_t l3;
	uint32_t l4;
	bool l5;
	vader_box_t t0;
	int64_t t1;
	int32_t t2;
	void* t3;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	l2 = ((uint8_t) t0.payload.i);
	if (l2 == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l3 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		return l3;
	}
	if (l2 == INT32_C(0)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		t1 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1];
		l3 = vader_box_i32(1113u, ((int32_t) (int64_t) t1));
	} else if (l2 == INT32_C(1)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		t1 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1];
		l3 = vader_box_i64(1114u, t1);
	} else if (l2 == INT32_C(2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		t1 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1];
		l3 = vader_box_f64(1112u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t1) }).__vd));
	} else if (l2 == INT32_C(3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		t1 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1];
		l3 = vader_box_bool(1110u, t1 != INT64_C(0));
	} else if (l2 == INT32_C(4)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l1)
		t1 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l1];
		t2 = ((int32_t) (int64_t) t1);
		l4 = (uint32_t) (int32_t) t2;
		if ((l4 > INT32_C(55295))) {
			if ((l4 < INT32_C(57344))) {
				l5 = true;
			} else {
				l5 = (l4 > INT32_C(1114111));
			}
			if (l5) {
				vader_unreachable("value out of range: no Unicode scalar value");
			}
		}
		l3 = vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l4));
	} else {
		if (!(l2 == INT32_C(5))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t3 = (void*) &vader_data_107;
		vader_array_t* _a7_slotarr = ((vader_array_t*) t3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t3 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
		l3 = vader_ref_box(t3);
	}
	return l3;
}

static void* vader_vm$peek_owned_array(void* l0, int64_t l1, int32_t l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	int64_t l7, l8;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l4, &l5, &t1, &l3, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$peek_array_mut(l0, l1, l2, l3);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2776u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2738u))) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l3;
	l7 = (int64_t) vader_string_byte_len(l6);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(58) + l7));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l4, l7, l6);
	l7 = std_core$write_string_at(l4, l7, 118u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l4, l7, l8);
	l7 = std_core$write_string_at(l4, l7, 590u);
	t0 = std_core$finish_buffer(l4, l7);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$peek_val(void* l0, int64_t l1) {
	vader_box_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) == INT32_C(5)) {
		t1 = (void*) &vader_data_37;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		return vader_ref_box(t1);
	}
	t0 = vader_vm$peek_owned(l0, l1);
	return t0;
}

static void* vader_vm$place(int64_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_vm$HostOk_t* _a0_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a0_obj, 2752u);
	_a0_obj->f_value = vader_box_i64(1114u, l0);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$pop_to(void* l0, int64_t l1) {
	int64_t l2;
	vader_box_t t0;
	int32_t t1;
	l2 = INT64_C(0);
	while ((l2 < l1)) {
		t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
		l2 = (l2 + INT64_C(1));
	}
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	t1 = vader_vm$canonical(l0, l2);
	return t1;
}

void* vader_vm$prepare(void* l0) {
	void* t0;
	t0 = vader_vm$prepare_for(l0, false);
	return t0;
}

static void* vader_vm$prepare_for(void* l0, bool l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1) {
		t0 = vader_vm$prepare_module(l0, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_vm$inline_leaf_calls(l0);
	l2 = vader_vm$prepare_module(t0, false);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2780u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_vm$prepare_module(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$prepare_module(void* l0, bool l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	int64_t l7, l8;
	vader_string_t l11 = 0;
	int32_t l12, l14, l15;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[12] = { &l4, &l5, &l0, &l2, &l3, &l6, &l9, &l10, &l13, &l16, &t0, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$verify_module(l0);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2779u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_vm$infer_module_tags(l0, l2);
	l4 = vader_vm$check_module_tags(l0, l2);
	l5 = l4;
	if (l4.tag == 2779u) {
		t0 = l5.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports));
	vader_array_t* _a0_arr = vader_array_reserve(874u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 2865u);
	l3 = (void*) _a0_arr;
	l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l4 = ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_service;
		vader_array_push((vader_array_t*) l3, l4);
		l8 = (l8 + INT64_C(1));
	}
	l6 = vader_vm$translate_module(l0, l2, l1);
	l9 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2779u)) {
		{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l6;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l9 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l10 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__i32_t* _a5_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a5_obj, 1538u);
	_a5_obj->f_ekeys = l6;
	_a5_obj->f_evals = l9;
	_a5_obj->f_index = l10;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a5_obj;
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l7 < l8)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
		l11 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_name;
		l12 = ((int32_t) (int64_t) l7);
		std_collections$Map$std_core$IndexSet$set_at__string__i32(l6, l11, l12);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_data_pool;
	l10 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
	l13 = vader_core_bytecode$data_pool_type_ids(l0);
	l9 = vader_vm$reduce_data_pool(l9, l10, l13);
	l10 = vader_vm$initial_globals(l0);
	l12 = vader_core_bytecode$main_function_index(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	l14 = vader_core_bytecode$find_string_array_type_id(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types);
	l15 = vader_vm$find_u8_array_type_id(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types);
	vader_array_t* _a7_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l13 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(925u, 1u, VADER_ARRAY_KIND_REF, 3796u);
	((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = vader_box_obj(0u, NULL).payload.obj;
	l16 = (void*) _a8_arr;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports));
	vader_array_t* _a9_arr = vader_array_repeat((vader_array_t*) l16, (int64_t) l7);
	l16 = (void*) _a9_arr;
	vader_struct_vader_vm$VmState_t* _a10_obj = (vader_struct_vader_vm$VmState_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VmState_t));
	vader_obj_header_init(_a10_obj, 2780u);
	_a10_obj->f_bc = l0;
	_a10_obj->f_data_pool = l9;
	_a10_obj->f_globals = l10;
	_a10_obj->f_main_index = l12;
	_a10_obj->f_string_array_type_id = l14;
	_a10_obj->f_u8_array_type_id = l15;
	_a10_obj->f_fn_index_by_name = l6;
	_a10_obj->f_import_services = l3;
	_a10_obj->f_adapters = l13;
	_a10_obj->f_program_library = INT64_C(0);
	_a10_obj->f_foreign_calls = l16;
	_a10_obj->f_reg = l2;
	_a10_obj->f_debuggable = l1;
	_a10_obj->f_io = vader_box_obj(0u, NULL).payload.obj;
	_a10_obj->f_comptime_working_directory = vader_box_obj(0u, NULL);
	_a10_obj->f_wit_handles = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$primitive_type_id(void* l0, vader_box_t l1) {
	vader_string_t l2;
	int64_t l3, l4;
	void* l5;
	void* l6;
	vader_string_t t0;
	l2 = vader_vm$describe_value_tag(l1);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l6 = l5;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1904u)) {
			t0 = vader_core_bytecode$val_type_name(((vader_struct_vader_core_bytecode$BcScalar_t*) l6)->f_val);
			if (t0 == l2) {
				return ((int32_t) (int64_t) l3);
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return INT32_C(-1);
}

static void* vader_vm$project_locals(void* l0, int32_t l1, void* l2, void* l3) {
	int64_t l4, l5, l8, l9, l17;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	void* l16 = NULL;
	int32_t l10, l11, l12;
	vader_string_t l14 = 0;
	vader_box_t l15 = vader_box_null();
	void* t0 = NULL;
	int32_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[10] = { &l15, &l0, &l2, &l3, &l6, &l7, &l13, &l16, &t0, &l14 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature)->f_params));
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_locals));
	l5 = vader_chk_add(i64, l4, l5);
	vader_array_t* _a0_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I32, 1124u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l5);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(419u, 1u, VADER_ARRAY_KIND_I32, 1124u);
	((int32_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l5);
	l7 = (void*) _a3_arr;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body));
	while ((l8 < l9)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_body);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
		t0 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l8);
		l10 = vader_core_bytecode$slot_touched(t0);
		if ((l10 >= INT32_C(0))) {
			if ((((int64_t) (int32_t) l10) < l5)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
				t1 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l10];
				if ((t1 < INT32_C(0))) {
					l11 = ((int32_t) (int64_t) l8);
					vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l10)
					((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l10] = (int32_t) l11;
				}
				l12 = ((int32_t) (int64_t) l8);
				vader_array_t* _a7_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l10)
				((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l10] = (int32_t) l12;
			}
		}
		l8 = (l8 + INT64_C(1));
	}
	vader_array_t* _a8_arr = vader_array_new(868u, 0u, VADER_ARRAY_KIND_REF, 2762u);
	l13 = (void*) _a8_arr;
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		l8 = vader_array_length(((vader_array_t*) l0));
		if ((l5 < l8)) {
			l14 = vader_vm$param_display_name(((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_signature, l5);
			vader_array_t* _a9_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l5)
			l15 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l5];
			l16 = vader_vm$project_var(l14, l15, l3, INT32_C(0));
			vader_array_push_ref((vader_array_t*) l13, l16);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l5 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_locals));
	while ((l5 < l8)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l2)->f_locals);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l5);
		l14 = ((vader_struct_vader_core_bytecode$BcLocal_t*) t0)->f_name;
		l9 = vader_chk_add(i64, l4, l5);
		l17 = vader_array_length(((vader_array_t*) l0));
		if ((l9 < l17)) {
			t2 = vader_vm$is_source_local(l14);
			if (t2) {
				t2 = vader_vm$slot_in_scope(l6, l7, l9, l1);
				if (t2) {
					vader_array_t* _a11_slotarr = ((vader_array_t*) l0);
					VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
					l15 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l9];
					l16 = vader_vm$project_var(l14, l15, l3, INT32_C(0));
					vader_array_push_ref((vader_array_t*) l13, l16);
				}
			}
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l13; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$project_struct_fields(void* l0, void* l1, int32_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l13 = NULL;
	int32_t l5;
	int64_t l6, l8, l10, l11;
	vader_string_t l9 = 0;
	vader_box_t l12 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[10] = { &l12, &t2, &l0, &l1, &l3, &l4, &l7, &l13, &t1, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(868u, 0u, VADER_ARRAY_KIND_REF, 2762u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_type_id;
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_types));
	t0 = vader_vm$in_range(l5, l6);
	if (t0) {
		l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l1)->f_types;
		l5 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_type_id;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1907u)) {
			l7 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l7)->f_fields;
			l6 = vader_array_length(((vader_array_t*) l7));
			l8 = INT64_C(0);
			while ((l8 < l6)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
				l9 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_name;
				vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1121u, l9));
				l8 = (l8 + INT64_C(1));
			}
		}
	}
	l6 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields));
	while ((l6 < l8)) {
		l10 = vader_array_length(((vader_array_t*) l4));
		if ((l6 < l10)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t2 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6];
			l9 = t2.payload.s;
		} else {
			l7 = (void*) vader_buffer_new((size_t) INT64_C(25));
			l11 = INT64_C(0);
			l11 = std_core$write_string_at(l7, l11, 2735u);
			l11 = std_core$write_int(l7, l11, l6);
			l9 = std_core$finish_buffer(l7, l11);
		}
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
		l12 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l6];
		l5 = vader_chk_add(i32, l2, INT32_C(1));
		l13 = vader_vm$project_var(l9, l12, l1, l5);
		vader_array_push_ref((vader_array_t*) l3, l13);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$project_var(vader_string_t l0, vader_box_t l1, void* l2, int32_t l3) {
	void* l4 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	int64_t l5, l6, l8;
	vader_string_t l9 = 0;
	vader_box_t l10 = vader_box_null();
	int32_t l11;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[9] = { &l1, &l10, &l2, &l4, &l7, &l12, &t0, &l0, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(868u, 0u, VADER_ARRAY_KIND_REF, 2762u);
	l4 = (void*) _a0_arr;
	if ((l3 < INT32_C(5))) {
		if ((l1.tag == 2737u || l1.tag == 2738u)) {
			t0 = l1.payload.obj;
			t1 = vader_vm$element_count(t0);
			l5 = std_math$min__i64(t1, INT64_C(64));
			l6 = INT64_C(0);
			while ((l6 < l5)) {
				l7 = (void*) vader_buffer_new((size_t) INT64_C(22));
				l8 = INT64_C(0);
				l8 = std_core$write_string_at(l7, l8, 1288u);
				l8 = std_core$write_int(l7, l8, l6);
				l8 = std_core$write_string_at(l7, l8, 1306u);
				l9 = std_core$finish_buffer(l7, l8);
				t0 = l1.payload.obj;
				l10 = vader_vm$element_at(t0, l6);
				l11 = vader_chk_add(i32, l3, INT32_C(1));
				l12 = vader_vm$project_var(l9, l10, l2, l11);
				vader_array_push_ref((vader_array_t*) l4, l12);
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
			}
		} else if (l1.tag == 2773u) {
			t0 = l1.payload.obj;
			l4 = vader_vm$project_struct_fields(t0, l2, l3);
		}
		l9 = vader_vm$display_value(l1);
		vader_struct_vader_vm$PauseVar_t* _a1_obj = (vader_struct_vader_vm$PauseVar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseVar_t));
		vader_obj_header_init(_a1_obj, 2762u);
		_a1_obj->f_name = l0;
		_a1_obj->f_value = l9;
		_a1_obj->f_children = l4;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_vm$display_value(l1);
	vader_struct_vader_vm$PauseVar_t* _a2_obj = (vader_struct_vader_vm$PauseVar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseVar_t));
	vader_obj_header_init(_a2_obj, 2762u);
	_a2_obj->f_name = l0;
	_a2_obj->f_value = l9;
	_a2_obj->f_children = l4;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$push_constant(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	int64_t l3;
	vader_box_t l4 = vader_box_null();
	int32_t l5;
	int64_t t0, t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l4, &l0, &l1, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$scalar_of(l1);
	if (l2 == NULL) {
		vader_host_std_core$Runtime$panic(3369u);
		vader_unreachable("a no-return call returned");
	} else {
		l4 = std_collections$Map$std_core$Index$at__AnyObject__i64(((vader_struct_vader_vm$Translation_t*) l0)->f_constants, l2);
		if (l4.tag == 0u) {
			vader_host_std_core$Runtime$panic(3370u);
			vader_unreachable("a no-return call returned");
		} else {
			l3 = ((int64_t) l4.payload.i);
			l2 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
			t0 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_slots;
			t1 = vader_chk_add(i64, t0, l3);
			l5 = ((int32_t) (int64_t) t1);
			vader_struct_vader_vm$Pending_t* _a0_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
			vader_obj_header_init(_a0_obj, 2763u);
			_a0_obj->f_kind = (uint8_t) 2;
			_a0_obj->f_register = l5;
			l6 = (void*) _a0_obj;
			vader_array_push_ref((vader_array_t*) l2, l6);
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	vader_gc_top = gc_frame.prev;
}

static void vader_vm$push_little_endian(void* l0, int64_t l1, int64_t l2) {
	int64_t l3, l4;
	uint8_t l5;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		l4 = vader_chk_mul(i64, l3, INT64_C(8));
		t0 = (((int32_t) (int64_t) ((l1 >> (l4 & 63)) & INT64_C(255))) & INT32_C(255));
		l5 = (uint8_t) (int32_t) t0;
		vader_array_push_u8((vader_array_t*) l0, (int32_t) (uint8_t) l5);
		l3 = (l3 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$push_register(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
	vader_struct_vader_vm$Pending_t* _a0_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
	vader_obj_header_init(_a0_obj, 2763u);
	_a0_obj->f_kind = (uint8_t) 0;
	_a0_obj->f_register = l1;
	l3 = (void*) _a0_obj;
	vader_array_push_ref((vader_array_t*) l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$push_val(void* l0, int64_t l1, vader_box_t l2) {
	void* l3;
	int64_t l4;
	vader_box_t l5;
	int32_t t0;
	double t1;
	bool t2;
	uint32_t t3;
	if (l2.tag == 1113u) {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		t0 = ((int32_t) l2.payload.i);
		l4 = ((int64_t) (int32_t) t0);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1] = (uint8_t) INT32_C(0);
		return;
	}
	if (l2.tag == 1114u) {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		l4 = ((int64_t) l2.payload.i);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1] = (uint8_t) INT32_C(1);
	} else if (l2.tag == 1112u) {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		t1 = ((double) l2.payload.f);
		l4 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t1 }).__vu));
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1] = (uint8_t) INT32_C(2);
	} else if (l2.tag == 1110u) {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		t2 = l2.payload.b;
		if (t2) {
			l4 = INT64_C(1);
		} else {
			l4 = INT64_C(0);
		}
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l1)
		((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l1)
		((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l1] = (uint8_t) INT32_C(3);
	} else if (l2.tag == 1111u) {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_payload;
		t3 = ((uint32_t) l2.payload.i);
		l4 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t3));
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l1)
		((int64_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l1)
		((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l1] = (uint8_t) INT32_C(4);
	} else if (l2.tag == 2756u) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l1)
		((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l1] = (uint8_t) INT32_C(5);
	} else {
		l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_stack;
		l5 = l2;
		vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l1)
		VADER_SATB_BOX(_a11_slotarr->buf, vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l1]);
		vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l1] = l5;
		VADER_WRITE_BARRIER(_a11_slotarr->buf);
		vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l1)
		((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l1] = (uint8_t) INT32_C(6);
	}
	return;
}

static uint8_t vader_vm$pushed_tags(void* l0, void* l1, void* l2, uint8_t l3) {
	uint8_t l4, l6;
	int32_t l5, l8;
	bool l7;
	void* l9;
	vader_box_t t0;
	int32_t t1;
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1947u || ((vader_obj_header_t*) l1)->type_index == 1965u || ((vader_obj_header_t*) l1)->type_index == 1966u || ((vader_obj_header_t*) l1)->type_index == 1967u || ((vader_obj_header_t*) l1)->type_index == 1968u || ((vader_obj_header_t*) l1)->type_index == 1969u || ((vader_obj_header_t*) l1)->type_index == 1970u || ((vader_obj_header_t*) l1)->type_index == 1971u || ((vader_obj_header_t*) l1)->type_index == 1977u || ((vader_obj_header_t*) l1)->type_index == 1978u || ((vader_obj_header_t*) l1)->type_index == 1980u || ((vader_obj_header_t*) l1)->type_index == 1981u || ((vader_obj_header_t*) l1)->type_index == 1982u || ((vader_obj_header_t*) l1)->type_index == 1983u || ((vader_obj_header_t*) l1)->type_index == 1984u || ((vader_obj_header_t*) l1)->type_index == 2010u || ((vader_obj_header_t*) l1)->type_index == 2033u || ((vader_obj_header_t*) l1)->type_index == 2044u || ((vader_obj_header_t*) l1)->type_index == 2049u))) {
		l4 = (uint8_t) 1;
		return l4;
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1883u || ((vader_obj_header_t*) l1)->type_index == 1960u || ((vader_obj_header_t*) l1)->type_index == 1985u || ((vader_obj_header_t*) l1)->type_index == 1986u || ((vader_obj_header_t*) l1)->type_index == 1987u || ((vader_obj_header_t*) l1)->type_index == 1988u || ((vader_obj_header_t*) l1)->type_index == 1989u || ((vader_obj_header_t*) l1)->type_index == 1990u || ((vader_obj_header_t*) l1)->type_index == 1991u || ((vader_obj_header_t*) l1)->type_index == 1997u || ((vader_obj_header_t*) l1)->type_index == 1998u || ((vader_obj_header_t*) l1)->type_index == 2000u || ((vader_obj_header_t*) l1)->type_index == 2001u || ((vader_obj_header_t*) l1)->type_index == 2002u || ((vader_obj_header_t*) l1)->type_index == 2003u || ((vader_obj_header_t*) l1)->type_index == 2004u || ((vader_obj_header_t*) l1)->type_index == 2024u || ((vader_obj_header_t*) l1)->type_index == 2050u || ((vader_obj_header_t*) l1)->type_index == 2055u))) {
		l4 = (uint8_t) 2;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1914u || ((vader_obj_header_t*) l1)->type_index == 1915u || ((vader_obj_header_t*) l1)->type_index == 1943u || ((vader_obj_header_t*) l1)->type_index == 1944u || ((vader_obj_header_t*) l1)->type_index == 1945u || ((vader_obj_header_t*) l1)->type_index == 1946u || ((vader_obj_header_t*) l1)->type_index == 1948u || ((vader_obj_header_t*) l1)->type_index == 1949u || ((vader_obj_header_t*) l1)->type_index == 1950u || ((vader_obj_header_t*) l1)->type_index == 1956u || ((vader_obj_header_t*) l1)->type_index == 1958u || ((vader_obj_header_t*) l1)->type_index == 1959u || ((vader_obj_header_t*) l1)->type_index == 2007u))) {
		l4 = (uint8_t) 4;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1917u || ((vader_obj_header_t*) l1)->type_index == 1918u || ((vader_obj_header_t*) l1)->type_index == 1919u || ((vader_obj_header_t*) l1)->type_index == 1920u || ((vader_obj_header_t*) l1)->type_index == 1951u || ((vader_obj_header_t*) l1)->type_index == 1952u || ((vader_obj_header_t*) l1)->type_index == 1953u || ((vader_obj_header_t*) l1)->type_index == 1954u || ((vader_obj_header_t*) l1)->type_index == 1955u || ((vader_obj_header_t*) l1)->type_index == 1957u || ((vader_obj_header_t*) l1)->type_index == 1972u || ((vader_obj_header_t*) l1)->type_index == 1973u || ((vader_obj_header_t*) l1)->type_index == 1974u || ((vader_obj_header_t*) l1)->type_index == 1975u || ((vader_obj_header_t*) l1)->type_index == 1976u || ((vader_obj_header_t*) l1)->type_index == 1979u || ((vader_obj_header_t*) l1)->type_index == 1992u || ((vader_obj_header_t*) l1)->type_index == 1993u || ((vader_obj_header_t*) l1)->type_index == 1994u || ((vader_obj_header_t*) l1)->type_index == 1995u || ((vader_obj_header_t*) l1)->type_index == 1996u || ((vader_obj_header_t*) l1)->type_index == 1999u || ((vader_obj_header_t*) l1)->type_index == 2019u || ((vader_obj_header_t*) l1)->type_index == 2020u || ((vader_obj_header_t*) l1)->type_index == 2035u || ((vader_obj_header_t*) l1)->type_index == 2038u || ((vader_obj_header_t*) l1)->type_index == 2042u || ((vader_obj_header_t*) l1)->type_index == 2045u || ((vader_obj_header_t*) l1)->type_index == 2046u || ((vader_obj_header_t*) l1)->type_index == 2047u || ((vader_obj_header_t*) l1)->type_index == 2048u || ((vader_obj_header_t*) l1)->type_index == 2051u || ((vader_obj_header_t*) l1)->type_index == 2052u || ((vader_obj_header_t*) l1)->type_index == 2053u || ((vader_obj_header_t*) l1)->type_index == 2054u))) {
		l4 = (uint8_t) 8;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1932u)) {
		l4 = (uint8_t) 16;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2017u)) {
		l4 = (uint8_t) 32;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2031u || ((vader_obj_header_t*) l1)->type_index == 2036u))) {
		l4 = vader_vm$tags_of_val((uint8_t) 3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2030u)) {
		l4 = vader_vm$tags_of_val((uint8_t) 4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2037u)) {
		l4 = (uint8_t) 8;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2032u)) {
		l4 = (uint8_t) 64;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1933u || ((vader_obj_header_t*) l1)->type_index == 1934u))) {
		l4 = vader_vm$integer_tags(VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$CheckedArith_t, f_kind, l1));
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1884u || ((vader_obj_header_t*) l1)->type_index == 1888u || ((vader_obj_header_t*) l1)->type_index == 1889u || ((vader_obj_header_t*) l1)->type_index == 1891u || ((vader_obj_header_t*) l1)->type_index == 1923u || ((vader_obj_header_t*) l1)->type_index == 1924u || ((vader_obj_header_t*) l1)->type_index == 1936u || ((vader_obj_header_t*) l1)->type_index == 1961u || ((vader_obj_header_t*) l1)->type_index == 1962u || ((vader_obj_header_t*) l1)->type_index == 2015u || ((vader_obj_header_t*) l1)->type_index == 2034u || ((vader_obj_header_t*) l1)->type_index == 2040u || ((vader_obj_header_t*) l1)->type_index == 2043u || ((vader_obj_header_t*) l1)->type_index == 2060u))) {
		l4 = (uint8_t) 64;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2011u)) {
		l5 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l1)->f_slot;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l5, 1126u);
		l4 = ((uint8_t) t0.payload.i);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2013u)) {
		l4 = l3;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2021u)) {
		l5 = ((vader_struct_vader_core_bytecode$Retag_t*) l1)->f_type_id;
		l4 = vader_vm$retag_tags(l0, l3, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2018u)) {
		l5 = ((vader_struct_vader_core_bytecode$RefCast_t*) l1)->f_type_id;
		l4 = vader_vm$cast_tags(l0, l3, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1935u)) {
		l6 = ((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target;
		if (l6 == INT32_C(0)) {
			l4 = (uint8_t) 1;
		} else if (l6 == INT32_C(1)) {
			l4 = (uint8_t) 2;
		} else {
			if (l6 == INT32_C(2)) {
				l7 = true;
			} else {
				l7 = l6 == INT32_C(3);
			}
			if (l7) {
				l4 = (uint8_t) 4;
			} else {
				if (!(l6 == INT32_C(4))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l4 = (uint8_t) 16;
			}
		}
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2039u || ((vader_obj_header_t*) l1)->type_index == 2056u))) {
		l5 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_type_id, l1);
		l8 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_field_index, l1);
		l4 = vader_vm$field_tags(l0, l5, l8);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1882u)) {
		l5 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l1)->f_type_id;
		l4 = vader_vm$element_tags(l0, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1963u)) {
		l5 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l1)->f_index;
		l4 = vader_vm$global_tags(l0, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1887u)) {
		l4 = (uint8_t) 127;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2008u)) {
		t1 = (INT32_C(1) | INT32_C(16));
		l4 = (uint8_t) (int32_t) t1;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2009u)) {
		t1 = (INT32_C(2) | INT32_C(1));
		l4 = (uint8_t) (int32_t) t1;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1931u)) {
		l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_types;
		l5 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l1)->f_type_id;
		l9 = vader_core_bytecode$fn_at(l9, l5);
		if (l9 == NULL) {
			l4 = (uint8_t) 127;
		} else {
			l5 = ((vader_struct_vader_core_bytecode$BcFn_t*) l9)->f_return_type;
			l4 = vader_vm$tags_of_type(l0, l5);
		}
	} else {
		if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1880u || ((vader_obj_header_t*) l1)->type_index == 1881u || ((vader_obj_header_t*) l1)->type_index == 1885u || ((vader_obj_header_t*) l1)->type_index == 1886u || ((vader_obj_header_t*) l1)->type_index == 1890u || ((vader_obj_header_t*) l1)->type_index == 1916u || ((vader_obj_header_t*) l1)->type_index == 1921u || ((vader_obj_header_t*) l1)->type_index == 1922u || ((vader_obj_header_t*) l1)->type_index == 1925u || ((vader_obj_header_t*) l1)->type_index == 1929u || ((vader_obj_header_t*) l1)->type_index == 1930u || ((vader_obj_header_t*) l1)->type_index == 1938u || ((vader_obj_header_t*) l1)->type_index == 1939u || ((vader_obj_header_t*) l1)->type_index == 1940u || ((vader_obj_header_t*) l1)->type_index == 1941u || ((vader_obj_header_t*) l1)->type_index == 1942u || ((vader_obj_header_t*) l1)->type_index == 1964u || ((vader_obj_header_t*) l1)->type_index == 2005u || ((vader_obj_header_t*) l1)->type_index == 2012u || ((vader_obj_header_t*) l1)->type_index == 2014u || ((vader_obj_header_t*) l1)->type_index == 2016u || ((vader_obj_header_t*) l1)->type_index == 2022u || ((vader_obj_header_t*) l1)->type_index == 2026u || ((vader_obj_header_t*) l1)->type_index == 2027u || ((vader_obj_header_t*) l1)->type_index == 2028u || ((vader_obj_header_t*) l1)->type_index == 2029u || ((vader_obj_header_t*) l1)->type_index == 2041u || ((vader_obj_header_t*) l1)->type_index == 2057u || ((vader_obj_header_t*) l1)->type_index == 2058u || ((vader_obj_header_t*) l1)->type_index == 2059u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l4 = (uint8_t) 0;
	}
	return l4;
}

static void* vader_vm$read_array(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0.tag == 2737u || l0.tag == 2738u))) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(49) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 605u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l0.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$read_back_mirror(void* l0, int64_t l1, void* l2, void* l3, void* l4, int32_t l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l32 = NULL;
	void* l34 = NULL;
	void* l37 = NULL;
	int64_t l7, l8, l11, l12, l19, l20, l25, l29, l30, l35, l40;
	vader_box_t l10 = vader_box_null(), l26 = vader_box_null(), l31 = vader_box_null(), l33 = vader_box_null(), l36 = vader_box_null(), l39 = vader_box_null();
	int32_t l15, l22, l23;
	uint8_t l28, l41;
	bool l38;
	void* t0 = NULL;
	int32_t t1;
	int64_t t2;
	uint8_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 18u };
	void* gc_roots[24] = {
		&l10, &l26, &l31, &l33, &l36, &l39, &l0, &l2, &l3, &l4, &l6, &l9, &l13, &l14, &l16, &l17,
		&l18, &l21, &l24, &l27, &l32, &l34, &l37, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l5 >= INT32_C(16))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = vader_core_bytecode$c_struct_layout(l3, l4);
	l7 = INT64_C(0);
	l8 = vader_array_length(((vader_array_t*) l3));
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		l9 = vader_core_bytecode$nested_mirror(t0, l4);
		if (l9 == NULL) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
			vader_core_bytecode$c_array_member(t0, l4, &t1, &t2, &t3);
			l41 = t3;
			l40 = t2;
			if (t1 == INT32_C(0)) {
				l16 = vader_box_obj(0u, NULL).payload.obj;
			} else {
				vader_struct_vader_core_bytecode$CArrayMember_t* _a2_obj = (vader_struct_vader_core_bytecode$CArrayMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CArrayMember_t));
				vader_obj_header_init(_a2_obj, 1927u);
				_a2_obj->f_length = l40;
				_a2_obj->f_element = l41;
				l16 = (void*) _a2_obj;
			}
			l17 = l16;
			if (l17 == NULL) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
				t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
				l26 = vader_core_bytecode$c_field_width(t0, l4);
				if (l26.tag == 0u) {
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l25 = ((int64_t) l26.payload.i);
				vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
				l27 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l7);
				l28 = vader_vm$field_val_type(l4, l27);
				vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l6)->f_offsets);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
				l29 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l7];
				l30 = vader_chk_add(i64, l1, l29);
				l31 = vader_vm$written_scalar(l0, l30, l25, l28);
				vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
				t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
				l32 = vader_core_bytecode$resource_at(t0, l4);
				if (l32 == NULL) {
					l37 = ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields;
					vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
					VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
					t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
					l38 = vader_core_bytecode$is_nullable_pointer_field(t0, l4);
					l39 = vader_vm$or_null_pointer(l31, l38);
					vader_array_t* _a8_slotarr = ((vader_array_t*) l37);
					VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
					VADER_SATB_BOX(_a8_slotarr->buf, vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l7]);
					vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l7] = l39;
					VADER_WRITE_BARRIER(_a8_slotarr->buf);
					l7 = (l7 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l7)
				l33 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l7];
				if (!(l33.tag == 2773u)) {
					vader_host_std_core$Runtime$panic(3999u);
					vader_unreachable("a no-return call returned");
				}
				t0 = l33.payload.obj;
				l34 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
				l35 = vader_core_bytecode$resource_address_rank(l32);
				l36 = vader_vm$or_null_pointer(l31, true);
				vader_array_t* _a10_slotarr = ((vader_array_t*) l34);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l35)
				VADER_SATB_BOX(_a10_slotarr->buf, vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) l35]);
				vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) l35] = l36;
				VADER_WRITE_BARRIER(_a10_slotarr->buf);
				l7 = (l7 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l18 = ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields;
			vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l6)->f_offsets);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l7)
			l19 = ((int64_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l7];
			l20 = vader_chk_add(i64, l1, l19);
			l21 = l17;
			vader_array_t* _a12_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l7)
			t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l7);
			l22 = ((vader_struct_vader_core_bytecode$BcField_t*) t0)->f_type_index;
			l23 = vader_core_bytecode$held_type(l4, l22);
			l24 = vader_vm$written_array(l0, l20, l21, l23);
			vader_array_t* _a13_slotarr = ((vader_array_t*) l18);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l7)
			VADER_SATB_BOX(_a13_slotarr->buf, vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) l7]);
			vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) l7] = vader_ref_box(l24);
			VADER_WRITE_BARRIER(_a13_slotarr->buf);
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l7)
		l10 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l7];
		if (l10.tag == 2773u) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l6)->f_offsets);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l7)
			l11 = ((int64_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l7];
			l12 = vader_chk_add(i64, l1, l11);
			l13 = l10.payload.obj;
			l14 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l9)->f_fields;
			l15 = vader_chk_add(i32, l5, INT32_C(1));
			vader_vm$read_back_mirror(l0, l12, l13, l14, l4, l15);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$read_bool(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 1110u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(48) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 606u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = l0.payload.b;
	{ vader_box_t __vret = vader_box_bool(1110u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_f64(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	double t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 1112u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 607u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((double) l0.payload.f);
	{ vader_box_t __vret = vader_box_f64(1112u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static double vader_vm$read_float(void* l0, int64_t l1, int64_t l2) {
	uint64_t t0;
	double t1;
	t0 = vader_core_bytecode$read_le(l0, l1, l2);
	t1 = vader_vm$float_from_bits(t0, l2);
	return t1;
}

static void* vader_vm$read_fn(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 2745u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 608u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l0.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_i32(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	int64_t l6, l7;
	void* l8 = NULL;
	int32_t t0;
	uint32_t t1;
	int64_t t2;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[8] = { &l0, &l3, &l8, &t4, &l2, &l4, &l5, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1113u) {
		t0 = ((int32_t) l0.payload.i);
		l3 = vader_box_i32(1113u, t0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1111u) {
		t1 = ((uint32_t) l0.payload.i);
		l3 = vader_box_i32(1113u, ((int32_t) ((int32_t) (uint32_t) t1)));
	} else if (l0.tag == 1114u) {
		t2 = ((int64_t) l0.payload.i);
		l3 = vader_box_i32(1113u, ((int32_t) (int64_t) t2));
	} else {
		l4 = l2;
		l5 = vader_vm$describe_value_tag(l0);
		l6 = (int64_t) vader_string_byte_len(l4);
		l7 = (int64_t) vader_string_byte_len(l5);
		l6 = (l6 + l7);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l8, l6, l4);
		l6 = std_core$write_string_at(l8, l6, 118u);
		l7 = ((int64_t) (int32_t) l1);
		l6 = std_core$write_int(l8, l6, l7);
		l6 = std_core$write_string_at(l8, l6, 609u);
		l6 = std_core$write_string_at(l8, l6, l5);
		t3 = std_core$finish_buffer(l8, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t3;
		t4 = (void*) _a0_obj;
		l3 = vader_ref_box(t4);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_i64(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	int64_t l6, l7;
	void* l8 = NULL;
	int64_t t0;
	int32_t t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[8] = { &l0, &l3, &l8, &t3, &l2, &l4, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1114u) {
		t0 = ((int64_t) l0.payload.i);
		l3 = vader_box_i64(1114u, t0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1113u) {
		t1 = ((int32_t) l0.payload.i);
		l3 = vader_box_i64(1114u, ((int64_t) (int32_t) t1));
	} else {
		l4 = l2;
		l5 = vader_vm$describe_value_tag(l0);
		l6 = (int64_t) vader_string_byte_len(l4);
		l7 = (int64_t) vader_string_byte_len(l5);
		l6 = (l6 + l7);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l8, l6, l4);
		l6 = std_core$write_string_at(l8, l6, 118u);
		l7 = ((int64_t) (int32_t) l1);
		l6 = std_core$write_int(l8, l6, l7);
		l6 = std_core$write_string_at(l8, l6, 610u);
		l6 = std_core$write_string_at(l8, l6, l5);
		t2 = std_core$finish_buffer(l8, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t2;
		t3 = (void*) _a0_obj;
		l3 = vader_ref_box(t3);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$read_little_endian(void* l0, int64_t l1, int64_t l2, bool l3) {
	uint64_t t0;
	int64_t t1;
	t0 = vader_core_bytecode$read_le(l0, l1, l2);
	t1 = vader_vm$at_width(((int64_t) (uint64_t) t0), l2, l3);
	return t1;
}

static vader_box_t vader_vm$read_numeric_as_f32(vader_box_t l0, bool l1, int32_t l2) {
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	double t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u };
	void* gc_roots[4] = { &l0, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1114u) {
		if (l1) {
			t0 = ((int64_t) l0.payload.i);
			{ vader_box_t __vret = vader_box_f64(1130u, (double) ((float) (uint64_t) t0)); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = ((int64_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_f64(1130u, (double) ((float) (int64_t) t0)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_vm$read_numeric_as_f64(l0, l2);
	l4 = l3;
	if (l3.tag == 2776u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((double) l3.payload.f);
	{ vader_box_t __vret = vader_box_f64(1130u, (double) ((float) (double) t2)); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_numeric_as_f64(vader_box_t l0, int32_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	int32_t t0;
	int64_t t1;
	double t2;
	uint32_t t3;
	vader_string_t t4 = 0;
	void* t5 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l5, &t5, &l3, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1113u) {
		t0 = ((int32_t) l0.payload.i);
		l2 = vader_box_f64(1131u, ((double) (int32_t) t0));
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1114u) {
		t1 = ((int64_t) l0.payload.i);
		l2 = vader_box_f64(1131u, ((double) (int64_t) t1));
	} else if (l0.tag == 1112u) {
		t2 = ((double) l0.payload.f);
		l2 = vader_box_f64(1131u, t2);
	} else if (l0.tag == 1111u) {
		t3 = ((uint32_t) l0.payload.i);
		l2 = vader_box_f64(1131u, ((double) (uint32_t) ((int32_t) (uint32_t) t3)));
	} else {
		l3 = vader_vm$describe_value_tag(l0);
		l4 = (int64_t) vader_string_byte_len(l3);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(55) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l5, l4, 2501u);
		l6 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l5, l4, l6);
		l4 = std_core$write_string_at(l5, l4, 600u);
		l4 = std_core$write_string_at(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 114u);
		t4 = std_core$finish_buffer(l5, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t4;
		t5 = (void*) _a0_obj;
		l2 = vader_ref_box(t5);
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_numeric_as_i64(vader_box_t l0, int32_t l1) {
	vader_box_t l2 = vader_box_null();
	vader_string_t l3 = 0;
	int64_t l4, l6;
	void* l5 = NULL;
	int64_t t0;
	int32_t t1;
	double t2;
	uint32_t t3;
	bool t4;
	vader_string_t t5 = 0;
	void* t6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l5, &t6, &l3, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1114u) {
		t0 = ((int64_t) l0.payload.i);
		l2 = vader_box_i64(1125u, t0);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1113u) {
		t1 = ((int32_t) l0.payload.i);
		l2 = vader_box_i64(1125u, ((int64_t) (int32_t) t1));
	} else if (l0.tag == 1112u) {
		t2 = ((double) l0.payload.f);
		l2 = vader_box_i64(1125u, ((int64_t) (double) t2));
	} else if (l0.tag == 1111u) {
		t3 = ((uint32_t) l0.payload.i);
		l2 = vader_box_i64(1125u, ((int64_t) (uint32_t) ((int32_t) (uint32_t) t3)));
	} else if (l0.tag == 1110u) {
		t4 = l0.payload.b;
		if (t4) {
			l2 = vader_box_i64(1125u, INT64_C(1));
		} else {
			l2 = vader_box_i64(1125u, INT64_C(0));
		}
	} else {
		l3 = vader_vm$describe_value_tag(l0);
		l4 = (int64_t) vader_string_byte_len(l3);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(59) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l5, l4, 2501u);
		l6 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l5, l4, l6);
		l4 = std_core$write_string_at(l5, l4, 600u);
		l4 = std_core$write_string_at(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 115u);
		t5 = std_core$finish_buffer(l5, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t5;
		t6 = (void*) _a0_obj;
		l2 = vader_ref_box(t6);
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$read_obj(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 2757u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 611u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l0.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_scalar_word(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_box_t l3 = vader_box_null();
	bool t0;
	vader_box_t t1 = vader_box_null();
	uint32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l3, &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$representation_of(l0);
	if (l3.tag == 1110u) {
		t0 = l3.payload.b;
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return vader_box_i64(1114u, INT64_C(1)); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_i64(1114u, INT64_C(0)); }
	}
	if (!(l3.tag == 1111u)) {
		t1 = vader_vm$read_i64(l3, l1, l2);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((uint32_t) l3.payload.i);
	{ vader_box_t __vret = vader_box_i64(1114u, ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2))); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_string(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 1116u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 612u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l0.payload.s;
	{ vader_box_t __vret = vader_box_string(1116u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$read_struct(vader_box_t l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 2773u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 118u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 613u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l0.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$read_struct_field(vader_box_t l0, int32_t l1, int32_t l2, vader_string_t l3) {
	vader_box_t l4 = vader_box_null();
	vader_string_t l5 = 0;
	bool l6;
	int64_t l7, l8;
	void* l9 = NULL;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l4, &t1, &l9, &t0, &l3, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 2773u)) {
		l4 = l0;
		l5 = concat_2(l3, 257u);
		t0 = vader_vm$read_struct(l4, l2, l5);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 < INT32_C(0))) {
		l6 = true;
	} else {
		l7 = ((int64_t) (int32_t) l1);
		t0 = l0.payload.obj;
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
		l6 = (l7 >= l8);
	}
	if (!(l6)) {
		t0 = l0.payload.obj;
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1];
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l3;
	l7 = (int64_t) vader_string_byte_len(l5);
	l9 = (void*) vader_buffer_new((size_t) (INT64_C(108) + l7));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l9, l7, l5);
	l7 = std_core$write_string_at(l9, l7, 154u);
	l8 = ((int64_t) (int32_t) l1);
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 243u);
	t0 = l0.payload.obj;
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 156u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l9, l7, l8);
	t2 = std_core$finish_buffer(l9, l7);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t2;
	t0 = (void*) _a1_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$receiver_trap(void* l0, int64_t l1, void* l2, int64_t l3, vader_string_t l4, vader_string_t l5) {
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	int64_t l8, l10;
	void* l9 = NULL;
	vader_box_t t0 = vader_box_null();
	int32_t t1;
	vader_string_t t2 = 0;
	vader_string_t t3 = 0;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 6u };
	void* gc_roots[11] = { &t0, &l0, &l2, &l9, &t4, &l4, &l5, &l6, &l7, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$register_value(l0, l1);
	l6 = vader_vm$describe_value_tag(t0);
	l7 = l4;
	l8 = (int64_t) vader_string_byte_len(l7);
	l9 = (void*) vader_buffer_new((size_t) (INT64_C(36) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l9, l8, l7);
	l8 = std_core$write_string_at(l9, l8, 258u);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l10 = ((int64_t) (int32_t) t1);
	l8 = std_core$write_int(l9, l8, l10);
	t2 = std_core$finish_buffer(l9, l8);
	t3 = concat_5(t2, 604u, l5, 467u, l6);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2776u);
	_a1_obj->f_message = t3;
	t4 = (void*) _a1_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$receiver_type_id_of(void* l0, vader_box_t l1) {
	vader_box_t l2;
	void* t0;
	int32_t t1;
	if ((l1.tag == 2737u || l1.tag == 2738u || l1.tag == 2745u || l1.tag == 2755u || l1.tag == 2773u)) {
		t0 = l1.payload.obj;
		t1 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
		return t1;
	}
	l2 = l1;
	t1 = vader_vm$primitive_type_id(l0, l2);
	return t1;
}

static void* vader_vm$reduce_data_pool(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l12 = NULL;
	void* l19 = NULL;
	void* l23 = NULL;
	int64_t l4, l5, l9, l10, l13, l14, l20, l21;
	vader_string_t l11 = 0;
	uint64_t l15;
	vader_box_t l16 = vader_box_null(), l22 = vader_box_null();
	int32_t l17;
	bool l18;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 11u, .natoms = 1u };
	void* gc_roots[15] = {
		&l16, &l22, &t1, &l0, &l1, &l2, &l3, &l6, &l7, &l8, &l12, &l19, &l23, &t2, &l11,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(859u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2737u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_array_t* _a2_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
		l7 = (void*) _a2_arr;
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1906u)) {
			l8 = ((vader_struct_vader_core_bytecode$BcStrData_t*) l6)->f_values;
			l9 = vader_array_length(((vader_array_t*) l8));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l10];
				l11 = t1.payload.s;
				vader_array_push((vader_array_t*) l7, vader_box_string(1116u, l11));
				l10 = (l10 + INT64_C(1));
			}
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1902u)) {
			l12 = ((vader_struct_vader_core_bytecode$BcPrimData_t*) l6)->f_items;
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l14)
				t0 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l14];
				l15 = (uint64_t) (int64_t) t0;
				l16 = vader_vm$value_from_bits(((vader_struct_vader_core_bytecode$BcPrimData_t*) l6)->f_kind, l15);
				vader_array_push((vader_array_t*) l7, l16);
				l14 = (l14 + INT64_C(1));
			}
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1892u)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l4)
			l17 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l4];
			l18 = vader_vm$holds_boxes(l1, l17);
			l19 = ((vader_struct_vader_core_bytecode$BcAggregateData_t*) l6)->f_elements;
			l20 = vader_array_length(((vader_array_t*) l19));
			l21 = INT64_C(0);
			while ((l21 < l20)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) l19);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l21)
				t2 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l21);
				l22 = vader_vm$bc_value_to_vm(t2, l1, l18);
				vader_array_push((vader_array_t*) l7, l22);
				l21 = (l21 + INT64_C(1));
				VADER_POLL()
			}
		}
		vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l4)
		t3 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l4];
		vader_struct_vader_vm$ArrayVal_t* _a8_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
		vader_obj_header_init(_a8_obj, 2737u);
		_a8_obj->f_type_id = t3;
		_a8_obj->f_elements = l7;
		_a8_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
		l23 = (void*) _a8_obj;
		vader_array_push_ref((vader_array_t*) l3, l23);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$ref_type_matches(void* l0, vader_box_t l1, vader_string_t l2) {
	bool l3;
	int32_t l4;
	void* t0;
	bool t1;
	if (l2 == 0u) {
		if (l1.tag == 2773u) {
			l3 = true;
			return l3;
		}
		if ((l1.tag == 2737u || l1.tag == 2738u)) {
			l3 = true;
		} else if (l1.tag == 2745u) {
			l3 = true;
		} else {
			l3 = false;
		}
		return l3;
	}
	if ((l1.tag == 2737u || l1.tag == 2738u || l1.tag == 2745u || l1.tag == 2755u || l1.tag == 2773u)) {
		t0 = l1.payload.obj;
		l4 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
		t1 = vader_vm$trait_implemented_by(l0, l2, l4);
		return t1;
	}
	return false;
}

static vader_box_t vader_vm$reg_call(void* l0, void* l1, void* l2, int32_t l3, int64_t l4, int64_t l5, int64_t l6, bool l7) {
	void* l8 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l54 = NULL;
	void* l62 = NULL;
	void* l113 = NULL;
	void* l123 = NULL;
	void* l211 = NULL;
	void* l219 = NULL;
	void* l270 = NULL;
	void* l280 = NULL;
	void* l619 = NULL;
	void* l621 = NULL;
	void* l628 = NULL;
	void* l635 = NULL;
	void* l636 = NULL;
	void* l639 = NULL;
	void* l662 = NULL;
	void* l670 = NULL;
	void* l697 = NULL;
	void* l698 = NULL;
	void* l703 = NULL;
	void* l704 = NULL;
	void* l705 = NULL;
	void* l760 = NULL;
	void* l780 = NULL;
	void* l793 = NULL;
	void* l795 = NULL;
	int64_t l9, l10, l11, l12, l13, l20, l21, l22, l23, l24, l25, l28, l29, l30, l31, l32, l55, l56, l63, l64, l114, l115, l124, l125, l193, l195, l196, l199, l201, l202, l205, l207, l208, l210, l212, l213, l216, l218, l220, l221, l224, l227, l229, l230, l233, l235, l236, l239, l241, l242, l245, l247, l248, l251, l253, l254, l260, l263, l264, l267, l269, l271, l272, l277, l279, l281, l282, l287, l290, l292, l296, l298, l302, l304, l308, l310, l314, l316, l320, l322, l450, l454, l458, l462, l464, l468, l471, l474, l477, l479, l482, l485, l488, l492, l496, l500, l504, l506, l514, l516, l521, l541, l543, l545, l547, l549, l551, l553, l555, l572, l576, l577, l581, l582, l587, l588, l594, l595, l597, l599, l600, l605, l606, l610, l611, l612, l616, l618, l623, l624, l626, l627, l629, l630, l631, l632, l637, l638, l642, l643, l648, l649, l650, l651, l660, l661, l667, l668, l671, l672, l673, l674, l675, l676, l695, l696, l700, l701, l702, l706, l707, l709, l710, l714, l715, l717, l718, l720, l724, l726, l727, l729, l730, l731, l732, l733, l735, l740, l741, l742, l748, l749, l751, l752, l753, l754, l756, l761, l762, l763, l764, l765, l766, l767, l768, l769, l770, l771, l772, l773, l774, l775, l776, l777, l779, l781, l782, l786, l787, l788, l789, l790, l791, l792, l794, l796;
	int32_t l19, l34, l35, l36, l37, l38, l39, l40, l41, l42, l43, l44, l45, l46, l47, l48, l49, l50, l51, l52, l53, l57, l58, l59, l60, l61, l65, l66, l67, l68, l69, l70, l71, l72, l73, l74, l75, l76, l77, l78, l79, l80, l81, l82, l83, l84, l85, l86, l87, l88, l89, l90, l91, l92, l93, l94, l95, l96, l97, l98, l100, l101, l103, l104, l105, l106, l107, l108, l109, l110, l111, l112, l116, l117, l120, l121, l122, l126, l127, l130, l131, l132, l133, l134, l135, l137, l138, l139, l140, l141, l143, l144, l145, l146, l147, l149, l150, l151, l152, l153, l155, l156, l157, l158, l159, l161, l162, l163, l164, l165, l167, l168, l170, l173, l174, l176, l179, l180, l182, l185, l186, l188, l191, l192, l194, l197, l198, l200, l203, l204, l206, l209, l214, l215, l217, l222, l223, l225, l226, l228, l231, l232, l234, l237, l238, l240, l243, l244, l246, l249, l250, l252, l255, l256, l258, l261, l262, l265, l266, l268, l273, l274, l278, l283, l284, l288, l289, l291, l294, l295, l297, l300, l301, l303, l306, l307, l309, l312, l313, l315, l318, l319, l321, l324, l325, l327, l330, l331, l333, l336, l337, l339, l342, l343, l345, l348, l349, l351, l354, l355, l357, l360, l361, l363, l366, l367, l369, l372, l373, l375, l378, l379, l381, l384, l385, l387, l390, l391, l393, l396, l397, l399, l400, l402, l405, l406, l408, l411, l412, l414, l417, l418, l420, l423, l424, l426, l429, l430, l432, l435, l436, l438, l441, l442, l444, l447, l448, l452, l453, l456, l457, l460, l461, l463, l466, l467, l470, l473, l476, l478, l481, l484, l487, l490, l494, l498, l502, l505, l508, l509, l510, l511, l512, l513, l515, l517, l518, l519, l522, l523, l524, l525, l526, l527, l528, l529, l530, l531, l532, l533, l534, l535, l536, l537, l538, l539, l540, l542, l544, l546, l548, l550, l552, l554, l556, l558, l560, l562, l564, l566, l568, l570, l575, l578, l585, l586, l591, l592, l596, l598, l603, l609, l615, l617, l622, l640, l645, l653, l655, l656, l657, l664, l665, l666, l681, l682, l683, l684, l685, l687, l688, l689, l690, l691, l692, l699, l711, l716, l722, l738, l739, l744, l745, l746, l785;
	uint8_t l26, l33, l491, l495, l499, l503, l734, l755, l778;
	vader_box_t l27 = vader_box_null(), l451 = vader_box_null(), l455 = vader_box_null(), l459 = vader_box_null(), l465 = vader_box_null(), l469 = vader_box_null(), l472 = vader_box_null(), l475 = vader_box_null(), l480 = vader_box_null(), l483 = vader_box_null(), l486 = vader_box_null(), l489 = vader_box_null(), l493 = vader_box_null(), l497 = vader_box_null(), l501 = vader_box_null(), l507 = vader_box_null(), l573 = vader_box_null(), l574 = vader_box_null(), l579 = vader_box_null(), l580 = vader_box_null(), l584 = vader_box_null(), l590 = vader_box_null(), l602 = vader_box_null(), l608 = vader_box_null(), l614 = vader_box_null(), l625 = vader_box_null(), l633 = vader_box_null(), l634 = vader_box_null(), l641 = vader_box_null(), l644 = vader_box_null(), l652 = vader_box_null(), l654 = vader_box_null(), l658 = vader_box_null(), l659 = vader_box_null(), l669 = vader_box_null(), l677 = vader_box_null(), l679 = vader_box_null(), l693 = vader_box_null(), l694 = vader_box_null(), l708 = vader_box_null(), l719 = vader_box_null(), l723 = vader_box_null(), l736 = vader_box_null(), l737 = vader_box_null(), l743 = vader_box_null(), l757 = vader_box_null(), l758 = vader_box_null(), l759 = vader_box_null();
	uint32_t l99, l102, l118, l119, l128, l129, l169, l171, l175, l177, l181, l183, l187, l189, l520, l557, l559, l561, l563;
	bool l136, l142, l148, l154, l160, l166, l172, l178, l184, l190, l293, l299, l305, l311, l317, l323, l329, l335, l341, l347, l404, l410, l416, l422, l428, l434, l437, l439, l440, l443, l445, l446, l449, l593, l604, l646, l647, l663, l678, l680, l686, l712, l713, l721, l725, l728, l747, l750, l783, l784;
	uint64_t l257, l259, l275, l276, l285, l286, l326, l328, l332, l334, l338, l340, l344, l346, l565, l567, l569, l571;
	double l350, l352, l353, l356, l358, l359, l362, l364, l365, l368, l370, l371, l374, l376, l377, l380, l382, l383, l386, l388, l389, l392, l394, l395, l398, l401, l403, l407, l409, l413, l415, l419, l421, l425, l427, l431, l433;
	vader_string_t l583 = 0;
	vader_string_t l589 = 0;
	vader_string_t l601 = 0;
	vader_string_t l607 = 0;
	vader_string_t l613 = 0;
	vader_string_t l620 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2, t4;
	vader_box_t t3 = vader_box_null();
	uint32_t t5;
	int64_t t6, t7;
	uint64_t t8;
	double t9;
	bool t10;
	static const vader_gc_shape_t gc_shape = { .nrefs = 49u, .nraw = 35u, .natoms = 7u };
	void* gc_roots[91] = {
		&l27, &l451, &l455, &l459, &l465, &l469, &l472, &l475, &l480, &l483, &l486, &l489, &l493,
		&l497, &l501, &l507, &l573, &l574, &l579, &l580, &l584, &l590, &l602, &l608, &l614, &l625,
		&l633, &l634, &l641, &l644, &l652, &l654, &l658, &l659, &l669, &l677, &l679, &l693, &l694,
		&l708, &l719, &l723, &l736, &l737, &l743, &l757, &l758, &l759, &t3, &l0, &l1, &l2, &l8,
		&l14, &l15, &l16, &l17, &l18, &l54, &l62, &l113, &l123, &l211, &l219, &l270, &l280, &l619,
		&l621, &l628, &l635, &l636, &l639, &l662, &l670, &l697, &l698, &l703, &l704, &l705, &l760,
		&l780, &l793, &l795, &t1, &l583, &l589, &l601, &l607, &l613, &l620, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l9 = ((int64_t) 1024);
	if ((l5 >= l9)) {
		t0 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_name;
		t1 = vader_vm$overflow_trap(t0);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_vm$enter_frame(l2, l8, l4);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code));
	if ((l5 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		vader_array_ref_store(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5, l8);
		VADER_WRITE_BARRIER(_a1_slotarr->buf);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_base);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l5] = (int64_t) l4;
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_return);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5] = (int64_t) l6;
	} else {
		vader_vm$grow_frame_records(l2, l8, l4, l6);
	}
	if (l7) {
		l9 = INT64_C(100000000);
	} else {
		l9 = INT64_C(4611686018427387904);
	}
	l10 = INT64_C(0);
	l11 = vader_chk_add(i64, l5, INT64_C(1));
	l12 = l4;
	l13 = INT64_C(0);
	l14 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
	l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
	l16 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_bits;
	l17 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_tags;
	l18 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
	for (;;) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l13)
		l19 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l13];
		vader_array_t* _a5_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l13)
		l20 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l13];
		if (l19 == INT32_C(0)) {
			t2 = vader_vm$operand_a(l20);
			l21 = ((int64_t) (int32_t) t2);
			l22 = vader_chk_add(i64, l12, l21);
			t2 = vader_vm$operand_b(l20);
			l23 = ((int64_t) (int32_t) t2);
			l24 = vader_chk_add(i64, l12, l23);
			vader_array_t* _a6_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l24)
			l25 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l24];
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l22)
			((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l22] = (int64_t) l25;
			vader_array_t* _a7_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l24)
			t3 = vader_array_read_u8(_a7_slotarr, vader_array_offset(_a7_slotarr) + (size_t) l24, 1126u);
			l26 = ((uint8_t) t3.payload.i);
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l22)
			((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l22] = (uint8_t) (int32_t) (uint8_t) l26;
			vader_array_t* _a8_slotarr = ((vader_array_t*) l18);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l24)
			l27 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l24];
			VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l22)
			VADER_SATB_BOX(_a8_slotarr->buf, vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l22]);
			vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l22] = l27;
			VADER_WRITE_BARRIER(_a8_slotarr->buf);
		} else if (l19 == INT32_C(1)) {
			t2 = vader_vm$operand_a(l20);
			l28 = ((int64_t) (int32_t) t2);
			l29 = vader_chk_add(i64, l12, l28);
			t2 = vader_vm$operand_b(l20);
			l30 = ((int64_t) (int32_t) t2);
			l31 = vader_chk_add(i64, l12, l30);
			vader_array_t* _a9_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l31)
			l32 = ((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l31];
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l29)
			((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l29] = (int64_t) l32;
			vader_array_t* _a10_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l31)
			t3 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) l31, 1126u);
			l33 = ((uint8_t) t3.payload.i);
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l29)
			((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l29] = (uint8_t) (int32_t) (uint8_t) l33;
		} else if (l19 == INT32_C(2)) {
			l34 = vader_vm$operand_a(l20);
			l35 = vader_vm$operand_b(l20);
			l36 = vader_vm$i32_of(l16, l12, l35);
			l37 = vader_vm$operand_c(l20);
			l38 = vader_vm$i32_of(l16, l12, l37);
			l39 = (l36 + l38);
			vader_vm$set_i32(l16, l17, l12, l34, l39);
		} else if (l19 == INT32_C(3)) {
			l40 = vader_vm$operand_a(l20);
			l41 = vader_vm$operand_b(l20);
			l42 = vader_vm$i32_of(l16, l12, l41);
			l43 = vader_vm$operand_c(l20);
			l44 = vader_vm$i32_of(l16, l12, l43);
			l45 = (l42 - l44);
			vader_vm$set_i32(l16, l17, l12, l40, l45);
		} else if (l19 == INT32_C(4)) {
			l46 = vader_vm$operand_a(l20);
			l47 = vader_vm$operand_b(l20);
			l48 = vader_vm$i32_of(l16, l12, l47);
			l49 = vader_vm$operand_c(l20);
			l50 = vader_vm$i32_of(l16, l12, l49);
			l51 = (l48 * l50);
			vader_vm$set_i32(l16, l17, l12, l46, l51);
		} else if (l19 == INT32_C(5)) {
			l52 = vader_vm$operand_c(l20);
			l53 = vader_vm$i32_of(l16, l12, l52);
			if (l53 == INT32_C(0)) {
				l54 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l55 = INT64_C(0);
				l55 = std_core$write_string_at(l54, l55, 2874u);
				vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l13)
				t2 = ((int32_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l13];
				l56 = ((int64_t) (int32_t) t2);
				l55 = std_core$write_int(l54, l55, l56);
				t0 = std_core$finish_buffer(l54, l55);
				vader_struct_vader_vm$Trap_t* _a12_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a12_obj, 2776u);
				_a12_obj->f_message = t0;
				t1 = (void*) _a12_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l57 = vader_vm$operand_a(l20);
			l58 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l58);
			l59 = vader_div_i32(t2, l53);
			vader_vm$set_i32(l16, l17, l12, l57, l59);
		} else if (l19 == INT32_C(6)) {
			l60 = vader_vm$operand_c(l20);
			l61 = vader_vm$i32_of(l16, l12, l60);
			if (l61 == INT32_C(0)) {
				l62 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l63 = INT64_C(0);
				l63 = std_core$write_string_at(l62, l63, 2880u);
				vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l13)
				t2 = ((int32_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) l13];
				l64 = ((int64_t) (int32_t) t2);
				l63 = std_core$write_int(l62, l63, l64);
				t0 = std_core$finish_buffer(l62, l63);
				vader_struct_vader_vm$Trap_t* _a14_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a14_obj, 2776u);
				_a14_obj->f_message = t0;
				t1 = (void*) _a14_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l65 = vader_vm$operand_a(l20);
			l66 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l66);
			l67 = vader_mod_i32(t2, l61);
			vader_vm$set_i32(l16, l17, l12, l65, l67);
		} else if (l19 == INT32_C(7)) {
			l68 = vader_vm$operand_a(l20);
			l69 = vader_vm$operand_b(l20);
			l70 = vader_vm$i32_of(l16, l12, l69);
			l71 = vader_vm$operand_c(l20);
			l72 = vader_vm$i32_of(l16, l12, l71);
			l73 = (l70 & l72);
			vader_vm$set_i32(l16, l17, l12, l68, l73);
		} else if (l19 == INT32_C(8)) {
			l74 = vader_vm$operand_a(l20);
			l75 = vader_vm$operand_b(l20);
			l76 = vader_vm$i32_of(l16, l12, l75);
			l77 = vader_vm$operand_c(l20);
			l78 = vader_vm$i32_of(l16, l12, l77);
			l79 = (l76 | l78);
			vader_vm$set_i32(l16, l17, l12, l74, l79);
		} else if (l19 == INT32_C(9)) {
			l80 = vader_vm$operand_a(l20);
			l81 = vader_vm$operand_b(l20);
			l82 = vader_vm$i32_of(l16, l12, l81);
			l83 = vader_vm$operand_c(l20);
			l84 = vader_vm$i32_of(l16, l12, l83);
			l85 = (l82 ^ l84);
			vader_vm$set_i32(l16, l17, l12, l80, l85);
		} else if (l19 == INT32_C(10)) {
			l86 = vader_vm$operand_a(l20);
			l87 = vader_vm$operand_b(l20);
			l88 = vader_vm$i32_of(l16, l12, l87);
			l89 = vader_vm$operand_c(l20);
			l90 = vader_vm$i32_of(l16, l12, l89);
			l91 = (l88 << (l90 & 31));
			vader_vm$set_i32(l16, l17, l12, l86, l91);
		} else if (l19 == INT32_C(11)) {
			l92 = vader_vm$operand_a(l20);
			l93 = vader_vm$operand_b(l20);
			l94 = vader_vm$i32_of(l16, l12, l93);
			l95 = vader_vm$operand_c(l20);
			l96 = vader_vm$i32_of(l16, l12, l95);
			l97 = (l94 >> (l96 & 31));
			vader_vm$set_i32(l16, l17, l12, l92, l97);
		} else if (l19 == INT32_C(12)) {
			l98 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l98);
			t4 = t2;
			l99 = (uint32_t) (int32_t) t4;
			l100 = vader_vm$operand_a(l20);
			l101 = vader_vm$operand_c(l20);
			t2 = vader_vm$i32_of(l16, l12, l101);
			t4 = t2;
			l102 = (uint32_t) (int32_t) t4;
			l103 = ((int32_t) (uint32_t) (l99 >> (l102 & 31)));
			vader_vm$set_i32(l16, l17, l12, l100, l103);
		} else if (l19 == INT32_C(13)) {
			l104 = vader_vm$operand_a(l20);
			l105 = vader_vm$operand_b(l20);
			l106 = vader_vm$i32_of(l16, l12, l105);
			l107 = (INT32_C(0) - l106);
			vader_vm$set_i32(l16, l17, l12, l104, l107);
		} else if (l19 == INT32_C(14)) {
			l108 = vader_vm$operand_a(l20);
			l109 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l109);
			l110 = ~(t2);
			vader_vm$set_i32(l16, l17, l12, l108, l110);
		} else if (l19 == INT32_C(15)) {
			l111 = vader_vm$operand_c(l20);
			l112 = vader_vm$i32_of(l16, l12, l111);
			if (l112 == INT32_C(0)) {
				l113 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l114 = INT64_C(0);
				l114 = std_core$write_string_at(l113, l114, 3718u);
				vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l13)
				t2 = ((int32_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l13];
				l115 = ((int64_t) (int32_t) t2);
				l114 = std_core$write_int(l113, l114, l115);
				t0 = std_core$finish_buffer(l113, l114);
				vader_struct_vader_vm$Trap_t* _a16_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a16_obj, 2776u);
				_a16_obj->f_message = t0;
				t1 = (void*) _a16_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l116 = vader_vm$operand_a(l20);
			l117 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l117);
			t4 = t2;
			l118 = (uint32_t) (int32_t) t4;
			t2 = l112;
			l119 = (uint32_t) (int32_t) t2;
			t5 = vader_div_u32(l118, l119);
			l120 = ((int32_t) (uint32_t) t5);
			vader_vm$set_i32(l16, l17, l12, l116, l120);
		} else if (l19 == INT32_C(16)) {
			l121 = vader_vm$operand_c(l20);
			l122 = vader_vm$i32_of(l16, l12, l121);
			if (l122 == INT32_C(0)) {
				l123 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l124 = INT64_C(0);
				l124 = std_core$write_string_at(l123, l124, 3724u);
				vader_array_t* _a17_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l13)
				t2 = ((int32_t*) _a17_slotarr->buf->slots)[vader_array_offset(_a17_slotarr) + (size_t) l13];
				l125 = ((int64_t) (int32_t) t2);
				l124 = std_core$write_int(l123, l124, l125);
				t0 = std_core$finish_buffer(l123, l124);
				vader_struct_vader_vm$Trap_t* _a18_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a18_obj, 2776u);
				_a18_obj->f_message = t0;
				t1 = (void*) _a18_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l126 = vader_vm$operand_a(l20);
			l127 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l12, l127);
			t4 = t2;
			l128 = (uint32_t) (int32_t) t4;
			t2 = l122;
			l129 = (uint32_t) (int32_t) t2;
			t5 = vader_mod_u32(l128, l129);
			l130 = ((int32_t) (uint32_t) t5);
			vader_vm$set_i32(l16, l17, l12, l126, l130);
		} else if (l19 == INT32_C(17)) {
			l131 = vader_vm$operand_a(l20);
			l132 = vader_vm$operand_b(l20);
			l133 = vader_vm$i32_of(l16, l12, l132);
			l134 = vader_vm$operand_c(l20);
			l135 = vader_vm$i32_of(l16, l12, l134);
			l136 = l133 == l135;
			vader_vm$set_bool(l16, l17, l12, l131, l136);
		} else if (l19 == INT32_C(18)) {
			l137 = vader_vm$operand_a(l20);
			l138 = vader_vm$operand_b(l20);
			l139 = vader_vm$i32_of(l16, l12, l138);
			l140 = vader_vm$operand_c(l20);
			l141 = vader_vm$i32_of(l16, l12, l140);
			l142 = l139 != l141;
			vader_vm$set_bool(l16, l17, l12, l137, l142);
		} else if (l19 == INT32_C(19)) {
			l143 = vader_vm$operand_a(l20);
			l144 = vader_vm$operand_b(l20);
			l145 = vader_vm$i32_of(l16, l12, l144);
			l146 = vader_vm$operand_c(l20);
			l147 = vader_vm$i32_of(l16, l12, l146);
			l148 = (l145 < l147);
			vader_vm$set_bool(l16, l17, l12, l143, l148);
		} else if (l19 == INT32_C(20)) {
			l149 = vader_vm$operand_a(l20);
			l150 = vader_vm$operand_b(l20);
			l151 = vader_vm$i32_of(l16, l12, l150);
			l152 = vader_vm$operand_c(l20);
			l153 = vader_vm$i32_of(l16, l12, l152);
			l154 = (l151 <= l153);
			vader_vm$set_bool(l16, l17, l12, l149, l154);
		} else if (l19 == INT32_C(21)) {
			l155 = vader_vm$operand_a(l20);
			l156 = vader_vm$operand_b(l20);
			l157 = vader_vm$i32_of(l16, l12, l156);
			l158 = vader_vm$operand_c(l20);
			l159 = vader_vm$i32_of(l16, l12, l158);
			l160 = (l157 > l159);
			vader_vm$set_bool(l16, l17, l12, l155, l160);
		} else if (l19 == INT32_C(22)) {
			l161 = vader_vm$operand_a(l20);
			l162 = vader_vm$operand_b(l20);
			l163 = vader_vm$i32_of(l16, l12, l162);
			l164 = vader_vm$operand_c(l20);
			l165 = vader_vm$i32_of(l16, l12, l164);
			l166 = (l163 >= l165);
			vader_vm$set_bool(l16, l17, l12, l161, l166);
		} else if (l19 == INT32_C(23)) {
			l167 = vader_vm$operand_a(l20);
			l168 = vader_vm$operand_b(l20);
			l169 = vader_vm$u32_of(l16, l12, l168);
			l170 = vader_vm$operand_c(l20);
			l171 = vader_vm$u32_of(l16, l12, l170);
			l172 = (l169 < l171);
			vader_vm$set_bool(l16, l17, l12, l167, l172);
		} else if (l19 == INT32_C(24)) {
			l173 = vader_vm$operand_a(l20);
			l174 = vader_vm$operand_b(l20);
			l175 = vader_vm$u32_of(l16, l12, l174);
			l176 = vader_vm$operand_c(l20);
			l177 = vader_vm$u32_of(l16, l12, l176);
			l178 = (l175 <= l177);
			vader_vm$set_bool(l16, l17, l12, l173, l178);
		} else if (l19 == INT32_C(25)) {
			l179 = vader_vm$operand_a(l20);
			l180 = vader_vm$operand_b(l20);
			l181 = vader_vm$u32_of(l16, l12, l180);
			l182 = vader_vm$operand_c(l20);
			l183 = vader_vm$u32_of(l16, l12, l182);
			l184 = (l181 > l183);
			vader_vm$set_bool(l16, l17, l12, l179, l184);
		} else if (l19 == INT32_C(26)) {
			l185 = vader_vm$operand_a(l20);
			l186 = vader_vm$operand_b(l20);
			l187 = vader_vm$u32_of(l16, l12, l186);
			l188 = vader_vm$operand_c(l20);
			l189 = vader_vm$u32_of(l16, l12, l188);
			l190 = (l187 >= l189);
			vader_vm$set_bool(l16, l17, l12, l185, l190);
		} else if (l19 == INT32_C(27)) {
			l191 = vader_vm$operand_a(l20);
			l192 = vader_vm$operand_b(l20);
			l193 = vader_vm$bits_of(l16, l12, l192);
			l194 = vader_vm$operand_c(l20);
			l195 = vader_vm$bits_of(l16, l12, l194);
			l196 = (l193 + l195);
			vader_vm$set_i64(l16, l17, l12, l191, l196);
		} else if (l19 == INT32_C(28)) {
			l197 = vader_vm$operand_a(l20);
			l198 = vader_vm$operand_b(l20);
			l199 = vader_vm$bits_of(l16, l12, l198);
			l200 = vader_vm$operand_c(l20);
			l201 = vader_vm$bits_of(l16, l12, l200);
			l202 = (l199 - l201);
			vader_vm$set_i64(l16, l17, l12, l197, l202);
		} else if (l19 == INT32_C(29)) {
			l203 = vader_vm$operand_a(l20);
			l204 = vader_vm$operand_b(l20);
			l205 = vader_vm$bits_of(l16, l12, l204);
			l206 = vader_vm$operand_c(l20);
			l207 = vader_vm$bits_of(l16, l12, l206);
			l208 = (l205 * l207);
			vader_vm$set_i64(l16, l17, l12, l203, l208);
		} else if (l19 == INT32_C(30)) {
			l209 = vader_vm$operand_c(l20);
			l210 = vader_vm$bits_of(l16, l12, l209);
			if (l210 == INT64_C(0)) {
				l211 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l212 = INT64_C(0);
				l212 = std_core$write_string_at(l211, l212, 2896u);
				vader_array_t* _a19_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l13)
				t2 = ((int32_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l13];
				l213 = ((int64_t) (int32_t) t2);
				l212 = std_core$write_int(l211, l212, l213);
				t0 = std_core$finish_buffer(l211, l212);
				vader_struct_vader_vm$Trap_t* _a20_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a20_obj, 2776u);
				_a20_obj->f_message = t0;
				t1 = (void*) _a20_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l214 = vader_vm$operand_a(l20);
			l215 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l215);
			l216 = vader_div_i64(t6, l210);
			vader_vm$set_i64(l16, l17, l12, l214, l216);
		} else if (l19 == INT32_C(31)) {
			l217 = vader_vm$operand_c(l20);
			l218 = vader_vm$bits_of(l16, l12, l217);
			if (l218 == INT64_C(0)) {
				l219 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l220 = INT64_C(0);
				l220 = std_core$write_string_at(l219, l220, 2906u);
				vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l13)
				t2 = ((int32_t*) _a21_slotarr->buf->slots)[vader_array_offset(_a21_slotarr) + (size_t) l13];
				l221 = ((int64_t) (int32_t) t2);
				l220 = std_core$write_int(l219, l220, l221);
				t0 = std_core$finish_buffer(l219, l220);
				vader_struct_vader_vm$Trap_t* _a22_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a22_obj, 2776u);
				_a22_obj->f_message = t0;
				t1 = (void*) _a22_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l222 = vader_vm$operand_a(l20);
			l223 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l223);
			l224 = vader_mod_i64(t6, l218);
			vader_vm$set_i64(l16, l17, l12, l222, l224);
		} else if (l19 == INT32_C(32)) {
			l225 = vader_vm$operand_a(l20);
			l226 = vader_vm$operand_b(l20);
			l227 = vader_vm$bits_of(l16, l12, l226);
			l228 = vader_vm$operand_c(l20);
			l229 = vader_vm$bits_of(l16, l12, l228);
			l230 = (l227 & l229);
			vader_vm$set_i64(l16, l17, l12, l225, l230);
		} else if (l19 == INT32_C(33)) {
			l231 = vader_vm$operand_a(l20);
			l232 = vader_vm$operand_b(l20);
			l233 = vader_vm$bits_of(l16, l12, l232);
			l234 = vader_vm$operand_c(l20);
			l235 = vader_vm$bits_of(l16, l12, l234);
			l236 = (l233 | l235);
			vader_vm$set_i64(l16, l17, l12, l231, l236);
		} else if (l19 == INT32_C(34)) {
			l237 = vader_vm$operand_a(l20);
			l238 = vader_vm$operand_b(l20);
			l239 = vader_vm$bits_of(l16, l12, l238);
			l240 = vader_vm$operand_c(l20);
			l241 = vader_vm$bits_of(l16, l12, l240);
			l242 = (l239 ^ l241);
			vader_vm$set_i64(l16, l17, l12, l237, l242);
		} else if (l19 == INT32_C(35)) {
			l243 = vader_vm$operand_a(l20);
			l244 = vader_vm$operand_b(l20);
			l245 = vader_vm$bits_of(l16, l12, l244);
			l246 = vader_vm$operand_c(l20);
			l247 = vader_vm$bits_of(l16, l12, l246);
			l248 = (l245 << (l247 & 63));
			vader_vm$set_i64(l16, l17, l12, l243, l248);
		} else if (l19 == INT32_C(36)) {
			l249 = vader_vm$operand_a(l20);
			l250 = vader_vm$operand_b(l20);
			l251 = vader_vm$bits_of(l16, l12, l250);
			l252 = vader_vm$operand_c(l20);
			l253 = vader_vm$bits_of(l16, l12, l252);
			l254 = (l251 >> (l253 & 63));
			vader_vm$set_i64(l16, l17, l12, l249, l254);
		} else if (l19 == INT32_C(37)) {
			l255 = vader_vm$operand_a(l20);
			l256 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l256);
			t7 = t6;
			l257 = (uint64_t) (int64_t) t7;
			l258 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l258);
			t7 = t6;
			l259 = (uint64_t) (int64_t) t7;
			l260 = ((int64_t) (uint64_t) (l257 >> (l259 & 63)));
			vader_vm$set_i64(l16, l17, l12, l255, l260);
		} else if (l19 == INT32_C(38)) {
			l261 = vader_vm$operand_a(l20);
			l262 = vader_vm$operand_b(l20);
			l263 = vader_vm$bits_of(l16, l12, l262);
			l264 = (INT64_C(0) - l263);
			vader_vm$set_i64(l16, l17, l12, l261, l264);
		} else if (l19 == INT32_C(39)) {
			l265 = vader_vm$operand_a(l20);
			l266 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l266);
			l267 = ~(t6);
			vader_vm$set_i64(l16, l17, l12, l265, l267);
		} else if (l19 == INT32_C(40)) {
			l268 = vader_vm$operand_c(l20);
			l269 = vader_vm$bits_of(l16, l12, l268);
			if (l269 == INT64_C(0)) {
				l270 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l271 = INT64_C(0);
				l271 = std_core$write_string_at(l270, l271, 3728u);
				vader_array_t* _a23_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l13)
				t2 = ((int32_t*) _a23_slotarr->buf->slots)[vader_array_offset(_a23_slotarr) + (size_t) l13];
				l272 = ((int64_t) (int32_t) t2);
				l271 = std_core$write_int(l270, l271, l272);
				t0 = std_core$finish_buffer(l270, l271);
				vader_struct_vader_vm$Trap_t* _a24_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a24_obj, 2776u);
				_a24_obj->f_message = t0;
				t1 = (void*) _a24_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l273 = vader_vm$operand_a(l20);
			l274 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l274);
			t7 = t6;
			l275 = (uint64_t) (int64_t) t7;
			t6 = l269;
			l276 = (uint64_t) (int64_t) t6;
			t8 = vader_div_u64(l275, l276);
			l277 = ((int64_t) (uint64_t) t8);
			vader_vm$set_i64(l16, l17, l12, l273, l277);
		} else if (l19 == INT32_C(41)) {
			l278 = vader_vm$operand_c(l20);
			l279 = vader_vm$bits_of(l16, l12, l278);
			if (l279 == INT64_C(0)) {
				l280 = (void*) vader_buffer_new((size_t) INT64_C(42));
				l281 = INT64_C(0);
				l281 = std_core$write_string_at(l280, l281, 3734u);
				vader_array_t* _a25_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l13)
				t2 = ((int32_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l13];
				l282 = ((int64_t) (int32_t) t2);
				l281 = std_core$write_int(l280, l281, l282);
				t0 = std_core$finish_buffer(l280, l281);
				vader_struct_vader_vm$Trap_t* _a26_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a26_obj, 2776u);
				_a26_obj->f_message = t0;
				t1 = (void*) _a26_obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l283 = vader_vm$operand_a(l20);
			l284 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l284);
			t7 = t6;
			l285 = (uint64_t) (int64_t) t7;
			t6 = l279;
			l286 = (uint64_t) (int64_t) t6;
			t8 = vader_mod_u64(l285, l286);
			l287 = ((int64_t) (uint64_t) t8);
			vader_vm$set_i64(l16, l17, l12, l283, l287);
		} else if (l19 == INT32_C(42)) {
			l288 = vader_vm$operand_a(l20);
			l289 = vader_vm$operand_b(l20);
			l290 = vader_vm$bits_of(l16, l12, l289);
			l291 = vader_vm$operand_c(l20);
			l292 = vader_vm$bits_of(l16, l12, l291);
			l293 = l290 == l292;
			vader_vm$set_bool(l16, l17, l12, l288, l293);
		} else if (l19 == INT32_C(43)) {
			l294 = vader_vm$operand_a(l20);
			l295 = vader_vm$operand_b(l20);
			l296 = vader_vm$bits_of(l16, l12, l295);
			l297 = vader_vm$operand_c(l20);
			l298 = vader_vm$bits_of(l16, l12, l297);
			l299 = l296 != l298;
			vader_vm$set_bool(l16, l17, l12, l294, l299);
		} else if (l19 == INT32_C(44)) {
			l300 = vader_vm$operand_a(l20);
			l301 = vader_vm$operand_b(l20);
			l302 = vader_vm$bits_of(l16, l12, l301);
			l303 = vader_vm$operand_c(l20);
			l304 = vader_vm$bits_of(l16, l12, l303);
			l305 = (l302 < l304);
			vader_vm$set_bool(l16, l17, l12, l300, l305);
		} else if (l19 == INT32_C(45)) {
			l306 = vader_vm$operand_a(l20);
			l307 = vader_vm$operand_b(l20);
			l308 = vader_vm$bits_of(l16, l12, l307);
			l309 = vader_vm$operand_c(l20);
			l310 = vader_vm$bits_of(l16, l12, l309);
			l311 = (l308 <= l310);
			vader_vm$set_bool(l16, l17, l12, l306, l311);
		} else if (l19 == INT32_C(46)) {
			l312 = vader_vm$operand_a(l20);
			l313 = vader_vm$operand_b(l20);
			l314 = vader_vm$bits_of(l16, l12, l313);
			l315 = vader_vm$operand_c(l20);
			l316 = vader_vm$bits_of(l16, l12, l315);
			l317 = (l314 > l316);
			vader_vm$set_bool(l16, l17, l12, l312, l317);
		} else if (l19 == INT32_C(47)) {
			l318 = vader_vm$operand_a(l20);
			l319 = vader_vm$operand_b(l20);
			l320 = vader_vm$bits_of(l16, l12, l319);
			l321 = vader_vm$operand_c(l20);
			l322 = vader_vm$bits_of(l16, l12, l321);
			l323 = (l320 >= l322);
			vader_vm$set_bool(l16, l17, l12, l318, l323);
		} else if (l19 == INT32_C(48)) {
			l324 = vader_vm$operand_a(l20);
			l325 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l325);
			t7 = t6;
			l326 = (uint64_t) (int64_t) t7;
			l327 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l327);
			t7 = t6;
			l328 = (uint64_t) (int64_t) t7;
			l329 = (l326 < l328);
			vader_vm$set_bool(l16, l17, l12, l324, l329);
		} else if (l19 == INT32_C(49)) {
			l330 = vader_vm$operand_a(l20);
			l331 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l331);
			t7 = t6;
			l332 = (uint64_t) (int64_t) t7;
			l333 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l333);
			t7 = t6;
			l334 = (uint64_t) (int64_t) t7;
			l335 = (l332 <= l334);
			vader_vm$set_bool(l16, l17, l12, l330, l335);
		} else if (l19 == INT32_C(50)) {
			l336 = vader_vm$operand_a(l20);
			l337 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l337);
			t7 = t6;
			l338 = (uint64_t) (int64_t) t7;
			l339 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l339);
			t7 = t6;
			l340 = (uint64_t) (int64_t) t7;
			l341 = (l338 > l340);
			vader_vm$set_bool(l16, l17, l12, l336, l341);
		} else if (l19 == INT32_C(51)) {
			l342 = vader_vm$operand_a(l20);
			l343 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l343);
			t7 = t6;
			l344 = (uint64_t) (int64_t) t7;
			l345 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l345);
			t7 = t6;
			l346 = (uint64_t) (int64_t) t7;
			l347 = (l344 >= l346);
			vader_vm$set_bool(l16, l17, l12, l342, l347);
		} else if (l19 == INT32_C(52)) {
			l348 = vader_vm$operand_a(l20);
			l349 = vader_vm$operand_b(l20);
			l350 = vader_vm$f64_of(l16, l12, l349);
			l351 = vader_vm$operand_c(l20);
			l352 = vader_vm$f64_of(l16, l12, l351);
			l353 = (l350 + l352);
			vader_vm$set_f64(l16, l17, l12, l348, l353);
		} else if (l19 == INT32_C(53)) {
			l354 = vader_vm$operand_a(l20);
			l355 = vader_vm$operand_b(l20);
			l356 = vader_vm$f64_of(l16, l12, l355);
			l357 = vader_vm$operand_c(l20);
			l358 = vader_vm$f64_of(l16, l12, l357);
			l359 = (l356 - l358);
			vader_vm$set_f64(l16, l17, l12, l354, l359);
		} else if (l19 == INT32_C(54)) {
			l360 = vader_vm$operand_a(l20);
			l361 = vader_vm$operand_b(l20);
			l362 = vader_vm$f64_of(l16, l12, l361);
			l363 = vader_vm$operand_c(l20);
			l364 = vader_vm$f64_of(l16, l12, l363);
			l365 = (l362 * l364);
			vader_vm$set_f64(l16, l17, l12, l360, l365);
		} else if (l19 == INT32_C(55)) {
			l366 = vader_vm$operand_a(l20);
			l367 = vader_vm$operand_b(l20);
			l368 = vader_vm$f64_of(l16, l12, l367);
			l369 = vader_vm$operand_c(l20);
			l370 = vader_vm$f64_of(l16, l12, l369);
			l371 = l368 / l370;
			vader_vm$set_f64(l16, l17, l12, l366, l371);
		} else if (l19 == INT32_C(56)) {
			l372 = vader_vm$operand_a(l20);
			l373 = vader_vm$operand_b(l20);
			l374 = vader_vm$f64_of(l16, l12, l373);
			l375 = vader_vm$operand_c(l20);
			l376 = vader_vm$f64_of(l16, l12, l375);
			l377 = vader_vm$round_to_f32((l374 + l376));
			vader_vm$set_f64(l16, l17, l12, l372, l377);
		} else if (l19 == INT32_C(57)) {
			l378 = vader_vm$operand_a(l20);
			l379 = vader_vm$operand_b(l20);
			l380 = vader_vm$f64_of(l16, l12, l379);
			l381 = vader_vm$operand_c(l20);
			l382 = vader_vm$f64_of(l16, l12, l381);
			l383 = vader_vm$round_to_f32((l380 - l382));
			vader_vm$set_f64(l16, l17, l12, l378, l383);
		} else if (l19 == INT32_C(58)) {
			l384 = vader_vm$operand_a(l20);
			l385 = vader_vm$operand_b(l20);
			l386 = vader_vm$f64_of(l16, l12, l385);
			l387 = vader_vm$operand_c(l20);
			l388 = vader_vm$f64_of(l16, l12, l387);
			l389 = vader_vm$round_to_f32((l386 * l388));
			vader_vm$set_f64(l16, l17, l12, l384, l389);
		} else if (l19 == INT32_C(59)) {
			l390 = vader_vm$operand_a(l20);
			l391 = vader_vm$operand_b(l20);
			l392 = vader_vm$f64_of(l16, l12, l391);
			l393 = vader_vm$operand_c(l20);
			l394 = vader_vm$f64_of(l16, l12, l393);
			t9 = l392 / l394;
			l395 = vader_vm$round_to_f32(t9);
			vader_vm$set_f64(l16, l17, l12, l390, l395);
		} else if (l19 == INT32_C(60)) {
			l396 = vader_vm$operand_a(l20);
			l397 = vader_vm$operand_b(l20);
			t9 = vader_vm$f64_of(l16, l12, l397);
			l398 = -(t9);
			vader_vm$set_f64(l16, l17, l12, l396, l398);
		} else if (l19 == INT32_C(61)) {
			l399 = vader_vm$operand_a(l20);
			l400 = vader_vm$operand_b(l20);
			l401 = vader_vm$f64_of(l16, l12, l400);
			l402 = vader_vm$operand_c(l20);
			l403 = vader_vm$f64_of(l16, l12, l402);
			l404 = l401 == l403;
			vader_vm$set_bool(l16, l17, l12, l399, l404);
		} else if (l19 == INT32_C(62)) {
			l405 = vader_vm$operand_a(l20);
			l406 = vader_vm$operand_b(l20);
			l407 = vader_vm$f64_of(l16, l12, l406);
			l408 = vader_vm$operand_c(l20);
			l409 = vader_vm$f64_of(l16, l12, l408);
			l410 = l407 != l409;
			vader_vm$set_bool(l16, l17, l12, l405, l410);
		} else if (l19 == INT32_C(63)) {
			l411 = vader_vm$operand_a(l20);
			l412 = vader_vm$operand_b(l20);
			l413 = vader_vm$f64_of(l16, l12, l412);
			l414 = vader_vm$operand_c(l20);
			l415 = vader_vm$f64_of(l16, l12, l414);
			l416 = (l413 < l415);
			vader_vm$set_bool(l16, l17, l12, l411, l416);
		} else if (l19 == INT32_C(64)) {
			l417 = vader_vm$operand_a(l20);
			l418 = vader_vm$operand_b(l20);
			l419 = vader_vm$f64_of(l16, l12, l418);
			l420 = vader_vm$operand_c(l20);
			l421 = vader_vm$f64_of(l16, l12, l420);
			l422 = (l419 <= l421);
			vader_vm$set_bool(l16, l17, l12, l417, l422);
		} else if (l19 == INT32_C(65)) {
			l423 = vader_vm$operand_a(l20);
			l424 = vader_vm$operand_b(l20);
			l425 = vader_vm$f64_of(l16, l12, l424);
			l426 = vader_vm$operand_c(l20);
			l427 = vader_vm$f64_of(l16, l12, l426);
			l428 = (l425 > l427);
			vader_vm$set_bool(l16, l17, l12, l423, l428);
		} else if (l19 == INT32_C(66)) {
			l429 = vader_vm$operand_a(l20);
			l430 = vader_vm$operand_b(l20);
			l431 = vader_vm$f64_of(l16, l12, l430);
			l432 = vader_vm$operand_c(l20);
			l433 = vader_vm$f64_of(l16, l12, l432);
			l434 = (l431 >= l433);
			vader_vm$set_bool(l16, l17, l12, l429, l434);
		} else if (l19 == INT32_C(67)) {
			l435 = vader_vm$operand_a(l20);
			l436 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l436);
			l437 = t6 != INT64_C(0);
			l438 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l438);
			l439 = t6 != INT64_C(0);
			l440 = l437 == l439;
			vader_vm$set_bool(l16, l17, l12, l435, l440);
		} else if (l19 == INT32_C(68)) {
			l441 = vader_vm$operand_a(l20);
			l442 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l442);
			l443 = t6 != INT64_C(0);
			l444 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l12, l444);
			l445 = t6 != INT64_C(0);
			l446 = l443 != l445;
			vader_vm$set_bool(l16, l17, l12, l441, l446);
		} else if (l19 == INT32_C(69)) {
			l447 = vader_vm$operand_a(l20);
			l448 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l12, l448);
			l449 = t6 == INT64_C(0);
			vader_vm$set_bool(l16, l17, l12, l447, l449);
		} else if (l19 == INT32_C(70)) {
			l451 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 2, l16, l12, l20);
			if (l451.tag == 0u) {
				vader_array_t* _a27_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l13)
				t3 = vader_array_read_u8(_a27_slotarr, vader_array_offset(_a27_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 0, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l450 = ((int64_t) l451.payload.i);
			l452 = vader_vm$operand_a(l20);
			l453 = ((int32_t) (int64_t) l450);
			vader_vm$set_i32(l16, l17, l12, l452, l453);
		} else if (l19 == INT32_C(71)) {
			l455 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 2, l16, l12, l20);
			if (l455.tag == 0u) {
				vader_array_t* _a28_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l13)
				t3 = vader_array_read_u8(_a28_slotarr, vader_array_offset(_a28_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 1, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l454 = ((int64_t) l455.payload.i);
			l456 = vader_vm$operand_a(l20);
			l457 = ((int32_t) (int64_t) l454);
			vader_vm$set_i32(l16, l17, l12, l456, l457);
		} else if (l19 == INT32_C(72)) {
			l459 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 2, l16, l12, l20);
			if (l459.tag == 0u) {
				vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l13)
				t3 = vader_array_read_u8(_a29_slotarr, vader_array_offset(_a29_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 2, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l458 = ((int64_t) l459.payload.i);
			l460 = vader_vm$operand_a(l20);
			l461 = ((int32_t) (int64_t) l458);
			vader_vm$set_i32(l16, l17, l12, l460, l461);
		} else if (l19 == INT32_C(73)) {
			l463 = vader_vm$operand_b(l20);
			l464 = vader_vm$bits_of(l16, l12, l463);
			l465 = vader_core_bytecode$checked_neg((uint8_t) 2, l464);
			if (l465.tag == 0u) {
				vader_array_t* _a30_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l13)
				t3 = vader_array_read_u8(_a30_slotarr, vader_array_offset(_a30_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_neg_trap(((uint8_t) t3.payload.i), l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l462 = ((int64_t) l465.payload.i);
			l466 = vader_vm$operand_a(l20);
			l467 = ((int32_t) (int64_t) l462);
			vader_vm$set_i32(l16, l17, l12, l466, l467);
		} else if (l19 == INT32_C(74)) {
			l469 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 3, l16, l12, l20);
			if (l469.tag == 0u) {
				vader_array_t* _a31_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l13)
				t3 = vader_array_read_u8(_a31_slotarr, vader_array_offset(_a31_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 0, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l468 = ((int64_t) l469.payload.i);
			l470 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l470, l468);
		} else if (l19 == INT32_C(75)) {
			l472 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 3, l16, l12, l20);
			if (l472.tag == 0u) {
				vader_array_t* _a32_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l13)
				t3 = vader_array_read_u8(_a32_slotarr, vader_array_offset(_a32_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 1, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l471 = ((int64_t) l472.payload.i);
			l473 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l473, l471);
		} else if (l19 == INT32_C(76)) {
			l475 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 3, l16, l12, l20);
			if (l475.tag == 0u) {
				vader_array_t* _a33_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l13)
				t3 = vader_array_read_u8(_a33_slotarr, vader_array_offset(_a33_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 2, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l474 = ((int64_t) l475.payload.i);
			l476 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l476, l474);
		} else if (l19 == INT32_C(77)) {
			l478 = vader_vm$operand_b(l20);
			l479 = vader_vm$bits_of(l16, l12, l478);
			l480 = vader_core_bytecode$checked_neg((uint8_t) 3, l479);
			if (l480.tag == 0u) {
				vader_array_t* _a34_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l13)
				t3 = vader_array_read_u8(_a34_slotarr, vader_array_offset(_a34_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_neg_trap(((uint8_t) t3.payload.i), l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l477 = ((int64_t) l480.payload.i);
			l481 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l481, l477);
		} else if (l19 == INT32_C(78)) {
			l483 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 7, l16, l12, l20);
			if (l483.tag == 0u) {
				vader_array_t* _a35_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l13)
				t3 = vader_array_read_u8(_a35_slotarr, vader_array_offset(_a35_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 0, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l482 = ((int64_t) l483.payload.i);
			l484 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l484, l482);
		} else if (l19 == INT32_C(79)) {
			l486 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 7, l16, l12, l20);
			if (l486.tag == 0u) {
				vader_array_t* _a36_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l13)
				t3 = vader_array_read_u8(_a36_slotarr, vader_array_offset(_a36_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 1, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l485 = ((int64_t) l486.payload.i);
			l487 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l487, l485);
		} else if (l19 == INT32_C(80)) {
			l489 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 7, l16, l12, l20);
			if (l489.tag == 0u) {
				vader_array_t* _a37_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l13)
				t3 = vader_array_read_u8(_a37_slotarr, vader_array_offset(_a37_slotarr) + (size_t) l13, 1126u);
				t1 = vader_vm$checked_trap(((uint8_t) t3.payload.i), (uint8_t) 2, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l488 = ((int64_t) l489.payload.i);
			l490 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l490, l488);
		} else if (l19 == INT32_C(81)) {
			vader_array_t* _a38_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a38_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a38_slotarr, l13)
			t3 = vader_array_read_u8(_a38_slotarr, vader_array_offset(_a38_slotarr) + (size_t) l13, 1126u);
			l491 = ((uint8_t) t3.payload.i);
			l493 = vader_vm$checked_registers((uint8_t) 0, l491, l16, l12, l20);
			if (l493.tag == 0u) {
				t1 = vader_vm$checked_trap(l491, (uint8_t) 0, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l492 = ((int64_t) l493.payload.i);
			l494 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l12, l494, l491, l492);
		} else if (l19 == INT32_C(82)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l13)
			t3 = vader_array_read_u8(_a39_slotarr, vader_array_offset(_a39_slotarr) + (size_t) l13, 1126u);
			l495 = ((uint8_t) t3.payload.i);
			l497 = vader_vm$checked_registers((uint8_t) 1, l495, l16, l12, l20);
			if (l497.tag == 0u) {
				t1 = vader_vm$checked_trap(l495, (uint8_t) 1, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l496 = ((int64_t) l497.payload.i);
			l498 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l12, l498, l495, l496);
		} else if (l19 == INT32_C(83)) {
			vader_array_t* _a40_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l13)
			t3 = vader_array_read_u8(_a40_slotarr, vader_array_offset(_a40_slotarr) + (size_t) l13, 1126u);
			l499 = ((uint8_t) t3.payload.i);
			l501 = vader_vm$checked_registers((uint8_t) 2, l499, l16, l12, l20);
			if (l501.tag == 0u) {
				t1 = vader_vm$checked_trap(l499, (uint8_t) 2, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l500 = ((int64_t) l501.payload.i);
			l502 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l12, l502, l499, l500);
		} else if (l19 == INT32_C(84)) {
			vader_array_t* _a41_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l13)
			t3 = vader_array_read_u8(_a41_slotarr, vader_array_offset(_a41_slotarr) + (size_t) l13, 1126u);
			l503 = ((uint8_t) t3.payload.i);
			l505 = vader_vm$operand_b(l20);
			l506 = vader_vm$bits_of(l16, l12, l505);
			l507 = vader_core_bytecode$checked_neg(l503, l506);
			if (l507.tag == 0u) {
				t1 = vader_vm$checked_neg_trap(l503, l8, l13);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l504 = ((int64_t) l507.payload.i);
			l508 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l12, l508, l503, l504);
		} else if (l19 == INT32_C(85)) {
			l509 = vader_vm$operand_a(l20);
			l510 = vader_vm$operand_b(l20);
			l511 = vader_vm$i32_of(l16, l12, l510);
			vader_vm$set_i32(l16, l17, l12, l509, l511);
		} else if (l19 == INT32_C(86)) {
			l512 = vader_vm$operand_a(l20);
			l513 = vader_vm$operand_b(l20);
			l514 = vader_vm$bits_of(l16, l12, l513);
			vader_vm$set_i64(l16, l17, l12, l512, l514);
		} else if (l19 == INT32_C(87)) {
			l515 = vader_vm$operand_b(l20);
			l516 = vader_vm$zero_extended(l16, l17, l12, l515);
			l517 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l12, l517, l516);
		} else if (l19 == INT32_C(88)) {
			l518 = vader_vm$operand_a(l20);
			l519 = vader_vm$operand_b(l20);
			l520 = vader_vm$u32_of(l16, l12, l519);
			vader_vm$set_char_code(l16, l17, l12, l518, l520);
		} else {
			if (l19 == INT32_C(89)) {
				t2 = vader_vm$operand_a(l20);
				l13 = ((int64_t) (int32_t) t2);
				VADER_POLL()
				continue;
			}
			if (l19 == INT32_C(90)) {
				t2 = vader_vm$operand_b(l20);
				l521 = ((int64_t) (int32_t) t2);
				l10 = vader_chk_add(i64, l10, l521);
				if ((l10 > l9)) {
					t1 = vader_vm$budget_trap(l9);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				t2 = vader_vm$operand_a(l20);
				l13 = ((int64_t) (int32_t) t2);
				VADER_POLL()
				continue;
			}
			if (l19 == INT32_C(91)) {
				l522 = vader_vm$operand_b(l20);
				t6 = vader_vm$bits_of(l16, l12, l522);
				if (t6 == INT64_C(0)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(92)) {
				l523 = vader_vm$operand_b(l20);
				t6 = vader_vm$bits_of(l16, l12, l523);
				if (t6 != INT64_C(0)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(93)) {
				l524 = vader_vm$operand_b(l20);
				l525 = vader_vm$i32_of(l16, l12, l524);
				l526 = vader_vm$operand_c(l20);
				l527 = vader_vm$i32_of(l16, l12, l526);
				if (l525 == l527) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(94)) {
				l528 = vader_vm$operand_b(l20);
				l529 = vader_vm$i32_of(l16, l12, l528);
				l530 = vader_vm$operand_c(l20);
				l531 = vader_vm$i32_of(l16, l12, l530);
				if (l529 != l531) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(95)) {
				l532 = vader_vm$operand_b(l20);
				l533 = vader_vm$i32_of(l16, l12, l532);
				l534 = vader_vm$operand_c(l20);
				l535 = vader_vm$i32_of(l16, l12, l534);
				if ((l533 < l535)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(96)) {
				l536 = vader_vm$operand_b(l20);
				l537 = vader_vm$i32_of(l16, l12, l536);
				l538 = vader_vm$operand_c(l20);
				l539 = vader_vm$i32_of(l16, l12, l538);
				if ((l537 <= l539)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(99)) {
				l540 = vader_vm$operand_b(l20);
				l541 = vader_vm$bits_of(l16, l12, l540);
				l542 = vader_vm$operand_c(l20);
				l543 = vader_vm$bits_of(l16, l12, l542);
				if (l541 == l543) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(100)) {
				l544 = vader_vm$operand_b(l20);
				l545 = vader_vm$bits_of(l16, l12, l544);
				l546 = vader_vm$operand_c(l20);
				l547 = vader_vm$bits_of(l16, l12, l546);
				if (l545 != l547) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(101)) {
				l548 = vader_vm$operand_b(l20);
				l549 = vader_vm$bits_of(l16, l12, l548);
				l550 = vader_vm$operand_c(l20);
				l551 = vader_vm$bits_of(l16, l12, l550);
				if ((l549 < l551)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(102)) {
				l552 = vader_vm$operand_b(l20);
				l553 = vader_vm$bits_of(l16, l12, l552);
				l554 = vader_vm$operand_c(l20);
				l555 = vader_vm$bits_of(l16, l12, l554);
				if ((l553 <= l555)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(97)) {
				l556 = vader_vm$operand_b(l20);
				l557 = vader_vm$u32_of(l16, l12, l556);
				l558 = vader_vm$operand_c(l20);
				l559 = vader_vm$u32_of(l16, l12, l558);
				if ((l557 < l559)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(98)) {
				l560 = vader_vm$operand_b(l20);
				l561 = vader_vm$u32_of(l16, l12, l560);
				l562 = vader_vm$operand_c(l20);
				l563 = vader_vm$u32_of(l16, l12, l562);
				if ((l561 <= l563)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(103)) {
				l564 = vader_vm$operand_b(l20);
				l565 = vader_vm$u64_of(l16, l12, l564);
				l566 = vader_vm$operand_c(l20);
				l567 = vader_vm$u64_of(l16, l12, l566);
				if ((l565 < l567)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(104)) {
				l568 = vader_vm$operand_b(l20);
				l569 = vader_vm$u64_of(l16, l12, l568);
				l570 = vader_vm$operand_c(l20);
				l571 = vader_vm$u64_of(l16, l12, l570);
				if ((l569 <= l571)) {
					t2 = vader_vm$operand_a(l20);
					l13 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(111)) {
				t2 = vader_vm$operand_b(l20);
				l572 = ((int64_t) (int32_t) t2);
				l10 = vader_chk_add(i64, l10, l572);
				if ((l10 > l9)) {
					t1 = vader_vm$budget_trap(l9);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(124)) {
				l573 = vader_vm$run_boxed(l0, l2, l8, l13, l12, l7);
				l574 = l573;
				if (l573.tag == 2776u) {
					t1 = l574.payload.obj;
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(125)) {
				vader_vm$note_host_call(l2, l13, l11);
				l575 = vader_vm$operand_a(l20);
				t2 = vader_vm$operand_b(l20);
				l576 = ((int64_t) (int32_t) t2);
				l577 = vader_chk_add(i64, l12, l576);
				vader_array_t* _a42_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l13)
				l578 = ((int32_t*) _a42_slotarr->buf->slots)[vader_array_offset(_a42_slotarr) + (size_t) l13];
				l579 = vader_vm$call_import(l0, l2, l575, l577, l578, l7);
				l580 = l579;
				if (l579.tag == 2776u) {
					t1 = l580.payload.obj;
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(126)) {
				t2 = vader_vm$operand_b(l20);
				l581 = ((int64_t) (int32_t) t2);
				l582 = vader_chk_add(i64, l12, l581);
				l584 = vader_vm$string_at(l2, l582);
				if (l584.tag == 0u) {
					t1 = vader_vm$receiver_trap(l2, l582, l8, l13, 2332u, 3509u);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l583 = l584.payload.s;
				l585 = vader_vm$operand_a(l20);
				l586 = ((int32_t) (int64_t) (int64_t) vader_string_byte_len(l583));
				vader_vm$set_i32(l16, l17, l12, l585, l586);
			} else if (l19 == INT32_C(127)) {
				t2 = vader_vm$operand_b(l20);
				l587 = ((int64_t) (int32_t) t2);
				l588 = vader_chk_add(i64, l12, l587);
				l590 = vader_vm$string_at(l2, l588);
				if (l590.tag == 0u) {
					t1 = vader_vm$receiver_trap(l2, l588, l8, l13, 2331u, 3509u);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l589 = l590.payload.s;
				l591 = vader_vm$operand_c(l20);
				l592 = vader_vm$i32_of(l16, l12, l591);
				if ((l592 < INT32_C(0))) {
					l593 = true;
				} else {
					l594 = ((int64_t) (int32_t) l592);
					l595 = (int64_t) vader_string_byte_len(l589);
					l593 = (l594 >= l595);
				}
				if (l593) {
					vader_struct_vader_vm$Trap_t* _a43_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
					vader_obj_header_init(_a43_obj, 2776u);
					_a43_obj->f_message = 2330u;
					t1 = (void*) _a43_obj;
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l596 = vader_vm$operand_a(l20);
				l597 = ((int64_t) (int32_t) l592);
				l598 = ((int32_t) (uint8_t) vader_string_byte_at(l589, (size_t) l597));
				vader_vm$set_i32(l16, l17, l12, l596, l598);
			} else if (l19 == INT32_C(129)) {
				t2 = vader_vm$operand_b(l20);
				l599 = ((int64_t) (int32_t) t2);
				l600 = vader_chk_add(i64, l12, l599);
				l602 = vader_vm$string_at(l2, l600);
				if (l602.tag == 0u) {
					t1 = vader_vm$receiver_trap(l2, l600, l8, l13, 3016u, 3509u);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l601 = l602.payload.s;
				l603 = vader_vm$operand_a(l20);
				l604 = (bool) vader_string_is_ascii(l601);
				vader_vm$set_bool(l16, l17, l12, l603, l604);
			} else if (l19 == INT32_C(130)) {
				t2 = vader_vm$operand_b(l20);
				l605 = ((int64_t) (int32_t) t2);
				l606 = vader_chk_add(i64, l12, l605);
				l608 = vader_vm$string_at(l2, l606);
				if (l608.tag == 0u) {
					t1 = vader_vm$receiver_trap(l2, l606, l8, l13, 2856u, 3509u);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l607 = l608.payload.s;
				l609 = vader_vm$operand_a(l20);
				l610 = ((int64_t) (uint64_t) (uint64_t) vader_string_hash(l607));
				vader_vm$set_i64(l16, l17, l12, l609, l610);
			} else if (l19 == INT32_C(128)) {
				t2 = vader_vm$operand_a(l20);
				l611 = ((int64_t) (int32_t) t2);
				l612 = vader_chk_add(i64, l12, l611);
				l614 = vader_vm$string_at(l2, l612);
				if (l614.tag == 0u) {
					t1 = vader_vm$receiver_trap(l2, l612, l8, l13, 2333u, 3509u);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l613 = l614.payload.s;
				l615 = vader_vm$operand_b(l20);
				l616 = vader_vm$bits_of(l16, l12, l615);
				l617 = vader_vm$operand_c(l20);
				l618 = vader_vm$bits_of(l16, l12, l617);
				l619 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
				l620 = vader_string_byte_slice(l613, l616, l618);
				vader_array_t* _a44_slotarr = ((vader_array_t*) l619);
				VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l612)
				VADER_SATB_BOX(_a44_slotarr->buf, vader_array_box_slots(_a44_slotarr->buf)[vader_array_offset(_a44_slotarr) + (size_t) l612]);
				vader_array_box_slots(_a44_slotarr->buf)[vader_array_offset(_a44_slotarr) + (size_t) l612] = vader_box_string(1116u, l620);
				VADER_WRITE_BARRIER(_a44_slotarr->buf);
				vader_array_t* _a45_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a45_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a45_slotarr, l612)
				((uint8_t*) _a45_slotarr->buf->slots)[vader_array_offset(_a45_slotarr) + (size_t) l612] = (uint8_t) INT32_C(6);
			} else {
				if (l19 == INT32_C(131)) {
					l621 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_texts;
					l622 = vader_vm$operand_a(l20);
					vader_array_t* _a46_slotarr = ((vader_array_t*) l621);
					VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l622)
					t3 = vader_array_box_slots(_a46_slotarr->buf)[vader_array_offset(_a46_slotarr) + (size_t) l622];
					t0 = t3.payload.s;
					vader_struct_vader_vm$Trap_t* _a47_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
					vader_obj_header_init(_a47_obj, 2776u);
					_a47_obj->f_message = t0;
					t1 = (void*) _a47_obj;
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l19 == INT32_C(132)) {
					t2 = vader_vm$operand_a(l20);
					l623 = ((int64_t) (int32_t) t2);
					l624 = vader_chk_add(i64, l12, l623);
					l625 = vader_vm$register_value(l2, l624);
					l626 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
					l627 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers));
					if ((l626 < l627)) {
						l628 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers;
						l629 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
						vader_array_t* _a48_slotarr = ((vader_array_t*) l628);
						VADER_ARRAY_RESOLVE_BUF(_a48_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a48_slotarr, l629)
						VADER_SATB_BOX(_a48_slotarr->buf, vader_array_box_slots(_a48_slotarr->buf)[vader_array_offset(_a48_slotarr) + (size_t) l629]);
						vader_array_box_slots(_a48_slotarr->buf)[vader_array_offset(_a48_slotarr) + (size_t) l629] = l625;
						VADER_WRITE_BARRIER(_a48_slotarr->buf);
					} else {
						vader_array_push((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers, l625);
					}
					t6 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
					l630 = vader_chk_add(i64, t6, INT64_C(1));
					((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count = l630;
				} else if (l19 == INT32_C(133)) {
					l631 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_registers;
					l632 = vader_chk_add(i64, l12, l631);
					l633 = vader_vm$run_defers(l0, l1, l2, l8, l13, l632, l11, l7);
					l634 = l633;
					if (l633.tag == 2776u) {
						t1 = l634.payload.obj;
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
				} else if (l19 == INT32_C(134)) {
					l635 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_debug;
					if (!(l635 == NULL)) {
						l636 = l635;
						vader_vm$stop_at_line(l0, l2, l636, l8, l13, l11);
					}
				} else if (l19 == INT32_C(112)) {
					t2 = vader_vm$operand_a(l20);
					l637 = ((int64_t) (int32_t) t2);
					l638 = vader_chk_add(i64, l12, l637);
					l639 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_values;
					l640 = vader_vm$operand_b(l20);
					vader_array_t* _a49_slotarr = ((vader_array_t*) l639);
					VADER_ARRAY_RESOLVE_BUF(_a49_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a49_slotarr, l640)
					l641 = vader_array_box_slots(_a49_slotarr->buf)[vader_array_offset(_a49_slotarr) + (size_t) l640];
					vader_array_t* _a50_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a50_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a50_slotarr, l638)
					VADER_SATB_BOX(_a50_slotarr->buf, vader_array_box_slots(_a50_slotarr->buf)[vader_array_offset(_a50_slotarr) + (size_t) l638]);
					vader_array_box_slots(_a50_slotarr->buf)[vader_array_offset(_a50_slotarr) + (size_t) l638] = l641;
					VADER_WRITE_BARRIER(_a50_slotarr->buf);
					vader_array_t* _a51_slotarr = ((vader_array_t*) l17);
					VADER_ARRAY_RESOLVE_BUF(_a51_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a51_slotarr, l638)
					((uint8_t*) _a51_slotarr->buf->slots)[vader_array_offset(_a51_slotarr) + (size_t) l638] = (uint8_t) INT32_C(6);
				} else if (l19 == INT32_C(113)) {
					t2 = vader_vm$operand_b(l20);
					l642 = ((int64_t) (int32_t) t2);
					l643 = vader_chk_add(i64, l12, l642);
					vader_array_t* _a52_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a52_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a52_slotarr, l643)
					l644 = vader_array_box_slots(_a52_slotarr->buf)[vader_array_offset(_a52_slotarr) + (size_t) l643];
					l645 = vader_vm$operand_c(l20);
					if (l644.tag == 2773u) {
						l646 = (l645 >= INT32_C(0));
					} else {
						l646 = false;
					}
					if (l646) {
						l648 = ((int64_t) (int32_t) l645);
						t1 = l644.payload.obj;
						l649 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t1)->f_fields));
						l647 = (l648 < l649);
					} else {
						l647 = false;
					}
					if (l647) {
						t2 = vader_vm$operand_a(l20);
						l650 = ((int64_t) (int32_t) t2);
						l651 = vader_chk_add(i64, l12, l650);
						t1 = l644.payload.obj;
						vader_array_t* _a53_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t1)->f_fields);
						VADER_ARRAY_RESOLVE_BUF(_a53_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a53_slotarr, l645)
						l652 = vader_array_box_slots(_a53_slotarr->buf)[vader_array_offset(_a53_slotarr) + (size_t) l645];
						vader_vm$set_register(l2, l651, l652);
					} else {
						vader_array_t* _a54_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
						VADER_ARRAY_RESOLVE_BUF(_a54_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a54_slotarr, l13)
						l653 = ((int32_t*) _a54_slotarr->buf->slots)[vader_array_offset(_a54_slotarr) + (size_t) l13];
						l654 = vader_vm$read_struct_field(l644, l645, l653, 3535u);
						if (l654.tag == 2776u) {
							t1 = l654.payload.obj;
							{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
						}
					}
				} else if (l19 == INT32_C(114)) {
					l655 = vader_vm$operand_a(l20);
					l656 = vader_vm$operand_b(l20);
					l657 = vader_vm$operand_c(l20);
					l658 = vader_vm$set_field(l2, l12, l655, l656, l657, l8, l13);
					l659 = l658;
					if (l658.tag == 2776u) {
						t1 = l659.payload.obj;
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
				} else if (l19 == INT32_C(115)) {
					t2 = vader_vm$operand_b(l20);
					l660 = ((int64_t) (int32_t) t2);
					l661 = vader_chk_add(i64, l12, l660);
					l662 = vader_vm$struct_at_1(l2, l661);
					if (!(l662 == NULL)) {
						l664 = ((vader_struct_vader_vm$StructVal_t*) l662)->f_type_id;
						l665 = vader_vm$operand_c(l20);
						l663 = l664 == l665;
					} else {
						l663 = false;
					}
					l666 = vader_vm$operand_a(l20);
					vader_vm$set_bool(l16, l17, l12, l666, l663);
				} else if (l19 == INT32_C(116)) {
					t2 = vader_vm$operand_b(l20);
					l667 = ((int64_t) (int32_t) t2);
					l668 = vader_chk_add(i64, l12, l667);
					t3 = vader_vm$register_value(l2, l668);
					l669 = vader_vm$representation_of(t3);
					t2 = vader_vm$operand_c(l20);
					vader_struct_vader_vm$NominalVal_t* _a55_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
					vader_obj_header_init(_a55_obj, 2755u);
					_a55_obj->f_type_id = t2;
					_a55_obj->f_inner = l669;
					l670 = (void*) _a55_obj;
					t2 = vader_vm$operand_a(l20);
					l671 = ((int64_t) (int32_t) t2);
					l672 = vader_chk_add(i64, l12, l671);
					vader_vm$set_register(l2, l672, vader_ref_box(l670));
				} else if (l19 == INT32_C(117)) {
					t2 = vader_vm$operand_b(l20);
					l673 = ((int64_t) (int32_t) t2);
					l674 = vader_chk_add(i64, l12, l673);
					t2 = vader_vm$operand_a(l20);
					l675 = ((int64_t) (int32_t) t2);
					l676 = vader_chk_add(i64, l12, l675);
					vader_array_t* _a56_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a56_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a56_slotarr, l674)
					l677 = vader_array_box_slots(_a56_slotarr->buf)[vader_array_offset(_a56_slotarr) + (size_t) l674];
					vader_array_t* _a57_slotarr = ((vader_array_t*) l17);
					VADER_ARRAY_RESOLVE_BUF(_a57_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a57_slotarr, l674)
					t3 = vader_array_read_u8(_a57_slotarr, vader_array_offset(_a57_slotarr) + (size_t) l674, 1126u);
					if (((int32_t) t3.payload.i) == INT32_C(6)) {
						l678 = l677.tag == 2755u;
					} else {
						l678 = false;
					}
					if (l678) {
						t1 = l677.payload.obj;
						l679 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_inner;
						vader_vm$set_register(l2, l676, l679);
					} else {
						vader_vm$move_register(l2, l676, l674);
					}
				} else {
					if (l19 == INT32_C(118)) {
						l680 = true;
					} else {
						l680 = l19 == INT32_C(120);
					}
					if (l680) {
						l681 = vader_vm$operand_a(l20);
						l682 = vader_vm$operand_b(l20);
						l683 = vader_vm$operand_c(l20);
						t10 = vader_vm$try_get_element(l2, l12, l681, l682, l683);
						if (!(t10)) {
							l684 = vader_vm$operand_b(l20);
							l685 = vader_vm$operand_c(l20);
							t1 = vader_vm$element_trap(l2, l12, l684, l685, l8, l13, l19);
							{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
						}
					} else {
						if (l19 == INT32_C(119)) {
							l686 = true;
						} else {
							l686 = l19 == INT32_C(121);
						}
						if (l686) {
							l687 = vader_vm$operand_a(l20);
							l688 = vader_vm$operand_b(l20);
							l689 = vader_vm$operand_c(l20);
							t10 = vader_vm$try_set_element(l2, l12, l687, l688, l689);
							if (!(t10)) {
								l690 = vader_vm$operand_a(l20);
								l691 = vader_vm$operand_b(l20);
								l692 = vader_vm$operand_c(l20);
								l693 = vader_vm$set_element(l2, l12, l690, l691, l692, l8, l13, l19);
								l694 = l693;
								if (l693.tag == 2776u) {
									t1 = l694.payload.obj;
									{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
								}
							}
						} else if (l19 == INT32_C(122)) {
							t2 = vader_vm$operand_b(l20);
							l695 = ((int64_t) (int32_t) t2);
							l696 = vader_chk_add(i64, l12, l695);
							l698 = vader_vm$array_at(l2, l696);
							if (l698 == NULL) {
								t1 = vader_vm$receiver_trap(l2, l696, l8, l13, 2209u, 2191u);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							l697 = l698;
							l699 = vader_vm$operand_a(l20);
							l700 = vader_vm$element_count(l697);
							vader_vm$set_i64(l16, l17, l12, l699, l700);
						} else if (l19 == INT32_C(123)) {
							t2 = vader_vm$operand_a(l20);
							l701 = ((int64_t) (int32_t) t2);
							l702 = vader_chk_add(i64, l12, l701);
							l704 = vader_vm$array_at(l2, l702);
							if (l704 == NULL) {
								t1 = vader_vm$receiver_trap(l2, l702, l8, l13, 2212u, 2191u);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							l703 = l704;
							if ((l703 != NULL && ((vader_obj_header_t*) l703)->type_index == 2738u)) {
								t1 = vader_vm$receiver_trap(l2, l702, l8, l13, 2212u, 2196u);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							if (!(((vader_struct_vader_vm$ArrayVal_t*) l703)->f_raw == NULL)) {
								vader_vm$own_bytes(l703);
							}
							l705 = ((vader_struct_vader_vm$ArrayVal_t*) l703)->f_elements;
							t2 = vader_vm$operand_b(l20);
							l706 = ((int64_t) (int32_t) t2);
							l707 = vader_chk_add(i64, l12, l706);
							l708 = vader_vm$register_value(l2, l707);
							vader_array_push((vader_array_t*) l705, l708);
						} else if (l19 == INT32_C(108)) {
							t2 = vader_vm$operand_a(l20);
							l709 = ((int64_t) (int32_t) t2);
							l710 = vader_chk_add(i64, l12, l709);
							l711 = vader_vm$operand_b(l20);
							vader_vm$narrow_register(l2, l710, l711);
						} else {
							if (l19 == INT32_C(105)) {
								l712 = true;
							} else {
								l712 = l19 == INT32_C(106);
							}
							if (l712) {
								l713 = true;
							} else {
								l713 = l19 == INT32_C(107);
							}
							if (l713) {
								t2 = vader_vm$operand_b(l20);
								l714 = ((int64_t) (int32_t) t2);
								l715 = vader_chk_add(i64, l12, l714);
								l716 = vader_vm$operand_a(l20);
								if (l19 == INT32_C(106)) {
									t2 = vader_vm$operand_c(l20);
									l717 = ((int64_t) (int32_t) t2);
									l718 = vader_chk_add(i64, l715, l717);
									vader_array_t* _a58_slotarr = ((vader_array_t*) l18);
									VADER_ARRAY_RESOLVE_BUF(_a58_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a58_slotarr, l718)
									l719 = vader_array_box_slots(_a58_slotarr->buf)[vader_array_offset(_a58_slotarr) + (size_t) l718];
									l720 = vader_chk_add(i64, l715, l717);
									vader_array_t* _a59_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a59_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a59_slotarr, l720)
									t3 = vader_array_read_u8(_a59_slotarr, vader_array_offset(_a59_slotarr) + (size_t) l720, 1126u);
									if (((int32_t) t3.payload.i) == INT32_C(6)) {
										l721 = l719.tag == 2745u;
									} else {
										l721 = false;
									}
									if (!(l721)) {
										vader_array_t* _a60_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
										VADER_ARRAY_RESOLVE_BUF(_a60_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a60_slotarr, l13)
										l739 = ((int32_t*) _a60_slotarr->buf->slots)[vader_array_offset(_a60_slotarr) + (size_t) l13];
										t1 = vader_vm$indirect_call_trap(l1, l2, l715, l717, l739);
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									t1 = l719.payload.obj;
									l722 = ((vader_struct_vader_vm$FnVal_t*) t1)->f_function_index;
									t1 = l719.payload.obj;
									l723 = ((vader_struct_vader_vm$FnVal_t*) t1)->f_env;
									if (l723.tag == 0u) {
										l724 = l717;
									} else {
										l724 = vader_chk_add(i64, l717, INT64_C(1));
									}
									if ((l722 >= INT32_C(0))) {
										l726 = ((int64_t) (int32_t) l722);
										l727 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions));
										l725 = (l726 < l727);
									} else {
										l725 = false;
									}
									if (l725) {
										vader_array_t* _a61_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
										VADER_ARRAY_RESOLVE_BUF(_a61_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a61_slotarr, l722)
										t1 = vader_array_ref_load_obj(_a61_slotarr->buf, vader_array_offset(_a61_slotarr) + (size_t) l722);
										t6 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_params;
										l728 = t6 == l724;
									} else {
										l728 = false;
									}
									if (!(l728)) {
										vader_array_t* _a62_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
										VADER_ARRAY_RESOLVE_BUF(_a62_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a62_slotarr, l13)
										l738 = ((int32_t*) _a62_slotarr->buf->slots)[vader_array_offset(_a62_slotarr) + (size_t) l13];
										t1 = vader_vm$indirect_call_trap(l1, l2, l715, l717, l738);
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									if (!(l723.tag == 0u)) {
										l729 = l717;
										while ((l729 > INT64_C(0))) {
											l730 = vader_chk_add(i64, l715, l729);
											l731 = vader_chk_sub(i64, l730, INT64_C(1));
											vader_array_t* _a63_slotarr = ((vader_array_t*) l16);
											VADER_ARRAY_RESOLVE_BUF(_a63_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a63_slotarr, l731)
											l732 = ((int64_t*) _a63_slotarr->buf->slots)[vader_array_offset(_a63_slotarr) + (size_t) l731];
											VADER_ARRAY_CHECK_INDEX(_a63_slotarr, l730)
											((int64_t*) _a63_slotarr->buf->slots)[vader_array_offset(_a63_slotarr) + (size_t) l730] = (int64_t) l732;
											l733 = vader_chk_sub(i64, l730, INT64_C(1));
											vader_array_t* _a64_slotarr = ((vader_array_t*) l17);
											VADER_ARRAY_RESOLVE_BUF(_a64_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a64_slotarr, l733)
											t3 = vader_array_read_u8(_a64_slotarr, vader_array_offset(_a64_slotarr) + (size_t) l733, 1126u);
											l734 = ((uint8_t) t3.payload.i);
											VADER_ARRAY_CHECK_INDEX(_a64_slotarr, l730)
											((uint8_t*) _a64_slotarr->buf->slots)[vader_array_offset(_a64_slotarr) + (size_t) l730] = (uint8_t) (int32_t) (uint8_t) l734;
											l735 = vader_chk_sub(i64, l730, INT64_C(1));
											vader_array_t* _a65_slotarr = ((vader_array_t*) l18);
											VADER_ARRAY_RESOLVE_BUF(_a65_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a65_slotarr, l735)
											l736 = vader_array_box_slots(_a65_slotarr->buf)[vader_array_offset(_a65_slotarr) + (size_t) l735];
											VADER_ARRAY_CHECK_INDEX(_a65_slotarr, l730)
											VADER_SATB_BOX(_a65_slotarr->buf, vader_array_box_slots(_a65_slotarr->buf)[vader_array_offset(_a65_slotarr) + (size_t) l730]);
											vader_array_box_slots(_a65_slotarr->buf)[vader_array_offset(_a65_slotarr) + (size_t) l730] = l736;
											VADER_WRITE_BARRIER(_a65_slotarr->buf);
											l729 = vader_chk_sub(i64, l729, INT64_C(1));
										}
										l737 = l723;
										vader_vm$set_register(l2, l715, l737);
									}
									vader_vm$unwrap_arguments(l0, l1, l2, l715, l722);
									l716 = l722;
								} else if (l19 == INT32_C(107)) {
									l740 = ((int64_t) (int32_t) l716);
									t2 = vader_vm$operand_c(l20);
									l741 = ((int64_t) (int32_t) t2);
									t6 = vader_chk_add(i64, l715, l741);
									l742 = vader_chk_sub(i64, t6, INT64_C(1));
									vader_array_t* _a66_slotarr = ((vader_array_t*) l18);
									VADER_ARRAY_RESOLVE_BUF(_a66_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a66_slotarr, l742)
									l743 = vader_array_box_slots(_a66_slotarr->buf)[vader_array_offset(_a66_slotarr) + (size_t) l742];
									vader_array_t* _a67_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a67_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a67_slotarr, l742)
									t3 = vader_array_read_u8(_a67_slotarr, vader_array_offset(_a67_slotarr) + (size_t) l742, 1126u);
									if (((int32_t) t3.payload.i) != INT32_C(6)) {
										l744 = INT32_C(-1);
									} else if (l743.tag == 2773u) {
										t1 = l743.payload.obj;
										l744 = ((vader_struct_vader_vm$StructVal_t*) t1)->f_type_id;
									} else if ((l743.tag == 2737u || l743.tag == 2738u)) {
										t1 = l743.payload.obj;
										l744 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t1);
									} else if (l743.tag == 2755u) {
										t1 = l743.payload.obj;
										l744 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_type_id;
									} else {
										l744 = INT32_C(-1);
									}
									if ((l744 < INT32_C(0))) {
										l745 = INT32_C(-1);
									} else {
										vader_array_t* _a68_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_virtual_rows);
										VADER_ARRAY_RESOLVE_BUF(_a68_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a68_slotarr, l740)
										l745 = ((int32_t*) _a68_slotarr->buf->slots)[vader_array_offset(_a68_slotarr) + (size_t) l740];
									}
									l746 = vader_vm$lookup_vtable_row(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_vtables, l745, l744);
									if ((l746 >= INT32_C(0))) {
										l748 = ((int64_t) (int32_t) l746);
										l749 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions));
										l747 = (l748 < l749);
									} else {
										l747 = false;
									}
									if (l747) {
										vader_array_t* _a69_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
										VADER_ARRAY_RESOLVE_BUF(_a69_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a69_slotarr, l746)
										t1 = vader_array_ref_load_obj(_a69_slotarr->buf, vader_array_offset(_a69_slotarr) + (size_t) l746);
										t6 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_params;
										l750 = t6 == l741;
									} else {
										l750 = false;
									}
									if (l750) {
										if ((l742 > l715)) {
											l751 = l742;
											while ((l751 > l715)) {
												l752 = vader_chk_sub(i64, l751, INT64_C(1));
												vader_array_t* _a70_slotarr = ((vader_array_t*) l16);
												VADER_ARRAY_RESOLVE_BUF(_a70_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a70_slotarr, l752)
												l753 = ((int64_t*) _a70_slotarr->buf->slots)[vader_array_offset(_a70_slotarr) + (size_t) l752];
												VADER_ARRAY_CHECK_INDEX(_a70_slotarr, l751)
												((int64_t*) _a70_slotarr->buf->slots)[vader_array_offset(_a70_slotarr) + (size_t) l751] = (int64_t) l753;
												l754 = vader_chk_sub(i64, l751, INT64_C(1));
												vader_array_t* _a71_slotarr = ((vader_array_t*) l17);
												VADER_ARRAY_RESOLVE_BUF(_a71_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a71_slotarr, l754)
												t3 = vader_array_read_u8(_a71_slotarr, vader_array_offset(_a71_slotarr) + (size_t) l754, 1126u);
												l755 = ((uint8_t) t3.payload.i);
												VADER_ARRAY_CHECK_INDEX(_a71_slotarr, l751)
												((uint8_t*) _a71_slotarr->buf->slots)[vader_array_offset(_a71_slotarr) + (size_t) l751] = (uint8_t) (int32_t) (uint8_t) l755;
												l756 = vader_chk_sub(i64, l751, INT64_C(1));
												vader_array_t* _a72_slotarr = ((vader_array_t*) l18);
												VADER_ARRAY_RESOLVE_BUF(_a72_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a72_slotarr, l756)
												l757 = vader_array_box_slots(_a72_slotarr->buf)[vader_array_offset(_a72_slotarr) + (size_t) l756];
												VADER_ARRAY_CHECK_INDEX(_a72_slotarr, l751)
												VADER_SATB_BOX(_a72_slotarr->buf, vader_array_box_slots(_a72_slotarr->buf)[vader_array_offset(_a72_slotarr) + (size_t) l751]);
												vader_array_box_slots(_a72_slotarr->buf)[vader_array_offset(_a72_slotarr) + (size_t) l751] = l757;
												VADER_WRITE_BARRIER(_a72_slotarr->buf);
												l751 = vader_chk_sub(i64, l751, INT64_C(1));
											}
											vader_array_t* _a73_slotarr = ((vader_array_t*) l18);
											VADER_ARRAY_RESOLVE_BUF(_a73_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a73_slotarr, l715)
											VADER_SATB_BOX(_a73_slotarr->buf, vader_array_box_slots(_a73_slotarr->buf)[vader_array_offset(_a73_slotarr) + (size_t) l715]);
											vader_array_box_slots(_a73_slotarr->buf)[vader_array_offset(_a73_slotarr) + (size_t) l715] = l743;
											VADER_WRITE_BARRIER(_a73_slotarr->buf);
											vader_array_t* _a74_slotarr = ((vader_array_t*) l17);
											VADER_ARRAY_RESOLVE_BUF(_a74_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a74_slotarr, l715)
											((uint8_t*) _a74_slotarr->buf->slots)[vader_array_offset(_a74_slotarr) + (size_t) l715] = (uint8_t) INT32_C(6);
										}
										vader_vm$unwrap_arguments(l0, l1, l2, l715, l746);
										l716 = l746;
									} else {
										l758 = vader_vm$resolve_virtual(l0, l1, l2, l8, l13, l715);
										l759 = l758;
										if (l758.tag == 2776u) {
											t1 = l759.payload.obj;
											{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
										}
										l716 = ((int32_t) l758.payload.i);
									}
								}
								vader_array_t* _a75_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
								VADER_ARRAY_RESOLVE_BUF(_a75_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a75_slotarr, l716)
								l760 = vader_array_ref_load_obj(_a75_slotarr->buf, vader_array_offset(_a75_slotarr) + (size_t) l716);
								l10 = vader_chk_add(i64, l10, INT64_C(1));
								l761 = ((int64_t) 1024);
								if ((l11 >= l761)) {
									t0 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_name;
									t1 = vader_vm$overflow_trap(t0);
									{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
								}
								l762 = vader_array_length(((vader_array_t*) l16));
								l763 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_registers;
								l764 = vader_chk_add(i64, l715, l763);
								if ((l762 < l764)) {
									l765 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_registers;
									l766 = vader_chk_add(i64, l715, l765);
									vader_vm$reserve_registers(l2, l766);
								}
								l767 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_params;
								l768 = vader_chk_add(i64, l715, l767);
								l769 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_slots;
								l770 = vader_chk_add(i64, l715, l769);
								while ((l768 < l770)) {
									vader_array_t* _a76_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a76_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a76_slotarr, l768)
									((uint8_t*) _a76_slotarr->buf->slots)[vader_array_offset(_a76_slotarr) + (size_t) l768] = (uint8_t) INT32_C(5);
									l768 = (l768 + INT64_C(1));
								}
								l771 = ((vader_struct_vader_vm$RegFunction_t*) l760)->f_slots;
								l772 = vader_chk_add(i64, l715, l771);
								l773 = INT64_C(0);
								l774 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l760)->f_consts));
								while ((l773 < l774)) {
									l775 = vader_chk_add(i64, l772, l773);
									vader_array_t* _a77_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l760)->f_consts);
									VADER_ARRAY_RESOLVE_BUF(_a77_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a77_slotarr, l773)
									l776 = ((int64_t*) _a77_slotarr->buf->slots)[vader_array_offset(_a77_slotarr) + (size_t) l773];
									vader_array_t* _a78_slotarr = ((vader_array_t*) l16);
									VADER_ARRAY_RESOLVE_BUF(_a78_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a78_slotarr, l775)
									((int64_t*) _a78_slotarr->buf->slots)[vader_array_offset(_a78_slotarr) + (size_t) l775] = (int64_t) l776;
									l777 = vader_chk_add(i64, l772, l773);
									vader_array_t* _a79_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l760)->f_const_tags);
									VADER_ARRAY_RESOLVE_BUF(_a79_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a79_slotarr, l773)
									t3 = vader_array_read_u8(_a79_slotarr, vader_array_offset(_a79_slotarr) + (size_t) l773, 1126u);
									l778 = ((uint8_t) t3.payload.i);
									vader_array_t* _a80_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a80_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a80_slotarr, l777)
									((uint8_t*) _a80_slotarr->buf->slots)[vader_array_offset(_a80_slotarr) + (size_t) l777] = (uint8_t) (int32_t) (uint8_t) l778;
									l773 = (l773 + INT64_C(1));
								}
								l779 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code));
								if ((l11 < l779)) {
									vader_array_t* _a81_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code);
									VADER_ARRAY_RESOLVE_BUF(_a81_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a81_slotarr, l11)
									vader_array_ref_store(_a81_slotarr->buf, vader_array_offset(_a81_slotarr) + (size_t) l11, l760);
									VADER_WRITE_BARRIER(_a81_slotarr->buf);
									vader_array_t* _a82_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_base);
									VADER_ARRAY_RESOLVE_BUF(_a82_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a82_slotarr, l11)
									((int64_t*) _a82_slotarr->buf->slots)[vader_array_offset(_a82_slotarr) + (size_t) l11] = (int64_t) l715;
									l780 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_return;
									l781 = vader_chk_add(i64, l13, INT64_C(1));
									vader_array_t* _a83_slotarr = ((vader_array_t*) l780);
									VADER_ARRAY_RESOLVE_BUF(_a83_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a83_slotarr, l11)
									((int64_t*) _a83_slotarr->buf->slots)[vader_array_offset(_a83_slotarr) + (size_t) l11] = (int64_t) l781;
								} else {
									l782 = vader_chk_add(i64, l13, INT64_C(1));
									vader_vm$grow_frame_records(l2, l760, l715, l782);
								}
								l11 = vader_chk_add(i64, l11, INT64_C(1));
								l12 = l715;
								l8 = l760;
								l14 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
								l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
								l13 = INT64_C(0);
								VADER_POLL()
								continue;
							}
							if (l19 == INT32_C(109)) {
								l783 = true;
							} else {
								l783 = l19 == INT32_C(110);
							}
							if (!(l783)) {
								vader_unreachable("non-exhaustive match (T3013 should have caught this)");
							}
							l784 = l19 == INT32_C(110);
							l785 = vader_vm$operand_a(l20);
							if (l784) {
								l786 = INT64_C(0);
								t2 = vader_vm$operand_b(l20);
								l787 = ((int64_t) (int32_t) t2);
								while ((l786 < l787)) {
									l788 = vader_chk_add(i64, l12, l786);
									l789 = ((int64_t) (int32_t) l785);
									t6 = vader_chk_add(i64, l12, l789);
									l790 = vader_chk_add(i64, t6, l786);
									vader_vm$move_register(l2, l788, l790);
									l786 = (l786 + INT64_C(1));
								}
							} else if ((l785 >= INT32_C(0))) {
								l791 = ((int64_t) (int32_t) l785);
								l792 = vader_chk_add(i64, l12, l791);
								vader_vm$move_register(l2, l12, l792);
							}
							l11 = vader_chk_sub(i64, l11, INT64_C(1));
							if (l11 == l5) {
								if (l784) {
									if (l5 == INT64_C(0)) {
										vader_struct_vader_vm$Trap_t* _a84_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
										vader_obj_header_init(_a84_obj, 2776u);
										_a84_obj->f_message = 3399u;
										t1 = (void*) _a84_obj;
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
								}
								{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
							}
							vader_array_t* _a85_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_return);
							VADER_ARRAY_RESOLVE_BUF(_a85_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a85_slotarr, l11)
							l13 = ((int64_t*) _a85_slotarr->buf->slots)[vader_array_offset(_a85_slotarr) + (size_t) l11];
							l793 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_base;
							l794 = vader_chk_sub(i64, l11, INT64_C(1));
							vader_array_t* _a86_slotarr = ((vader_array_t*) l793);
							VADER_ARRAY_RESOLVE_BUF(_a86_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a86_slotarr, l794)
							l12 = ((int64_t*) _a86_slotarr->buf->slots)[vader_array_offset(_a86_slotarr) + (size_t) l794];
							l795 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code;
							l796 = vader_chk_sub(i64, l11, INT64_C(1));
							vader_array_t* _a87_slotarr = ((vader_array_t*) l795);
							VADER_ARRAY_RESOLVE_BUF(_a87_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a87_slotarr, l796)
							l8 = vader_array_ref_load_obj(_a87_slotarr->buf, vader_array_offset(_a87_slotarr) + (size_t) l796);
							l14 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
							l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
							VADER_POLL()
							continue;
						}
					}
				}
			}
		}
		l13 = vader_chk_add(i64, l13, INT64_C(1));
		VADER_POLL()
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_vm$reg_run(void* l0, void* l1, int32_t l2, void* l3, void* l4, bool l5, void* l6, void* l7) {
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	int32_t l10;
	int64_t l12, l13;
	vader_box_t l14 = vader_box_null(), l15 = vader_box_null();
	bool l16;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[13] = { &l14, &l15, &l0, &l1, &l3, &l4, &l6, &l7, &l8, &l9, &l11, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l10 = ((vader_struct_vader_vm$VmState_t*) l0)->f_string_array_type_id;
	l9 = vader_vm$entry_args(l8, l3, l7, l10);
	l11 = l9;
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2776u)) {
		{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_vm$debug_session(l6, INT32_C(1));
	l11 = vader_vm$empty_machine(t0);
	vader_vm$note_entry_thread(l11);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
	l12 = ((vader_struct_vader_vm$RegFunction_t*) t0)->f_registers;
	vader_vm$reserve_registers(l11, l12);
	l12 = INT64_C(0);
	l13 = vader_array_length(((vader_array_t*) l9));
	while ((l12 < l13)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l12)
		l14 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l12];
		vader_vm$set_register(l11, l12, l14);
		l12 = (l12 + INT64_C(1));
	}
	l14 = vader_vm$reg_call(l0, l1, l11, l2, INT64_C(0), INT64_C(0), INT64_C(0), l5);
	l15 = l14;
	if (!(l14.tag == 2776u)) {
		t1 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l8)->f_signature);
		l16 = t1 == INT64_C(1);
		t0 = vader_vm$finish_run(l11, l16, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l15.payload.obj;
	t2 = ((vader_struct_vader_vm$Trap_t*) t0)->f_message;
	t3 = vader_vm$is_overflow_trap_message(t2);
	if (!(t3)) {
		vader_vm$unwind(l0, l1, l11, l5);
		t0 = l15.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = vader_vm$frame_names(l11);
	vader_vm$unwind(l0, l1, l11, l5);
	t0 = l15.payload.obj;
	vader_struct_vader_vm$StackOverflow_t* _a3_obj = (vader_struct_vader_vm$StackOverflow_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StackOverflow_t));
	vader_obj_header_init(_a3_obj, 2771u);
	_a3_obj->f_trap = t0;
	_a3_obj->f_frames = l8;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$register_value(void* l0, int64_t l1) {
	uint8_t l2;
	vader_box_t l3;
	uint32_t l4;
	bool l5;
	vader_box_t t0;
	int64_t t1;
	int32_t t2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	l2 = ((uint8_t) t0.payload.i);
	if (l2 == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l3 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		return l3;
	}
	if (l2 == INT32_C(0)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		t1 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1];
		l3 = vader_box_i32(1113u, ((int32_t) (int64_t) t1));
	} else if (l2 == INT32_C(1)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		t1 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1];
		l3 = vader_box_i64(1114u, t1);
	} else if (l2 == INT32_C(2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		t1 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1];
		l3 = vader_box_f64(1112u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t1) }).__vd));
	} else if (l2 == INT32_C(3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		t1 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1];
		l3 = vader_box_bool(1110u, t1 != INT64_C(0));
	} else if (l2 == INT32_C(4)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l1)
		t1 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l1];
		t2 = ((int32_t) (int64_t) t1);
		l4 = (uint32_t) (int32_t) t2;
		if ((l4 > INT32_C(55295))) {
			if ((l4 < INT32_C(57344))) {
				l5 = true;
			} else {
				l5 = (l4 > INT32_C(1114111));
			}
			if (l5) {
				vader_unreachable("value out of range: no Unicode scalar value");
			}
		}
		l3 = vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l4));
	} else {
		if (!(l2 == INT32_C(5))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_null_value;
	}
	return l3;
}

static void* vader_vm$relocated(void* l0, int32_t l1) {
	int32_t l2;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_bytecode$slot_touched(l0);
	if ((l2 < INT32_C(0))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_chk_add(i32, l2, l1);
	t0 = vader_core_bytecode$with_remapped_slot(l0, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$representation_of(vader_box_t l0) {
	void* t0;
	if (l0.tag == 2755u) {
		t0 = l0.payload.obj;
		return ((vader_struct_vader_vm$NominalVal_t*) t0)->f_inner;
	}
	return l0;
}

static void vader_vm$reserve_registers(void* l0, int64_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits));
		if ((t0 < l1)) {
			vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits, INT64_C(0));
			vader_array_push_u8((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags, INT32_C(5));
			l2 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs;
			t1 = (void*) &vader_data_107;
			vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
			vader_array_push((vader_array_t*) l2, vader_ref_box(l3));
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$reserve_stack(void* l0, int64_t l1) {
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload));
		if ((t0 < l1)) {
			vader_vm$stack_grow(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$reset_stack(void* l0, int64_t l1) {
	int64_t l2;
	int32_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_clear((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
	l2 = INT64_C(0);
	while ((l2 < l1)) {
		l3 = vader_vm$canonical(l0, l2);
		vader_vm$push_register(l0, l3);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$resolve_virtual(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5) {
	int64_t l6, l7, l15, l16, l19, l21;
	void* l8 = NULL;
	void* l17 = NULL;
	void* l20 = NULL;
	int32_t l9, l10, l12;
	vader_box_t l11 = vader_box_null();
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l18 = 0;
	int32_t t0;
	int64_t t1;
	vader_string_t t2 = 0;
	void* t3 = NULL;
	bool t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 4u };
	void* gc_roots[13] = { &l11, &l0, &l1, &l2, &l3, &l8, &l17, &l20, &t3, &l13, &l14, &l18, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_words);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l6 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	t0 = vader_vm$operand_a(l6);
	l7 = ((int64_t) (int32_t) t0);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_virtuals);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
	l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_virtual_rows);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
	l9 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l7];
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
	l10 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l4];
	t0 = vader_vm$operand_c(l6);
	l6 = ((int64_t) (int32_t) t0);
	t1 = vader_chk_add(i64, l5, l6);
	l7 = vader_chk_sub(i64, t1, INT64_C(1));
	l11 = vader_vm$register_value(l2, l7);
	l12 = vader_vm$receiver_type_id_of(l0, l11);
	if ((l12 < INT32_C(0))) {
		l14 = vader_vm$describe_value_tag(l11);
		l13 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
		l15 = (int64_t) vader_string_byte_len(l13);
		l16 = (int64_t) vader_string_byte_len(l14);
		l15 = (l15 + l16);
		l17 = (void*) vader_buffer_new((size_t) (INT64_C(73) + l15));
		l15 = INT64_C(0);
		l15 = std_core$write_string_at(l17, l15, 3998u);
		l15 = std_core$write_string_at(l17, l15, l13);
		l15 = std_core$write_string_at(l17, l15, 373u);
		l15 = std_core$write_string_at(l17, l15, l14);
		l15 = std_core$write_string_at(l17, l15, 171u);
		l16 = ((int64_t) (int32_t) l10);
		l15 = std_core$write_int(l17, l15, l16);
		t2 = std_core$finish_buffer(l17, l15);
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2776u);
		_a4_obj->f_message = t2;
		t3 = (void*) _a4_obj;
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_vm$lookup_vtable_row(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_vtables, l9, l12);
	while ((l7 > l5)) {
		l15 = vader_chk_sub(i64, l7, INT64_C(1));
		vader_vm$move_register(l2, l7, l15);
		l7 = vader_chk_sub(i64, l7, INT64_C(1));
	}
	vader_vm$set_register(l2, l5, l11);
	if (!((l9 >= INT32_C(0)))) {
		l18 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
		l19 = (int64_t) vader_string_byte_len(l18);
		l20 = (void*) vader_buffer_new((size_t) (INT64_C(82) + l19));
		l19 = INT64_C(0);
		l19 = std_core$write_string_at(l20, l19, 3998u);
		l19 = std_core$write_string_at(l20, l19, l18);
		l19 = std_core$write_string_at(l20, l19, 372u);
		l21 = ((int64_t) (int32_t) l12);
		l19 = std_core$write_int(l20, l19, l21);
		l19 = std_core$write_string_at(l20, l19, 118u);
		l21 = ((int64_t) (int32_t) l10);
		l19 = std_core$write_int(l20, l19, l21);
		t2 = std_core$finish_buffer(l20, l19);
		vader_struct_vader_vm$Trap_t* _a5_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a5_obj, 2776u);
		_a5_obj->f_message = t2;
		t3 = (void*) _a5_obj;
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l17 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	t4 = vader_vm$is_fn_index_out_of_range(l9, l17);
	if (t4) {
		l13 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
		l13 = concat_3(3998u, l13, 367u);
		t3 = vader_vm$fn_index_trap(l9, l10, l13);
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
	l17 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l9);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l17)->f_signature)->f_params));
	if (!(t1 != l6)) {
		vader_vm$unwrap_arguments(l0, l1, l2, l5, l9);
		{ vader_box_t __vret = vader_box_i32(1124u, l9); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l17)->f_signature)->f_params));
	l13 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
	l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l17)->f_name;
	l15 = (int64_t) vader_string_byte_len(l13);
	l16 = (int64_t) vader_string_byte_len(l14);
	l15 = (l15 + l16);
	l8 = (void*) vader_buffer_new((size_t) (INT64_C(134) + l15));
	l15 = INT64_C(0);
	l15 = std_core$write_string_at(l8, l15, 3998u);
	l15 = std_core$write_string_at(l8, l15, l13);
	l15 = std_core$write_string_at(l8, l15, 371u);
	l15 = std_core$write_string_at(l8, l15, l14);
	l15 = std_core$write_string_at(l8, l15, 376u);
	l15 = std_core$write_int(l8, l15, l7);
	l15 = std_core$write_string_at(l8, l15, 247u);
	l15 = std_core$write_int(l8, l15, l6);
	l15 = std_core$write_string_at(l8, l15, 118u);
	l6 = ((int64_t) (int32_t) l10);
	l15 = std_core$write_int(l8, l15, l6);
	t2 = std_core$finish_buffer(l8, l15);
	vader_struct_vader_vm$Trap_t* _a7_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a7_obj, 2776u);
	_a7_obj->f_message = t2;
	t3 = (void*) _a7_obj;
	{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$restore(void* l0) {
	int64_t l1, l2;
	void* l3;
	int32_t l4;
	l1 = INT64_C(0);
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_sources));
	while ((l1 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_sources);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_kept_ids);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l4 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2773u)) {
			((vader_struct_vader_vm$StructVal_t*) l3)->f_type_id = l4;
		} else if ((l3 != NULL && (((vader_obj_header_t*) l3)->type_index == 2737u || ((vader_obj_header_t*) l3)->type_index == 2738u))) {
			VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l3) = l4;
		} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2757u)) {
			((vader_struct_vader_vm$ObjVal_t*) l3)->f_type_id = l4;
		} else if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2745u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = (l1 + INT64_C(1));
	}
	return;
}

static uint8_t vader_vm$retag_tags(void* l0, uint8_t l1, int32_t l2) {
	void* l3;
	bool t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_module)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	t0 = vader_vm$is_wrapping_row(l3);
	if (t0) {
		return (uint8_t) 64;
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1904u)) {
		if (((vader_struct_vader_core_bytecode$BcScalar_t*) l3)->f_val == INT32_C(3)) {
			t0 = vader_vm$widens_to_i64(l1);
			if (t0) {
				return (uint8_t) 2;
			}
			return l1;
		}
		return l1;
	}
	return l1;
}

static void vader_vm$return_many(void* l0, int64_t l1, void* l2) {
	int64_t l3, l4, l5, l7;
	int32_t l6, l8;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u };
	void* gc_roots[3] = { &t1, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_vm$flush(l0, l1);
	l3 = vader_array_length(((vader_array_t*) l2));
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	l4 = vader_chk_sub(i64, t0, l3);
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l5, 1126u);
		l6 = vader_vm$narrow_code(((uint8_t) t1.payload.i));
		if ((l6 >= INT32_C(0))) {
			l7 = vader_chk_add(i64, l4, l5);
			l8 = vader_vm$canonical(l0, l7);
			vader_vm$emit(l0, l1, INT32_C(108), l8, l6, INT32_C(0));
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = vader_vm$canonical(l0, l4);
	l8 = ((int32_t) (int64_t) l3);
	vader_vm$emit(l0, l1, INT32_C(110), l6, l8, INT32_C(0));
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$retyped_int(vader_box_t l0, int64_t l1) {
	uint32_t l2;
	bool l3;
	int32_t t0;
	if (l0.tag == 1114u) {
		return vader_box_i64(1114u, l1);
	}
	if (l0.tag == 1110u) {
		return vader_box_bool(1110u, l1 != INT64_C(0));
	}
	if (!(l0.tag == 1111u)) {
		return vader_box_i32(1113u, ((int32_t) (int64_t) l1));
	}
	t0 = ((int32_t) (int64_t) (l1 & INT64_C(4294967295)));
	l2 = (uint32_t) (int32_t) t0;
	if ((l2 > INT32_C(55295))) {
		if ((l2 < INT32_C(57344))) {
			l3 = true;
		} else {
			l3 = (l2 > INT32_C(1114111));
		}
		if (l3) {
			vader_unreachable("value out of range: no Unicode scalar value");
		} else {
			return vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l2));
		}
	} else {
		return vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l2));
	}
}

static bool vader_vm$rides_wrapped(uint8_t l0) {
	bool l1;
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(7);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(8);
	}
	if (l1) {
		return true;
	}
	if (l0 == INT32_C(2)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(3);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(9);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(10);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(11);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(12);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(13);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(14);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(15);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(16);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(17);
	}
	if (!(l1)) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return false;
}

static int64_t vader_vm$ring_length(void* l0) {
	vader_box_t l1;
	void* t0;
	int64_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT64_C(11))
	l1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(11)];
	if (!((l1.tag == 2737u || l1.tag == 2738u))) {
		return INT64_C(0);
	}
	t0 = l1.payload.obj;
	t1 = vader_vm$element_count(t0);
	return t1;
}

static double vader_vm$round_to_f32(double l0) {
	return ((double) (float) ((float) (double) l0));
}

static vader_box_t vader_vm$run_boxed(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, bool l5) {
	int64_t l6, l7, l9, l10, l12, l15, l16, l19, l23;
	int32_t l8;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	uint8_t l20;
	vader_box_t l24 = vader_box_null(), l26 = vader_box_null();
	vader_string_t l25 = 0;
	int32_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 11u, .natoms = 1u };
	void* gc_roots[15] = {
		&l24, &l26, &t1, &l0, &l1, &l2, &l11, &l13, &l14, &l17, &l18, &l21, &l22, &t2, &l25,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_words);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l6 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	t0 = vader_vm$operand_b(l6);
	l7 = ((int64_t) (int32_t) t0);
	l7 = vader_chk_add(i64, l4, l7);
	l8 = vader_vm$operand_c(l6);
	l9 = vader_vm$boxed_pops(l8);
	l10 = vader_vm$boxed_pushes(l8);
	l11 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_scratch;
	vader_vm$reserve_stack(l11, l9);
	l12 = INT64_C(0);
	while ((l12 < l9)) {
		l13 = ((vader_struct_vader_vm$Frame_t*) l11)->f_payload;
		l14 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_bits;
		l15 = vader_chk_add(i64, l7, l12);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l15)
		l16 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l15];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l12)
		((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l12] = (int64_t) l16;
		l17 = ((vader_struct_vader_vm$Frame_t*) l11)->f_tag;
		l18 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_tags;
		l19 = vader_chk_add(i64, l7, l12);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l18);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l19)
		t1 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l19, 1126u);
		l20 = ((uint8_t) t1.payload.i);
		vader_array_t* _a4_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l12)
		((uint8_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l12] = (uint8_t) (int32_t) (uint8_t) l20;
		l21 = ((vader_struct_vader_vm$Frame_t*) l11)->f_stack;
		l22 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_refs;
		l23 = vader_chk_add(i64, l7, l12);
		vader_array_t* _a5_slotarr = ((vader_array_t*) l22);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l23)
		l24 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l23];
		vader_array_t* _a6_slotarr = ((vader_array_t*) l21);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l12)
		VADER_SATB_BOX(_a6_slotarr->buf, vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l12]);
		vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l12] = l24;
		VADER_WRITE_BARRIER(_a6_slotarr->buf);
		l12 = (l12 + INT64_C(1));
	}
	((vader_struct_vader_vm$Frame_t*) l11)->f_sp = l9;
	vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l3)
	l8 = ((int32_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l3];
	((vader_struct_vader_vm$Frame_t*) l11)->f_pc = l8;
	l13 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_run;
	l14 = ((vader_struct_vader_vm$RegFunction_t*) l2)->f_boxed;
	l8 = vader_vm$operand_a(l6);
	vader_array_t* _a8_slotarr = ((vader_array_t*) l14);
	VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
	l14 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l8);
	l25 = ((vader_struct_vader_vm$RegFunction_t*) l2)->f_name;
	l24 = vader_vm$apply_boxed(l0, l13, l14, l11, l25, l5);
	l26 = l24;
	if (l24.tag == 2776u) {
		t2 = l26.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = INT64_C(0);
	while ((l6 < l10)) {
		l13 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_bits;
		l9 = vader_chk_add(i64, l7, l6);
		vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l11)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l6)
		l12 = ((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l6];
		vader_array_t* _a10_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
		((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l9] = (int64_t) l12;
		l14 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_tags;
		l15 = vader_chk_add(i64, l7, l6);
		vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l11)->f_tag);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l6)
		t1 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l6, 1126u);
		l20 = ((uint8_t) t1.payload.i);
		vader_array_t* _a12_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l15)
		((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l15] = (uint8_t) (int32_t) (uint8_t) l20;
		l17 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_refs;
		l16 = vader_chk_add(i64, l7, l6);
		vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l11)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l6)
		l24 = vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) l6];
		vader_array_t* _a14_slotarr = ((vader_array_t*) l17);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l16)
		VADER_SATB_BOX(_a14_slotarr->buf, vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l16]);
		vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) l16] = l24;
		VADER_WRITE_BARRIER(_a14_slotarr->buf);
		l6 = (l6 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static vader_box_t vader_vm$run_defers(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5, int64_t l6, bool l7) {
	int32_t l8, l9;
	int64_t l10, l11, l13;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	vader_box_t l15 = vader_box_null(), l18 = vader_box_null();
	int64_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 9u, .natoms = 1u };
	void* gc_roots[12] = { &l15, &l18, &l0, &l1, &l2, &l3, &l12, &l14, &l16, &l17, &t2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_words);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	l8 = vader_vm$operand_a(t0);
	if ((l8 <= INT32_C(0))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	l9 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
	l11 = ((int64_t) (int32_t) l8);
	if ((l10 < l11)) {
		l12 = (void*) vader_buffer_new((size_t) INT64_C(107));
		l10 = INT64_C(0);
		l10 = std_core$write_string_at(l12, l10, 2542u);
		l11 = ((int64_t) (int32_t) l8);
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 469u);
		l11 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 411u);
		l11 = ((int64_t) (int32_t) l9);
		l10 = std_core$write_int(l12, l10, l11);
		t1 = std_core$finish_buffer(l12, l10);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2776u);
		_a2_obj->f_message = t1;
		t2 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
	l11 = ((int64_t) (int32_t) l8);
	l10 = vader_chk_sub(i64, l10, l11);
	vader_array_t* _a3_arr = vader_array_new(860u, 0u, VADER_ARRAY_KIND_REF, 2745u);
	l12 = (void*) _a3_arr;
	l11 = l10;
	l13 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
	while ((l11 < l13)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
		l15 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
		l16 = vader_vm$defer_thunk(l0, l15, l9, 2540u);
		l17 = l16;
		if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 2776u)) {
			{ vader_box_t __vret = vader_ref_box(l17); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l14 = l16;
		vader_array_push_ref((vader_array_t*) l12, l14);
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count = l10;
	l10 = vader_array_length(((vader_array_t*) l12));
	for (;;) {
		if ((l10 > INT64_C(0))) {
			l10 = vader_chk_sub(i64, l10, INT64_C(1));
			vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
			l14 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l10);
			l11 = vader_chk_add(i64, l4, INT64_C(1));
			l15 = vader_vm$run_thunk(l0, l1, l2, l14, l5, l6, l11, l7);
			l18 = l15;
			if (!(l15.tag == 2776u)) {
				VADER_POLL()
				continue;
			}
			t2 = l18.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$run_entry(void* l0, int32_t l1, void* l2, void* l3, bool l4, void* l5, void* l6) {
	bool l7;
	int64_t l8, l9;
	void* l10 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l2, &l3, &l5, &l6, &l10, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 < INT32_C(0))) {
		l7 = true;
	} else {
		l8 = ((int64_t) (int32_t) l1);
		l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions));
		l7 = (l8 >= l9);
	}
	if (l7) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(46));
		l8 = INT64_C(0);
		l8 = std_core$write_string_at(l10, l8, 3220u);
		l9 = ((int64_t) (int32_t) l1);
		l8 = std_core$write_int(l10, l8, l9);
		l8 = std_core$write_string_at(l10, l8, 403u);
		t0 = std_core$finish_buffer(l10, l8);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l5 == NULL) {
		l10 = ((vader_struct_vader_vm$VmState_t*) l0)->f_reg;
		t1 = vader_vm$reg_run(l0, l10, l1, l2, l3, l4, l5, l6);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((vader_struct_vader_vm$VmState_t*) l0)->f_debuggable;
	if (!(t2)) {
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = 1985u;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$VmState_t*) l0)->f_reg;
	t1 = vader_vm$reg_run(l0, l10, l1, l2, l3, l4, l5, l6);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$run_guest_thread(void* l0, void* l1, bool l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l5;
	vader_box_t l8 = vader_box_null();
	vader_string_t l9 = 0;
	int32_t l10;
	int32_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &l8, &l0, &l1, &l3, &l4, &l6, &l7, &t1, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l4 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l4 = vader_vm$guest_threads();
	}
	l5 = vader_host_std_core$Runtime$current_thread();
	l6 = vader_vm$empty_machine(l3);
	l7 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l4)->f_live, l5);
	if (!(l7 == NULL)) {
		VADER_SATB_REF((vader_struct_vader_vm$GuestThread_t*) l7, ((vader_struct_vader_vm$GuestThread_t*) l7)->f_machine);
		((vader_struct_vader_vm$GuestThread_t*) l7)->f_machine = l6;
		VADER_WRITE_BARRIER((vader_struct_vader_vm$GuestThread_t*) l7);
	}
	vader_struct___defer_env_vader_vm_29_t* _a0_obj = (vader_struct___defer_env_vader_vm_29_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_29_t));
	vader_obj_header_init(_a0_obj, 1169u);
	_a0_obj->f_cap_0 = l4;
	_a0_obj->f_cap_1 = l5;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 966u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_vader_vm_28;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t1));
	vader_struct___defer_env_vader_vm_31_t* _a2_obj = (vader_struct___defer_env_vader_vm_31_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_31_t));
	vader_obj_header_init(_a2_obj, 1170u);
	_a2_obj->f_cap_0 = l0;
	_a2_obj->f_cap_1 = l6;
	_a2_obj->f_cap_2 = l2;
	t1 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 966u);
	_a3_closure->code = (void*) &vader_fn_lift___defer_vader_vm_30;
	_a3_closure->env = t1;
	t1 = (void*) _a3_closure;
	vader_defer_push(vader_ref_box(t1));
	l4 = ((vader_struct_vader_vm$VmState_t*) l0)->f_reg;
	l8 = vader_vm$run_thunk(l0, l4, l6, l1, INT64_C(0), INT64_C(0), INT64_C(0), l2);
	if (!(l8.tag == 2776u)) {
		vader_defer_pop_exec(2u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (!(l3 == NULL)) {
		l4 = ((vader_struct_vader_vm$DebugController_t*) ((vader_struct_vader_vm$DebugSession_t*) l3)->f_controller)->f_on_fatal_trap;
		t1 = l8.payload.obj;
		l9 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
		l10 = ((vader_struct_vader_vm$DebugSession_t*) l3)->f_thread_id;
		l6 = vader_vm$debugged_threads(l0);
		t1 = vader_vm$exception_stop(l9, l10, l6);
		vader_fn_t* _a4_fnobj = (vader_fn_t*) l4;
		((vader_fn_erased_sig_1_t) _a4_fnobj->code)(_a4_fnobj->env, vader_ref_box(t1));
	}
	t1 = l8.payload.obj;
	l9 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
	t2 = concat_2(2027u, l9);
	vader_host_std_core$Runtime$panic(t2);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static vader_box_t vader_vm$run_thunk(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5, int64_t l6, bool l7) {
	int64_t l8;
	vader_box_t l9 = vader_box_null();
	int32_t l10;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l9, &t0, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l8 = vader_chk_add(i64, l4, INT64_C(1));
	vader_vm$reserve_registers(l2, l8);
	if (((vader_struct_vader_vm$FnVal_t*) l3)->f_env.tag == 0u) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4] = (uint8_t) INT32_C(5);
		l10 = ((vader_struct_vader_vm$FnVal_t*) l3)->f_function_index;
		t0 = vader_vm$reg_call(l0, l1, l2, l10, l4, l5, l6, l7);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = ((vader_struct_vader_vm$FnVal_t*) l3)->f_env;
	vader_vm$set_register(l2, l4, l9);
	l10 = ((vader_struct_vader_vm$FnVal_t*) l3)->f_function_index;
	t0 = vader_vm$reg_call(l0, l1, l2, l10, l4, l5, l6, l7);
	{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$scalar_matches(vader_box_t l0, uint8_t l1, int32_t l2) {
	vader_string_t l3, l4;
	bool t0;
	void* t1;
	int32_t t2;
	if (l1 == INT32_C(15)) {
		if (l0.tag == 1114u) {
			return true;
		}
		return l0.tag == 1113u;
	}
	t0 = vader_vm$rides_wrapped(l1);
	if (t0) {
		if (l0.tag == 2755u) {
			t1 = l0.payload.obj;
			t2 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_type_id;
			return t2 == l2;
		}
		return false;
	}
	if (!(l0.tag == 2755u)) {
		l3 = vader_core_bytecode$val_type_name(l1);
		l4 = vader_vm$describe_value_tag(l0);
		return l3 == l4;
	}
	return false;
}

static void* vader_vm$scalar_of(void* l0) {
	void* l1 = NULL;
	int64_t l2;
	int32_t t0;
	int64_t t1;
	double t2;
	bool t3;
	uint32_t t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1970u)) {
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a0_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a0_obj, 2770u);
		_a0_obj->f_bits = ((int64_t) (int32_t) t0);
		_a0_obj->f_tag = (uint8_t) 0;
		l1 = (void*) _a0_obj;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1990u)) {
		t1 = ((vader_struct_vader_core_bytecode$I64Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a1_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a1_obj, 2770u);
		_a1_obj->f_bits = t1;
		_a1_obj->f_tag = (uint8_t) 1;
		l1 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1949u)) {
		t2 = ((vader_struct_vader_core_bytecode$F64Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a2_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a2_obj, 2770u);
		_a2_obj->f_bits = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t2 }).__vu));
		_a2_obj->f_tag = (uint8_t) 2;
		l1 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u)) {
		t3 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l0)->f_value;
		if (t3) {
			l2 = INT64_C(1);
		} else {
			l2 = INT64_C(0);
		}
		vader_struct_vader_vm$Scalar_t* _a3_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a3_obj, 2770u);
		_a3_obj->f_bits = l2;
		_a3_obj->f_tag = (uint8_t) 3;
		l1 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1932u)) {
		t4 = ((vader_struct_vader_core_bytecode$CharConst_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a4_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a4_obj, 2770u);
		_a4_obj->f_bits = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t4));
		_a4_obj->f_tag = (uint8_t) 4;
		l1 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2017u)) {
		vader_struct_vader_vm$Scalar_t* _a5_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a5_obj, 2770u);
		_a5_obj->f_bits = INT64_C(0);
		_a5_obj->f_tag = (uint8_t) 5;
		l1 = (void*) _a5_obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2034u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$scalar_row(void* l0, int32_t l1) {
	int64_t l2;
	void* l3;
	bool t0;
	l2 = vader_array_length(((vader_array_t*) l0));
	t0 = vader_vm$in_range(l1, l2);
	if (!(t0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1904u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l3;
}

static vader_box_t vader_vm$scalar_value(uint8_t l0, int64_t l1) {
	vader_box_t l2;
	uint32_t l3;
	bool l4;
	int32_t t0;
	if (l0 == INT32_C(10)) {
		l2 = vader_box_bool(1110u, l1 != INT64_C(0));
		return l2;
	}
	if (l0 == INT32_C(11)) {
		t0 = ((int32_t) (int64_t) (l1 & INT64_C(4294967295)));
		l3 = (uint32_t) (int32_t) t0;
		if ((l3 > INT32_C(55295))) {
			if ((l3 < INT32_C(57344))) {
				l4 = true;
			} else {
				l4 = (l3 > INT32_C(1114111));
			}
			if (l4) {
				vader_unreachable("value out of range: no Unicode scalar value");
			}
		}
		l2 = vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l3));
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
			l2 = vader_box_i32(1113u, ((int32_t) (int64_t) l1));
		} else {
			if (l0 == INT32_C(3)) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(7);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l0 == INT32_C(15);
			}
			if (l4) {
				l2 = vader_box_i64(1114u, l1);
			} else {
				if (l0 == INT32_C(8)) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(9);
				}
				if (l4) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(12);
				}
				if (l4) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(13);
				}
				if (l4) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(14);
				}
				if (l4) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(16);
				}
				if (l4) {
					l4 = true;
				} else {
					l4 = l0 == INT32_C(17);
				}
				if (!(l4)) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l2 = vader_box_i64(1114u, l1);
			}
		}
	}
	return l2;
}

static void* vader_vm$scratch_frame(void) {
	int64_t l0;
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = INT64_C(8);
	l1 = (void*) &vader_fn_static___lambda_vader_vm_7;
	l1 = std_core$filled__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(l0, l1);
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l0);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(421u, 1u, VADER_ARRAY_KIND_U8, 1126u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(5);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l0);
	l3 = (void*) _a3_arr;
	vader_struct_vader_vm$Frame_t* _a4_obj = (vader_struct_vader_vm$Frame_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Frame_t));
	vader_obj_header_init(_a4_obj, 2747u);
	_a4_obj->f_stack = l1;
	_a4_obj->f_payload = l2;
	_a4_obj->f_tag = l3;
	_a4_obj->f_sp = INT64_C(0);
	_a4_obj->f_pc = INT32_C(0);
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$serialise_mirror(void* l0, int64_t l1, void* l2, void* l3, void* l4, int32_t l5, vader_string_t l6, int32_t l7) {
	vader_string_t l8 = 0;
	vader_string_t l14 = 0;
	vader_string_t l30 = 0;
	vader_string_t l31 = 0;
	vader_string_t l57 = 0;
	vader_string_t l58 = 0;
	int64_t l9, l11, l15, l16, l17, l19, l20, l21, l22, l32, l33, l38, l41, l42, l45, l47, l48, l50, l51, l59, l60, l61, l62;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l18 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l35 = NULL;
	void* l40 = NULL;
	void* l44 = NULL;
	vader_box_t l13 = vader_box_null(), l26 = vader_box_null(), l27 = vader_box_null(), l34 = vader_box_null(), l36 = vader_box_null(), l37 = vader_box_null(), l39 = vader_box_null(), l43 = vader_box_null(), l46 = vader_box_null(), l52 = vader_box_null(), l56 = vader_box_null();
	int32_t l25;
	double l49;
	bool l53, l54, l55;
	uint8_t l63;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	int64_t t3;
	uint8_t t4;
	vader_box_t t5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 12u, .nraw = 15u, .natoms = 8u };
	void* gc_roots[35] = {
		&l13, &l26, &l27, &l34, &l36, &l37, &l39, &l43, &l46, &l52, &l56, &t5, &l0, &l2, &l3, &l4,
		&l10, &l12, &l18, &l23, &l24, &l28, &l29, &l35, &l40, &l44, &t1, &l6, &l8, &l14, &l30, &l31,
		&l57, &l58, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l7 >= INT32_C(16))) {
		l8 = l6;
		l9 = (int64_t) vader_string_byte_len(l8);
		l10 = (void*) vader_buffer_new((size_t) (INT64_C(83) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l10, l9, 2695u);
		l9 = std_core$write_string_at(l10, l9, l8);
		l9 = std_core$write_string_at(l10, l9, 1432u);
		l11 = ((int64_t) (int32_t) l5);
		l9 = std_core$write_int(l10, l9, l11);
		l9 = std_core$write_string_at(l10, l9, 619u);
		l9 = std_core$write_int(l10, l9, INT64_C(16));
		t0 = std_core$finish_buffer(l10, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = vader_core_bytecode$c_struct_layout(l3, l4);
	l9 = INT64_C(0);
	l11 = vader_array_length(((vader_array_t*) l3));
	while ((l9 < l11)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
		l12 = vader_core_bytecode$nested_mirror(t1, l4);
		if (l12 == NULL) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l9);
			vader_core_bytecode$c_array_member(t1, l4, &t2, &t3, &t4);
			l63 = t4;
			l62 = t3;
			if (t2 == INT32_C(0)) {
				l28 = vader_box_obj(0u, NULL).payload.obj;
			} else {
				vader_struct_vader_core_bytecode$CArrayMember_t* _a3_obj = (vader_struct_vader_core_bytecode$CArrayMember_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$CArrayMember_t));
				vader_obj_header_init(_a3_obj, 1927u);
				_a3_obj->f_length = l62;
				_a3_obj->f_element = l63;
				l28 = (void*) _a3_obj;
			}
			l29 = l28;
			if (l29 == NULL) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
				t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l9);
				l39 = vader_core_bytecode$c_field_width(t1, l4);
				if (l39.tag == 0u) {
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l38 = ((int64_t) l39.payload.i);
				vader_array_t* _a5_slotarr = ((vader_array_t*) l3);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l9)
				t1 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l9);
				l40 = vader_core_bytecode$resource_at(t1, l4);
				if (l40 == NULL) {
					vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l9)
					t5 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l9];
					l46 = vader_vm$representation_of(t5);
					if (l46.tag == 1112u) {
						vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
						VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l9)
						l47 = ((int64_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l9];
						l48 = vader_chk_add(i64, l1, l47);
						l49 = ((double) l46.payload.f);
						vader_vm$write_float(l0, l48, l49, l38);
						l9 = (l9 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					if (l46.tag == 2756u) {
						vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
						VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
						l50 = ((int64_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l9];
						l51 = vader_chk_add(i64, l1, l50);
						vader_vm$write_little_endian(l0, l51, INT64_C(0), l38);
						l9 = (l9 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					if (l46.tag == 1114u) {
						l53 = true;
					} else {
						l53 = l46.tag == 1113u;
					}
					if (l53) {
						l54 = true;
					} else {
						l54 = l46.tag == 1110u;
					}
					if (l54) {
						l55 = true;
					} else {
						l55 = l46.tag == 1111u;
					}
					if (l55) {
						l52 = vader_vm$read_scalar_word(l46, l5, 0u);
					} else {
						l56 = l46;
						vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
						VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
						t1 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l9);
						l57 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_name;
						l58 = concat_5(2695u, l6, 1460u, l57, 1386u);
						l52 = vader_vm$read_scalar_word(l56, l5, l58);
					}
					if (l52.tag == 2776u) {
						t1 = l52.payload.obj;
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
					vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
					VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
					l59 = ((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l9];
					l60 = vader_chk_add(i64, l1, l59);
					l61 = ((int64_t) l52.payload.i);
					vader_vm$write_little_endian(l0, l60, l61, l38);
					l9 = (l9 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
				l41 = ((int64_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l9];
				l42 = vader_chk_add(i64, l1, l41);
				vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l9)
				l43 = vader_array_box_slots(_a12_slotarr->buf)[vader_array_offset(_a12_slotarr) + (size_t) l9];
				l44 = l40;
				l45 = vader_vm$held_address(l43, l44);
				vader_vm$write_little_endian(l0, l42, l45, l38);
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l9);
			l30 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_name;
			l31 = concat_3(2737u, l30, 1386u);
			vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l9)
			l32 = ((int64_t*) _a14_slotarr->buf->slots)[vader_array_offset(_a14_slotarr) + (size_t) l9];
			l33 = vader_chk_add(i64, l1, l32);
			vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l9)
			l34 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) l9];
			l35 = l29;
			l36 = vader_vm$write_array_member(l0, l33, l34, l35, l5, l6, l31);
			l37 = l36;
			if (l36.tag == 2776u) {
				t1 = l37.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l9)
		l13 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) l9];
		if (!(l13.tag == 2773u)) {
			l8 = l6;
			vader_array_t* _a17_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l9);
			l14 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_name;
			l15 = (int64_t) vader_string_byte_len(l8);
			l16 = (int64_t) vader_string_byte_len(l14);
			l17 = (l15 + l16);
			l18 = (void*) vader_buffer_new((size_t) (INT64_C(91) + l17));
			l19 = INT64_C(0);
			l19 = std_core$write_string_at(l18, l19, 2695u);
			l19 = std_core$write_string_at(l18, l19, l8);
			l19 = std_core$write_string_at(l18, l19, 1432u);
			l20 = ((int64_t) (int32_t) l5);
			l19 = std_core$write_int(l18, l19, l20);
			l19 = std_core$write_string_at(l18, l19, 614u);
			l19 = std_core$write_string_at(l18, l19, l14);
			l19 = std_core$write_string_at(l18, l19, 1629u);
			t0 = std_core$finish_buffer(l18, l19);
			vader_struct_vader_vm$Trap_t* _a18_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a18_obj, 2776u);
			_a18_obj->f_message = t0;
			t1 = (void*) _a18_obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a19_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$CLayout_t*) l10)->f_offsets);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l9)
		l21 = ((int64_t*) _a19_slotarr->buf->slots)[vader_array_offset(_a19_slotarr) + (size_t) l9];
		l22 = vader_chk_add(i64, l1, l21);
		l23 = l13.payload.obj;
		l24 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l12)->f_fields;
		l25 = vader_chk_add(i32, l7, INT32_C(1));
		l26 = vader_vm$serialise_mirror(l0, l22, l23, l24, l4, l5, l6, l25);
		l27 = l26;
		if (l26.tag == 2776u) {
			t1 = l27.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void* vader_vm$serve_channel(vader_box_t l0, int32_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l0, &t0, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$read_struct(l0, l1, 2423u);
	l4 = l3;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2776u)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l3));
	t1 = t0.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_import(void* l0, void* l1, int32_t l2, void* l3, void* l4, int32_t l5, bool l6) {
	uint8_t l7;
	vader_box_t l8 = vader_box_null(), l11 = vader_box_null();
	void* l9 = NULL;
	void* l17 = NULL;
	int64_t l10, l12;
	int32_t l13, l18;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	bool l16;
	bool t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 7u, .natoms = 3u };
	void* gc_roots[13] = { &l8, &l11, &t2, &l0, &l1, &l3, &l4, &l9, &l17, &t1, &l14, &l15, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_is_extern;
	if (t0) {
		t1 = vader_vm$dispatch_extern(l0, l2, l4, INT64_C(0), l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_import_services);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l8 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	if (l8.tag == 0u) {
		t1 = vader_vm$unbound_import(l3, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((uint8_t) l8.payload.i);
	if (l7 == INT32_C(2)) {
		l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0)];
		t1 = vader_vm$deep_copy_value(l9, l8, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(54)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
		l8 = vader_vm$read_i64(t2, l5, 2354u);
		l11 = l8;
		if (l8.tag == 2776u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = ((int64_t) l8.payload.i);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(1))
		t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(1)];
		l8 = vader_vm$read_i64(t2, l5, 2354u);
		l11 = l8;
		if (l8.tag == 2776u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l12 = ((int64_t) l8.payload.i);
		l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_signature)->f_result_types);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, INT32_C(0))
		l13 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) INT32_C(0)];
		l13 = vader_core_bytecode$held_type(l9, l13);
		l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		t1 = vader_vm$elements_at(l9, l13, l10, l12, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(55)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(0))
		t2 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) INT32_C(0)];
		l8 = vader_vm$read_i64(t2, l5, 2370u);
		l11 = l8;
		if (l8.tag == 2776u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = ((int64_t) l8.payload.i);
		l9 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l3)->f_signature)->f_result_types);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		l13 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)];
		t1 = vader_vm$struct_at(l9, l13, l10, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(56)) {
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory;
		if (l8.tag == 0u) {
			t1 = (void*) &vader_data_107;
			vader_array_t* _a7_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a8_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a8_obj, 2752u);
			_a8_obj->f_value = vader_ref_box(t1);
			t1 = (void*) _a8_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = l8.payload.s;
		vader_struct_vader_vm$HostOk_t* _a9_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a9_obj, 2752u);
		_a9_obj->f_value = vader_box_string(1116u, t3);
		t1 = (void*) _a9_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(57)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
		t2 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0)];
		l8 = vader_vm$read_string(t2, l5, 3426u);
		l11 = l8;
		if (l8.tag == 2776u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l14 = l8.payload.s;
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory;
		if (l8.tag == 0u) {
			vader_struct_vader_vm$HostOk_t* _a11_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a11_obj, 2752u);
			_a11_obj->f_value = vader_box_bool(1110u, false);
			t1 = (void*) _a11_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = l8.payload.s;
		l15 = std_path$to_path(t3);
		t3 = std_path$Path$std_core$Div$div(l15, l14);
		l14 = std_path$normalize(t3);
		t0 = std_fs$is_dir(l14);
		if (!(t0)) {
			vader_struct_vader_vm$HostOk_t* _a12_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a12_obj, 2752u);
			_a12_obj->f_value = vader_box_bool(1110u, false);
			t1 = (void*) _a12_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		VADER_SATB_BOX((vader_struct_vader_vm$VmState_t*) l0, ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory);
		((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory = vader_box_string(1121u, l14);
		VADER_WRITE_BARRIER((vader_struct_vader_vm$VmState_t*) l0);
		vader_struct_vader_vm$HostOk_t* _a13_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a13_obj, 2752u);
		_a13_obj->f_value = vader_box_bool(1110u, true);
		t1 = (void*) _a13_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(40)) {
		l16 = true;
	} else {
		l16 = l7 == INT32_C(41);
	}
	if (l16) {
		l16 = true;
	} else {
		l16 = l7 == INT32_C(42);
	}
	if (l16) {
		l16 = true;
	} else {
		l16 = l7 == INT32_C(43);
	}
	if (l16) {
		t1 = vader_vm$serve_wit_handle(l0, l7, l3, l4, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_vm$serve_thread_primitive(l0, l1, l7, l4, l5, l6);
	if (l9 == NULL) {
		l17 = ((vader_struct_vader_vm$RunHost_t*) ((vader_struct_vader_vm$RegMachine_t*) l1)->f_run)->f_gc_state;
		l13 = ((vader_struct_vader_vm$VmState_t*) l0)->f_string_array_type_id;
		l18 = ((vader_struct_vader_vm$VmState_t*) l0)->f_u8_array_type_id;
		t1 = vader_vm$dispatch_import(l3, l4, INT64_C(0), l17, l5, l13, l18, l6, l7);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_is_leaving(vader_box_t l0, int32_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 1u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$read_i64(l0, l1, 3018u);
	l3 = l2;
	if (l2.tag == 2776u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l2.payload.i);
	t2 = vader_host_std_core$Runtime$is_leaving(t1);
	vader_struct_vader_vm$HostOk_t* _a0_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a0_obj, 2752u);
	_a0_obj->f_value = vader_box_bool(1110u, t2);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_program_stream(void* l0, void* l1, void* l2, int64_t l3, int32_t l4) {
	vader_string_t l5 = 0;
	vader_box_t l6 = vader_box_null(), l7 = vader_box_null();
	bool l8, l9;
	int64_t l10;
	uint8_t l11;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	int64_t t2, t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[8] = { &l6, &l7, &t0, &l0, &l1, &l2, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
	if (l5 == 811u) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		l6 = vader_vm$read_i64(t0, l4, 812u);
		l7 = l6;
		if (l6.tag == 2776u) {
			t1 = l7.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int64_t) l6.payload.i);
		t3 = vader_vm$std_descriptor(t2);
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2752u);
		_a1_obj->f_value = vader_box_i64(1114u, t3);
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l5 == 4053u) {
		l8 = true;
	} else {
		l8 = l5 == 1384u;
	}
	if (l8) {
		l8 = true;
	} else {
		l8 = l5 == 1285u;
	}
	if (l5 == 3352u) {
		l9 = true;
	} else {
		l9 = l5 == 1378u;
	}
	if (l9) {
		l9 = true;
	} else {
		l9 = l5 == 1030u;
	}
	if (!(l8)) {
		if (!(l9)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
	l6 = vader_vm$read_i64(t0, l4, 2546u);
	l7 = l6;
	if (l6.tag == 2776u) {
		t1 = l7.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((int64_t) l6.payload.i);
	if (l9) {
		if (!(l10 != INT64_C(0))) {
			t1 = vader_vm$serve_read(l1, l2, l3, l4);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = vader_vm$stream_of(l10);
	if (l6.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l11 = ((uint8_t) l6.payload.i);
	t1 = vader_vm$serve_write(l0, l11, l1, l2, l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_read(void* l0, void* l1, int64_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	int64_t l5;
	vader_box_t l7 = vader_box_null();
	uint8_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l7, &t2, &l0, &l1, &l4, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature);
	if (t0 != INT32_C(10)) {
		vader_struct_vader_vm$HostOk_t* _a0_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a0_obj, 2752u);
		_a0_obj->f_value = vader_box_i64(1114u, INT64_C(0));
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_chk_add(i64, l2, INT64_C(3));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
	l4 = vader_vm$read_array(t2, l3, 1031u);
	l6 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2776u)) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = vader_vm$element_count(l4);
	if ((t3 > INT64_C(0))) {
		l6 = vader_vm$elements_of(l4);
		t2 = vader_vm$element_at(l4, INT64_C(0));
		l7 = vader_vm$retyped_int(t2, INT64_C(0));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		VADER_SATB_BOX(_a2_slotarr->buf, vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)]);
		vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = l7;
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
	}
	vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a3_obj, 2752u);
	_a3_obj->f_value = vader_box_bool(1110u, true);
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_thread_primitive(void* l0, void* l1, uint8_t l2, void* l3, int32_t l4, bool l5) {
	void* l6 = NULL;
	void* l9 = NULL;
	bool l7;
	vader_box_t l8 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	int64_t t1;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l8, &t0, &l0, &l1, &l3, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == INT32_C(6)) {
		l6 = vader_vm$debug_controller(l1);
		l6 = vader_vm$start_guest_thread(l0, l3, l4, l5, l6);
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(10)) {
		l7 = true;
	} else {
		l7 = l2 == INT32_C(24);
	}
	if (l7) {
		l6 = vader_vm$parked();
	} else if (l2 == INT32_C(25)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$take_parking_lock(t0, l4);
	} else if (l2 == INT32_C(26)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$let_go_parking_lock(t0, l4);
	} else if (l2 == INT32_C(11)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_21;
		l6 = vader_vm$on_i64(l8, l4, 4010u, l9);
	} else if (l2 == INT32_C(7)) {
		vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a3_obj, 2752u);
		_a3_obj->f_value = vader_box_bool(1110u, false);
		l6 = (void*) _a3_obj;
	} else if (l2 == INT32_C(8)) {
		vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a4_obj, 2752u);
		_a4_obj->f_value = vader_box_i64(1114u, INT64_C(1));
		l6 = (void*) _a4_obj;
	} else if (l2 == INT32_C(9)) {
		t1 = vader_host_std_core$Runtime$park_count();
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2752u);
		_a5_obj->f_value = vader_box_i64(1114u, t1);
		l6 = (void*) _a5_obj;
	} else if (l2 == INT32_C(12)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_20;
		l6 = vader_vm$on_i64(l8, l4, 3449u, l9);
	} else if (l2 == INT32_C(18)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_19;
		l6 = vader_vm$on_i64(l8, l4, 4026u, l9);
	} else if (l2 == INT32_C(19)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_18;
		l6 = vader_vm$on_i64(l8, l4, 4025u, l9);
	} else if (l2 == INT32_C(38)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_17;
		l6 = vader_vm$on_i64(l8, l4, 3498u, l9);
	} else if (l2 == INT32_C(39)) {
		l6 = vader_vm$serve_wait_for(l0, l3, l4);
	} else if (l2 == INT32_C(13)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$cancel_guest_thread(t0, l4);
	} else if (l2 == INT32_C(14)) {
		t1 = vader_host_std_core$Runtime$current_thread();
		vader_struct_vader_vm$HostOk_t* _a11_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a11_obj, 2752u);
		_a11_obj->f_value = vader_box_i64(1114u, t1);
		l6 = (void*) _a11_obj;
	} else if (l2 == INT32_C(15)) {
		t2 = vader_host_std_core$Runtime$is_cancelled();
		vader_struct_vader_vm$HostOk_t* _a12_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a12_obj, 2752u);
		_a12_obj->f_value = vader_box_bool(1110u, t2);
		l6 = (void*) _a12_obj;
	} else if (l2 == INT32_C(16)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$serve_is_leaving(t0, l4);
	} else if (l2 == INT32_C(27)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_16;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(28)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_15;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(29)) {
		vader_array_t* _a16_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static_vader_vm$channel_sent;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(30)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a17_slotarr->buf)[vader_array_offset(_a17_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_14;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(31)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a18_slotarr->buf)[vader_array_offset(_a18_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_13;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(32)) {
		vader_array_t* _a19_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a19_slotarr->buf)[vader_array_offset(_a19_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static_vader_vm$channel_taken;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(33)) {
		vader_array_t* _a20_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a20_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static_vader_vm$channel_close;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else {
		if (l2 == INT32_C(0)) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(1);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(2);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(53);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(54);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(55);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(3);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(4);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(5);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(17);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(20);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(21);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(22);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(23);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(34);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(35);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(36);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(37);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(40);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(41);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(42);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(43);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(44);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(45);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(46);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(47);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(48);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(49);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(50);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(51);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(52);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(58);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(59);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(60);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(61);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(62);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(56);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(57);
		}
		if (!(l7)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l6 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$serve_wait_for(void* l0, void* l1, int32_t l2) {
	int64_t l3, l7, l11;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	int32_t l6, l9;
	bool l8, l10;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l4, &l5, &t0, &l0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	l4 = vader_vm$read_i64(t0, l2, 4009u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int64_t) l4.payload.i);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(1))
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(1)];
	l4 = vader_vm$read_i32(t0, l2, 4009u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int32_t) l4.payload.i);
	vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(2))
	t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(2)];
	l4 = vader_vm$read_i64(t0, l2, 4009u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int64_t) l4.payload.i);
	vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(3))
	t0 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(3)];
	l4 = vader_vm$read_bool(t0, l2, 4009u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l4.payload.b;
	l9 = l6;
	if ((l9 < INT32_C(0))) {
		l10 = true;
	} else {
		l10 = (l9 > INT32_C(1));
	}
	if (l10) {
		vader_unreachable("value out of range: no value of `Readiness`");
	} else {
		l6 = l9;
		if (l6 == INT32_C(0)) {
			l11 = l3;
			t2 = vader_vm$serves_stdin(l0, l11);
			if (t2) {
				vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a4_obj, 2752u);
				_a4_obj->f_value = vader_box_bool(1110u, true);
				t1 = (void*) _a4_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		t2 = vader_host_std_core$Runtime$wait_for(l3, l6, l7, l8);
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2752u);
		_a5_obj->f_value = vader_box_bool(1110u, t2);
		t1 = (void*) _a5_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_vm$serve_wit_handle(void* l0, uint8_t l1, void* l2, void* l3, int32_t l4) {
	void* t0;
	t0 = vader_vm$wit_trap(l2, l4, 3268u);
	return t0;
}

static void* vader_vm$serve_wit_import(void* l0, void* l1, int64_t l2, int32_t l3) {
	void* t0;
	t0 = vader_vm$wit_trap(l0, l3, 3269u);
	return t0;
}

static void* vader_vm$serve_write(void* l0, uint8_t l1, void* l2, void* l3, int64_t l4, int32_t l5) {
	void* l6 = NULL;
	void* l8 = NULL;
	void* l14 = NULL;
	int64_t l7, l9, l13;
	vader_box_t l10 = vader_box_null(), l11 = vader_box_null();
	bool l12;
	vader_string_t l15 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	vader_string_t t2 = 0;
	uint8_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[12] = { &l10, &l11, &t0, &l0, &l2, &l3, &l6, &l8, &l14, &t1, &l15, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_chk_add(i64, l4, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
	l6 = vader_vm$read_array(t0, l5, 4063u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2776u)) {
		{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_chk_add(i64, l4, INT64_C(2));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l9];
	l10 = vader_vm$read_i64(t0, l5, 4065u);
	l11 = l10;
	if (l10.tag == 2776u) {
		t1 = l11.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int64_t) l10.payload.i);
	if ((l7 < INT64_C(0))) {
		l12 = true;
	} else {
		l9 = l7;
		l13 = vader_vm$element_count(l6);
		l12 = (l9 > l13);
	}
	if (l12) {
		l8 = (void*) vader_buffer_new((size_t) INT64_C(79));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l8, l9, 4062u);
		l13 = ((int64_t) (int32_t) l5);
		l9 = std_core$write_int(l8, l9, l13);
		l9 = std_core$write_string_at(l8, l9, 601u);
		l13 = l7;
		l9 = std_core$write_int(l8, l9, l13);
		l9 = std_core$write_string_at(l8, l9, 152u);
		t2 = std_core$finish_buffer(l8, l9);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2776u);
		_a2_obj->f_message = t2;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = l7;
	l8 = vader_vm$array_bytes(l6, l9, l5, 4064u);
	l14 = l8;
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2776u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l8;
	l8 = ((vader_struct_vader_vm$ProgramIo_t*) l0)->f_write;
	l15 = vader_host_std_core$Runtime$bytes_to_string(l6);
	vader_fn_t* _a3_fnobj = (vader_fn_t*) l8;
	((vader_fn_erased_sig_2_t) _a3_fnobj->code)(_a3_fnobj->env, vader_box_i32(1085u, (int32_t)(uint32_t) l1), vader_box_string(1121u, l15));
	t3 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_signature);
	if (!(t3 == INT32_C(10))) {
		vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a4_obj, 2752u);
		_a4_obj->f_value = vader_box_i64(1114u, l7);
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a5_obj, 2752u);
	_a5_obj->f_value = vader_box_bool(1110u, true);
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$serves_stdin(void* l0, int64_t l1) {
	if (!(((vader_struct_vader_vm$VmState_t*) l0)->f_io == NULL)) {
		return l1 == INT64_C(0);
	}
	return false;
}

static void vader_vm$set_bool(void* l0, void* l1, int64_t l2, int32_t l3, bool l4) {
	int64_t l5, l6;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l2, l5);
	if (l4) {
		l6 = INT64_C(1);
	} else {
		l6 = INT64_C(0);
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5] = (int64_t) l6;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (uint8_t) INT32_C(3);
	return;
}

static void vader_vm$set_char_code(void* l0, void* l1, int64_t l2, int32_t l3, uint32_t l4) {
	int64_t l5, l6;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l2, l5);
	l6 = ((int64_t) (uint32_t) l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5] = (int64_t) l6;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (uint8_t) INT32_C(4);
	return;
}

static vader_box_t vader_vm$set_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, void* l5, int64_t l6, int32_t l7) {
	int64_t l8, l13;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t l11;
	bool l12;
	vader_box_t l14 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l14, &l0, &l5, &l9, &l10, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l8 = ((int64_t) (int32_t) l2);
	l8 = vader_chk_add(i64, l1, l8);
	l9 = vader_vm$array_at(l0, l8);
	if (l9 == NULL) {
		t0 = vader_vm$element_trap(l0, l1, l2, l3, l5, l6, l7);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	l8 = ((int64_t) (int32_t) l3);
	l8 = vader_chk_add(i64, l1, l8);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l10);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	t1 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l8];
	l11 = ((int32_t) (int64_t) t1);
	if ((l11 < INT32_C(0))) {
		l12 = true;
	} else {
		l8 = ((int64_t) (int32_t) l11);
		l13 = vader_vm$element_count(l9);
		l12 = (l8 >= l13);
	}
	if (!(l12)) {
		vader_vm$own_bytes(l9);
		l9 = vader_vm$elements_of(l9);
		l8 = ((int64_t) (int32_t) l4);
		l8 = vader_chk_add(i64, l1, l8);
		l14 = vader_vm$register_value(l0, l8);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l9);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
		VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11]);
		vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11] = l14;
		VADER_WRITE_BARRIER(_a1_slotarr->buf);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	t0 = vader_vm$element_trap(l0, l1, l2, l3, l5, l6, l7);
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$set_f64(void* l0, void* l1, int64_t l2, int32_t l3, double l4) {
	int64_t l5, l6;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l2, l5);
	l6 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l4 }).__vu));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5] = (int64_t) l6;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (uint8_t) INT32_C(2);
	return;
}

static vader_box_t vader_vm$set_field(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4, void* l5, int64_t l6) {
	void* l7 = NULL;
	void* l13 = NULL;
	int64_t l8, l11, l12, l14;
	vader_box_t l9 = vader_box_null(), l15 = vader_box_null();
	bool l10;
	int32_t l16;
	void* t0 = NULL;
	int32_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[8] = { &l9, &l15, &l0, &l5, &l7, &l13, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs;
	l8 = ((int64_t) (int32_t) l2);
	l8 = vader_chk_add(i64, l1, l8);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	l9 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l8];
	if (l9.tag == 2773u) {
		if ((l4 < INT32_C(0))) {
			l10 = true;
		} else {
			l8 = ((int64_t) (int32_t) l4);
			t0 = l9.payload.obj;
			l11 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
			l10 = (l8 >= l11);
		}
		if (!(l10)) {
			t0 = l9.payload.obj;
			l13 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
			l12 = ((int64_t) (int32_t) l3);
			l14 = vader_chk_add(i64, l1, l12);
			l15 = vader_vm$register_value(l0, l14);
			vader_array_t* _a1_slotarr = ((vader_array_t*) l13);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4]);
			vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4] = l15;
			VADER_WRITE_BARRIER(_a1_slotarr->buf);
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
		}
		t0 = l9.payload.obj;
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
		l7 = (void*) vader_buffer_new((size_t) INT64_C(118));
		l11 = INT64_C(0);
		l11 = std_core$write_string_at(l7, l11, 3541u);
		l12 = ((int64_t) (int32_t) l4);
		l11 = std_core$write_int(l7, l11, l12);
		l11 = std_core$write_string_at(l7, l11, 243u);
		l11 = std_core$write_int(l7, l11, l8);
		l11 = std_core$write_string_at(l7, l11, 156u);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l5)->f_origin);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		l8 = ((int64_t) (int32_t) t1);
		l11 = std_core$write_int(l7, l11, l8);
		t2 = std_core$finish_buffer(l7, l11);
		vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a3_obj, 2776u);
		_a3_obj->f_message = t2;
		t0 = (void*) _a3_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l5)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
	l16 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l6];
	l7 = vader_vm$read_struct(l9, l16, 3543u);
	l13 = l7;
	if (!((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2776u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$set_i32(void* l0, void* l1, int64_t l2, int32_t l3, int32_t l4) {
	int64_t l5, l6;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l2, l5);
	l6 = ((int64_t) (int32_t) l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5] = (int64_t) l6;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (uint8_t) INT32_C(0);
	return;
}

static void vader_vm$set_i64(void* l0, void* l1, int64_t l2, int32_t l3, int64_t l4) {
	int64_t l5;
	l5 = ((int64_t) (int32_t) l3);
	l5 = vader_chk_add(i64, l2, l5);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
	((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5] = (int64_t) l4;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l5] = (uint8_t) INT32_C(1);
	return;
}

static void vader_vm$set_integer(void* l0, void* l1, int64_t l2, int32_t l3, uint8_t l4, int64_t l5) {
	int32_t l6;
	bool t0;
	t0 = vader_core_bytecode$is_64_bit_int_val(l4);
	if (t0) {
		vader_vm$set_i64(l0, l1, l2, l3, l5);
		return;
	}
	l6 = ((int32_t) (int64_t) l5);
	vader_vm$set_i32(l0, l1, l2, l3, l6);
	return;
}

static void vader_vm$set_register(void* l0, int64_t l1, vader_box_t l2) {
	void* l3;
	int64_t l4;
	vader_box_t l5;
	int32_t t0;
	double t1;
	bool t2;
	uint32_t t3;
	if (l2.tag == 1113u) {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		t0 = ((int32_t) l2.payload.i);
		l4 = ((int64_t) (int32_t) t0);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1] = (uint8_t) INT32_C(0);
		return;
	}
	if (l2.tag == 1114u) {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		l4 = ((int64_t) l2.payload.i);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1] = (uint8_t) INT32_C(1);
	} else if (l2.tag == 1112u) {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		t1 = ((double) l2.payload.f);
		l4 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t1 }).__vu));
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1] = (uint8_t) INT32_C(2);
	} else if (l2.tag == 1110u) {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		t2 = l2.payload.b;
		if (t2) {
			l4 = INT64_C(1);
		} else {
			l4 = INT64_C(0);
		}
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l1)
		((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l1)
		((uint8_t*) _a7_slotarr->buf->slots)[vader_array_offset(_a7_slotarr) + (size_t) l1] = (uint8_t) INT32_C(3);
	} else if (l2.tag == 1111u) {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		t3 = ((uint32_t) l2.payload.i);
		l4 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t3));
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l1)
		((int64_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l1] = (int64_t) l4;
		vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l1)
		((uint8_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l1] = (uint8_t) INT32_C(4);
	} else if (l2.tag == 2756u) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l1)
		((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l1] = (uint8_t) INT32_C(5);
	} else {
		l3 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs;
		l5 = l2;
		vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l1)
		VADER_SATB_BOX(_a11_slotarr->buf, vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l1]);
		vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l1] = l5;
		VADER_WRITE_BARRIER(_a11_slotarr->buf);
		vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l1)
		((uint8_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l1] = (uint8_t) INT32_C(6);
	}
	return;
}

static void* vader_vm$shared_libraries(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &t1, &l0, &l1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$library_name(l0);
	vader_array_t* _a0_arr = vader_array_new(418u, 1u, VADER_ARRAY_KIND_BOXED, 1121u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1121u, t0);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_library;
	if (l2 == NULL) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_std_core$CLibrary_t*) l2)->f_system;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		l5 = t1.payload.s;
		t2 = std_core$$array$Contains$contains__string(l1, l5);
		if (!(t2)) {
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1121u, l5));
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$skips_else(void* l0, int64_t l1) {
	bool l2;
	int64_t l3, l4;
	void* l5;
	void* t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2005u)) {
		l3 = vader_chk_add(i64, l1, INT64_C(1));
		l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body));
		l2 = (l3 < l4);
	} else {
		l2 = false;
	}
	if (l2) {
		l5 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_body;
		l3 = vader_chk_add(i64, l1, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		return (t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1941u);
	}
	return false;
}

static bool vader_vm$slot_in_scope(void* l0, void* l1, int64_t l2, int32_t l3) {
	int32_t l4;
	int32_t t0;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l2];
	if ((t0 < INT32_C(0))) {
		return false;
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t0 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l2];
	if ((t0 <= l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		l4 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l2];
		return (l3 <= l4);
	}
	return false;
}

static uint8_t vader_vm$slot_valtype(void* l0, int32_t l1) {
	int64_t l2, l3;
	vader_box_t t0;
	void* t1;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params));
	l3 = ((int64_t) (int32_t) l1);
	if ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_signature)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l3, 1126u);
		return ((uint8_t) t0.payload.i);
	}
	l2 = vader_chk_sub(i64, l3, l2);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals));
	if (!((l2 < l3))) {
		return (uint8_t) 2;
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_locals);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
	return ((vader_struct_vader_core_bytecode$BcLocal_t*) t1)->f_val;
}

static void vader_vm$stack_grow(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload, INT64_C(0));
	vader_array_push_u8((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag, INT32_C(5));
	l1 = ((vader_struct_vader_vm$Frame_t*) l0)->f_stack;
	t0 = (void*) &vader_data_107;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_array_push((vader_array_t*) l1, vader_ref_box(l2));
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$stack_i32(void* l0, int64_t l1, vader_string_t l2, vader_string_t l3) {
	vader_box_t l4 = vader_box_null();
	int32_t l5;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	int64_t t2;
	void* t3 = NULL;
	int32_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[7] = { &l4, &t0, &l0, &t3, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	t1 = vader_vm$is_i32_tag(((uint8_t) t0.payload.i));
	if (t1) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		{ vader_box_t __vret = vader_box_i32(1124u, ((int32_t) (int64_t) t2)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$peek_val(l0, l1);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = concat_3(l2, 19u, l3);
	l4 = vader_vm$read_i32(l4, l5, l6);
	if (l4.tag == 2776u) {
		t3 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t4 = ((int32_t) l4.payload.i);
	{ vader_box_t __vret = vader_box_i32(1124u, t4); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$stack_obj(void* l0, int64_t l1, vader_string_t l2) {
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	int32_t l5;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l3, &l4, &l0, &t0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_vm$peek_val(l0, l1);
	if (!(l3.tag == 2757u)) {
		l4 = l3;
		l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l6 = concat_2(l2, 257u);
		t0 = vader_vm$read_obj(l4, l5, l6);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l3.payload.obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_vm$stack_tags(void* l0, int64_t l1, int64_t l2) {
	void* l3 = NULL;
	int64_t l4;
	int64_t t0, t1;
	vader_box_t t2 = vader_box_null();
	uint8_t t3;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &t2, &l0, &l3, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2 > INT64_C(2)))) {
		l3 = ((vader_struct_vader_vm$FunctionTags_t*) l0)->f_stack;
		t0 = vader_chk_mul(i64, l1, INT64_C(2));
		t1 = vader_chk_add(i64, t0, l2);
		l4 = vader_chk_sub(i64, t1, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t2 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1126u);
		t3 = ((uint8_t) t2.payload.i);
		{ uint8_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (void*) vader_buffer_new((size_t) INT64_C(79));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 3802u);
	l4 = std_core$write_int(l3, l4, l2);
	l4 = std_core$write_string_at(l3, l4, 119u);
	t4 = std_core$finish_buffer(l3, l4);
	vader_host_std_core$Runtime$panic(t4);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static void* vader_vm$start_guest_thread(void* l0, void* l1, int32_t l2, bool l3, void* l4) {
	vader_box_t l5 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null();
	int32_t l6;
	void* l7 = NULL;
	void* l15 = NULL;
	int64_t l8, l9, l14;
	vader_string_t l12 = 0;
	bool l13;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[11] = { &l5, &l10, &l11, &t2, &l0, &l1, &l4, &l7, &l15, &t0, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	l5 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
	if (!(l5.tag == 2745u)) {
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2776u);
		_a1_obj->f_message = 2085u;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l5.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	t1 = vader_vm$is_fn_index_out_of_range(l6, l7);
	if (t1) {
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2776u);
		_a2_obj->f_message = 2086u;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((vader_struct_vader_vm$RegModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_reg)->f_functions;
	t0 = l5.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
	t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l6);
	l8 = ((vader_struct_vader_vm$RegFunction_t*) t0)->f_params;
	t0 = l5.payload.obj;
	l9 = vader_vm$environment_params(t0);
	if (l8 != l9) {
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2776u);
		_a4_obj->f_message = 2087u;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(1))
	t2 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) INT32_C(1)];
	l10 = vader_vm$read_i64(t2, l2, 3458u);
	l11 = l10;
	if (l10.tag == 2776u) {
		t0 = l11.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((int64_t) l10.payload.i);
	vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(2))
	t2 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(2)];
	l10 = vader_vm$read_string(t2, l2, 3458u);
	l11 = l10;
	if (l10.tag == 2776u) {
		t0 = l11.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l10.payload.s;
	t3 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t3 == INT32_C(2)) {
		l7 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l7 = vader_vm$guest_threads();
	}
	l13 = (l8 < INT64_C(0));
	if (l13) {
		l14 = vader_host_std_core$Runtime$current_thread();
		l9 = vader_vm$number_of(l7, l14);
	} else {
		l9 = l8;
	}
	if (l13) {
		l6 = vader_vm$fork_id(l7);
	} else {
		l6 = vader_vm$debugged_thread_id(l9);
	}
	l15 = vader_vm$debug_session(l4, l6);
	vader_struct___lambda_env_vader_vm_23_t* _a7_obj = (vader_struct___lambda_env_vader_vm_23_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_23_t));
	vader_obj_header_init(_a7_obj, 1420u);
	_a7_obj->f_cap_0 = l0;
	_a7_obj->f_cap_1 = l5;
	_a7_obj->f_cap_2 = l3;
	_a7_obj->f_cap_3 = l15;
	t0 = (void*) _a7_obj;
	vader_fn_t* _a8_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a8_closure, 966u);
	_a8_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_22;
	_a8_closure->env = t0;
	l15 = (void*) _a8_closure;
	l8 = vader_host_std_core$Runtime$spawn_thread(l15, l8, l12, false);
	vader_struct_vader_vm$GuestThread_t* _a9_obj = (vader_struct_vader_vm$GuestThread_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$GuestThread_t));
	vader_obj_header_init(_a9_obj, 2750u);
	_a9_obj->f_number = l9;
	_a9_obj->f_fork = l13;
	_a9_obj->f_id = l6;
	_a9_obj->f_site = l12;
	_a9_obj->f_machine = vader_box_obj(0u, NULL).payload.obj;
	l15 = (void*) _a9_obj;
	std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l7)->f_live, l8, l15);
	vader_struct_vader_vm$HostOk_t* _a10_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a10_obj, 2752u);
	_a10_obj->f_value = vader_box_i64(1114u, l8);
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$std_descriptor(int64_t l0) {
	uint32_t l1;
	int32_t t0;
	t0 = ((int32_t) (int64_t) l0);
	l1 = (uint32_t) (int32_t) t0;
	if (l1 == INT32_C(-10)) {
		return INT64_C(0);
	}
	if (!(l1 == INT32_C(-12))) {
		return INT64_C(1);
	}
	return INT64_C(2);
}

static bool vader_vm$step_should_stop(uint8_t l0, int32_t l1, int32_t l2) {
	bool l3;
	if (l0 == INT32_C(0)) {
		l3 = false;
		return l3;
	}
	if (l0 == INT32_C(2)) {
		l3 = true;
	} else if (l0 == INT32_C(1)) {
		l3 = (l2 <= l1);
	} else {
		if (!(l0 == INT32_C(3))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = (l2 < l1);
	}
	return l3;
}

static void vader_vm$stop_at_line(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5) {
	void* l6 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int32_t l7, l9;
	vader_string_t l10 = 0;
	bool l11;
	uint8_t l12;
	void* t0 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[10] = { &t2, &l0, &l1, &l2, &l3, &l6, &l8, &l13, &t0, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	l7 = ((vader_struct_vader_vm$RegFunction_t*) l3)->f_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_debug;
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l3)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	l7 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
	vader_array_t* _a2_slotarr = ((vader_array_t*) l8);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
	l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = l8;
	l7 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l6)->f_line;
	l9 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_last_line;
	if (l7 == l9) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l6)->f_line;
	((vader_struct_vader_vm$DebugSession_t*) l2)->f_last_line = l7;
	l7 = ((int32_t) (int64_t) l5);
	l8 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_controller;
	l10 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l6)->f_file;
	l9 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l6)->f_line;
	l11 = vader_vm$line_has_breakpoint(l8, l10, l9);
	if (!(l11)) {
		l12 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_step_mode;
		l9 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_step_depth;
		t1 = vader_vm$step_should_stop(l12, l9, l7);
		if (!(t1)) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
	}
	if (l11) {
		l10 = 2295u;
	} else {
		l10 = 3495u;
	}
	l6 = ((vader_struct_vader_vm$DebugController_t*) ((vader_struct_vader_vm$DebugSession_t*) l2)->f_controller)->f_on_pause;
	l9 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_thread_id;
	l8 = vader_vm$call_stack(l0, l1, l4, l5);
	l13 = vader_vm$debugged_threads(l0);
	vader_struct_vader_vm$PauseCtx_t* _a3_obj = (vader_struct_vader_vm$PauseCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseCtx_t));
	vader_obj_header_init(_a3_obj, 2759u);
	_a3_obj->f_reason = l10;
	_a3_obj->f_text = 0u;
	_a3_obj->f_thread_id = l9;
	_a3_obj->f_frames = l8;
	_a3_obj->f_threads = l13;
	t0 = (void*) _a3_obj;
	vader_fn_t* _a4_fnobj = (vader_fn_t*) l6;
	t2 = ((vader_fn_erased_sig_1_t) _a4_fnobj->code)(_a4_fnobj->env, vader_ref_box(t0));
	l12 = ((uint8_t) t2.payload.i);
	((vader_struct_vader_vm$DebugSession_t*) l2)->f_step_mode = l12;
	((vader_struct_vader_vm$DebugSession_t*) l2)->f_step_depth = l7;
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$store_byte_op(void* l0, uint8_t l1) {
	int32_t l2, l9;
	int64_t l3, l8;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l4, &l5, &l0, &l6, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(2));
	l4 = vader_vm$stack_i32(l0, l3, 3505u, 3259u);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	l6 = vader_vm$stack_obj(l0, l3, 3505u);
	l7 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2776u)) {
		{ vader_box_t __vret = vader_ref_box(l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes));
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$check_byte_range(l2, INT64_C(1), l8, 3505u, l9);
	l5 = l4;
	if (l4.tag == 2776u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int64_t) l4.payload.i);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3] = (uint8_t) (int32_t) (uint8_t) l1;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	((vader_struct_vader_vm$Frame_t*) l0)->f_sp = l3;
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l2 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l2;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void vader_vm$store_slot(void* l0, void* l1, int64_t l2, int32_t l3, bool l4, int64_t l5) {
	int64_t l6, l8, l9;
	int32_t l7, l12, l13;
	void* l10 = NULL;
	void* l14 = NULL;
	bool l11;
	int64_t t0;
	uint8_t t1;
	void* t2 = NULL;
	int32_t t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &t4, &l0, &l1, &l10, &l14, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	l6 = vader_chk_sub(i64, t0, INT64_C(1));
	t1 = vader_vm$slot_valtype(l1, l3);
	l7 = vader_vm$narrow_code(t1);
	l8 = l5;
	l9 = INT64_C(0);
	while ((l9 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l9)
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l9);
		if (((vader_struct_vader_vm$Pending_t*) t2)->f_kind == INT32_C(1)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
			t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
			t3 = ((vader_struct_vader_vm$Pending_t*) t2)->f_register;
			if (t3 == l3) {
				vader_vm$materialise(l0, l2, l9);
				l8 = INT64_C(-1);
			}
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
	l10 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
	if (((vader_struct_vader_vm$Pending_t*) l10)->f_kind == INT32_C(0)) {
		l11 = (l8 >= INT64_C(0));
	} else {
		l11 = false;
	}
	if (l11) {
		l12 = vader_vm$operand_of(l0, l8, INT64_C(0));
		l13 = ((vader_struct_vader_vm$Pending_t*) l10)->f_register;
		l11 = l12 == l13;
	} else {
		l11 = false;
	}
	if (l11) {
		l14 = ((vader_struct_vader_vm$Translation_t*) l0)->f_operands;
		l6 = vader_chk_mul(i64, INT64_C(3), l8);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l6] = (int32_t) l3;
	} else if (((vader_struct_vader_vm$Pending_t*) l10)->f_kind == INT32_C(2)) {
		l12 = ((vader_struct_vader_vm$Pending_t*) l10)->f_register;
		vader_vm$emit(l0, l2, INT32_C(1), l3, l12, INT32_C(0));
	} else {
		t3 = ((vader_struct_vader_vm$Pending_t*) l10)->f_register;
		if (t3 != l3) {
			l12 = ((vader_struct_vader_vm$Pending_t*) l10)->f_register;
			vader_vm$emit(l0, l2, INT32_C(0), l3, l12, INT32_C(0));
		}
	}
	if ((l7 >= INT32_C(0))) {
		vader_vm$emit(l0, l2, INT32_C(108), l3, l7, INT32_C(0));
	}
	t4 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack);
	if (l4) {
		l10 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
		vader_struct_vader_vm$Pending_t* _a4_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
		vader_obj_header_init(_a4_obj, 2763u);
		_a4_obj->f_kind = (uint8_t) 1;
		_a4_obj->f_register = l3;
		l14 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l10, l14);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_box_t vader_vm$stream_of(int64_t l0) {
	if (l0 == INT64_C(1)) {
		return vader_box_i32(1085u, INT32_C(0));
	}
	if (!(l0 == INT64_C(2))) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_i32(1085u, INT32_C(1));
}

static void* vader_vm$string_array_to_value(void* l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t1, &l0, &l2, &l3, &t2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	vader_array_t* _a0_arr = vader_array_reserve(922u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3769u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l6 = t1.payload.s;
		vader_array_push((vader_array_t*) l2, vader_box_string(1116u, l6));
		l5 = (l5 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2737u);
	_a2_obj->f_type_id = l1;
	_a2_obj->f_elements = l2;
	_a2_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	t2 = (void*) _a2_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$string_at(void* l0, int64_t l1) {
	vader_box_t l2;
	vader_box_t t0;
	vader_string_t t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if (l2.tag == 1116u) {
			t1 = l2.payload.s;
			return vader_box_string(1121u, t1);
		}
		return vader_box_obj(0u, NULL);
	}
	return vader_box_obj(0u, NULL);
}

static void vader_vm$string_byte_at(void* l0, int64_t l1) {
	int32_t l2, l3, l4;
	int64_t l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$operand(l0, INT64_C(1));
	l3 = vader_vm$operand(l0, INT64_C(2));
	l4 = vader_vm$pop_to(l0, INT64_C(2));
	vader_vm$emit(l0, l1, INT32_C(127), l4, l3, l2);
	vader_vm$push_register(l0, l4);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_ops));
	l5 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_vm$Translation_t*) l0)->f_retarget = l5;
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$string_byte_slice(void* l0, int64_t l1) {
	int64_t l2;
	int32_t l3, l4, l5;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	vader_vm$materialise(l0, l1, l2);
	l3 = vader_vm$operand(l0, INT64_C(1));
	l4 = vader_vm$operand(l0, INT64_C(2));
	l5 = vader_vm$pop_to(l0, INT64_C(3));
	vader_vm$emit(l0, l1, INT32_C(128), l5, l4, l3);
	vader_vm$push_register(l0, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$string_constant(void* l0, void* l1, int64_t l2, void* l3) {
	int64_t l4;
	int32_t l5, l8;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l9 = 0;
	vader_box_t t0 = vader_box_null();
	int64_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l3, &l6, &l7, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l1)->f_stack));
	l5 = vader_vm$canonical(l1, l4);
	l6 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l1)->f_code)->f_values;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_strings;
	l8 = ((vader_struct_vader_core_bytecode$StringConst_t*) l3)->f_index;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
	t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l8];
	l9 = t0.payload.s;
	vader_array_push((vader_array_t*) l6, vader_box_string(1116u, l9));
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l1)->f_code)->f_values));
	t2 = vader_chk_sub(i64, t1, INT64_C(1));
	l8 = ((int32_t) (int64_t) t2);
	vader_vm$emit(l1, l2, INT32_C(112), l5, l8, INT32_C(0));
	vader_vm$push_register(l1, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$string_window_of(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2737u)) {
		return ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_raw;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* vader_vm$struct_at(void* l0, int32_t l1, int64_t l2, int32_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l4, &l5, &t1, &t2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_bytecode$mirror_at(l0, l1);
	if (l4 == NULL) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(62));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l5, l6, 2372u);
		l7 = ((int64_t) (int32_t) l3);
		l6 = std_core$write_int(l5, l6, l7);
		t0 = std_core$finish_buffer(l5, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_bytecode$c_struct_layout(((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_fields, l0);
	l6 = ((vader_struct_vader_core_bytecode$CLayout_t*) t1)->f_size;
	t1 = vader_vm$c_bytes(l2, l6);
	t2 = vader_vm$mirror_value(t1, INT64_C(0), l1, l4, l0);
	vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a1_obj, 2752u);
	_a1_obj->f_value = vader_ref_box(t2);
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$struct_at_1(void* l0, int64_t l1) {
	vader_box_t l2;
	vader_box_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if (l2.tag == 2773u) {
			t1 = l2.payload.obj;
			return t1;
		}
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static uint8_t vader_vm$tags_of_type(void* l0, int32_t l1) {
	int64_t l2;
	bool t0;
	vader_box_t t1;
	uint8_t t2;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_type_tags));
	t0 = vader_vm$in_range(l1, l2);
	if (t0) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$TagContext_t*) l0)->f_type_tags);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1126u);
		t2 = ((uint8_t) t1.payload.i);
		return t2;
	}
	return (uint8_t) 127;
}

static uint8_t vader_vm$tags_of_val(uint8_t l0) {
	uint8_t l1;
	bool l2;
	int32_t t0;
	if (l0 == INT32_C(0)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(1);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(2);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(5);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(6);
	}
	if (l2) {
		t0 = (INT32_C(1) | INT32_C(16));
		l1 = (uint8_t) (int32_t) t0;
		return l1;
	}
	if (l0 == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(7);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(15);
	}
	if (l2) {
		t0 = (INT32_C(2) | INT32_C(1));
		l1 = (uint8_t) (int32_t) t0;
	} else {
		if (l0 == INT32_C(8)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(9);
		}
		if (l2) {
			l1 = (uint8_t) 4;
		} else if (l0 == INT32_C(10)) {
			l1 = (uint8_t) 8;
		} else if (l0 == INT32_C(11)) {
			l1 = (uint8_t) 16;
		} else if (l0 == INT32_C(13)) {
			l1 = (uint8_t) 32;
		} else if (l0 == INT32_C(12)) {
			l1 = (uint8_t) 64;
		} else if (l0 == INT32_C(16)) {
			t0 = (INT32_C(64) | INT32_C(32));
			l1 = (uint8_t) (int32_t) t0;
		} else if (l0 == INT32_C(14)) {
			l1 = (uint8_t) 0;
		} else {
			if (!(l0 == INT32_C(17))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l1 = (uint8_t) 127;
		}
	}
	return l1;
}

static bool vader_vm$tags_within(uint8_t l0, uint8_t l1) {
	return (l0 | l1) == l1;
}

static void* vader_vm$take_parking_lock(vader_box_t l0, int32_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_vm$read_struct(l0, l1, 3311u);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2776u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		t0 = vader_vm$is_held(l2);
		if (t0) {
			t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
			if (t1 == INT32_C(2)) {
				l3 = vader_global$vader_vm$guest_threads$instance;
			} else {
				l3 = vader_vm$guest_threads();
			}
			vader_vm$await_parking_lock(l3);
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)] = vader_box_i32(1113u, INT32_C(1));
	VADER_WRITE_BARRIER(_a0_slotarr->buf);
	t2 = vader_vm$void_result();
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$trait_implemented_by(void* l0, vader_string_t l1, int32_t l2) {
	int64_t l3, l4;
	void* t0;
	int32_t t1;
	vader_string_t t2;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_impl_table));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_impl_table);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) t0)->f_type_index;
		if (t1 == l2) {
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
			t2 = ((vader_struct_vader_core_bytecode$ImplEntry_t*) t0)->f_trait_name;
			if (t2 == l1) {
				return true;
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static int64_t vader_vm$transfer(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, void* l5) {
	uint8_t l6, l13;
	int64_t l7, l10, l11, l12;
	int32_t l8;
	void* l9;
	int64_t t0;
	vader_box_t t1;
	if ((l4 > INT64_C(0))) {
		t0 = vader_chk_add(i64, l3, l4);
		l7 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l7, 1126u);
		l6 = ((uint8_t) t1.payload.i);
	} else {
		l6 = (uint8_t) 0;
	}
	l7 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l5)->f_pops;
	l7 = vader_chk_sub(i64, l4, l7);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2012u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l1)->f_slot;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l8] = (uint8_t) (int32_t) (uint8_t) l6;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2013u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l1)->f_slot;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		((uint8_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l8] = (uint8_t) (int32_t) (uint8_t) l6;
	}
	l9 = vader_vm$call_results(l0, l1);
	if (l9 == NULL) {
		t0 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l5)->f_pushes;
		if (t0 == INT64_C(1)) {
			l10 = vader_chk_add(i64, l3, l7);
			l13 = vader_vm$pushed_tags(l0, l1, l2, l6);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l10)
			((uint8_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l10] = (uint8_t) (int32_t) (uint8_t) l13;
		}
	} else {
		l10 = vader_chk_add(i64, l3, l7);
		l11 = vader_array_length(((vader_array_t*) l9));
		l12 = INT64_C(0);
		while ((l12 < l11)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t1 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l12, 1126u);
			l6 = ((uint8_t) t1.payload.i);
			if (l6 != INT32_C(14)) {
				l13 = vader_vm$tags_of_val(l6);
				vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l10)
				((uint8_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l10] = (uint8_t) (int32_t) (uint8_t) l13;
				l10 = vader_chk_add(i64, l10, INT64_C(1));
			}
			l12 = (l12 + INT64_C(1));
		}
	}
	l10 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l5)->f_pushes;
	t0 = vader_chk_add(i64, l7, l10);
	return t0;
}

static void* vader_vm$translate_function(void* l0, int32_t l1, void* l2, bool l3, uint8_t l4) {
	void* l5 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l25 = NULL;
	int64_t l6, l7, l8, l22, l23, l26, l27;
	vader_string_t l14 = 0;
	bool l24;
	int32_t l28, l29, l30, l32;
	vader_box_t l31 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	bool t1, t2;
	int64_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 17u, .natoms = 1u };
	void* gc_roots[20] = {
		&l31, &t0, &l0, &l2, &l5, &l9, &l10, &l11, &l12, &l13, &l15, &l16, &l17, &l18, &l19, &l20,
		&l21, &l25, &t4, &l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_body));
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_signature)->f_params));
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_locals));
	l7 = vader_chk_add(i64, l7, l8);
	vader_array_t* _a1_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l10 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_REF, 1136u);
	l11 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l12 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l13 = (void*) _a5_arr;
	vader_struct_std_collections$Map__AnyObject__i64_t* _a6_obj = (vader_struct_std_collections$Map__AnyObject__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__AnyObject__i64_t));
	vader_obj_header_init(_a6_obj, 1431u);
	_a6_obj->f_ekeys = l11;
	_a6_obj->f_evals = l12;
	_a6_obj->f_index = l13;
	_a6_obj->f_mask = INT64_C(0);
	_a6_obj->f_grow_at = INT64_C(0);
	_a6_obj->f_size = INT64_C(0);
	_a6_obj->f_tombs = INT64_C(0);
	l11 = (void*) _a6_obj;
	vader_vm$collect_constants(l5, l9, l10, l11);
	l8 = vader_array_length(((vader_array_t*) l9));
	l8 = vader_chk_add(i64, l7, l8);
	l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
	vader_array_t* _a7_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l12 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l13 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l15 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(421u, 0u, VADER_ARRAY_KIND_U8, 1126u);
	l16 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l17 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(893u, 0u, VADER_ARRAY_KIND_REF, 3200u);
	l18 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(618u, 0u, VADER_ARRAY_KIND_REF, 2059u);
	l19 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l20 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_BOXED, 1121u);
	l21 = (void*) _a15_arr;
	l22 = ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_deepest;
	l22 = vader_chk_add(i64, l8, l22);
	l23 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_signature)->f_params));
	if (l4 != INT32_C(0)) {
		l25 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_signature)->f_params;
		l24 = false;
		l26 = vader_array_length(((vader_array_t*) l25));
		l27 = INT64_C(0);
		{
			while ((l27 < l26)) {
				vader_array_t* _a16_slotarr = ((vader_array_t*) l25);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				t0 = vader_array_read_u8(_a16_slotarr, vader_array_offset(_a16_slotarr) + (size_t) l27, 1126u);
				t1 = vader_vm$is_scalar_parameter(((uint8_t) t0.payload.i));
				if (t1) {
					l24 = true;
					goto end_102;
				}
				l27 = (l27 + INT64_C(1));
			}
			l24 = false;
		} end_102: ;
	} else {
		l24 = false;
	}
	vader_struct_vader_vm$RegFunction_t* _a17_obj = (vader_struct_vader_vm$RegFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegFunction_t));
	vader_obj_header_init(_a17_obj, 2765u);
	_a17_obj->f_name = l14;
	_a17_obj->f_index = l1;
	_a17_obj->f_ops = l12;
	_a17_obj->f_words = l13;
	_a17_obj->f_origin = l15;
	_a17_obj->f_kinds = l16;
	_a17_obj->f_consts = l9;
	_a17_obj->f_const_tags = l10;
	_a17_obj->f_values = l17;
	_a17_obj->f_boxed = l18;
	_a17_obj->f_virtuals = l19;
	_a17_obj->f_virtual_rows = l20;
	_a17_obj->f_texts = l21;
	_a17_obj->f_registers = l22;
	_a17_obj->f_params = l23;
	_a17_obj->f_slots = l7;
	_a17_obj->f_unwraps = l24;
	l9 = (void*) _a17_obj;
	vader_array_t* _a18_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I32, 1124u);
	l10 = (void*) _a18_arr;
	vader_array_t* _a19_arr = vader_array_new(869u, 0u, VADER_ARRAY_KIND_REF, 2763u);
	l12 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
	l13 = (void*) _a20_arr;
	l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_source_pc;
	vader_struct_vader_vm$Translation_t* _a21_obj = (vader_struct_vader_vm$Translation_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Translation_t));
	vader_obj_header_init(_a21_obj, 2775u);
	_a21_obj->f_code = l9;
	_a21_obj->f_operands = l10;
	_a21_obj->f_stack = l12;
	_a21_obj->f_stack_base = l8;
	_a21_obj->f_retarget = INT64_C(-1);
	_a21_obj->f_jumps = l13;
	_a21_obj->f_source_pc = l15;
	_a21_obj->f_constants = l11;
	_a21_obj->f_nominal_tags = l4;
	l9 = (void*) _a21_obj;
	l10 = vader_core_bytecode$mark_jump_targets(((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_jump_table, l6);
	vader_array_t* _a22_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a22_arr->buf->slots)[vader_array_offset(_a22_arr) + 0u] = (int64_t) INT64_C(0);
	l11 = (void*) _a22_arr;
	l7 = vader_chk_add(i64, l6, INT64_C(1));
	vader_array_t* _a23_arr = vader_array_repeat((vader_array_t*) l11, (int64_t) l7);
	l11 = (void*) _a23_arr;
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a24_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l7)
		t1 = ((uint8_t*) _a24_slotarr->buf->slots)[vader_array_offset(_a24_slotarr) + (size_t) l7];
		t2 = t1;
		if (t2) {
			vader_vm$flush(l9, l7);
		}
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
		vader_array_t* _a25_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l7)
		((int64_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l7] = (int64_t) l8;
		vader_array_t* _a26_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_depth);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l7)
		t3 = ((int64_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l7];
		if ((t3 < INT64_C(0))) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a27_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l7)
		t1 = ((uint8_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l7];
		t2 = t1;
		if (t2) {
			vader_array_t* _a28_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_depth);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l7)
			l22 = ((int64_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l7];
			vader_vm$reset_stack(l9, l22);
		}
		if (l3) {
			l23 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_debug));
			if ((l7 < l23)) {
				vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_debug);
				VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l7)
				t4 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) l7);
				if (!(t4 == NULL)) {
					vader_vm$emit(l9, l7, INT32_C(134), INT32_C(0), INT32_C(0), INT32_C(0));
				}
			}
		}
		t1 = vader_vm$translate_op(l0, l5, l2, l9, l7);
		if (!(t1)) {
			l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
			l28 = ((int32_t) (int64_t) l7);
			vader_struct_vader_vm$VerifyError_t* _a30_obj = (vader_struct_vader_vm$VerifyError_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VerifyError_t));
			vader_obj_header_init(_a30_obj, 2779u);
			_a30_obj->f_function = l14;
			_a30_obj->f_pc = l28;
			_a30_obj->f_message = 3229u;
			t4 = (void*) _a30_obj;
			{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
	vader_array_t* _a31_slotarr = ((vader_array_t*) l11);
	VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l6)
	((int64_t*) _a31_slotarr->buf->slots)[vader_array_offset(_a31_slotarr) + (size_t) l6] = (int64_t) l7;
	vader_vm$emit(l9, l6, INT32_C(109), INT32_C(-1), INT32_C(0), INT32_C(0));
	l6 = INT64_C(0);
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps));
	l7 = vader_div_i64(t3, INT64_C(2));
	while ((l6 < l7)) {
		l10 = ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps;
		l8 = vader_chk_mul(i64, INT64_C(2), l6);
		vader_array_t* _a32_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l8)
		l22 = ((int64_t*) _a32_slotarr->buf->slots)[vader_array_offset(_a32_slotarr) + (size_t) l8];
		l12 = ((vader_struct_vader_vm$Translation_t*) l9)->f_operands;
		l23 = vader_chk_mul(i64, INT64_C(3), l22);
		l13 = ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps;
		t3 = vader_chk_mul(i64, INT64_C(2), l6);
		l26 = vader_chk_add(i64, t3, INT64_C(1));
		vader_array_t* _a33_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l26)
		l27 = ((int64_t*) _a33_slotarr->buf->slots)[vader_array_offset(_a33_slotarr) + (size_t) l26];
		vader_array_t* _a34_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l27)
		t3 = ((int64_t*) _a34_slotarr->buf->slots)[vader_array_offset(_a34_slotarr) + (size_t) l27];
		l28 = ((int32_t) (int64_t) t3);
		vader_array_t* _a35_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l23)
		((int32_t*) _a35_slotarr->buf->slots)[vader_array_offset(_a35_slotarr) + (size_t) l23] = (int32_t) l28;
		l6 = (l6 + INT64_C(1));
	}
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
	while ((l6 < l7)) {
		l28 = vader_vm$operand_of(l9, l6, INT64_C(0));
		l29 = vader_vm$operand_of(l9, l6, INT64_C(1));
		l30 = vader_vm$operand_of(l9, l6, INT64_C(2));
		l31 = vader_vm$pack_operands(l28, l29, l30);
		if (l31.tag == 0u) {
			l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
			vader_array_t* _a36_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_origin);
			VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l6)
			l32 = ((int32_t*) _a36_slotarr->buf->slots)[vader_array_offset(_a36_slotarr) + (size_t) l6];
			vader_struct_vader_vm$VerifyError_t* _a37_obj = (vader_struct_vader_vm$VerifyError_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VerifyError_t));
			vader_obj_header_init(_a37_obj, 2779u);
			_a37_obj->f_function = l14;
			_a37_obj->f_pc = l32;
			_a37_obj->f_message = 2170u;
			t4 = (void*) _a37_obj;
			{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = ((int64_t) l31.payload.i);
		vader_array_push_i64((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_words, l8);
		l6 = (l6 + INT64_C(1));
	}
	{ void* __vret = ((vader_struct_vader_vm$Translation_t*) l9)->f_code; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$translate_module(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	uint8_t l4;
	int64_t l5, l6;
	int32_t l8;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l7, &l9, &l10, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_reserve(870u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2765u);
	l3 = (void*) _a0_arr;
	l4 = vader_vm$nominal_tags(((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types);
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	while ((l5 < l6)) {
		l8 = ((int32_t) (int64_t) l5);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l10 = vader_vm$translate_function(l0, l8, l9, l2, l4);
		l11 = l10;
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2779u)) {
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l10;
		vader_array_push_ref((vader_array_t*) l3, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_vm$RegModule_t* _a2_obj = (vader_struct_vader_vm$RegModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegModule_t));
	vader_obj_header_init(_a2_obj, 2767u);
	_a2_obj->f_functions = l3;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$translate_op(void* l0, void* l1, void* l2, void* l3, int64_t l4) {
	void* l5 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l6, l12;
	vader_box_t l7 = vader_box_null();
	int32_t l8, l9, l10, l11, l18, l19;
	bool l15, l16, l17;
	uint8_t l20;
	vader_string_t l21 = 0;
	int64_t t0, t4;
	vader_box_t t1 = vader_box_null();
	int32_t t2;
	bool t3;
	void* t5 = NULL;
	uint8_t t6;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[11] = { &l7, &t1, &l0, &l1, &l2, &l3, &l5, &l13, &l14, &t5, &l21 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l6 = ((vader_struct_vader_vm$Translation_t*) l3)->f_retarget;
	((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = INT64_C(-1);
	l7 = vader_vm$binary_op(l5, l2, l4);
	if (!(l7.tag == 0u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		l10 = vader_vm$pop_to(l3, INT64_C(2));
		l11 = ((int32_t) l7.payload.i);
		vader_vm$emit(l3, l4, l11, l10, l9, l8);
		vader_vm$note_checked_kind(l3, l5);
		vader_vm$push_register(l3, l10);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_ops));
		l12 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l12;
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	l7 = vader_vm$unary_op(l0, l5, l2, l4);
	if (!(l7.tag == 0u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$pop_to(l3, INT64_C(1));
		l10 = ((int32_t) l7.payload.i);
		l11 = vader_vm$type_operand(l5);
		vader_vm$emit(l3, l4, l10, l9, l8, l11);
		vader_vm$note_checked_kind(l3, l5);
		vader_vm$push_register(l3, l9);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_ops));
		l12 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l12;
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2011u)) {
		l13 = ((vader_struct_vader_vm$Translation_t*) l3)->f_stack;
		l8 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l5)->f_slot;
		vader_struct_vader_vm$Pending_t* _a1_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
		vader_obj_header_init(_a1_obj, 2763u);
		_a1_obj->f_kind = (uint8_t) 1;
		_a1_obj->f_register = l8;
		l14 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l13, l14);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2012u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l5)->f_slot;
		vader_vm$store_slot(l3, l1, l4, l8, false, l6);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2013u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l5)->f_slot;
		vader_vm$store_slot(l3, l1, l4, l8, true, l6);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1917u || ((vader_obj_header_t*) l5)->type_index == 1932u || ((vader_obj_header_t*) l5)->type_index == 1949u || ((vader_obj_header_t*) l5)->type_index == 1970u || ((vader_obj_header_t*) l5)->type_index == 1990u || ((vader_obj_header_t*) l5)->type_index == 2017u))) {
		l13 = l5;
		vader_vm$push_constant(l3, l13);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1940u)) {
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2031u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(126));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2037u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(129));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2036u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(130));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2030u)) {
		vader_vm$string_byte_at(l3, l4);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2032u)) {
		vader_vm$string_byte_slice(l3, l4);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1916u || ((vader_obj_header_t*) l5)->type_index == 1942u || ((vader_obj_header_t*) l5)->type_index == 2014u))) {
		((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l6;
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2018u || ((vader_obj_header_t*) l5)->type_index == 2021u))) {
		l13 = l5;
		l7 = vader_vm$cast_move(l0, l2, l3, l4, l13);
		if (l7.tag == 0u) {
			((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l6;
		} else {
			l8 = vader_vm$operand(l3, INT64_C(1));
			l9 = vader_vm$pop_to(l3, INT64_C(1));
			l10 = ((int32_t) l7.payload.i);
			l11 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$RefCast_t, f_type_id, l5);
			vader_vm$emit(l3, l4, l10, l9, l8, l11);
			vader_vm$push_register(l3, l9);
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_ops));
			l12 = vader_chk_sub(i64, t0, INT64_C(1));
			((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l12;
		}
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1921u || ((vader_obj_header_t*) l5)->type_index == 1941u))) {
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1941u)) {
			l12 = vader_chk_sub(i64, l4, INT64_C(1));
			l15 = vader_vm$skips_else(l1, l12);
		} else {
			l15 = false;
		}
		if (!(l15)) {
			vader_vm$flush(l3, l4);
			vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
			l8 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
			vader_vm$jump(l3, l4, INT32_C(89), INT32_C(0), INT32_C(0), l8);
		}
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1922u || ((vader_obj_header_t*) l5)->type_index == 2005u))) {
		l13 = ((vader_struct_vader_vm$Translation_t*) l3)->f_stack;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack));
		l12 = vader_chk_sub(i64, t0, INT64_C(1));
		vader_array_t* _a3_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l12)
		l13 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l12);
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack);
		vader_vm$flush(l3, l4);
		l15 = vader_vm$skips_else(l1, l4);
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1922u)) {
			l16 = true;
		} else {
			l16 = l15;
		}
		l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table;
		if (l15) {
			l12 = vader_chk_add(i64, l4, INT64_C(1));
		} else {
			l12 = l4;
		}
		vader_array_t* _a4_slotarr = ((vader_array_t*) l14);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l12)
		l8 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l12];
		if (((vader_struct_vader_vm$Pending_t*) l13)->f_kind == INT32_C(0)) {
			l17 = (l6 >= INT64_C(0));
		} else {
			l17 = false;
		}
		if (l17) {
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_ops));
			l12 = vader_chk_sub(i64, t0, INT64_C(1));
			l17 = l6 == l12;
		} else {
			l17 = false;
		}
		if (l17) {
			l9 = vader_vm$operand_of(l3, l6, INT64_C(0));
			l10 = ((vader_struct_vader_vm$Pending_t*) l13)->f_register;
			l15 = l9 == l10;
		} else {
			l15 = false;
		}
		if (l15) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_ops);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l6)
			t2 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l6];
			l14 = vader_vm$fused_branch(t2, l16);
		} else {
			l14 = vader_box_obj(0u, NULL).payload.obj;
		}
		if (l14 == NULL) {
			if (l16) {
				l18 = INT32_C(92);
			} else {
				l18 = INT32_C(91);
			}
			l19 = ((vader_struct_vader_vm$Pending_t*) l13)->f_register;
			vader_vm$jump(l3, l4, l18, l19, INT32_C(0), l8);
		} else {
			l9 = vader_vm$operand_of(l3, l6, INT64_C(1));
			l10 = vader_vm$operand_of(l3, l6, INT64_C(2));
			vader_vm$drop_last_op(l3);
			t3 = ((vader_struct_vader_vm$FusedBranch_t*) l14)->f_swap;
			if (t3) {
				l11 = ((vader_struct_vader_vm$FusedBranch_t*) l14)->f_op;
				vader_vm$jump(l3, l4, l11, l10, l9, l8);
			} else {
				l11 = ((vader_struct_vader_vm$FusedBranch_t*) l14)->f_op;
				vader_vm$jump(l3, l4, l11, l9, l10, l8);
			}
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2022u)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature)->f_results);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		t1 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0), 1126u);
		l20 = ((uint8_t) t1.payload.i);
		t0 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature);
		if ((t0 > INT64_C(1))) {
			l13 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature)->f_results;
			vader_vm$return_many(l3, l4, l13);
		} else if (l20 == INT32_C(14)) {
			vader_vm$emit(l3, l4, INT32_C(109), INT32_C(-1), INT32_C(0), INT32_C(0));
		} else {
			t2 = vader_vm$narrow_code(l20);
			if ((t2 >= INT32_C(0))) {
				vader_vm$flush(l3, l4);
				t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack));
				l6 = vader_chk_sub(i64, t0, INT64_C(1));
				l8 = vader_vm$canonical(l3, l6);
				l9 = vader_vm$narrow_code(l20);
				vader_vm$emit(l3, l4, INT32_C(108), l8, l9, INT32_C(0));
				vader_vm$emit(l3, l4, INT32_C(109), l8, INT32_C(0), INT32_C(0));
			} else {
				l8 = vader_vm$operand(l3, INT64_C(1));
				vader_vm$emit(l3, l4, INT32_C(109), l8, INT32_C(0), INT32_C(0));
			}
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1931u)) {
		l14 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l8 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l5)->f_type_id;
		l14 = vader_core_bytecode$fn_at(l14, l8);
		if (l14 == NULL) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l13 = l14;
		l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFn_t*) l13)->f_params));
		vader_vm$flush(l3, l4);
		l12 = vader_chk_add(i64, l6, INT64_C(1));
		l8 = vader_vm$pop_to(l3, l12);
		l9 = ((vader_struct_vader_core_bytecode$CallIndirect_t*) l5)->f_type_id;
		l10 = ((int32_t) (int64_t) l6);
		vader_vm$emit(l3, l4, INT32_C(106), l9, l8, l10);
		l14 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l9 = ((vader_struct_vader_core_bytecode$BcFn_t*) l13)->f_return_type;
		t3 = vader_core_bytecode$is_void_at(l14, l9);
		if (!(t3)) {
			vader_vm$push_register(l3, l8);
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2059u)) {
		l6 = vader_core_bytecode$bc_results_arity(((vader_struct_vader_core_bytecode$VirtualCall_t*) l5)->f_results);
		if ((l6 > INT64_C(1))) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		vader_vm$flush(l3, l4);
		t2 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l5)->f_parameter_count;
		l12 = ((int64_t) (int32_t) t2);
		l8 = vader_vm$pop_to(l3, l12);
		l13 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_virtuals;
		l14 = l5;
		vader_array_push_ref((vader_array_t*) l13, l14);
		l13 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_virtual_rows;
		l14 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_vtables;
		l21 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l5)->f_vtable_key;
		l9 = vader_vm$vtable_row_of(l14, l21);
		vader_array_push_i32((vader_array_t*) l13, l9);
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_virtuals));
		t4 = vader_chk_sub(i64, t0, INT64_C(1));
		l9 = ((int32_t) (int64_t) t4);
		l10 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l5)->f_parameter_count;
		vader_vm$emit(l3, l4, INT32_C(107), l9, l8, l10);
		if (l6 == INT64_C(1)) {
			vader_vm$push_register(l3, l8);
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1929u)) {
		l13 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions;
		l8 = ((vader_struct_vader_core_bytecode$Call_t*) l5)->f_function_index;
		vader_array_t* _a7_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l8)
		t5 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l8);
		l13 = ((vader_struct_vader_core_bytecode$BcFunction_t*) t5)->f_signature;
		l6 = vader_core_bytecode$bc_result_arity(l13);
		vader_vm$flush(l3, l4);
		l12 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l13)->f_params));
		l8 = vader_vm$pop_to(l3, l12);
		l9 = ((vader_struct_vader_core_bytecode$Call_t*) l5)->f_function_index;
		vader_vm$emit(l3, l4, INT32_C(105), l9, l8, INT32_C(0));
		l12 = INT64_C(0);
		while ((l12 < l6)) {
			l9 = ((int32_t) (int64_t) l12);
			l10 = vader_chk_add(i32, l8, l9);
			vader_vm$push_register(l3, l10);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1930u)) {
		l13 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports;
		l8 = ((vader_struct_vader_core_bytecode$CallImport_t*) l5)->f_index;
		vader_array_t* _a8_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l8)
		t5 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l8);
		l13 = ((vader_struct_vader_core_bytecode$BcImport_t*) t5)->f_signature;
		vader_vm$flush(l3, l4);
		l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l13)->f_params));
		l8 = vader_vm$pop_to(l3, l6);
		l9 = ((vader_struct_vader_core_bytecode$CallImport_t*) l5)->f_index;
		vader_vm$emit(l3, l4, INT32_C(125), l9, l8, INT32_C(0));
		t6 = vader_core_bytecode$bc_single_result(l13);
		if (t6 != INT32_C(14)) {
			vader_vm$push_register(l3, l8);
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1939u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack);
		vader_vm$emit(l3, l4, INT32_C(132), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1938u)) {
		vader_vm$flush(l3, l4);
		l8 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l5)->f_count;
		vader_vm$emit(l3, l4, INT32_C(133), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1961u)) {
		t2 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l5)->f_function_index;
		vader_struct_vader_core_bytecode$FnRef_t* _a9_obj = (vader_struct_vader_core_bytecode$FnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnRef_t));
		vader_obj_header_init(_a9_obj, 1962u);
		_a9_obj->f_function_index = t2;
		_a9_obj->f_type_id = INT32_C(-1);
		l13 = (void*) _a9_obj;
		vader_vm$boxed(l3, l4, l13, INT64_C(0), INT64_C(1));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2058u)) {
		l13 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_texts;
		l21 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l5)->f_reason;
		l21 = concat_2(3350u, l21);
		vader_array_push_scalar((vader_array_t*) l13, vader_box_string(1121u, l21));
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_texts));
		t4 = vader_chk_sub(i64, t0, INT64_C(1));
		l8 = ((int32_t) (int64_t) t4);
		vader_vm$emit(l3, l4, INT32_C(131), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2039u || ((vader_obj_header_t*) l5)->type_index == 2056u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$pop_to(l3, INT64_C(1));
		l10 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_field_index, l5);
		vader_vm$emit(l3, l4, INT32_C(113), l9, l8, l10);
		vader_vm$push_register(l3, l9);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2041u || ((vader_obj_header_t*) l5)->type_index == 2057u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		vader_vm$pop_to(l3, INT64_C(2));
		l10 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructSet_t, f_field_index, l5);
		vader_vm$emit(l3, l4, INT32_C(114), l9, l8, l10);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1882u || ((vader_obj_header_t*) l5)->type_index == 2007u || ((vader_obj_header_t*) l5)->type_index == 2008u || ((vader_obj_header_t*) l5)->type_index == 2009u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		l10 = vader_vm$pop_to(l3, INT64_C(2));
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1882u)) {
			l11 = INT32_C(118);
		} else {
			l11 = INT32_C(120);
		}
		vader_vm$emit(l3, l4, l11, l10, l9, l8);
		vader_vm$push_register(l3, l10);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1890u || ((vader_obj_header_t*) l5)->type_index == 2026u || ((vader_obj_header_t*) l5)->type_index == 2027u || ((vader_obj_header_t*) l5)->type_index == 2028u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		l10 = vader_vm$operand(l3, INT64_C(3));
		vader_vm$pop_to(l3, INT64_C(3));
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1890u)) {
			l11 = INT32_C(119);
		} else {
			l11 = INT32_C(121);
		}
		vader_vm$emit(l3, l4, l11, l10, l9, l8);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1883u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$pop_to(l3, INT64_C(1));
		vader_vm$emit(l3, l4, INT32_C(122), l9, l8, INT32_C(0));
		vader_vm$push_register(l3, l9);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1885u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		vader_vm$pop_to(l3, INT64_C(2));
		vader_vm$emit(l3, l4, INT32_C(123), l9, l8, INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2034u)) {
		l13 = l5;
		vader_vm$string_constant(l0, l3, l4, l13);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2060u)) {
		vader_vm$void_constant(l3, l4);
	} else {
		t3 = vader_vm$is_boxed(l5);
		if (!(t3)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l14 = l5;
		l14 = vader_core_bytecode$stack_effect(l0, l1, l14);
		if (l14 == NULL) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l13 = l14;
		l6 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l13)->f_pops;
		l12 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l13)->f_pushes;
		vader_vm$boxed(l3, l4, l5, l6, l12);
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static int32_t vader_vm$truncate_to_width(int64_t l0, int64_t l1, bool l2) {
	int64_t l3, l5;
	bool l4;
	int64_t t0;
	l3 = vader_chk_sub(i64, (INT64_C(1) << (l1 & 63)), INT64_C(1));
	l3 = (l0 & l3);
	if (l2) {
		l5 = vader_chk_sub(i64, l1, INT64_C(1));
		l5 = (INT64_C(1) << (l5 & 63));
		l4 = (l3 & l5) != INT64_C(0);
	} else {
		l4 = false;
	}
	if (l4) {
		l5 = (INT64_C(1) << (l1 & 63));
		t0 = vader_chk_sub(i64, l3, l5);
		return ((int32_t) (int64_t) t0);
	}
	return ((int32_t) (int64_t) l3);
}

static bool vader_vm$try_get_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4) {
	void* l5;
	void* l7;
	void* l10;
	int64_t l6, l9, l11;
	int32_t l8;
	vader_box_t l12;
	int64_t t0;
	uint8_t t1;
	l6 = ((int64_t) (int32_t) l3);
	l6 = vader_chk_add(i64, l1, l6);
	l5 = vader_vm$array_at(l0, l6);
	if (l5 == NULL) {
		return false;
	}
	l7 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	l6 = ((int64_t) (int32_t) l4);
	l6 = vader_chk_add(i64, l1, l6);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
	l8 = ((int32_t) (int64_t) t0);
	l7 = vader_vm$string_window_of(l5);
	if (l7 == NULL) {
		l10 = vader_vm$elements_of(l5);
		if ((l8 < INT32_C(0))) {
			return false;
		}
		l9 = ((int64_t) (int32_t) l8);
		l11 = vader_array_length(((vader_array_t*) l10));
		if (!((l9 >= l11))) {
			l11 = ((int64_t) (int32_t) l2);
			l11 = vader_chk_add(i64, l1, l11);
			vader_array_t* _a1_slotarr = ((vader_array_t*) l10);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
			l12 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8];
			vader_vm$set_register(l0, l11, l12);
			return true;
		}
		return false;
	}
	if ((l8 < INT32_C(0))) {
		return false;
	}
	l6 = ((int64_t) (int32_t) l8);
	l9 = ((vader_struct_vader_vm$StringWindow_t*) l7)->f_length;
	if (!((l6 >= l9))) {
		l5 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
		l10 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags;
		l6 = ((int64_t) (int32_t) l8);
		t1 = vader_vm$byte_at(l7, l6);
		l8 = ((int32_t) (uint8_t) t1);
		vader_vm$set_i32(l5, l10, l1, l2, l8);
		return true;
	}
	return false;
}

static bool vader_vm$try_set_element(void* l0, int64_t l1, int32_t l2, int32_t l3, int32_t l4) {
	void* l5;
	void* l7;
	int64_t l6, l9;
	int32_t l8;
	vader_box_t l10;
	int64_t t0;
	void* t1;
	l6 = ((int64_t) (int32_t) l2);
	l6 = vader_chk_add(i64, l1, l6);
	l5 = vader_vm$array_at(l0, l6);
	if (l5 == NULL) {
		return false;
	}
	l7 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	l6 = ((int64_t) (int32_t) l3);
	l6 = vader_chk_add(i64, l1, l6);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l7);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6];
	l8 = ((int32_t) (int64_t) t0);
	t1 = vader_vm$string_window_of(l5);
	if (!(t1 == NULL)) {
		return false;
	}
	l5 = vader_vm$elements_of(l5);
	if ((l8 < INT32_C(0))) {
		return false;
	}
	l6 = ((int64_t) (int32_t) l8);
	l9 = vader_array_length(((vader_array_t*) l5));
	if (!((l6 >= l9))) {
		l6 = ((int64_t) (int32_t) l4);
		l6 = vader_chk_add(i64, l1, l6);
		l10 = vader_vm$register_value(l0, l6);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		VADER_SATB_BOX(_a1_slotarr->buf, vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8]);
		vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8] = l10;
		VADER_WRITE_BARRIER(_a1_slotarr->buf);
		return true;
	}
	return false;
}

static bool vader_vm$type_matches(void* l0, vader_box_t l1, int32_t l2) {
	int64_t l3, l4;
	void* l5;
	void* l8;
	bool l6;
	uint8_t l7;
	vader_string_t l9;
	void* t0;
	int32_t t1;
	if ((l2 < INT32_C(0))) {
		return false;
	}
	l3 = ((int64_t) (int32_t) l2);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types));
	if ((l3 >= l4)) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1904u)) {
		l7 = ((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val;
		l6 = vader_vm$scalar_matches(l1, l7, l2);
		return l6;
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1901u)) {
		if (l1.tag == 2755u) {
			t0 = l1.payload.obj;
			t1 = ((vader_struct_vader_vm$NominalVal_t*) t0)->f_type_id;
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1907u)) {
		if (l1.tag == 2773u) {
			t0 = l1.payload.obj;
			t1 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1893u)) {
		if ((l1.tag == 2737u || l1.tag == 2738u)) {
			t0 = l1.payload.obj;
			t1 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1908u)) {
		l8 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants;
		l6 = vader_vm$union_matches(l0, l1, l8);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1903u)) {
		l9 = ((vader_struct_vader_core_bytecode$BcRef_t*) l5)->f_trait_name;
		l6 = vader_vm$ref_type_matches(l0, l1, l9);
	} else {
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1896u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l6 = false;
	}
	return l6;
}

static int32_t vader_vm$type_operand(void* l0) {
	int32_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2042u))) {
		return INT32_C(0);
	}
	t0 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l0)->f_type_id;
	return t0;
}

static uint8_t vader_vm$type_tags(void* l0, int32_t l1, int32_t l2) {
	int64_t l3, l7;
	void* l4;
	uint8_t l5, l6, l10;
	int32_t l8, l9;
	bool t0;
	uint8_t t1;
	int32_t t2;
	void* t3;
	l3 = vader_array_length(((vader_array_t*) l0));
	t0 = vader_vm$in_range(l1, l3);
	if (t0) {
		if ((l2 > INT32_C(8))) {
			return (uint8_t) 127;
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1904u)) {
			l5 = vader_vm$tags_of_val(((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val);
			return l5;
		}
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1901u)) {
			t1 = vader_vm$tags_of_val(((vader_struct_vader_core_bytecode$BcNominal_t*) l4)->f_val);
			t2 = (t1 | INT32_C(64));
			l5 = (uint8_t) (int32_t) t2;
		} else if ((l4 != NULL && (((vader_obj_header_t*) l4)->type_index == 1893u || ((vader_obj_header_t*) l4)->type_index == 1896u || ((vader_obj_header_t*) l4)->type_index == 1907u))) {
			l5 = (uint8_t) 64;
		} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1903u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l4)->f_object;
			if (t0) {
				l5 = (uint8_t) 64;
			} else {
				l5 = (uint8_t) 127;
			}
		} else {
			if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1908u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l6 = (uint8_t) 0;
			l4 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l4)->f_variants;
			l3 = vader_array_length(((vader_array_t*) l4));
			l7 = INT64_C(0);
			while ((l7 < l3)) {
				vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				l8 = ((int32_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
				l9 = vader_chk_add(i32, l2, INT32_C(1));
				l10 = vader_vm$type_tags(l0, l8, l9);
				t2 = (l6 | l10);
				l6 = (uint8_t) (int32_t) t2;
				vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
				t3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
				t0 = vader_vm$is_wrapping_row(t3);
				if (t0) {
					t2 = (l6 | INT32_C(64));
					l6 = (uint8_t) (int32_t) t2;
				}
				l7 = (l7 + INT64_C(1));
			}
			l5 = l6;
		}
		return l5;
	}
	return (uint8_t) 127;
}

static uint32_t vader_vm$u32_of(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	int64_t t0;
	l3 = ((int64_t) (int32_t) l2);
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	return (uint32_t) (int32_t) ((int32_t) (int64_t) t0);
}

static uint64_t vader_vm$u64_of(void* l0, int64_t l1, int32_t l2) {
	int64_t l3;
	int64_t t0;
	l3 = ((int64_t) (int32_t) l2);
	l3 = vader_chk_add(i64, l1, l3);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	return (uint64_t) (int64_t) t0;
}

static vader_box_t vader_vm$unary_op(void* l0, void* l1, void* l2, int64_t l3) {
	uint8_t l4;
	vader_box_t l5 = vader_box_null();
	void* l6 = NULL;
	int32_t l7;
	int32_t t0;
	uint8_t t1;
	bool t2;
	void* t3 = NULL;
	vader_string_t t4 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l5, &l0, &l1, &l2, &l6, &t3, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (((INT32_C(1) | INT32_C(2)) | INT32_C(16)) | INT32_C(8));
	l4 = (uint8_t) (int32_t) t0;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1980u)) {
		l5 = vader_box_i32(1115u, INT32_C(13));
		{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1967u)) {
		l5 = vader_box_i32(1115u, INT32_C(14));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2000u)) {
		l5 = vader_box_i32(1115u, INT32_C(38));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1987u)) {
		l5 = vader_box_i32(1115u, INT32_C(39));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1958u)) {
		l5 = vader_box_i32(1115u, INT32_C(60));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1934u)) {
		t0 = vader_vm$checked_neg_register_op(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l1)->f_kind);
		l5 = vader_box_i32(1115u, t0);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1920u)) {
		t1 = vader_vm$stack_tags(l2, l3, INT64_C(1));
		t2 = vader_vm$tags_within(t1, (uint8_t) 8);
		if (t2) {
			l5 = vader_box_i32(1115u, INT32_C(69));
		} else {
			l5 = vader_box_obj(0u, NULL);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2042u)) {
		l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l7 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l1)->f_type_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		if ((t3 != NULL && ((vader_obj_header_t*) t3)->type_index == 1907u)) {
			l5 = vader_box_i32(1115u, INT32_C(115));
		} else {
			l5 = vader_box_obj(0u, NULL);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1935u)) {
		t1 = vader_vm$stack_tags(l2, l3, INT64_C(1));
		t2 = vader_vm$tags_within(t1, l4);
		if (t2) {
			if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(0)) {
				l5 = vader_box_i32(1115u, INT32_C(85));
			} else if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(1)) {
				t4 = ((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_from_name;
				t0 = vader_vm$widening(t4);
				l5 = vader_box_i32(1115u, t0);
			} else if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(4)) {
				l5 = vader_box_i32(1115u, INT32_C(88));
			} else {
				l5 = vader_box_obj(0u, NULL);
			}
		} else {
			l5 = vader_box_obj(0u, NULL);
		}
	} else {
		l5 = vader_box_obj(0u, NULL);
	}
	{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$unbound_import(void* l0, int32_t l1) {
	vader_string_t l2 = 0;
	int64_t l3, l5;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l4, &t1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_mangled_name;
	l3 = (int64_t) vader_string_byte_len(l2);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(49) + l3));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l4, l3, 3744u);
	l3 = std_core$write_string_at(l4, l3, l2);
	l3 = std_core$write_string_at(l4, l3, 374u);
	l5 = ((int64_t) (int32_t) l1);
	l3 = std_core$write_int(l4, l3, l5);
	t0 = std_core$finish_buffer(l4, l3);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$unforwarded_reason(void* l0) {
	int64_t l1, l3, l4;
	void* l2 = NULL;
	bool l5;
	vader_box_t t0 = vader_box_null();
	bool t1;
	int64_t t2, t3;
	vader_string_t t4 = 0;
	uint8_t t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &t0, &l0, &l2, &t4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_params;
	l1 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1126u);
		t1 = vader_core_bytecode$is_float_val(((uint8_t) t0.payload.i));
		if (t1) {
			l1 = vader_chk_add(i64, l1, INT64_C(1));
		}
		l4 = (l4 + INT64_C(1));
	}
	t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l0)->f_params));
	t3 = vader_chk_sub(i64, t2, l1);
	if ((t3 > INT64_C(6))) {
		l5 = true;
	} else {
		l5 = (l1 > INT64_C(6));
	}
	if (l5) {
		l2 = (void*) vader_buffer_new((size_t) INT64_C(79));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l2, l3, 2172u);
		l3 = std_core$write_int(l2, l3, INT64_C(6));
		l3 = std_core$write_string_at(l2, l3, 112u);
		t4 = std_core$finish_buffer(l2, l3);
		{ vader_box_t __vret = vader_box_string(1121u, t4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 > INT64_C(0))) {
		t5 = vader_host_std_core$Runtime$current_os();
		if (t5 == INT32_C(0)) {
			t5 = vader_host_std_core$Runtime$current_arch();
			if (t5 == INT32_C(0)) {
				{ vader_gc_top = gc_frame.prev; return vader_box_string(1121u, 4040u); }
			}
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static bool vader_vm$union_matches(void* l0, vader_box_t l1, void* l2) {
	int64_t l3, l4;
	int32_t l5;
	bool t0;
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) l2));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		t0 = vader_vm$type_matches(l0, l1, l5);
		if (t0) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static vader_string_t vader_vm$unopened_reason(void* l0) {
	vader_string_t l1 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t1, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$names_running_process(l0);
	if (!(t0)) {
		t1 = vader_vm$shared_libraries(l0);
		l1 = std_string$join(t1, 1762u);
		t2 = concat_3(2399u, l1, 1386u);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 2401u; }
}

static void vader_vm$unwind(void* l0, void* l1, void* l2, bool l3) {
	int64_t l4, l7;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	vader_box_t l8 = vader_box_null();
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l8, &t1, &l0, &l1, &l2, &l5, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
		if ((t0 > INT64_C(0))) {
			t0 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
			l4 = vader_chk_sub(i64, t0, INT64_C(1));
			((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count = l4;
			l6 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers;
			l7 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
			l8 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l7];
			l9 = vader_vm$defer_thunk(l0, l8, INT32_C(0), 3303u);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2776u)) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l5 = l9;
			t1 = vader_vm$run_thunk(l0, l1, l2, l5, INT64_C(0), INT64_C(0), INT64_C(0), l3);
			if (!(t1.tag == 2776u)) {
				VADER_POLL()
				continue;
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$unwrap_arguments(void* l0, void* l1, void* l2, int64_t l3, int32_t l4) {
	void* l5;
	void* l8;
	void* l10;
	int64_t l6, l7, l9, l11, l13;
	vader_box_t l12, l14;
	void* t0;
	bool t1;
	vader_box_t t2;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	t1 = ((vader_struct_vader_vm$RegFunction_t*) t0)->f_unwraps;
	if (!(t1)) {
		return;
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
	l5 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_params;
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l5));
	while ((l6 < l7)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t2 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1126u);
		t1 = vader_vm$is_scalar_parameter(((uint8_t) t2.payload.i));
		if (t1) {
			l8 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_tags;
			l9 = vader_chk_add(i64, l3, l6);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t2 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l9, 1126u);
			if (!(((int32_t) t2.payload.i) != INT32_C(6))) {
				l10 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
				l11 = vader_chk_add(i64, l3, l6);
				vader_array_t* _a4_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
				l12 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
				if (l12.tag == 2755u) {
					l13 = vader_chk_add(i64, l3, l6);
					t0 = l12.payload.obj;
					l14 = ((vader_struct_vader_vm$NominalVal_t*) t0)->f_inner;
					vader_vm$set_register(l2, l13, l14);
				}
				l6 = (l6 + INT64_C(1));
				continue;
			}
		}
		l6 = (l6 + INT64_C(1));
	}
	return;
}

static vader_box_t vader_vm$validate_fn_index(int32_t l0, void* l1, int32_t l2, vader_string_t l3) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$is_fn_index_out_of_range(l0, l1);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
	}
	t1 = vader_vm$fn_index_trap(l0, l2, l3);
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$value_from_bits(uint8_t l0, uint64_t l1) {
	uint64_t l2;
	uint32_t l3;
	bool l4;
	int64_t t0;
	int32_t t1;
	if (l0 == INT32_C(1)) {
		return vader_box_i32(1113u, ((int32_t) (int64_t) (l1 & INT64_C(255))));
	}
	if (l0 == INT32_C(5)) {
		t0 = (l1 & INT64_C(255));
		l2 = (uint64_t) (int64_t) t0;
		if ((l2 >= INT64_C(128))) {
			t1 = vader_chk_sub(i32, ((int32_t) (uint64_t) l2), INT32_C(256));
			return vader_box_i32(1113u, t1);
		}
		return vader_box_i32(1113u, ((int32_t) (uint64_t) l2));
	}
	if (l0 == INT32_C(12)) {
		return vader_box_bool(1110u, l1 != INT64_C(0));
	}
	if (l0 == INT32_C(2)) {
		return vader_box_i32(1113u, ((int32_t) (int64_t) (l1 & INT64_C(65535))));
	}
	if (l0 == INT32_C(6)) {
		t0 = (l1 & INT64_C(65535));
		l2 = (uint64_t) (int64_t) t0;
		if ((l2 >= INT64_C(32768))) {
			t1 = vader_chk_sub(i32, ((int32_t) (uint64_t) l2), INT32_C(65536));
			return vader_box_i32(1113u, t1);
		}
		return vader_box_i32(1113u, ((int32_t) (uint64_t) l2));
	}
	if (l0 == INT32_C(3)) {
		return vader_box_i32(1113u, ((int32_t) ((int32_t) (uint64_t) l1)));
	}
	if (l0 == INT32_C(7)) {
		return vader_box_i32(1113u, ((int32_t) ((int32_t) (uint64_t) l1)));
	}
	if (l0 == INT32_C(11)) {
		t1 = ((int32_t) (uint64_t) l1);
		l3 = (uint32_t) (int32_t) t1;
		if ((l3 > INT32_C(55295))) {
			if ((l3 < INT32_C(57344))) {
				l4 = true;
			} else {
				l4 = (l3 > INT32_C(1114111));
			}
			if (l4) {
				vader_unreachable("value out of range: no Unicode scalar value");
			} else {
				return vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l3));
			}
		} else {
			return vader_box_i32(1111u, (int32_t) ((uint32_t) (uint32_t) l3));
		}
	} else {
		if (l0 == INT32_C(4)) {
			return vader_box_i64(1114u, ((int64_t) (uint64_t) l1));
		}
		if (l0 == INT32_C(8)) {
			return vader_box_i64(1114u, ((int64_t) (uint64_t) l1));
		}
		if (l0 == INT32_C(9)) {
			return vader_box_f64(1112u, ((double) (float) (((union { uint32_t __vb; float __vf; }){ .__vb = (uint32_t)(((int32_t) (uint64_t) l1)) }).__vf)));
		}
		if (!(l0 == INT32_C(10))) {
			return vader_box_i32(1113u, INT32_C(0));
		}
		return vader_box_f64(1112u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l1) }).__vd));
	}
}

static bool vader_vm$value_ref_eq(vader_box_t l0, vader_box_t l1) {
	bool l2, l5, l6;
	int32_t l3, l4;
	uint32_t l7, l8;
	vader_string_t l9, l10;
	int64_t l11, l12;
	uint64_t l13, l14;
	void* l15;
	void* l16;
	vader_box_t l17, l18;
	double t0;
	int64_t t1;
	void* t2;
	if (l0.tag == 2756u) {
		l2 = l1.tag == 2756u;
		return l2;
	}
	if (l0.tag == 2781u) {
		l2 = l1.tag == 2781u;
	} else if (l0.tag == 1113u) {
		if (l1.tag == 1113u) {
			l3 = ((int32_t) l0.payload.i);
			l4 = ((int32_t) l1.payload.i);
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1110u) {
		if (l1.tag == 1110u) {
			l5 = l0.payload.b;
			l6 = l1.payload.b;
			l2 = l5 == l6;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1111u) {
		if (l1.tag == 1111u) {
			l7 = ((uint32_t) l0.payload.i);
			l8 = ((uint32_t) l1.payload.i);
			l2 = l7 == l8;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1116u) {
		if (l1.tag == 1116u) {
			l9 = l0.payload.s;
			l10 = l1.payload.s;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1114u) {
		if (l1.tag == 1114u) {
			l11 = ((int64_t) l0.payload.i);
			l12 = ((int64_t) l1.payload.i);
			l2 = l11 == l12;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1112u) {
		if (l1.tag == 1112u) {
			t0 = ((double) l0.payload.f);
			t1 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t0 }).__vu);
			l13 = (uint64_t) (int64_t) t1;
			t0 = ((double) l1.payload.f);
			t1 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t0 }).__vu);
			l14 = (uint64_t) (int64_t) t1;
			l2 = l13 == l14;
		} else {
			l2 = false;
		}
	} else if ((l0.tag == 2737u || l0.tag == 2738u || l0.tag == 2745u || l0.tag == 2757u || l0.tag == 2773u)) {
		if ((l1.tag == 2737u || l1.tag == 2738u || l1.tag == 2745u || l1.tag == 2757u || l1.tag == 2773u)) {
			l15 = l0.payload.obj;
			l16 = l1.payload.obj;
			l2 = l15 == l16;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 2777u) {
		if (l1.tag == 2777u) {
			t2 = l0.payload.obj;
			l3 = ((vader_struct_vader_vm$TypeVal_t*) t2)->f_type_id;
			t2 = l1.payload.obj;
			l4 = ((vader_struct_vader_vm$TypeVal_t*) t2)->f_type_id;
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else {
		if (!(l0.tag == 2755u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		if (l1.tag == 2755u) {
			t2 = l0.payload.obj;
			l3 = ((vader_struct_vader_vm$NominalVal_t*) t2)->f_type_id;
			t2 = l1.payload.obj;
			l4 = ((vader_struct_vader_vm$NominalVal_t*) t2)->f_type_id;
			l5 = l3 == l4;
		} else {
			l5 = false;
		}
		if (l5) {
			t2 = l0.payload.obj;
			l17 = ((vader_struct_vader_vm$NominalVal_t*) t2)->f_inner;
			t2 = l1.payload.obj;
			l18 = ((vader_struct_vader_vm$NominalVal_t*) t2)->f_inner;
			l2 = vader_vm$value_ref_eq(l17, l18);
		} else {
			l2 = false;
		}
	}
	return l2;
}

static vader_box_t vader_vm$verify_function(void* l0, void* l1) {
	int64_t l2, l3, l4, l7, l9, l15, l17, l19, l20, l23, l25, l26, l27, l28, l30, l35, l39;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l18 = NULL;
	void* l22 = NULL;
	vader_box_t l8 = vader_box_null(), l31 = vader_box_null(), l32 = vader_box_null(), l40 = vader_box_null(), l41 = vader_box_null();
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l16 = 0;
	vader_string_t l21 = 0;
	vader_string_t l24 = 0;
	vader_string_t l37 = 0;
	vader_string_t l38 = 0;
	bool l29, l33, l36;
	int32_t l34;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 10u, .natoms = 7u };
	void* gc_roots[22] = {
		&l8, &l31, &l32, &l40, &l41, &l0, &l1, &l5, &l6, &l10, &l11, &l12, &l18, &l22, &t0, &l13,
		&l14, &l16, &l21, &l24, &l37, &l38,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
	if (l2 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_i64(1125u, INT64_C(0)); }
	}
	l3 = INT64_C(0);
	l4 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature);
	vader_array_t* _a0_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = (int64_t) INT64_C(0);
	vader_array_t* _a3_arr = vader_array_new(420u, 1u, VADER_ARRAY_KIND_I64, 1125u);
	((int64_t*) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = (int64_t) INT64_C(0);
	l6 = (void*) _a3_arr;
	for (;;) {
		t1 = vader_array_length(((vader_array_t*) l6));
		if ((t1 > INT64_C(0))) {
			l8 = vader_array_remove_last((vader_array_t*) l6);
			if (l8.tag == 0u) break;
			l7 = ((int64_t) l8.payload.i);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l7)
			l9 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l7];
			vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
			l10 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l7);
			l12 = vader_core_bytecode$stack_effect(l0, l1, l10);
			if (l12 == NULL) {
				l13 = vader_vm$op_text(l10);
				l14 = concat_3(1386u, l13, 1642u);
				t0 = vader_vm$defect(l1, l7, l14);
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l11 = l12;
			l15 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_pops;
			if ((l9 < l15)) {
				l16 = vader_vm$op_text(l10);
				l17 = (int64_t) vader_string_byte_len(l16);
				l18 = (void*) vader_buffer_new((size_t) (INT64_C(79) + l17));
				l19 = INT64_C(0);
				l19 = std_core$write_string_at(l18, l19, 1386u);
				l19 = std_core$write_string_at(l18, l19, l16);
				l19 = std_core$write_string_at(l18, l19, 1646u);
				l20 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_pops;
				l19 = std_core$write_int(l18, l19, l20);
				l19 = std_core$write_string_at(l18, l19, 289u);
				l19 = std_core$write_int(l18, l19, l9);
				l21 = std_core$finish_buffer(l18, l19);
				t0 = vader_vm$defect(l1, l7, l21);
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2022u)) {
				if (l9 != l4) {
					l22 = (void*) vader_buffer_new((size_t) INT64_C(87));
					l23 = INT64_C(0);
					l23 = std_core$write_string_at(l22, l23, 1918u);
					l23 = std_core$write_int(l22, l23, l4);
					l23 = std_core$write_string_at(l22, l23, 289u);
					l23 = std_core$write_int(l22, l23, l9);
					l24 = std_core$finish_buffer(l22, l23);
					t0 = vader_vm$defect(l1, l7, l24);
					{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			l25 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_pops;
			l26 = vader_chk_sub(i64, l9, l25);
			l27 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_pushes;
			l28 = vader_chk_add(i64, l26, l27);
			if ((l28 > l3)) {
				l3 = l28;
			}
			if (((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_flow == INT32_C(0)) {
				l29 = true;
			} else {
				l29 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_flow == INT32_C(2);
			}
			if (l29) {
				l30 = vader_chk_add(i64, l7, INT64_C(1));
				l31 = vader_vm$flow_to(l1, l5, l6, l30, l28, l7, l4);
				l32 = l31;
				if (l31.tag == 2779u) {
					t0 = l32.payload.obj;
					{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			if (((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_flow == INT32_C(1)) {
				l33 = true;
			} else {
				l33 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_flow == INT32_C(2);
			}
			if (!(l33)) {
				VADER_POLL()
				continue;
			}
			l35 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table));
			if ((l7 < l35)) {
				vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table);
				VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l7)
				l34 = ((int32_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l7];
			} else {
				l34 = INT32_C(-1);
			}
			if ((l34 < INT32_C(0))) {
				l36 = true;
			} else {
				l36 = (((int64_t) (int32_t) l34) > l2);
			}
			if (l36) {
				l37 = vader_vm$op_text(l10);
				l38 = concat_3(1386u, l37, 1490u);
				t0 = vader_vm$defect(l1, l7, l38);
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l39 = ((int64_t) (int32_t) l34);
			l40 = vader_vm$flow_to(l1, l5, l6, l39, l28, l7, l4);
			l41 = l40;
			if (!(l40.tag == 2779u)) {
				VADER_POLL()
				continue;
			}
			t0 = l41.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_box_t __vret = vader_box_i64(1125u, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$verify_module(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4, l6;
	vader_box_t l7 = vader_box_null(), l8 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 5u };
	void* gc_roots[7] = { &l7, &l8, &l0, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions));
	vader_array_t* _a0_arr = vader_array_reserve(420u, (int64_t) t0, VADER_ARRAY_KIND_I64, 1125u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_functions;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l7 = vader_vm$verify_function(l0, l5);
		l8 = l7;
		if (l7.tag == 2779u) {
			t1 = l8.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = ((int64_t) l7.payload.i);
		vader_array_push_i64((vader_array_t*) l1, l6);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$view_of(void* l0, int32_t l1, int64_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	int64_t l7, l8;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l4, &l5, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$string_window_of(l0);
	if (l4 == NULL) {
		t0 = vader_vm$elements_of(l0);
		vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) t0, (int64_t) l2, (int64_t) l3);
		l5 = (void*) _a0_arr;
		vader_struct_vader_vm$ArrayView_t* _a1_obj = (vader_struct_vader_vm$ArrayView_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayView_t));
		vader_obj_header_init(_a1_obj, 2738u);
		_a1_obj->f_type_id = l1;
		_a1_obj->f_elements = l5;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l5 = (void*) _a2_arr;
	l6 = ((vader_struct_vader_vm$StringWindow_t*) l4)->f_text;
	t1 = ((vader_struct_vader_vm$StringWindow_t*) l4)->f_offset;
	l7 = vader_chk_add(i64, t1, l2);
	l8 = vader_chk_sub(i64, l3, l2);
	vader_struct_vader_vm$StringWindow_t* _a3_obj = (vader_struct_vader_vm$StringWindow_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StringWindow_t));
	vader_obj_header_init(_a3_obj, 2772u);
	_a3_obj->f_text = l6;
	_a3_obj->f_offset = l7;
	_a3_obj->f_length = l8;
	l4 = (void*) _a3_obj;
	vader_struct_vader_vm$ArrayVal_t* _a4_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a4_obj, 2737u);
	_a4_obj->f_type_id = l1;
	_a4_obj->f_elements = l5;
	_a4_obj->f_raw = l4;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$vm_callbacks(void) {
	void* l0 = NULL;
	void* l1 = NULL;
	int32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		t1 = vader_global$vader_vm$vm_callbacks$instance;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$gate, __ATOMIC_ACQUIRE);
	if (t1 == NULL) {
		std_runtime_scheduler$lock_gates();
		t1 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$gate, __ATOMIC_ACQUIRE);
		t2 = std_runtime_scheduler$gate_or_new(t1);
		__atomic_store_n(&vader_global$vader_vm$vm_callbacks$gate, t2, __ATOMIC_RELEASE);
		std_runtime_scheduler$unlock_gates();
	}
	t1 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$gate, __ATOMIC_ACQUIRE);
	l0 = std_runtime_scheduler$gate_or_new(t1);
	l1 = (void*) &vader_fn_static_vader_vm$vm_callbacks$keep;
	t3 = std_runtime_scheduler$run_gated(l0, l1);
	if (!(t3)) {
		vader_unreachable("singleton `vm_callbacks` called while it initialises");
	}
	std_runtime_scheduler$leave_gate(l0);
	t1 = vader_global$vader_vm$vm_callbacks$instance;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void vader_vm$vm_callbacks$keep(void) {
	int32_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$vm_callbacks$state, __ATOMIC_ACQUIRE);
	if (!(t0 == INT32_C(2))) {
		t1 = vader_vm$vm_callbacks$singleton();
		vader_global$vader_vm$vm_callbacks$instance = t1;
		__atomic_store_n(&vader_global$vader_vm$vm_callbacks$state, INT32_C(2), __ATOMIC_RELEASE);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$vm_callbacks$singleton(void) {
	int64_t l0;
	void* l1 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l0 = ((int64_t) 64);
	l1 = (void*) &vader_fn_static___lambda_vader_vm_32;
	t0 = std_core$filled__vader_vm_Binding___null(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$void_constant(void* l0, int64_t l1) {
	int64_t l2;
	int32_t l3, l6;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	int64_t t1, t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_stack));
	l3 = vader_vm$canonical(l0, l2);
	l4 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_values;
	t0 = (void*) &vader_data_108;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_array_push((vader_array_t*) l4, vader_ref_box(l5));
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_values));
	t2 = vader_chk_sub(i64, t1, INT64_C(1));
	l6 = ((int32_t) (int64_t) t2);
	vader_vm$emit(l0, l1, INT32_C(112), l3, l6, INT32_C(0));
	vader_vm$push_register(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$void_result(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_107;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a1_obj, 2752u);
	_a1_obj->f_value = vader_ref_box(t0);
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$vtable_row_of(void* l0, vader_string_t l1) {
	int64_t l2, l3;
	void* t0;
	vader_string_t t1;
	l2 = INT64_C(0);
	l3 = vader_array_length(((vader_array_t*) l0));
	while ((l2 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		t1 = ((vader_struct_vader_core_bytecode$VtableRow_t*) t0)->f_key;
		if (t1 == l1) {
			return ((int32_t) (int64_t) l2);
		}
		l2 = (l2 + INT64_C(1));
	}
	return INT32_C(-1);
}

static void* vader_vm$waiting_on(void* l0, int64_t l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int32_t t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l2 = vader_vm$guest_threads();
	}
	l3 = vader_vm$channel_i64(l0, l1);
	if (l3 == INT64_C(0)) {
		t1 = ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_sides;
		l4 = vader_chk_add(i64, t1, INT64_C(1));
		((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_sides = l4;
		l3 = ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_sides;
		l5 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields;
		l4 = l3;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1]);
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1] = vader_box_i64(1114u, l4);
		VADER_WRITE_BARRIER(_a0_slotarr->buf);
	}
	t2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3);
	if (t2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
		l5 = (void*) _a1_arr;
		std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3, l5);
	}
	l2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3);
	if (l2 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(420u, 0u, VADER_ARRAY_KIND_I64, 1125u);
		t2 = (void*) _a2_arr;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_vm$wake_every_waiting(void* l0, int64_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	int32_t t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t0 == INT32_C(2)) {
		l2 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l2 = vader_vm$guest_threads();
	}
	l3 = ((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters;
	l4 = vader_vm$channel_i64(l0, l1);
	l3 = std_collections$Map$std_core$Index$at__i64__AnyObject(l3, l4);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l3;
	l3 = l2;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t1 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		vader_host_std_core$Runtime$wake(t1);
		l5 = (l5 + INT64_C(1));
	}
	vader_array_clear((vader_array_t*) l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$wake_first_waiting(void* l0, int64_t l1, int64_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5;
	bool t0;
	int32_t t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$channel_bool(l0, l2);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = __atomic_load_n(&vader_global$vader_vm$guest_threads$state, __ATOMIC_ACQUIRE);
	if (t1 == INT32_C(2)) {
		l3 = vader_global$vader_vm$guest_threads$instance;
	} else {
		l3 = vader_vm$guest_threads();
	}
	l4 = ((vader_struct_vader_vm$GuestThreads_t*) l3)->f_channel_waiters;
	l5 = vader_vm$channel_i64(l0, l1);
	l4 = std_collections$Map$std_core$Index$at__i64__AnyObject(l4, l5);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l4;
	t0 = std_core$is_empty__i64(l3);
	if (!(t0)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2]);
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2] = vader_box_bool(1110u, true);
		VADER_WRITE_BARRIER(_a0_slotarr->buf);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
		t2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0)];
		vader_host_std_core$Runtime$wake(t2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$walk_block(void* l0, void* l1, void* l2, int64_t l3, int64_t l4, void* l5, void* l6) {
	int64_t l7, l8, l9, l10, l12, l15, l16, l22, l23, l24;
	void* l11 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	uint8_t l13;
	bool l14, l20, l21;
	vader_box_t t0 = vader_box_null();
	int64_t t1, t2;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l2, &l5, &l6, &l11, &l17, &l18, &l19 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body));
	l8 = ((vader_struct_vader_vm$Blocks_t*) l2)->f_width;
	l8 = vader_chk_mul(i64, l3, l8);
	l9 = INT64_C(0);
	l10 = ((vader_struct_vader_vm$Blocks_t*) l2)->f_width;
	while ((l9 < l10)) {
		l11 = ((vader_struct_vader_vm$Blocks_t*) l2)->f_entry;
		l12 = vader_chk_add(i64, l8, l9);
		vader_array_t* _a0_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l12)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l12, 1126u);
		l13 = ((uint8_t) t0.payload.i);
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
		((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l9] = (uint8_t) (int32_t) (uint8_t) l13;
		l9 = (l9 + INT64_C(1));
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l2)->f_entry_depth);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	l8 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l2)->f_leaders);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l3)
	l9 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l3];
	for (;;) {
		if ((l9 < l7)) {
			if (!(l6 == NULL)) {
				vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l6)->f_depth);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l9)
				((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l9] = (int64_t) l8;
				l10 = INT64_C(1);
				l12 = std_math$min__i64(l8, INT64_C(2));
				l14 = (l10 <= l12);
				while (l14) {
					l11 = ((vader_struct_vader_vm$FunctionTags_t*) l6)->f_stack;
					t1 = vader_chk_mul(i64, l9, INT64_C(2));
					t2 = vader_chk_add(i64, t1, l10);
					l15 = vader_chk_sub(i64, t2, INT64_C(1));
					t1 = vader_chk_add(i64, l4, l8);
					l16 = vader_chk_sub(i64, t1, l10);
					vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
					VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l16)
					t0 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l16, 1126u);
					l13 = ((uint8_t) t0.payload.i);
					vader_array_t* _a6_slotarr = ((vader_array_t*) l11);
					VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l15)
					((uint8_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l15] = (uint8_t) (int32_t) (uint8_t) l13;
					l14 = (l10 < l12);
					l10 = (l10 + INT64_C(1));
				}
			}
			vader_array_t* _a7_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_body);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l9)
			l17 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l9);
			l19 = vader_core_bytecode$stack_effect(((vader_struct_vader_vm$TagContext_t*) l0)->f_module, l1, l17);
			if (l19 == NULL) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l18 = l19;
			l8 = vader_vm$transfer(l0, l17, l5, l4, l8, l18);
			if (l6 == NULL) {
				if (((vader_struct_vader_core_bytecode$StackEffect_t*) l18)->f_flow == INT32_C(1)) {
					l21 = true;
				} else {
					l21 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l18)->f_flow == INT32_C(2);
				}
				l20 = l21;
			} else {
				l20 = false;
			}
			if (l20) {
				vader_array_t* _a8_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_jump_table);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l9)
				t3 = ((int32_t*) _a8_slotarr->buf->slots)[vader_array_offset(_a8_slotarr) + (size_t) l9];
				l22 = ((int64_t) (int32_t) t3);
				if ((l22 < l7)) {
					vader_array_t* _a9_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l2)->f_block_at);
					VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l22)
					l23 = ((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l22];
					vader_vm$merge_block(l2, l23, l8, l5);
				}
			}
			if (((vader_struct_vader_core_bytecode$StackEffect_t*) l18)->f_flow != INT32_C(0)) {
				if (((vader_struct_vader_core_bytecode$StackEffect_t*) l18)->f_flow != INT32_C(2)) {
					{ vader_gc_top = gc_frame.prev; return; }
				}
			}
			l9 = vader_chk_add(i64, l9, INT64_C(1));
			if (!((l9 < l7))) {
				VADER_POLL()
				continue;
			}
			vader_array_t* _a10_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l2)->f_block_at);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
			t1 = ((int64_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l9];
			if (!((t1 >= INT64_C(0)))) {
				VADER_POLL()
				continue;
			}
			if (l6 == NULL) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Blocks_t*) l2)->f_block_at);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l9)
				l24 = ((int64_t*) _a11_slotarr->buf->slots)[vader_array_offset(_a11_slotarr) + (size_t) l9];
				vader_vm$merge_block(l2, l24, l8, l5);
				{ vader_gc_top = gc_frame.prev; return; }
			}
			{ vader_gc_top = gc_frame.prev; return; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static int32_t vader_vm$widening(vader_string_t l0) {
	bool t0;
	t0 = vader_vm$is_unsigned_source(l0);
	if (!(t0)) {
		return INT32_C(86);
	}
	return INT32_C(87);
}

static bool vader_vm$widens_to_i64(uint8_t l0) {
	bool t0;
	if ((l0 & INT32_C(1)) != INT32_C(0)) {
		t0 = vader_vm$tags_within(l0, (uint8_t) 3);
		return t0;
	}
	return false;
}

static void* vader_vm$wit_trap(void* l0, int32_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	int64_t l5, l6;
	void* l7 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l7, &t1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_extern_name;
	l4 = l2;
	l5 = (int64_t) vader_string_byte_len(l3);
	l6 = (int64_t) vader_string_byte_len(l4);
	l5 = (l5 + l6);
	l7 = (void*) vader_buffer_new((size_t) (INT64_C(38) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l7, l5, 2695u);
	l5 = std_core$write_string_at(l7, l5, l3);
	l5 = std_core$write_string_at(l7, l5, 1432u);
	l6 = ((int64_t) (int32_t) l1);
	l5 = std_core$write_int(l7, l5, l6);
	l5 = std_core$write_string_at(l7, l5, 585u);
	l5 = std_core$write_string_at(l7, l5, l4);
	t0 = std_core$finish_buffer(l7, l5);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2776u);
	_a0_obj->f_message = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$word_argument(uint8_t l0, int64_t l1) {
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(12)) {
		t0 = vader_vm$c_string(l1);
		{ vader_box_t __vret = vader_box_string(1116u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(17))) {
		t1 = vader_vm$scalar_value(l0, l1);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$or_null_pointer(vader_box_i64(1114u, l1), true);
	{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_vm$word_of_class(int64_t l0, uint8_t l1) {
	int64_t l2;
	bool l3;
	bool t0;
	int32_t t1;
	int64_t t2;
	t0 = vader_core_bytecode$is_integer_val(l1);
	if (!(t0)) {
		return l0;
	}
	t1 = vader_core_bytecode$size_of_val_type(l1);
	l2 = ((int64_t) (int32_t) t1);
	t0 = vader_core_bytecode$is_unsigned_val(l1);
	l3 = !(t0);
	t2 = vader_vm$at_width(l0, l2, l3);
	return t2;
}

static int64_t vader_vm$wrapped(int64_t l0, int64_t l1) {
	int64_t t0;
	if ((l0 >= l1)) {
		t0 = vader_chk_sub(i64, l0, l1);
		return t0;
	}
	return l0;
}

static vader_box_t vader_vm$write_array_member(void* l0, int64_t l1, vader_box_t l2, void* l3, int32_t l4, vader_string_t l5, vader_string_t l6) {
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	int64_t l9, l10, l12, l13, l14, l15, l18;
	void* l11 = NULL;
	vader_box_t l16 = vader_box_null(), l17 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2;
	vader_box_t t3 = vader_box_null(), t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 4u, .natoms = 5u };
	void* gc_roots[14] = {
		&l2, &l16, &l17, &t3, &t4, &l0, &l3, &l11, &t1, &l5, &l6, &l7, &l8, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l2.tag == 2737u || l2.tag == 2738u))) {
		l7 = l5;
		l8 = l6;
		l9 = (int64_t) vader_string_byte_len(l7);
		l10 = (int64_t) vader_string_byte_len(l8);
		l9 = (l9 + l10);
		l11 = (void*) vader_buffer_new((size_t) (INT64_C(53) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l11, l9, 2695u);
		l9 = std_core$write_string_at(l11, l9, l7);
		l9 = std_core$write_string_at(l11, l9, 1387u);
		l9 = std_core$write_string_at(l11, l9, l8);
		l9 = std_core$write_string_at(l11, l9, 118u);
		l10 = ((int64_t) (int32_t) l4);
		l9 = std_core$write_int(l11, l9, l10);
		l9 = std_core$write_string_at(l11, l9, 615u);
		t0 = std_core$finish_buffer(l11, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2776u);
		_a0_obj->f_message = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_core_bytecode$size_of_val_type(((vader_struct_vader_core_bytecode$CArrayMember_t*) l3)->f_element);
	l9 = ((int64_t) (int32_t) t2);
	t1 = l2.payload.obj;
	l10 = vader_vm$element_count(t1);
	l12 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l3)->f_length;
	l10 = std_math$min__i64(l10, l12);
	l12 = INT64_C(0);
	l13 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l3)->f_length;
	while ((l12 < l13)) {
		l14 = vader_chk_mul(i64, l12, l9);
		l15 = vader_chk_add(i64, l1, l14);
		if ((l12 >= l10)) {
			vader_vm$write_little_endian(l0, l15, INT64_C(0), l9);
			l12 = (l12 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		t1 = l2.payload.obj;
		t3 = vader_vm$element_at(t1, l12);
		t4 = vader_vm$representation_of(t3);
		l16 = vader_vm$lent_word(t4, l9, l4, l5, l6);
		l17 = l16;
		if (l16.tag == 2776u) {
			t1 = l17.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l18 = ((int64_t) l16.payload.i);
		vader_vm$write_little_endian(l0, l15, l18, l9);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1122u, NULL); }
}

static void vader_vm$write_float(void* l0, int64_t l1, double l2, int64_t l3) {
	uint64_t l4;
	l4 = vader_vm$float_bits(l2, l3);
	vader_core_bytecode$write_le(l0, l1, l3, l4);
	return;
}

static void vader_vm$write_little_endian(void* l0, int64_t l1, int64_t l2, int64_t l3) {
	uint64_t l4, l7;
	int64_t l5, l6;
	uint8_t l8;
	int64_t t0, t1;
	int32_t t2;
	t0 = l2;
	l4 = (uint64_t) (int64_t) t0;
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		l6 = vader_chk_add(i64, l1, l5);
		t0 = vader_chk_mul(i64, l5, INT64_C(8));
		t1 = t0;
		l7 = (uint64_t) (int64_t) t1;
		t2 = (((int32_t) (int64_t) ((l4 >> (l7 & 63)) & INT64_C(255))) & INT32_C(255));
		l8 = (uint8_t) (int32_t) t2;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		((uint8_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l6] = (uint8_t) (int32_t) (uint8_t) l8;
		l5 = (l5 + INT64_C(1));
	}
	return;
}

static void* vader_vm$written_array(void* l0, int64_t l1, void* l2, int32_t l3) {
	int64_t l4, l6, l7, l8, l9;
	void* l5 = NULL;
	uint8_t l10;
	vader_box_t l11 = vader_box_null();
	int32_t t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l11, &l0, &l2, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_bytecode$size_of_val_type(((vader_struct_vader_core_bytecode$CArrayMember_t*) l2)->f_element);
	l4 = ((int64_t) (int32_t) t0);
	t1 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l2)->f_length;
	vader_array_t* _a0_arr = vader_array_reserve(922u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 3769u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	l7 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l2)->f_length;
	while ((l6 < l7)) {
		l8 = vader_chk_mul(i64, l6, l4);
		l9 = vader_chk_add(i64, l1, l8);
		l10 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l2)->f_element;
		l11 = vader_vm$written_scalar(l0, l9, l4, l10);
		vader_array_push((vader_array_t*) l5, l11);
		l6 = (l6 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a1_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a1_obj, 2737u);
	_a1_obj->f_type_id = l3;
	_a1_obj->f_elements = l5;
	_a1_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	t2 = (void*) _a1_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$written_scalar(void* l0, int64_t l1, int64_t l2, uint8_t l3) {
	bool l4;
	int64_t l5;
	bool t0;
	vader_box_t t1;
	double t2;
	t0 = vader_core_bytecode$is_float_val(l3);
	if (!(t0)) {
		t0 = vader_core_bytecode$is_unsigned_val(l3);
		l4 = !(t0);
		l5 = vader_vm$read_little_endian(l0, l1, l2, l4);
		t1 = vader_vm$scalar_value(l3, l5);
		return t1;
	}
	t2 = vader_vm$read_float(l0, l1, l2);
	return vader_box_f64(1112u, t2);
}

static int64_t vader_vm$zero_extended(void* l0, void* l1, int64_t l2, int32_t l3) {
	int64_t l4;
	vader_box_t t0;
	int64_t t1;
	l4 = ((int64_t) (int32_t) l3);
	l4 = vader_chk_add(i64, l2, l4);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1126u);
	if (!(((int32_t) t0.payload.i) == INT32_C(0))) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t1 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		return t1;
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t1 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
	return ((int64_t) (uint32_t) ((int32_t) (int64_t) t1));
}

static uint8_t vader_vm$zero_result_of(bool l0, uint8_t l1) {
	if (l0) {
		return (uint8_t) 1;
	}
	if (l1 == INT32_C(12)) {
		return (uint8_t) 2;
	}
	if (!(l1 == INT32_C(15))) {
		return (uint8_t) 0;
	}
	return (uint8_t) 2;
}

static vader_box_t vader_vm$zero_value(void) {
	return vader_box_i32(1113u, INT32_C(0));
}

static void* vader_vm$zeroed_mirror(int32_t l0, void* l1, void* l2, int32_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	int64_t l6, l7, l18, l24;
	bool l12;
	int32_t l13, l15, l20, l22;
	vader_box_t l23 = vader_box_null();
	uint8_t l25;
	int32_t t0;
	int64_t t1;
	uint8_t t2;
	vader_box_t t3 = vader_box_null();
	void* t4 = NULL;
	vader_struct_vader_core_bytecode$CArrayMember_t _a2_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 14u, .nstack = 1u };
	void* gc_roots[17] = {
		&l23, &t3, &l1, &l2, &l4, &l5, &l8, &l9, &l10, &l11, &l14, &l16, &l17, &l19, &l21, &t4,
		&_a2_storage,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(922u, 0u, VADER_ARRAY_KIND_BOXED, 3769u);
	l4 = (void*) _a0_arr;
	l5 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l1)->f_fields;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		l9 = vader_core_bytecode$nested_mirror(l8, l2);
		vader_core_bytecode$c_array_member(l8, l2, &t0, &t1, &t2);
		l25 = t2;
		l24 = t1;
		if (t0 == INT32_C(0)) {
			l10 = vader_box_obj(0u, NULL).payload.obj;
		} else {
			vader_struct_vader_core_bytecode$CArrayMember_t* _a3_obj = &_a2_storage;
			vader_obj_header_init(_a3_obj, 1927u);
			_a3_obj->f_length = l24;
			_a3_obj->f_element = l25;
			l10 = (void*) _a3_obj;
		}
		l11 = l10;
		if (!(l9 == NULL)) {
			l12 = (l3 < INT32_C(16));
		} else {
			l12 = false;
		}
		if (l12) {
			l13 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
			l14 = l9;
			l15 = vader_chk_add(i32, l3, INT32_C(1));
			l16 = vader_vm$zeroed_mirror(l13, l14, l2, l15);
			vader_array_push((vader_array_t*) l4, vader_ref_box(l16));
		} else if (l11 == NULL) {
			l22 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
			t2 = vader_vm$field_valtype(l2, l22);
			l23 = vader_vm$global_zero(t2);
			vader_array_push((vader_array_t*) l4, l23);
		} else {
			t3 = vader_vm$global_zero(((vader_struct_vader_core_bytecode$CArrayMember_t*) l11)->f_element);
			vader_array_t* _a4_arr = vader_array_new(922u, 1u, VADER_ARRAY_KIND_BOXED, 3769u);
			vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = t3;
			l17 = (void*) _a4_arr;
			l18 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l11)->f_length;
			vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) l17, (int64_t) l18);
			l19 = (void*) _a5_arr;
			l20 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
			t0 = vader_core_bytecode$held_type(l2, l20);
			vader_struct_vader_vm$ArrayVal_t* _a6_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
			vader_obj_header_init(_a6_obj, 2737u);
			_a6_obj->f_type_id = t0;
			_a6_obj->f_elements = l19;
			_a6_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
			l21 = (void*) _a6_obj;
			vader_array_push((vader_array_t*) l4, vader_ref_box(l21));
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_vm$StructVal_t* _a7_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a7_obj, 2773u);
	_a7_obj->f_type_id = l0;
	_a7_obj->f_fields = l4;
	t4 = (void*) _a7_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}
