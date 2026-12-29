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
static void* vader_vm$byte_index_trap(int32_t l0, vader_string_t l1);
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
static void* vader_vm$checked_neg_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3);
static int32_t vader_vm$checked_register_op(void* l0);
static vader_box_t vader_vm$checked_registers(uint8_t l0, uint8_t l1, void* l2, int64_t l3, int64_t l4);
static void* vader_vm$checked_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3, uint8_t l4);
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
static void* vader_vm$division_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3, vader_string_t l4, vader_string_t l5);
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
static void* vader_vm$inlined_at(void* l0, int64_t l1);
static uint8_t vader_vm$integer_operand_tags(uint8_t l0);
static uint8_t vader_vm$integer_tags(uint8_t l0);
static vader_string_t vader_vm$integer_text(void* l0, int64_t l1, uint8_t l2);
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
static void* vader_vm$position_at(void* l0, int64_t l1);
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
static int64_t vader_vm$standing_at(void* l0, int64_t l1, int64_t l2, int64_t l3);
static void* vader_vm$start_guest_thread(void* l0, void* l1, int32_t l2, bool l3, void* l4);
static int64_t vader_vm$std_descriptor(int64_t l0);
static bool vader_vm$step_should_stop(uint8_t l0, int32_t l1, int32_t l2);
static void vader_vm$stop_at_line(void* l0, void* l1, void* l2, void* l3, int64_t l4, int64_t l5);
static void* vader_vm$stopped_at(void* l0, void* l1, int64_t l2, int64_t l3, void* l4);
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
static void vader_vm$write_stack(void* l0, int64_t l1, void* l2);
static void vader_vm$write_trace_call(void* l0, void* l1, int64_t l2, int64_t l3);
static void vader_vm$write_trace_line(void* l0, vader_string_t l1, void* l2, int64_t l3);
static void* vader_vm$written_array(void* l0, int64_t l1, void* l2, int32_t l3);
static vader_box_t vader_vm$written_scalar(void* l0, int64_t l1, int64_t l2, uint8_t l3);
static int64_t vader_vm$zero_extended(void* l0, void* l1, int64_t l2, int32_t l3);
static uint8_t vader_vm$zero_result_of(bool l0, uint8_t l1);
static vader_box_t vader_vm$zero_value(void);
static void* vader_vm$zeroed_mirror(int32_t l0, void* l1, void* l2, int32_t l3);

vader_box_t vader_fn_tramp___lambda_vader_vm_12(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1131u, __lambda_vader_vm_12(a0.payload.obj, a1.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_12 = VADER_STATIC_FN(1077u, &vader_fn_tramp___lambda_vader_vm_12);

vader_box_t vader_fn_tramp___lambda_vader_vm_15(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_15(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_15 = VADER_STATIC_FN(1081u, &vader_fn_tramp___lambda_vader_vm_15);

vader_box_t vader_fn_tramp___lambda_vader_vm_16(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_16(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_16 = VADER_STATIC_FN(1081u, &vader_fn_tramp___lambda_vader_vm_16);

vader_box_t vader_fn_tramp___lambda_vader_vm_17(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_17(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_17 = VADER_STATIC_FN(1081u, &vader_fn_tramp___lambda_vader_vm_17);

vader_box_t vader_fn_tramp___lambda_vader_vm_18(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_18(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_vm_18 = VADER_STATIC_FN(1081u, &vader_fn_tramp___lambda_vader_vm_18);

vader_box_t vader_fn_tramp___lambda_vader_vm_19(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_19(((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_19 = VADER_STATIC_FN(1011u, &vader_fn_tramp___lambda_vader_vm_19);

vader_box_t vader_fn_tramp___lambda_vader_vm_2(void* env) {
	(void) env;
	return vader_box_bool(1131u, __lambda_vader_vm_2());
}

vader_fn_t vader_fn_static___lambda_vader_vm_2 = VADER_STATIC_FN(976u, &vader_fn_tramp___lambda_vader_vm_2);

vader_box_t vader_fn_tramp___lambda_vader_vm_20(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_20(((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_20 = VADER_STATIC_FN(1011u, &vader_fn_tramp___lambda_vader_vm_20);

vader_box_t vader_fn_tramp___lambda_vader_vm_21(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_21(((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_21 = VADER_STATIC_FN(1011u, &vader_fn_tramp___lambda_vader_vm_21);

vader_box_t vader_fn_tramp___lambda_vader_vm_22(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_22(((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_22 = VADER_STATIC_FN(1011u, &vader_fn_tramp___lambda_vader_vm_22);

vader_box_t vader_fn_tramp___lambda_vader_vm_23(void* env, vader_box_t a0) {
	(void) env;
	__lambda_vader_vm_23(((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static___lambda_vader_vm_23 = VADER_STATIC_FN(1011u, &vader_fn_tramp___lambda_vader_vm_23);

vader_box_t vader_fn_tramp___lambda_vader_vm_34(void* env) {
	(void) env;
	return vader_ref_box(__lambda_vader_vm_34());
}

vader_fn_t vader_fn_static___lambda_vader_vm_34 = VADER_STATIC_FN(996u, &vader_fn_tramp___lambda_vader_vm_34);

vader_box_t vader_fn_tramp___lambda_vader_vm_7(void* env) {
	(void) env;
	return __lambda_vader_vm_7();
}

vader_fn_t vader_fn_static___lambda_vader_vm_7 = VADER_STATIC_FN(995u, &vader_fn_tramp___lambda_vader_vm_7);

vader_box_t vader_fn_tramp_vader_vm$channel_close(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_close(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_close = VADER_STATIC_FN(1081u, &vader_fn_tramp_vader_vm$channel_close);

vader_box_t vader_fn_tramp_vader_vm$channel_sent(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_sent(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_sent = VADER_STATIC_FN(1081u, &vader_fn_tramp_vader_vm$channel_sent);

vader_box_t vader_fn_tramp_vader_vm$channel_taken(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_vm$channel_taken(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$channel_taken = VADER_STATIC_FN(1081u, &vader_fn_tramp_vader_vm$channel_taken);

vader_box_t vader_fn_tramp_vader_vm$guest_threads$keep(void* env) {
	(void) env;
	vader_vm$guest_threads$keep();
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static_vader_vm$guest_threads$keep = VADER_STATIC_FN(978u, &vader_fn_tramp_vader_vm$guest_threads$keep);

vader_box_t vader_fn_tramp_vader_vm$is_channel_empty(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1131u, vader_vm$is_channel_empty(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$is_channel_empty = VADER_STATIC_FN(1080u, &vader_fn_tramp_vader_vm$is_channel_empty);

vader_box_t vader_fn_tramp_vader_vm$is_channel_full(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_bool(1131u, vader_vm$is_channel_full(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_vm$is_channel_full = VADER_STATIC_FN(1080u, &vader_fn_tramp_vader_vm$is_channel_full);

vader_box_t vader_fn_tramp_vader_vm$vm_callbacks$keep(void* env) {
	(void) env;
	vader_vm$vm_callbacks$keep();
	return vader_box_obj(1134u, NULL);
}

vader_fn_t vader_fn_static_vader_vm$vm_callbacks$keep = VADER_STATIC_FN(978u, &vader_fn_tramp_vader_vm$vm_callbacks$keep);

vader_box_t vader_fn_lift___defer_vader_vm_26(void* env) {
	__defer_vader_vm_26(env);
	return vader_box_obj(1134u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_28(void* env) {
	__defer_vader_vm_28(env);
	return vader_box_obj(1134u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_30(void* env) {
	__defer_vader_vm_30(env);
	return vader_box_obj(1134u, NULL);
}

vader_box_t vader_fn_lift___defer_vader_vm_32(void* env) {
	__defer_vader_vm_32(env);
	return vader_box_obj(1134u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_vm_10(void* env) {
	return vader_ref_box(__lambda_vader_vm_10(env));
}

vader_box_t vader_fn_lift___lambda_vader_vm_13(void* env) {
	return vader_ref_box(__lambda_vader_vm_13(env));
}

vader_box_t vader_fn_lift___lambda_vader_vm_24(void* env) {
	__lambda_vader_vm_24(env);
	return vader_box_obj(1134u, NULL);
}

vader_box_t vader_fn_lift___lambda_vader_vm_5(void* env, vader_box_t a0, vader_box_t a1) {
	return vader_box_bool(1131u, __lambda_vader_vm_5(env, ((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_box_t vader_fn_lift___lambda_vader_vm_8(void* env, vader_box_t a0) {
	__lambda_vader_vm_8(env, ((int64_t) a0.payload.i));
	return vader_box_obj(1134u, NULL);
}

int64_t vader_fn_callback_vader_vm$enter_callback(int64_t l0, int64_t l1, int64_t l2, int64_t l3, int64_t l4, int64_t l5, int64_t l6, double l7, double l8, double l9, double l10, double l11, double l12) {
	vader_callback_check_thread("enter_callback");
	return vader_vm$enter_callback(l0, l1, l2, l3, l4, l5, l6, l7, l8, l9, l10, l11, l12);
}

void __defer_vader_vm_26(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	int64_t l2, l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_0;
	l2 = ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_1;
	l3 = ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_2;
	l4 = ((vader_struct___defer_env_vader_vm_27_t*) l0)->f_cap_3;
	vader_vm$leave_channel(l1, l2, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __defer_vader_vm_28(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct_vader_vm$GuestThreads_t*) ((vader_struct___defer_env_vader_vm_29_t*) l0)->f_cap_0)->f_lock_waiters;
	l2 = ((vader_struct___defer_env_vader_vm_29_t*) l0)->f_cap_1;
	std_core$remove_value__i64(l1, l2);
	return;
}

void __defer_vader_vm_30(void* l0) {
	void* l1;
	int64_t l2;
	l1 = ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_0;
	l2 = ((vader_struct___defer_env_vader_vm_31_t*) l0)->f_cap_1;
	vader_vm$forget(l1, l2);
	return;
}

void __defer_vader_vm_32(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___defer_env_vader_vm_33_t*) l0)->f_cap_0;
	l2 = ((vader_struct_vader_vm$VmState_t*) ((vader_struct___defer_env_vader_vm_33_t*) l0)->f_cap_0)->f_reg;
	l3 = ((vader_struct___defer_env_vader_vm_33_t*) l0)->f_cap_1;
	l4 = ((vader_struct___defer_env_vader_vm_33_t*) l0)->f_cap_2;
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

void* __lambda_vader_vm_10(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_11_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_11_t*) l0)->f_cap_1;
	t0 = vader_vm$parked_stack(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

bool __lambda_vader_vm_12(void* l0, void* l1) {
	int64_t l2, l3;
	l2 = ((vader_struct_vader_vm$GuestThread_t*) l0)->f_number;
	l3 = ((vader_struct_vader_vm$GuestThread_t*) l1)->f_number;
	return (l2 < l3);
}

void* __lambda_vader_vm_13(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_14_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_14_t*) l0)->f_cap_1;
	t0 = vader_vm$parked_stack(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_vm_15(void* l0) {
	void* t0;
	t0 = vader_vm$channel_message(l0, false);
	return t0;
}

void* __lambda_vader_vm_16(void* l0) {
	void* t0;
	t0 = vader_vm$channel_message(l0, true);
	return t0;
}

void* __lambda_vader_vm_17(void* l0) {
	void* t0;
	t0 = vader_vm$channel_room(l0, false);
	return t0;
}

void* __lambda_vader_vm_18(void* l0) {
	void* t0;
	t0 = vader_vm$channel_room(l0, true);
	return t0;
}

void __lambda_vader_vm_19(int64_t l0) {
	vader_host_std_core$Runtime$stop_waiting(l0);
	return;
}

bool __lambda_vader_vm_2(void) {
	return false;
}

void __lambda_vader_vm_20(int64_t l0) {
	vader_host_std_core$Runtime$watch_exit(l0);
	return;
}

void __lambda_vader_vm_21(int64_t l0) {
	vader_host_std_core$Runtime$watch_readable(l0);
	return;
}

void __lambda_vader_vm_22(int64_t l0) {
	static const vader_gc_shape_t gc_shape = { .nrefs = 0u };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape };
	vader_gc_top = &gc_frame;
	vader_host_std_core$Runtime$sleep_for(l0);
	{ vader_gc_top = gc_frame.prev; return; }
}

void __lambda_vader_vm_23(int64_t l0) {
	vader_host_std_core$Runtime$wake(l0);
	return;
}

void __lambda_vader_vm_24(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct___lambda_env_vader_vm_25_t*) l0)->f_cap_0;
	l2 = ((vader_struct___lambda_env_vader_vm_25_t*) l0)->f_cap_1.payload.obj;
	l3 = ((vader_struct___lambda_env_vader_vm_25_t*) l0)->f_cap_2;
	l4 = ((vader_struct___lambda_env_vader_vm_25_t*) l0)->f_cap_3;
	vader_vm$run_guest_thread(l1, l2, l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool __lambda_vader_vm_3(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	bool t0, t1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1972u)) {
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

void* __lambda_vader_vm_34(void) {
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
	t0 = (void*) &vader_data_110;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	return vader_ref_box(t0);
}

void __lambda_vader_vm_8(void* l0, int64_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	int32_t l6;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_0)->f_frame_code);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	l3 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_0;
	l4 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_1;
	l5 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_2;
	l4 = vader_vm$standing_at(l3, l1, l4, l5);
	l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_3)->f_bc)->f_functions;
	l6 = ((vader_struct_vader_vm$RegFunction_t*) l2)->f_index;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
	l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
	l7 = ((vader_struct___lambda_env_vader_vm_9_t*) l0)->f_cap_4;
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_body_pc);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t0 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l4];
	l5 = ((int64_t) (int32_t) t0);
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
	t0 = ((int32_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l4];
	l4 = ((int64_t) (int32_t) t0);
	vader_vm$write_trace_call(l7, l3, l5, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool vader_vm$BoolVal$Equals$equals(bool l0, bool l1) {
	return l0 == l1;
}

bool vader_vm$BoolVal$Equals$equals$guard(bool l0, vader_box_t l1) {
	bool l2;
	bool t0;
	if (l1.tag == 1122u) {
		l2 = l1.payload.b;
		t0 = vader_vm$BoolVal$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static vader_string_t vader_vm$BoolVal$std_core$Display$to_string(bool l0) {
	if (l0) {
		return 3754u;
	}
	return 2793u;
}

static bool vader_vm$CharVal$Equals$equals(uint32_t l0, uint32_t l1) {
	return l0 == l1;
}

bool vader_vm$CharVal$Equals$equals$guard(uint32_t l0, vader_box_t l1) {
	uint32_t l2;
	bool t0;
	if (l1.tag == 1123u) {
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
	if (l1.tag == 1124u) {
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
		l2 = std_core$write_string_at(l1, l2, 671u);
		t0 = ((vader_struct_vader_vm$FnVal_t*) l0)->f_function_index;
		l3 = ((int64_t) (int32_t) t0);
		l2 = std_core$write_int(l1, l2, l3);
		l2 = std_core$write_string_at(l1, l2, 686u);
		t1 = std_core$finish_buffer(l1, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(29));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 671u);
	t0 = ((vader_struct_vader_vm$FnVal_t*) l0)->f_function_index;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 473u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$I32Val$Equals$equals(int32_t l0, int32_t l1) {
	return l0 == l1;
}

bool vader_vm$I32Val$Equals$equals$guard(int32_t l0, vader_box_t l1) {
	int32_t l2;
	bool t0;
	if (l1.tag == 1125u) {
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
	if (l1.tag == 1126u) {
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
	return 3328u;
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
	if (l1.tag == 1127u) {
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
	if (l1.tag == 2825u) {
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
	if (l1.tag == 1128u) {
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1742u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(22));
	l3 = INT64_C(0);
	t1 = ((vader_struct_vader_vm$StructVal_t*) l0)->f_type_id;
	l4 = ((int64_t) (int32_t) t1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 4178u);
	l5 = std_core$finish_buffer(l2, l3);
	std_string__builder$append(l1, l5);
	l3 = INT64_C(0);
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l0)->f_fields));
	while ((l3 < l4)) {
		if ((l3 > INT64_C(0))) {
			std_string__builder$append(l1, 476u);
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
	std_string__builder$append(l1, 336u);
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
	l2 = std_core$write_string_at(l1, l2, 678u);
	t0 = ((vader_struct_vader_vm$TypeVal_t*) l0)->f_type_id;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 686u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$VoidVal$std_core$Display$to_string(void* l0) {
	return 4083u;
}

static vader_box_t vader_vm$accepted_tags(void* l0, int64_t l1) {
	vader_box_t l2;
	uint8_t t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2008u || ((vader_obj_header_t*) l0)->type_index == 2009u || ((vader_obj_header_t*) l0)->type_index == 2011u || ((vader_obj_header_t*) l0)->type_index == 2012u || ((vader_obj_header_t*) l0)->type_index == 2014u || ((vader_obj_header_t*) l0)->type_index == 2016u || ((vader_obj_header_t*) l0)->type_index == 2017u || ((vader_obj_header_t*) l0)->type_index == 2018u || ((vader_obj_header_t*) l0)->type_index == 2019u || ((vader_obj_header_t*) l0)->type_index == 2020u || ((vader_obj_header_t*) l0)->type_index == 2021u || ((vader_obj_header_t*) l0)->type_index == 2024u || ((vader_obj_header_t*) l0)->type_index == 2025u || ((vader_obj_header_t*) l0)->type_index == 2026u || ((vader_obj_header_t*) l0)->type_index == 2027u || ((vader_obj_header_t*) l0)->type_index == 2088u || ((vader_obj_header_t*) l0)->type_index == 2089u || ((vader_obj_header_t*) l0)->type_index == 2090u || ((vader_obj_header_t*) l0)->type_index == 2091u || ((vader_obj_header_t*) l0)->type_index == 2092u || ((vader_obj_header_t*) l0)->type_index == 2093u))) {
		l2 = vader_box_i32(1138u, INT32_C(19));
		return l2;
	}
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2010u || ((vader_obj_header_t*) l0)->type_index == 2023u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1138u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2015u || ((vader_obj_header_t*) l0)->type_index == 2022u))) {
		l2 = vader_box_i32(1138u, (INT32_C(19) | INT32_C(32)));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2028u || ((vader_obj_header_t*) l0)->type_index == 2029u || ((vader_obj_header_t*) l0)->type_index == 2031u || ((vader_obj_header_t*) l0)->type_index == 2032u || ((vader_obj_header_t*) l0)->type_index == 2034u || ((vader_obj_header_t*) l0)->type_index == 2035u || ((vader_obj_header_t*) l0)->type_index == 2036u || ((vader_obj_header_t*) l0)->type_index == 2037u || ((vader_obj_header_t*) l0)->type_index == 2038u || ((vader_obj_header_t*) l0)->type_index == 2039u || ((vader_obj_header_t*) l0)->type_index == 2040u || ((vader_obj_header_t*) l0)->type_index == 2041u || ((vader_obj_header_t*) l0)->type_index == 2042u || ((vader_obj_header_t*) l0)->type_index == 2044u || ((vader_obj_header_t*) l0)->type_index == 2045u || ((vader_obj_header_t*) l0)->type_index == 2046u || ((vader_obj_header_t*) l0)->type_index == 2047u || ((vader_obj_header_t*) l0)->type_index == 2094u || ((vader_obj_header_t*) l0)->type_index == 2095u || ((vader_obj_header_t*) l0)->type_index == 2096u || ((vader_obj_header_t*) l0)->type_index == 2097u || ((vader_obj_header_t*) l0)->type_index == 2098u || ((vader_obj_header_t*) l0)->type_index == 2099u))) {
		l2 = vader_box_i32(1138u, INT32_C(3));
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2030u || ((vader_obj_header_t*) l0)->type_index == 2043u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1138u, INT32_C(3));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1986u || ((vader_obj_header_t*) l0)->type_index == 1987u || ((vader_obj_header_t*) l0)->type_index == 1988u || ((vader_obj_header_t*) l0)->type_index == 1989u || ((vader_obj_header_t*) l0)->type_index == 1991u || ((vader_obj_header_t*) l0)->type_index == 1993u || ((vader_obj_header_t*) l0)->type_index == 1994u || ((vader_obj_header_t*) l0)->type_index == 1995u || ((vader_obj_header_t*) l0)->type_index == 1996u || ((vader_obj_header_t*) l0)->type_index == 1997u || ((vader_obj_header_t*) l0)->type_index == 1998u || ((vader_obj_header_t*) l0)->type_index == 1999u || ((vader_obj_header_t*) l0)->type_index == 2000u || ((vader_obj_header_t*) l0)->type_index == 2002u))) {
		l2 = vader_box_i32(1138u, INT32_C(4));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2001u)) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1138u, INT32_C(4));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1976u)) {
		t0 = vader_vm$integer_operand_tags(((vader_struct_vader_core_bytecode$CheckedArith_t*) l0)->f_kind);
		l2 = vader_box_i32(1138u, (int32_t)(uint32_t) t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1977u)) {
		if (l1 == INT64_C(1)) {
			t0 = vader_vm$integer_operand_tags(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l0)->f_kind);
			l2 = vader_box_i32(1138u, (int32_t)(uint32_t) t0);
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1925u || ((vader_obj_header_t*) l0)->type_index == 2051u || ((vader_obj_header_t*) l0)->type_index == 2052u || ((vader_obj_header_t*) l0)->type_index == 2053u))) {
		if (l1 == INT64_C(1)) {
			l2 = vader_box_i32(1138u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1933u || ((vader_obj_header_t*) l0)->type_index == 2070u || ((vader_obj_header_t*) l0)->type_index == 2071u || ((vader_obj_header_t*) l0)->type_index == 2072u))) {
		if (l1 == INT64_C(2)) {
			l2 = vader_box_i32(1138u, INT32_C(19));
		} else {
			l2 = vader_box_obj(0u, NULL);
		}
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1923u || ((vader_obj_header_t*) l0)->type_index == 1924u || ((vader_obj_header_t*) l0)->type_index == 1926u || ((vader_obj_header_t*) l0)->type_index == 1927u || ((vader_obj_header_t*) l0)->type_index == 1928u || ((vader_obj_header_t*) l0)->type_index == 1929u || ((vader_obj_header_t*) l0)->type_index == 1930u || ((vader_obj_header_t*) l0)->type_index == 1931u || ((vader_obj_header_t*) l0)->type_index == 1932u || ((vader_obj_header_t*) l0)->type_index == 1934u || ((vader_obj_header_t*) l0)->type_index == 1957u || ((vader_obj_header_t*) l0)->type_index == 1958u || ((vader_obj_header_t*) l0)->type_index == 1959u || ((vader_obj_header_t*) l0)->type_index == 1960u || ((vader_obj_header_t*) l0)->type_index == 1961u || ((vader_obj_header_t*) l0)->type_index == 1962u || ((vader_obj_header_t*) l0)->type_index == 1963u || ((vader_obj_header_t*) l0)->type_index == 1964u || ((vader_obj_header_t*) l0)->type_index == 1965u || ((vader_obj_header_t*) l0)->type_index == 1966u || ((vader_obj_header_t*) l0)->type_index == 1967u || ((vader_obj_header_t*) l0)->type_index == 1968u || ((vader_obj_header_t*) l0)->type_index == 1972u || ((vader_obj_header_t*) l0)->type_index == 1973u || ((vader_obj_header_t*) l0)->type_index == 1974u || ((vader_obj_header_t*) l0)->type_index == 1975u || ((vader_obj_header_t*) l0)->type_index == 1978u || ((vader_obj_header_t*) l0)->type_index == 1979u || ((vader_obj_header_t*) l0)->type_index == 1981u || ((vader_obj_header_t*) l0)->type_index == 1982u || ((vader_obj_header_t*) l0)->type_index == 1983u || ((vader_obj_header_t*) l0)->type_index == 1984u || ((vader_obj_header_t*) l0)->type_index == 1985u || ((vader_obj_header_t*) l0)->type_index == 1990u || ((vader_obj_header_t*) l0)->type_index == 1992u || ((vader_obj_header_t*) l0)->type_index == 2003u || ((vader_obj_header_t*) l0)->type_index == 2004u || ((vader_obj_header_t*) l0)->type_index == 2005u || ((vader_obj_header_t*) l0)->type_index == 2006u || ((vader_obj_header_t*) l0)->type_index == 2007u || ((vader_obj_header_t*) l0)->type_index == 2013u || ((vader_obj_header_t*) l0)->type_index == 2033u || ((vader_obj_header_t*) l0)->type_index == 2048u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2055u || ((vader_obj_header_t*) l0)->type_index == 2056u || ((vader_obj_header_t*) l0)->type_index == 2057u || ((vader_obj_header_t*) l0)->type_index == 2058u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2061u || ((vader_obj_header_t*) l0)->type_index == 2062u || ((vader_obj_header_t*) l0)->type_index == 2063u || ((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2065u || ((vader_obj_header_t*) l0)->type_index == 2066u || ((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2074u || ((vader_obj_header_t*) l0)->type_index == 2075u || ((vader_obj_header_t*) l0)->type_index == 2076u || ((vader_obj_header_t*) l0)->type_index == 2077u || ((vader_obj_header_t*) l0)->type_index == 2078u || ((vader_obj_header_t*) l0)->type_index == 2079u || ((vader_obj_header_t*) l0)->type_index == 2080u || ((vader_obj_header_t*) l0)->type_index == 2081u || ((vader_obj_header_t*) l0)->type_index == 2082u || ((vader_obj_header_t*) l0)->type_index == 2083u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2085u || ((vader_obj_header_t*) l0)->type_index == 2086u || ((vader_obj_header_t*) l0)->type_index == 2087u || ((vader_obj_header_t*) l0)->type_index == 2100u || ((vader_obj_header_t*) l0)->type_index == 2101u || ((vader_obj_header_t*) l0)->type_index == 2102u || ((vader_obj_header_t*) l0)->type_index == 2103u || ((vader_obj_header_t*) l0)->type_index == 2104u)))) {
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
			t1 = concat_3(3108u, l3, 1750u);
			{ vader_box_t __vret = vader_box_string(1133u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_signature;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
	if ((t0 > INT64_C(8))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3101u); }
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
				l11 = std_core$write_string_at(l10, l11, 2252u);
				l12 = vader_chk_add(i64, l6, INT64_C(1));
				l11 = std_core$write_int(l10, l11, l12);
				l11 = std_core$write_string_at(l10, l11, 271u);
				t1 = std_core$finish_buffer(l10, l11);
				{ vader_box_t __vret = vader_box_string(1133u, t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t3 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l6, 1138u);
		if (((int32_t) t3.payload.i) == INT32_C(8)) {
			l13 = (void*) vader_buffer_new((size_t) INT64_C(41));
			l14 = INT64_C(0);
			l14 = std_core$write_string_at(l13, l14, 2252u);
			l15 = vader_chk_add(i64, l6, INT64_C(1));
			l14 = std_core$write_int(l13, l14, l15);
			l14 = std_core$write_string_at(l13, l14, 207u);
			t1 = std_core$finish_buffer(l13, l14);
			{ vader_box_t __vret = vader_box_string(1133u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t3 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1138u);
		if (((int32_t) t3.payload.i) == INT32_C(11)) {
			l16 = (void*) vader_buffer_new((size_t) INT64_C(41));
			l17 = INT64_C(0);
			l17 = std_core$write_string_at(l16, l17, 2252u);
			l18 = vader_chk_add(i64, l6, INT64_C(1));
			l17 = std_core$write_int(l16, l17, l18);
			l17 = std_core$write_string_at(l16, l17, 203u);
			t1 = std_core$finish_buffer(l16, l17);
			{ vader_box_t __vret = vader_box_string(1133u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l6)
		t3 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l6, 1138u);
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
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3098u); }
	}
	if (l20 == INT32_C(8)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3099u); }
	}
	if ((l5 > INT64_C(0))) {
		if ((l4 > INT64_C(0))) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3095u); }
		}
	}
	if ((l5 > INT64_C(2))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3102u); }
	}
	if (l5 == INT64_C(0)) {
		if (l20 == INT32_C(9)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3100u); }
		}
	}
	if ((l5 > INT64_C(0))) {
		if (l20 != INT32_C(9)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3109u); }
		}
	}
	t4 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_c_variadic_fixed;
	if ((t4 >= INT32_C(0))) {
		t4 = ((vader_struct_vader_core_bytecode$BcImport_t*) l0)->f_c_variadic_fixed;
		l4 = ((int64_t) (int32_t) t4);
		l6 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) l2)->f_params));
		t5 = vader_vm$is_covered_variadic(l4, l6, l5);
		if (!(t5)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 3114u); }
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2813u)) {
		t1 = std_string$join(l2, 476u);
		t2 = concat_4(t1, 293u, l1, 281u);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t2;
		_a0_obj->f_trace = 0u;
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
	l2 = concat_3(3885u, l0, 294u);
	if (l1 == NULL) {
		std_console$eprintln__string(l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_vader_vm$ProgramIo_t*) l1)->f_write;
	l2 = concat_2(l2, 2u);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
	((vader_fn_erased_sig_2_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i32(1097u, INT32_C(1)), vader_box_string(1133u, l2));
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2005u)) {
		l6 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_type_id;
		l7 = ((vader_struct_vader_core_bytecode$FnRef_t*) l2)->f_function_index;
		vader_struct_vader_vm$FnVal_t* _a0_obj = (vader_struct_vader_vm$FnVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FnVal_t));
		vader_obj_header_init(_a0_obj, 2800u);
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2059u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_owned(l3, l9);
		l6 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_env_type_id;
		l7 = ((vader_struct_vader_core_bytecode$MakeClosure_t*) l2)->f_function_index;
		vader_struct_vader_vm$FnVal_t* _a1_obj = (vader_struct_vader_vm$FnVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FnVal_t));
		vader_obj_header_init(_a1_obj, 2800u);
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2084u)) {
		l8 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
		l6 = ((vader_struct_vader_core_bytecode$StructNew_t*) l2)->f_type_id;
		l10 = vader_vm$build_struct(l8, l6, l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1927u)) {
		l6 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_type_id;
		l7 = ((vader_struct_vader_core_bytecode$ArrayNew_t*) l2)->f_length;
		l10 = vader_vm$build_array(l6, l7, l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1934u)) {
		l8 = l2;
		l10 = vader_vm$exec_array_slice(l3, l8);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1932u)) {
		l8 = l2;
		l10 = vader_vm$exec_array_reserve(l3, l8);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1931u)) {
		l10 = vader_vm$exec_array_repeat(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1929u)) {
		l10 = vader_vm$exec_array_push_all(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1924u)) {
		l10 = vader_vm$exec_array_copy(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1930u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$peek_owned_array(l3, l9, l6, 2285u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2831u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1923u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$peek_owned_array(l3, l9, l6, 2267u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2831u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2006u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2007u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1979u)) {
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
			vader_obj_header_init(_a6_obj, 2792u);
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1978u)) {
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
			if (l11.tag == 2831u) {
				t2 = l16.payload.obj;
				l15 = ((vader_struct_vader_vm$Trap_t*) t2)->f_message;
				l17 = vader_vm$describe_value_tag(l10);
				t4 = concat_6(l15, 65u, l17, 440u, l4, 392u);
				vader_struct_vader_vm$Trap_t* _a7_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a7_obj, 2831u);
				_a7_obj->f_message = t4;
				_a7_obj->f_trace = 0u;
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2068u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		if (!(l10.tag == 2832u)) {
			l15 = vader_vm$describe_value_tag(l10);
			l9 = (int64_t) vader_string_byte_len(l15);
			l8 = (void*) vader_buffer_new((size_t) (INT64_C(76) + l9));
			l9 = INT64_C(0);
			l9 = std_core$write_string_at(l8, l9, 3057u);
			l9 = std_core$write_string_at(l8, l9, l15);
			l9 = std_core$write_string_at(l8, l9, 131u);
			t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
			l18 = ((int64_t) (int32_t) t1);
			l9 = std_core$write_int(l8, l9, l18);
			t4 = std_core$finish_buffer(l8, l9);
			vader_struct_vader_vm$Trap_t* _a8_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a8_obj, 2831u);
			_a8_obj->f_message = t4;
			_a8_obj->f_trace = 0u;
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
			l9 = std_core$write_string_at(l8, l9, 3058u);
			l18 = ((int64_t) (int32_t) l6);
			l9 = std_core$write_int(l8, l9, l18);
			l9 = std_core$write_string_at(l8, l9, 262u);
			t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
			l18 = ((int64_t) (int32_t) t1);
			l9 = std_core$write_int(l8, l9, l18);
			t4 = std_core$finish_buffer(l8, l9);
			vader_struct_vader_vm$Trap_t* _a9_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a9_obj, 2831u);
			_a9_obj->f_message = t4;
			_a9_obj->f_trace = 0u;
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2015u)) {
		l10 = vader_vm$apply_eq_binop(l3, 2946u, false);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2022u)) {
		l10 = vader_vm$apply_eq_binop(l3, 2953u, true);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1961u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2351u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l10.payload.b;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2351u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1962u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2352u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l19 = l10.payload.b;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2352u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1963u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_bool(l10, l6, 2353u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2079u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3596u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = l10.payload.s;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3596u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2082u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3600u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = l10.payload.s;
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_string(l10, l6, 3600u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2077u)) {
		l10 = vader_vm$exec_string_compare(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2063u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2064u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2086u)) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2087u)) {
		l9 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		t1 = ((vader_struct_vader_core_bytecode$TypeConst_t*) l2)->f_type_id;
		vader_struct_vader_vm$TypeVal_t* _a29_obj = (vader_struct_vader_vm$TypeVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$TypeVal_t));
		vader_obj_header_init(_a29_obj, 2832u);
		_a29_obj->f_type_id = t1;
		l8 = (void*) _a29_obj;
		vader_vm$push_val(l3, l9, vader_ref_box(l8));
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_add(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1966u)) {
		l8 = ((vader_struct_vader_vm$RunHost_t*) l1)->f_obj_handles;
		l10 = vader_vm$build_buffer(l3, l8);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2054u)) {
		l10 = vader_vm$load_byte_op(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2073u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$stack_i32(l3, l9, 3584u, 4049u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = ((int32_t) l10.payload.i);
		t5 = (t1 & INT32_C(255));
		l14 = (uint8_t) (int32_t) t5;
		l10 = vader_vm$store_byte_op(l3, l14);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2060u)) {
		l10 = vader_vm$do_memory_copy(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1967u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i32(l10, l7, 2377u);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = ((int32_t) l10.payload.i);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(2));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l12 = vader_vm$read_obj(l10, l7, 2378u);
		l13 = l12;
		if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2831u)) {
			{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l12;
		l18 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$check_byte_range(l6, INT64_C(0), l18, 2376u, l7);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = ((int64_t) l10.payload.i);
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l18 = vader_chk_sub(i64, t0, INT64_C(2));
		vader_array_t* _a32_arr = vader_array_slice((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes, (int64_t) INT64_C(0), (int64_t) l9);
		t2 = (void*) _a32_arr;
		l15 = vader_host_std_core$Runtime$bytes_to_string(t2);
		vader_vm$push_val(l3, l18, vader_box_string(1128u, l15));
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_sp = l9;
		t1 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l6 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_vm$Frame_t*) l3)->f_pc = l6;
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1968u)) {
		l10 = vader_vm$exec_buffer_write_string(l3);
		l11 = l10;
		if (l10.tag == 2831u) {
			t2 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2003u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_f64(l10, l6, 2789u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1958u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l18 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l18);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i64(l10, l6, 2341u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1990u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l6 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_f64(l10, l6, 2775u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	} else if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1957u)) {
		t0 = ((vader_struct_vader_vm$Frame_t*) l3)->f_sp;
		l9 = vader_chk_sub(i64, t0, INT64_C(1));
		l10 = vader_vm$peek_val(l3, l9);
		l7 = ((vader_struct_vader_vm$Frame_t*) l3)->f_pc;
		l10 = vader_vm$read_i32(l10, l7, 2340u);
		l11 = l10;
		if (l10.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1138u);
	l5 = ((uint8_t) t1.payload.i);
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_tag;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l4 = vader_chk_sub(i64, t0, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l4, 1138u);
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
			if (l11.tag == 2831u) {
				t3 = l11.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
			}
			if (l12.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
}

static void* vader_vm$array_at(void* l0, int64_t l1) {
	vader_box_t l2;
	vader_box_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_tags);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if ((l2.tag == 2792u || l2.tag == 2793u)) {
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
	vader_array_t* _a0_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	while ((l6 < l1)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
		l7 = vader_vm$read_i64(t1, l2, l3);
		l8 = l7;
		if (l7.tag == 2831u) {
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
	vader_obj_header_init(_a0_obj, 2796u);
	_a0_obj->f_thread = t0;
	_a0_obj->f_done = false;
	l4 = (void*) _a0_obj;
	l5 = vader_vm$waiting_on(l0, l1);
	l6 = ((vader_struct_vader_vm$ChannelWaiter_t*) l4)->f_thread;
	vader_array_push_i64((vader_array_t*) l5, l6);
	vader_struct___defer_env_vader_vm_27_t* _a1_obj = (vader_struct___defer_env_vader_vm_27_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_27_t));
	vader_obj_header_init(_a1_obj, 1180u);
	_a1_obj->f_cap_0 = l0;
	_a1_obj->f_cap_1 = l1;
	_a1_obj->f_cap_2 = l2;
	_a1_obj->f_cap_3 = l4;
	t1 = (void*) _a1_obj;
	vader_fn_t* _a2_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a2_closure, 978u);
	_a2_closure->code = (void*) &vader_fn_lift___defer_vader_vm_26;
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
			vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2] = vader_box_bool(1122u, false);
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
	vader_struct___defer_env_vader_vm_29_t* _a0_obj = (vader_struct___defer_env_vader_vm_29_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_29_t));
	vader_obj_header_init(_a0_obj, 1181u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 978u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_vader_vm_28;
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1955u)) {
		t0 = ((vader_struct_vader_core_bytecode$BcValStr_t*) l0)->f_value;
		{ vader_box_t __vret = vader_box_string(1128u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1953u)) {
		t1 = (void*) &vader_data_110;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1954u)) {
		t2 = vader_vm$boxed_scalar(l0, l1, l2);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1956u)) {
		l3 = ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_type_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		vader_array_t* _a2_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
		l5 = (void*) _a2_arr;
		l6 = INT64_C(0);
		l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcValStruct_t*) l0)->f_fields));
		while ((l6 < l7)) {
			if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1950u)) {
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
		vader_obj_header_init(_a5_obj, 2828u);
		_a5_obj->f_type_id = t3;
		_a5_obj->f_fields = l5;
		t1 = (void*) _a5_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1952u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_i32(1125u, INT32_C(0)); }
	}
	l3 = ((vader_struct_vader_core_bytecode$BcValArray_t*) l0)->f_type_id;
	l8 = vader_vm$holds_boxes(l1, l3);
	vader_array_t* _a6_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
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
	vader_obj_header_init(_a8_obj, 2792u);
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2008u)) {
		l3 = vader_box_i32(1127u, INT32_C(2));
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2027u)) {
		l3 = vader_box_i32(1127u, INT32_C(3));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2021u)) {
		l3 = vader_box_i32(1127u, INT32_C(4));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2014u)) {
		l3 = vader_box_i32(1127u, INT32_C(5));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2020u)) {
		l3 = vader_box_i32(1127u, INT32_C(6));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2009u)) {
		l3 = vader_box_i32(1127u, INT32_C(7));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2011u)) {
		l3 = vader_box_i32(1127u, INT32_C(8));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2012u)) {
		l3 = vader_box_i32(1127u, INT32_C(9));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2024u)) {
		l3 = vader_box_i32(1127u, INT32_C(10));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2025u)) {
		l3 = vader_box_i32(1127u, INT32_C(11));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2026u)) {
		l3 = vader_box_i32(1127u, INT32_C(12));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2088u)) {
		l3 = vader_box_i32(1127u, INT32_C(15));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2093u)) {
		l3 = vader_box_i32(1127u, INT32_C(16));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2015u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 19);
		if (t0) {
			l3 = vader_box_i32(1127u, INT32_C(17));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2022u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 19);
		if (t0) {
			l3 = vader_box_i32(1127u, INT32_C(18));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2019u)) {
		l3 = vader_box_i32(1127u, INT32_C(19));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2018u)) {
		l3 = vader_box_i32(1127u, INT32_C(20));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2017u)) {
		l3 = vader_box_i32(1127u, INT32_C(21));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2016u)) {
		l3 = vader_box_i32(1127u, INT32_C(22));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2092u)) {
		l3 = vader_box_i32(1127u, INT32_C(23));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2091u)) {
		l3 = vader_box_i32(1127u, INT32_C(24));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2090u)) {
		l3 = vader_box_i32(1127u, INT32_C(25));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2089u)) {
		l3 = vader_box_i32(1127u, INT32_C(26));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2028u)) {
		l3 = vader_box_i32(1127u, INT32_C(27));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2047u)) {
		l3 = vader_box_i32(1127u, INT32_C(28));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2041u)) {
		l3 = vader_box_i32(1127u, INT32_C(29));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2034u)) {
		l3 = vader_box_i32(1127u, INT32_C(30));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2040u)) {
		l3 = vader_box_i32(1127u, INT32_C(31));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2029u)) {
		l3 = vader_box_i32(1127u, INT32_C(32));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2031u)) {
		l3 = vader_box_i32(1127u, INT32_C(33));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2032u)) {
		l3 = vader_box_i32(1127u, INT32_C(34));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2044u)) {
		l3 = vader_box_i32(1127u, INT32_C(35));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2045u)) {
		l3 = vader_box_i32(1127u, INT32_C(36));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2046u)) {
		l3 = vader_box_i32(1127u, INT32_C(37));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2094u)) {
		l3 = vader_box_i32(1127u, INT32_C(40));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2099u)) {
		l3 = vader_box_i32(1127u, INT32_C(41));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2035u)) {
		l3 = vader_box_i32(1127u, INT32_C(42));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2042u)) {
		l3 = vader_box_i32(1127u, INT32_C(43));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2039u)) {
		l3 = vader_box_i32(1127u, INT32_C(44));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2038u)) {
		l3 = vader_box_i32(1127u, INT32_C(45));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2037u)) {
		l3 = vader_box_i32(1127u, INT32_C(46));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2036u)) {
		l3 = vader_box_i32(1127u, INT32_C(47));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2098u)) {
		l3 = vader_box_i32(1127u, INT32_C(48));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2097u)) {
		l3 = vader_box_i32(1127u, INT32_C(49));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2096u)) {
		l3 = vader_box_i32(1127u, INT32_C(50));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2095u)) {
		l3 = vader_box_i32(1127u, INT32_C(51));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1991u)) {
		l3 = vader_box_i32(1127u, INT32_C(52));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2002u)) {
		l3 = vader_box_i32(1127u, INT32_C(53));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1999u)) {
		l3 = vader_box_i32(1127u, INT32_C(54));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1993u)) {
		l3 = vader_box_i32(1127u, INT32_C(55));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1986u)) {
		l3 = vader_box_i32(1127u, INT32_C(56));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1989u)) {
		l3 = vader_box_i32(1127u, INT32_C(57));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1988u)) {
		l3 = vader_box_i32(1127u, INT32_C(58));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1987u)) {
		l3 = vader_box_i32(1127u, INT32_C(59));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1994u)) {
		l3 = vader_box_i32(1127u, INT32_C(61));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2000u)) {
		l3 = vader_box_i32(1127u, INT32_C(62));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1998u)) {
		l3 = vader_box_i32(1127u, INT32_C(63));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1997u)) {
		l3 = vader_box_i32(1127u, INT32_C(64));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1996u)) {
		l3 = vader_box_i32(1127u, INT32_C(65));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1995u)) {
		l3 = vader_box_i32(1127u, INT32_C(66));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1961u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 8);
		if (t0) {
			l3 = vader_box_i32(1127u, INT32_C(67));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1962u)) {
		t0 = vader_vm$operands_within(l1, l2, (uint8_t) 8);
		if (t0) {
			l3 = vader_box_i32(1127u, INT32_C(68));
		} else {
			l3 = vader_box_obj(0u, NULL);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1976u)) {
		t1 = vader_vm$checked_register_op(l0);
		l3 = vader_box_i32(1127u, t1);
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
				{ vader_box_t __vret = vader_box_i64(1137u, t1); vader_gc_top = gc_frame.prev; return __vret; }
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
		vader_obj_header_init(_a1_obj, 2794u);
		_a1_obj->f_state = l0;
		_a1_obj->f_function = l1;
		_a1_obj->f_address = l9;
		l8 = (void*) _a1_obj;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		vader_array_ref_store(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6, l8);
		VADER_WRITE_BARRIER(_a2_slotarr->buf);
		{ vader_box_t __vret = vader_box_i64(1137u, l9); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = concat_3(760u, l3, 1826u);
	vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a3_obj, 2831u);
	_a3_obj->f_message = t3;
	_a3_obj->f_trace = 0u;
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
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1936u))) {
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_element;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1947u)) {
		t0 = vader_vm$rides_wrapped(((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val);
		if (t0) {
			t1 = ((vader_struct_vader_core_bytecode$BcArray_t*) l3)->f_element;
			vader_struct_vader_vm$NominalVal_t* _a2_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
			vader_obj_header_init(_a2_obj, 2810u);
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
		vader_obj_header_init(_a0_obj, 2810u);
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
			vader_obj_header_init(_a1_obj, 2810u);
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
		vader_obj_header_init(_a0_obj, 2804u);
		_a0_obj->f_op = l1;
		_a0_obj->f_swap = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$FusedBranch_t* _a1_obj = (vader_struct_vader_vm$FusedBranch_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FusedBranch_t));
	vader_obj_header_init(_a1_obj, 2804u);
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
	l2 = std_core$write_string_at(l1, l2, 2537u);
	l2 = std_core$write_int(l1, l2, l0);
	l2 = std_core$write_string_at(l1, l2, 292u);
	t0 = std_core$finish_buffer(l1, l2);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
		l4 = std_core$write_string_at(l3, l4, 2279u);
		l5 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l3, l4, l5);
		l4 = std_core$write_string_at(l3, l4, 215u);
		t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		t1 = std_core$finish_buffer(l3, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t1;
		_a0_obj->f_trace = 0u;
		t2 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) (int32_t) l1);
	t3 = ((vader_struct_vader_vm$Frame_t*) l2)->f_sp;
	l5 = vader_chk_sub(i64, t3, l4);
	vader_array_t* _a1_arr = vader_array_reserve(938u, (int64_t) l4, VADER_ARRAY_KIND_BOXED, 3842u);
	l3 = (void*) _a1_arr;
	l6 = INT64_C(0);
	while ((l6 < l4)) {
		l7 = vader_chk_add(i64, l5, l6);
		l8 = vader_vm$peek_owned(l2, l7);
		vader_array_push((vader_array_t*) l3, l8);
		l6 = (l6 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2792u);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l4 = vader_vm$read_i32(l4, l2, 2370u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	if ((l2 < INT32_C(0))) {
		l6 = (void*) vader_buffer_new((size_t) INT64_C(75));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l6, l3, 2371u);
		l7 = ((int64_t) (int32_t) l2);
		l3 = std_core$write_int(l6, l3, l7);
		l3 = std_core$write_string_at(l6, l3, 215u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l7 = ((int64_t) (int32_t) t2);
		l3 = std_core$write_int(l6, l3, l7);
		t3 = std_core$finish_buffer(l6, l3);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t3;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_reserve(428u, (int64_t) ((int64_t) (int32_t) l2), VADER_ARRAY_KIND_U8, 1138u);
	l6 = (void*) _a1_arr;
	l3 = INT64_C(0);
	l7 = ((int64_t) (int32_t) l2);
	vader_array_t* _pc82_hdr = (vader_array_t*) l6;
	size_t _pc82_len = vader_array_length(_pc82_hdr);
	size_t _pc82_cap = vader_array_is_borrowed(_pc82_hdr) ? (size_t) 0 : vader_array_capacity(_pc82_hdr);
	void* _pc82_slots = _pc82_hdr->buf->slots;
	for (;;) {
		if ((l3 < l7)) {
			if (VADER_LIKELY(_pc82_len < _pc82_cap)) {
				((uint8_t*) _pc82_slots)[_pc82_len] = (uint8_t) (INT32_C(0));
				_pc82_len += 1;
			} else {
				vader_array_set_length(_pc82_hdr, _pc82_len);
				if (_pc82_hdr->buf->length < _pc82_len) {
					_pc82_hdr->buf->length = _pc82_len;
				}
				vader_array_push_u8((vader_array_t*) l6, INT32_C(0));
				_pc82_hdr = (vader_array_t*) l6;
				_pc82_len = vader_array_length(_pc82_hdr);
				_pc82_cap = vader_array_is_borrowed(_pc82_hdr) ? (size_t) 0 : vader_array_capacity(_pc82_hdr);
				_pc82_slots = _pc82_hdr->buf->slots;
			}
			l3 = (l3 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc82_hdr, _pc82_len);
		if (_pc82_hdr->buf->length < _pc82_len) {
			_pc82_hdr->buf->length = _pc82_len;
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
	vader_array_t* _a3_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l8 = (void*) _a3_arr;
	vader_struct_vader_vm$ObjVal_t* _a4_obj = (vader_struct_vader_vm$ObjVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ObjVal_t));
	vader_obj_header_init(_a4_obj, 2812u);
	_a4_obj->f_handle = l2;
	_a4_obj->f_type_id = INT32_C(0);
	_a4_obj->f_bytes = l6;
	_a4_obj->f_slots = l8;
	l6 = (void*) _a4_obj;
	vader_vm$push_val(l0, l3, vader_ref_box(l6));
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l2 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l2;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	vader_array_t* _a0_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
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
		l7 = std_core$write_string_at(l8, l7, 2683u);
		l7 = std_core$write_string_at(l8, l7, l6);
		l7 = std_core$write_string_at(l8, l7, 403u);
		l7 = std_core$write_int(l8, l7, l5);
		l7 = std_core$write_string_at(l8, l7, 270u);
		t1 = std_core$finish_buffer(l8, l7);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = t1;
		_a1_obj->f_trace = 0u;
		t2 = (void*) _a1_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	t3 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0), 1138u);
	l9 = vader_vm$tags_of_val(((uint8_t) t3.payload.i));
	t4 = vader_vm$tags_within((uint8_t) 64, l9);
	if (!(t4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
		t3 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0), 1138u);
		l6 = vader_core_bytecode$val_type_name(((uint8_t) t3.payload.i));
		l10 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
		t1 = concat_5(2683u, l10, 404u, l6, 490u);
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2831u);
		_a4_obj->f_message = t1;
		_a4_obj->f_trace = 0u;
		t2 = (void*) _a4_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_array_length(((vader_array_t*) l1));
	if (t0 == INT64_C(0)) {
		vader_array_t* _a5_arr = vader_array_new(425u, 1u, VADER_ARRAY_KIND_BOXED, 1133u);
		vader_array_box_slots(_a5_arr->buf)[vader_array_offset(_a5_arr) + 0u] = vader_box_string(1133u, 680u);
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
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1950u))) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(79));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l4, l5, 3617u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l4, l5, l6);
		l5 = std_core$write_string_at(l4, l5, 219u);
		t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
		l6 = ((int64_t) (int32_t) t0);
		l5 = std_core$write_int(l4, l5, l6);
		t1 = std_core$finish_buffer(l4, l5);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = t1;
		_a1_obj->f_trace = 0u;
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
	vader_array_t* _a2_arr = vader_array_reserve(938u, (int64_t) l7, VADER_ARRAY_KIND_BOXED, 3842u);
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
	vader_obj_header_init(_a4_obj, 2828u);
	_a4_obj->f_type_id = l1;
	_a4_obj->f_fields = l4;
	l3 = (void*) _a4_obj;
	vader_vm$push_val(l2, l6, vader_ref_box(l3));
	l5 = vader_chk_add(i64, l6, INT64_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_sp = l5;
	t0 = ((vader_struct_vader_vm$Frame_t*) l2)->f_pc;
	l8 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l2)->f_pc = l8;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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

static void* vader_vm$byte_index_trap(int32_t l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l2, &t1, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(75));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l2, l3, 2399u);
	l4 = ((int64_t) (int32_t) l0);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 260u);
	l4 = (int64_t) vader_string_byte_len(l1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 428u);
	t0 = std_core$finish_buffer(l2, l3);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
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
	vader_array_t* _a0_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l2 = (void*) _a0_arr;
	l3 = (int64_t) vader_string_byte_len(l0);
	vader_struct_vader_vm$StringWindow_t* _a1_obj = (vader_struct_vader_vm$StringWindow_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StringWindow_t));
	vader_obj_header_init(_a1_obj, 2827u);
	_a1_obj->f_text = l0;
	_a1_obj->f_offset = INT64_C(0);
	_a1_obj->f_length = l3;
	l4 = (void*) _a1_obj;
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2792u);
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
	vader_array_t* _a0_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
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
	vader_array_t* _a1_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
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
	if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l13); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l12;
	t1 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l6)->f_signature);
	if (t1 != INT32_C(14)) {
		l11 = ((vader_struct_vader_vm$HostOk_t*) l7)->f_value;
		vader_vm$set_register(l1, l3, l11);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
}

static void* vader_vm$call_results(void* l0, void* l1) {
	void* l2;
	void* l3;
	int32_t l4;
	void* t0;
	l2 = ((vader_struct_vader_vm$TagContext_t*) l0)->f_module;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1972u)) {
		l3 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l2)->f_functions;
		l4 = ((vader_struct_vader_core_bytecode$Call_t*) l1)->f_function_index;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		return ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) t0)->f_signature)->f_results;
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1973u)) {
		l2 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l2)->f_imports;
		l4 = ((vader_struct_vader_core_bytecode$CallImport_t*) l1)->f_index;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		return ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) t0)->f_signature)->f_results;
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2103u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return ((vader_struct_vader_core_bytecode$VirtualCall_t*) l1)->f_results;
}

static void* vader_vm$call_stack(void* l0, void* l1, int64_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	int64_t l5, l7, l8, l9, l11, l12, l13;
	vader_box_t l14 = vader_box_null();
	int32_t l17, l19;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u };
	void* gc_roots[10] = { &l14, &l0, &l1, &l4, &l6, &l10, &l15, &l16, &l18, &l20 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(881u, 0u, VADER_ARRAY_KIND_REF, 2815u);
	l4 = (void*) _a0_arr;
	l5 = l3;
	while ((l5 > INT64_C(0))) {
		l5 = vader_chk_sub(i64, l5, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l1)->f_frame_code);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l7 = vader_vm$standing_at(l1, l5, l2, l3);
		l9 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		if ((INT64_C(0) < l9)) {
			l8 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		} else {
			l8 = INT64_C(0);
		}
		vader_array_t* _a2_arr = vader_array_reserve(938u, (int64_t) l8, VADER_ARRAY_KIND_BOXED, 3842u);
		l10 = (void*) _a2_arr;
		l11 = INT64_C(0);
		l12 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_slots;
		while ((l11 < l12)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l1)->f_frame_base);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
			t0 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l5];
			l13 = vader_chk_add(i64, t0, l11);
			l14 = vader_vm$register_value(l1, l13);
			vader_array_push((vader_array_t*) l10, l14);
			l11 = (l11 + INT64_C(1));
		}
		l15 = ((vader_struct_vader_vm$VmState_t*) l0)->f_bc;
		l16 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
		l17 = ((vader_struct_vader_vm$RegFunction_t*) l6)->f_index;
		vader_array_t* _a4_slotarr = ((vader_array_t*) l16);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l17)
		l18 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l17);
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l6)->f_origin);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l7)
		l19 = ((int32_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l7];
		l20 = vader_vm$pause_frame(l15, l18, l10, l19);
		vader_array_push_ref((vader_array_t*) l4, l20);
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
	t1 = concat_4(760u, l3, 1819u, l4);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t1;
	_a1_obj->f_trace = 0u;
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
		{ vader_box_t __vret = vader_box_i64(1126u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_types;
	l5 = vader_vm$adapter_reason(l1, l4);
	if (!(l5.tag == 0u)) {
		l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
		l7 = l5.payload.s;
		l8 = 2387u;
		l9 = (int64_t) vader_string_byte_len(l6);
		l10 = (int64_t) vader_string_byte_len(l7);
		l9 = (l9 + l10);
		l10 = (int64_t) vader_string_byte_len(l8);
		l9 = (l9 + l10);
		l4 = (void*) vader_buffer_new((size_t) (INT64_C(40) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l4, l9, 2765u);
		l9 = std_core$write_string_at(l4, l9, l6);
		l9 = std_core$write_string_at(l4, l9, 1477u);
		l10 = ((int64_t) (int32_t) l3);
		l9 = std_core$write_int(l4, l9, l10);
		l9 = std_core$write_string_at(l4, l9, 612u);
		l9 = std_core$write_string_at(l4, l9, l7);
		l9 = std_core$write_string_at(l4, l9, 662u);
		l9 = std_core$write_string_at(l4, l9, l8);
		t0 = std_core$finish_buffer(l4, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
				{ vader_box_t __vret = vader_box_i64(1126u, l9); vader_gc_top = gc_frame.prev; return __vret; }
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
			{ vader_box_t __vret = vader_box_i64(1126u, l13); vader_gc_top = gc_frame.prev; return __vret; }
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
		l9 = std_core$write_string_at(l4, l9, 2765u);
		l9 = std_core$write_string_at(l4, l9, l6);
		l9 = std_core$write_string_at(l4, l9, 1477u);
		l10 = ((int64_t) (int32_t) l3);
		l9 = std_core$write_int(l4, l9, l10);
		l9 = std_core$write_string_at(l4, l9, 612u);
		l9 = std_core$write_string_at(l4, l9, l7);
		t0 = std_core$finish_buffer(l4, l9);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2831u);
		_a2_obj->f_message = t0;
		_a2_obj->f_trace = 0u;
		t1 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_vader_core_bytecode$BcImport_t*) l1)->f_extern_name;
	l9 = (int64_t) vader_string_byte_len(l6);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(54) + l9));
	l9 = INT64_C(0);
	l9 = std_core$write_string_at(l4, l9, 2765u);
	l9 = std_core$write_string_at(l4, l9, l6);
	l9 = std_core$write_string_at(l4, l9, 1477u);
	l10 = ((int64_t) (int32_t) l3);
	l9 = std_core$write_int(l4, l9, l10);
	l9 = std_core$write_string_at(l4, l9, 654u);
	t0 = std_core$finish_buffer(l4, l9);
	vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a3_obj, 2831u);
	_a3_obj->f_message = t0;
	_a3_obj->f_trace = 0u;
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
	l2 = vader_vm$read_i64(l0, l1, 2458u);
	l3 = l2;
	if (l2.tag == 2831u) {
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
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = 4079u;
	_a0_obj->f_trace = 0u;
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
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2065u)) {
		l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l7 = ((vader_struct_vader_core_bytecode$Retag_t*) l4)->f_type_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		t0 = vader_vm$is_wrapping_row(l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return vader_box_i32(1127u, INT32_C(116)); }
		}
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1947u)) {
			if (((vader_struct_vader_core_bytecode$BcScalar_t*) l6)->f_val == INT32_C(3)) {
				t0 = vader_vm$widens_to_i64(l5);
				if (t0) {
					{ vader_gc_top = gc_frame.prev; return vader_box_i32(1127u, INT32_C(86)); }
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
			{ vader_gc_top = gc_frame.prev; return vader_box_i32(1127u, INT32_C(117)); }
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
	if (!(l2.tag == 1122u)) {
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
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(2)] = vader_box_bool(1122u, true);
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
	if (!(l2.tag == 1126u)) {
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
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)] = vader_box_i64(1126u, l3);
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
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT64_C(6)] = vader_box_i64(1126u, l3);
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
	vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT64_C(5)] = vader_box_i64(1126u, l3);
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
		l6 = std_core$write_string_at(l7, l6, 255u);
		l8 = ((int64_t) (int32_t) l0);
		l6 = std_core$write_int(l7, l6, l8);
		l6 = std_core$write_string_at(l7, l6, 215u);
		l8 = ((int64_t) (int32_t) l4);
		l6 = std_core$write_int(l7, l6, l8);
		t0 = std_core$finish_buffer(l7, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) (int32_t) l0);
	t2 = vader_chk_add(i64, l6, l1);
	if (!((t2 > l2))) {
		{ vader_box_t __vret = vader_box_i64(1137u, l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l3;
	l8 = (int64_t) vader_string_byte_len(l5);
	l7 = (void*) vader_buffer_new((size_t) (INT64_C(127) + l8));
	l8 = INT64_C(0);
	l8 = std_core$write_string_at(l7, l8, l5);
	l8 = std_core$write_string_at(l7, l8, 255u);
	l8 = std_core$write_int(l7, l8, l6);
	l8 = std_core$write_string_at(l7, l8, 59u);
	l8 = std_core$write_int(l7, l8, l1);
	l8 = std_core$write_string_at(l7, l8, 438u);
	l8 = std_core$write_int(l7, l8, l2);
	l8 = std_core$write_string_at(l7, l8, 131u);
	l6 = ((int64_t) (int32_t) l4);
	l8 = std_core$write_int(l7, l8, l6);
	t0 = std_core$finish_buffer(l7, l8);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t0;
	_a1_obj->f_trace = 0u;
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
					l16 = concat_6(1430u, l15, 1681u, l13, 316u, l14);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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

static void* vader_vm$checked_neg_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	int64_t l5;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &t2, &l4, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_bytecode$checked_neg_message(l3);
	t0 = vader_vm$operand_b(l2);
	l5 = ((int64_t) (int32_t) t0);
	l5 = vader_chk_add(i64, l1, l5);
	l6 = vader_vm$integer_text(l0, l5, l3);
	t1 = concat_4(l4, 614u, l6, 428u);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t1;
	_a0_obj->f_trace = 0u;
	t2 = (void*) _a0_obj;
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

static void* vader_vm$checked_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3, uint8_t l4) {
	int64_t l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 5u };
	void* gc_roots[7] = { &l0, &t2, &l6, &l7, &l8, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$operand_b(l2);
	l5 = ((int64_t) (int32_t) t0);
	l5 = vader_chk_add(i64, l1, l5);
	l6 = vader_vm$integer_text(l0, l5, l3);
	t0 = vader_vm$operand_c(l2);
	l5 = ((int64_t) (int32_t) t0);
	l5 = vader_chk_add(i64, l1, l5);
	l7 = vader_vm$integer_text(l0, l5, l3);
	l8 = vader_core_bytecode$checked_overflow_message(l3, l4);
	l9 = vader_core_bytecode$checked_op_sign(l4);
	t1 = concat_7(l8, 612u, l6, 21u, l9, 21u, l7);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t1;
	_a0_obj->f_trace = 0u;
	t2 = (void*) _a0_obj;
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
		if ((l7 != NULL && (((vader_obj_header_t*) l7)->type_index == 1960u || ((vader_obj_header_t*) l7)->type_index == 1975u || ((vader_obj_header_t*) l7)->type_index == 1992u || ((vader_obj_header_t*) l7)->type_index == 2013u || ((vader_obj_header_t*) l7)->type_index == 2033u || ((vader_obj_header_t*) l7)->type_index == 2061u))) {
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
		l1 = vader_box_string(1133u, 3089u);
		return l1;
	}
	if (l0 == INT32_C(51)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(52);
	}
	if (l2) {
		l1 = vader_box_string(1133u, 3089u);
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
								if (l0 == INT32_C(36)) {
									l2 = true;
								} else {
									l2 = l0 == INT32_C(37);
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
									} else if (l0 == INT32_C(17)) {
										l1 = vader_box_obj(0u, NULL);
									} else {
										if (l0 == INT32_C(20)) {
											l2 = true;
										} else {
											l2 = l0 == INT32_C(21);
										}
										if (l2) {
											l2 = true;
										} else {
											l2 = l0 == INT32_C(22);
										}
										if (l2) {
											l1 = vader_box_obj(0u, NULL);
										} else {
											if (l0 == INT32_C(23)) {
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
													l2 = true;
												} else {
													l2 = l0 == INT32_C(27);
												}
												if (l2) {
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
													l1 = vader_box_obj(0u, NULL);
												} else {
													if (l0 == INT32_C(32)) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(33);
													}
													if (l2) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(34);
													}
													if (l2) {
														l2 = true;
													} else {
														l2 = l0 == INT32_C(35);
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
	t0 = concat_4(2935u, l0, 1666u, l1);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
	t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l3, 1138u);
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
	if (l0.tag == 1125u) {
		t0 = vader_vm$is_unsigned_source(l2);
		if (t0) {
			t1 = ((int32_t) l0.payload.i);
			l4 = vader_box_i64(1126u, ((int64_t) (uint32_t) t1));
		} else {
			t1 = ((int32_t) l0.payload.i);
			l4 = vader_box_i32(1125u, t1);
		}
	} else {
		l4 = l0;
	}
	if (l1 == INT32_C(0)) {
		if (l4.tag == 1125u) {
			t1 = ((int32_t) l4.payload.i);
			{ vader_box_t __vret = vader_box_i32(1125u, t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = vader_vm$read_numeric_as_i64(l4, l3);
		l6 = l5;
		if (l5.tag == 2831u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l5.payload.i);
		{ vader_box_t __vret = vader_box_i32(1125u, ((int32_t) (int64_t) t3)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(1)) {
		if (l4.tag == 1126u) {
			t3 = ((int64_t) l4.payload.i);
			{ vader_box_t __vret = vader_box_i64(1126u, t3); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = vader_vm$read_numeric_as_i64(l4, l3);
		l6 = l5;
		if (l5.tag == 2831u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l5.payload.i);
		{ vader_box_t __vret = vader_box_i64(1126u, t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(2)) {
		if (l4.tag == 1124u) {
			t4 = ((double) l4.payload.f);
			{ vader_box_t __vret = vader_box_f64(1124u, t4); vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l4.tag == 1126u) {
			t0 = vader_vm$is_unsigned_source(l2);
			if (t0) {
				t3 = ((int64_t) l4.payload.i);
				{ vader_box_t __vret = vader_box_f64(1124u, ((double) (uint64_t) t3)); vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l5 = vader_vm$read_numeric_as_f64(l4, l3);
		l6 = l5;
		if (l5.tag == 2831u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t4 = ((double) l5.payload.f);
		{ vader_box_t __vret = vader_box_f64(1124u, t4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(3)) {
		l7 = vader_vm$is_unsigned_source(l2);
		l5 = vader_vm$read_numeric_as_f32(l4, l7, l3);
		l6 = l5;
		if (l5.tag == 2831u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t5 = ((float) l5.payload.f);
		{ vader_box_t __vret = vader_box_f64(1124u, ((double) (float) t5)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l4.tag == 1123u) {
		t6 = ((uint32_t) l4.payload.i);
		{ vader_box_t __vret = vader_box_i32(1123u, (int32_t) t6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$read_numeric_as_i64(l4, l3);
	l5 = l4;
	if (l4.tag == 2831u) {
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
			{ vader_box_t __vret = vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l8)); vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		{ vader_box_t __vret = vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l8)); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (l2.tag == 2831u) {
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
			if (l8.tag == 2831u) {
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
	vader_array_t* _a1_arr = vader_array_reserve(938u, (int64_t) l4, VADER_ARRAY_KIND_BOXED, 3842u);
	l2 = (void*) _a1_arr;
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		l6 = vader_vm$element_at(l1, l5);
		vader_array_push((vader_array_t*) l2, l6);
		l5 = (l5 + INT64_C(1));
	}
	t0 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l1);
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2792u);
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
		if (l6.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
}

static vader_box_t vader_vm$copy_inside(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l1, &l2, &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 2828u) {
		t0 = l1.payload.obj;
		l3 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields;
		l2 = vader_vm$copy_each(l0, l3);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1.tag == 2792u || l1.tag == 2793u)) {
		t0 = l1.payload.obj;
		l3 = vader_vm$elements_of(t0);
		l2 = vader_vm$copy_each(l0, l3);
	} else if (l1.tag == 2812u) {
		t0 = l1.payload.obj;
		l3 = ((vader_struct_vader_vm$ObjVal_t*) t0)->f_slots;
		l2 = vader_vm$copy_each(l0, l3);
	} else if (!((l1.tag == 1122u || l1.tag == 1123u || l1.tag == 1124u || l1.tag == 2800u || l1.tag == 1125u || l1.tag == 1126u || l1.tag == 2810u || l1.tag == 2811u || l1.tag == 1128u || l1.tag == 2832u || l1.tag == 2836u))) {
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
		vader_obj_header_init(_a0_obj, 2812u);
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
	if (l1.tag == 2828u) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_struct(l0, l3);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1.tag == 2792u || l1.tag == 2793u)) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_array(l0, l3);
	} else if (l1.tag == 2812u) {
		l3 = l1.payload.obj;
		l2 = vader_vm$copy_object(l0, l3);
	} else if (l1.tag == 2800u) {
		l3 = (void*) vader_buffer_new((size_t) INT64_C(71));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2605u);
		t0 = ((vader_struct_vader_vm$CopyWalk_t*) l0)->f_at_pc;
		l5 = ((int64_t) (int32_t) t0);
		l4 = std_core$write_int(l3, l4, l5);
		t1 = std_core$finish_buffer(l3, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t1;
		_a0_obj->f_trace = 0u;
		t2 = (void*) _a0_obj;
		l2 = vader_ref_box(t2);
	} else {
		if (!((l1.tag == 1122u || l1.tag == 1123u || l1.tag == 1124u || l1.tag == 1125u || l1.tag == 1126u || l1.tag == 2810u || l1.tag == 2811u || l1.tag == 1128u || l1.tag == 2832u || l1.tag == 2836u))) {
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1950u)) {
		t3 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l2)->f_shared;
		if (t3) {
			{ vader_box_t __vret = vader_ref_box(l1); vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = ((vader_struct_vader_vm$StructVal_t*) l1)->f_type_id;
	l2 = std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(((vader_struct_vader_vm$StructVal_t*) l1)->f_fields);
	vader_struct_vader_vm$StructVal_t* _a2_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a2_obj, 2828u);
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
		vader_obj_header_init(_a0_obj, 2799u);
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
	vader_struct___lambda_env_vader_vm_11_t* _a0_obj = (vader_struct___lambda_env_vader_vm_11_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_11_t));
	vader_obj_header_init(_a0_obj, 1449u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l2;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 975u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_10;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	t2 = vader_vm$main_thread(t1);
	vader_array_t* _a2_arr = vader_array_new(882u, 1u, VADER_ARRAY_KIND_REF, 2816u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t2;
	l2 = (void*) _a2_arr;
	l1 = ((vader_struct_vader_vm$GuestThreads_t*) l1)->f_live;
	l3 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_size;
	if ((INT64_C(0) < l3)) {
		l3 = ((vader_struct_std_collections$Map__i64__vader_vm_GuestThread_t*) l1)->f_size;
	} else {
		l3 = INT64_C(0);
	}
	vader_array_t* _a3_arr = vader_array_reserve(877u, (int64_t) l3, VADER_ARRAY_KIND_REF, 2805u);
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
	l1 = (void*) &vader_fn_static___lambda_vader_vm_12;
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
		vader_struct___lambda_env_vader_vm_14_t* _a6_obj = (vader_struct___lambda_env_vader_vm_14_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_14_t));
		vader_obj_header_init(_a6_obj, 1450u);
		_a6_obj->f_cap_0 = l0;
		_a6_obj->f_cap_1 = l5;
		t1 = (void*) _a6_obj;
		vader_fn_t* _a7_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a7_closure, 975u);
		_a7_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_13;
		_a7_closure->env = t1;
		l13 = (void*) _a7_closure;
		vader_struct_vader_vm$PauseThread_t* _a8_obj = (vader_struct_vader_vm$PauseThread_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseThread_t));
		vader_obj_header_init(_a8_obj, 2816u);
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
		vader_obj_header_init(_a0_obj, 2807u);
		_a0_obj->f_value = l3;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_arr = vader_array_new(939u, 0u, VADER_ARRAY_KIND_REF, 3862u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l6 = (void*) _a3_arr;
	vader_struct_vader_vm$CopyWalk_t* _a4_obj = (vader_struct_vader_vm$CopyWalk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$CopyWalk_t));
	vader_obj_header_init(_a4_obj, 2797u);
	_a4_obj->f_types = l0;
	_a4_obj->f_at_pc = l2;
	_a4_obj->f_sources = l4;
	_a4_obj->f_kept_ids = l5;
	_a4_obj->f_copies = l6;
	_a4_obj->f_next = INT64_C(0);
	l4 = (void*) _a4_obj;
	l3 = vader_vm$copy_all(l4, l1);
	vader_vm$restore(l4);
	if (!(l3.tag == 2831u)) {
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2807u);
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
	vader_obj_header_init(_a0_obj, 2834u);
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
	if (!(l1.tag == 2800u)) {
		l4 = l1;
		l5 = concat_2(l3, 163u);
		t0 = vader_vm$read_fn(l4, l2, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l1.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	l4 = vader_vm$validate_fn_index(l6, l7, l2, l3);
	l8 = l4;
	if (l4.tag == 2831u) {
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
	l9 = std_core$write_string_at(l7, l9, 2609u);
	l9 = std_core$write_string_at(l7, l9, l5);
	l9 = std_core$write_string_at(l7, l9, 402u);
	l10 = ((int64_t) (int32_t) l2);
	l9 = std_core$write_int(l7, l9, l10);
	t2 = std_core$finish_buffer(l7, l9);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t2;
	_a1_obj->f_trace = 0u;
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
	l2 = std_core$write_string_at(l1, l2, 676u);
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l0)->f_handle;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 307u);
	t0 = ((vader_struct_vader_vm$ObjVal_t*) l0)->f_type_id;
	l3 = ((int64_t) (int32_t) t0);
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 140u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l0)->f_bytes));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 291u);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l0)->f_slots));
	l2 = std_core$write_int(l1, l2, l3);
	l2 = std_core$write_string_at(l1, l2, 686u);
	t1 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_vm$describe_value_tag(vader_box_t l0) {
	vader_string_t l1;
	void* t0;
	if (l0.tag == 1125u) {
		l1 = 2938u;
		return l1;
	}
	if (l0.tag == 1126u) {
		l1 = 2959u;
	} else if (l0.tag == 1124u) {
		l1 = 2776u;
	} else if (l0.tag == 1128u) {
		l1 = 3588u;
	} else if (l0.tag == 2828u) {
		l1 = 3604u;
	} else if ((l0.tag == 2792u || l0.tag == 2793u)) {
		l1 = 2258u;
	} else if (l0.tag == 2800u) {
		l1 = 2837u;
	} else if (l0.tag == 2811u) {
		l1 = 3328u;
	} else if (l0.tag == 2836u) {
		l1 = 4083u;
	} else if (l0.tag == 1122u) {
		l1 = 2349u;
	} else if (l0.tag == 1123u) {
		l1 = 2501u;
	} else if (l0.tag == 2832u) {
		l1 = 3767u;
	} else if (l0.tag == 2812u) {
		l1 = 3332u;
	} else {
		if (!(l0.tag == 2810u)) {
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
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2831u)) {
		{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l9;
	t1 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result_class;
	vader_array_t* _a1_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
	((uint8_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (uint8_t) (int32_t) (uint8_t) t1;
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l10 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l11 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l12 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(878u, 0u, VADER_ARRAY_KIND_REF, 2808u);
	l13 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(879u, 0u, VADER_ARRAY_KIND_REF, 2809u);
	l14 = (void*) _a6_arr;
	l15 = INT64_C(0);
	l16 = vader_array_length(((vader_array_t*) l7));
	while ((l15 < l16)) {
		l17 = vader_chk_add(i64, l3, l15);
		vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l17)
		l18 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) l17];
		if (l18.tag == 2800u) {
			t0 = l18.payload.obj;
			l20 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
			l21 = vader_vm$callback_address(l0, l20);
			l22 = l21;
			if (l21.tag == 2831u) {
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
		if (l18.tag == 2828u) {
			l25 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_signature)->f_param_types;
			l26 = vader_vm$mirrored_struct_fields(l6, l25, l15);
			if (l26 == NULL) {
				l27 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
				l28 = (int64_t) vader_string_byte_len(l27);
				l29 = (void*) vader_buffer_new((size_t) (INT64_C(112) + l28));
				l30 = INT64_C(0);
				l30 = std_core$write_string_at(l29, l30, 2765u);
				l30 = std_core$write_string_at(l29, l30, l27);
				l30 = std_core$write_string_at(l29, l30, 1477u);
				l31 = ((int64_t) (int32_t) l4);
				l30 = std_core$write_int(l29, l30, l31);
				l30 = std_core$write_string_at(l29, l30, 622u);
				l32 = vader_chk_add(i64, l15, INT64_C(1));
				l30 = std_core$write_int(l29, l30, l32);
				l30 = std_core$write_string_at(l29, l30, 205u);
				t3 = std_core$finish_buffer(l29, l30);
				vader_struct_vader_vm$Trap_t* _a8_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a8_obj, 2831u);
				_a8_obj->f_message = t3;
				_a8_obj->f_trace = 0u;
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
				l41 = std_core$write_string_at(l40, l41, 2765u);
				l41 = std_core$write_string_at(l40, l41, l34);
				l41 = std_core$write_string_at(l40, l41, 1477u);
				l42 = ((int64_t) (int32_t) l4);
				l41 = std_core$write_int(l40, l41, l42);
				l41 = std_core$write_string_at(l40, l41, 622u);
				l41 = std_core$write_int(l40, l41, l35);
				l41 = std_core$write_string_at(l40, l41, 235u);
				l41 = std_core$write_string_at(l40, l41, l36);
				l41 = std_core$write_string_at(l40, l41, 1642u);
				t3 = std_core$finish_buffer(l40, l41);
				vader_struct_vader_vm$Trap_t* _a9_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a9_obj, 2831u);
				_a9_obj->f_message = t3;
				_a9_obj->f_trace = 0u;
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
			if (l49.tag == 2831u) {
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
				vader_obj_header_init(_a10_obj, 2809u);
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
			t6 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l15, 1138u);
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
				t6 = vader_array_read_u8(_a12_slotarr, vader_array_offset(_a12_slotarr) + (size_t) l15, 1138u);
				l57 = vader_core_bytecode$val_type_name(((uint8_t) t6.payload.i));
				l58 = (int64_t) vader_string_byte_len(l56);
				l59 = (int64_t) vader_string_byte_len(l57);
				l60 = (l58 + l59);
				l61 = (void*) vader_buffer_new((size_t) (INT64_C(81) + l60));
				l62 = INT64_C(0);
				l62 = std_core$write_string_at(l61, l62, 2765u);
				l62 = std_core$write_string_at(l61, l62, l56);
				l62 = std_core$write_string_at(l61, l62, 1477u);
				l63 = ((int64_t) (int32_t) l4);
				l62 = std_core$write_int(l61, l62, l63);
				l62 = std_core$write_string_at(l61, l62, 618u);
				l62 = std_core$write_string_at(l61, l62, l57);
				l62 = std_core$write_string_at(l61, l62, 266u);
				t3 = std_core$finish_buffer(l61, l62);
				vader_struct_vader_vm$Trap_t* _a13_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
				vader_obj_header_init(_a13_obj, 2831u);
				_a13_obj->f_message = t3;
				_a13_obj->f_trace = 0u;
				t0 = (void*) _a13_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l65 = l18;
			l66 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
			l67 = (void*) vader_buffer_new((size_t) INT64_C(29));
			l68 = INT64_C(0);
			l68 = std_core$write_string_at(l67, l68, 2252u);
			l69 = vader_chk_add(i64, l15, INT64_C(1));
			l68 = std_core$write_int(l67, l68, l69);
			l70 = std_core$finish_buffer(l67, l68);
			l71 = vader_vm$lent_word(l65, l54, l4, l66, l70);
			l72 = l71;
			if (l71.tag == 2831u) {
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
			if ((l18.tag == 2792u || l18.tag == 2793u)) {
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
					if (!(l84.tag == 1128u)) {
						l85 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
						l86 = (int64_t) vader_string_byte_len(l85);
						l87 = (void*) vader_buffer_new((size_t) (INT64_C(94) + l86));
						l88 = INT64_C(0);
						l88 = std_core$write_string_at(l87, l88, 2765u);
						l88 = std_core$write_string_at(l87, l88, l85);
						l88 = std_core$write_string_at(l87, l88, 1477u);
						l89 = ((int64_t) (int32_t) l4);
						l88 = std_core$write_int(l87, l88, l89);
						l88 = std_core$write_string_at(l87, l88, 622u);
						l90 = vader_chk_add(i64, l15, INT64_C(1));
						l88 = std_core$write_int(l87, l88, l90);
						l88 = std_core$write_string_at(l87, l88, 188u);
						t3 = std_core$finish_buffer(l87, l88);
						vader_struct_vader_vm$Trap_t* _a14_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
						vader_obj_header_init(_a14_obj, 2831u);
						_a14_obj->f_message = t3;
						_a14_obj->f_trace = 0u;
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
			} else if ((l18.tag == 2792u || l18.tag == 2793u)) {
				t0 = l18.payload.obj;
				l98 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
				l99 = vader_vm$lent_element_val_type(l6, l98);
				if (l99.tag == 0u) {
					l100 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
					l101 = (int64_t) vader_string_byte_len(l100);
					l102 = (void*) vader_buffer_new((size_t) (INT64_C(154) + l101));
					l103 = INT64_C(0);
					l103 = std_core$write_string_at(l102, l103, 2765u);
					l103 = std_core$write_string_at(l102, l103, l100);
					l103 = std_core$write_string_at(l102, l103, 1477u);
					l104 = ((int64_t) (int32_t) l4);
					l103 = std_core$write_int(l102, l103, l104);
					l103 = std_core$write_string_at(l102, l103, 622u);
					l105 = vader_chk_add(i64, l15, INT64_C(1));
					l103 = std_core$write_int(l102, l103, l105);
					l103 = std_core$write_string_at(l102, l103, 208u);
					t3 = std_core$finish_buffer(l102, l103);
					vader_struct_vader_vm$Trap_t* _a15_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
					vader_obj_header_init(_a15_obj, 2831u);
					_a15_obj->f_message = t3;
					_a15_obj->f_trace = 0u;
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
					vader_obj_header_init(_a16_obj, 2808u);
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
						if (l123.tag == 2811u) {
							vader_vm$push_little_endian(l12, INT64_C(0), l107);
							l122 = (l122 + INT64_C(1));
							VADER_POLL()
							continue;
						}
						l124 = l123;
						l125 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
						l126 = vader_vm$lent_word(l124, l107, l4, l125, 2649u);
						l127 = l126;
						if (l126.tag == 2831u) {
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
			} else if (l18.tag == 1128u) {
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
			} else if (l18.tag == 1124u) {
				t2 = (INT32_C(2) & INT32_C(255));
				l133 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l133);
				t8 = ((double) l18.payload.f);
				l134 = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t8 }).__vu));
				vader_array_push_i64((vader_array_t*) l10, l134);
			} else if (l18.tag == 1122u) {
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
			} else if (l18.tag == 2811u) {
				t2 = (INT32_C(1) & INT32_C(255));
				l137 = (uint8_t) (int32_t) t2;
				vader_array_push_u8((vader_array_t*) l9, (int32_t) (uint8_t) l137);
				vader_array_push_i64((vader_array_t*) l10, INT64_C(0));
			} else if (l18.tag == 1123u) {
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
				if (l143.tag == 2831u) {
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
				t6 = vader_array_read_u8(_a18_slotarr, vader_array_offset(_a18_slotarr) + (size_t) l15, 1138u);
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
	vader_array_t* _a21_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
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
		vader_obj_header_init(_a26_obj, 2807u);
		_a26_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a26_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result == INT32_C(14)) {
		t6 = vader_vm$zero_value();
		vader_struct_vader_vm$HostOk_t* _a27_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a27_obj, 2807u);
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
		vader_obj_header_init(_a28_obj, 2807u);
		_a28_obj->f_value = vader_box_f64(1124u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t4) }).__vd));
		t0 = (void*) _a28_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_vader_vm$ForeignCall_t*) l8)->f_zero_result != INT32_C(0)) {
		t4 = vader_vm$read_little_endian(l11, INT64_C(0), INT64_C(8), false);
		if (t4 == INT64_C(0)) {
			if (!(((vader_struct_vader_vm$ForeignCall_t*) l8)->f_zero_result == INT32_C(2))) {
				t0 = (void*) &vader_data_110;
				vader_array_t* _a29_slotarr = ((vader_array_t*) t0);
				VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
				t0 = vader_array_ref_load_obj(_a29_slotarr->buf, vader_array_offset(_a29_slotarr) + (size_t) INT64_C(0));
				vader_struct_vader_vm$HostOk_t* _a30_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a30_obj, 2807u);
				_a30_obj->f_value = vader_ref_box(t0);
				t0 = (void*) _a30_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t3 = ((vader_struct_vader_core_bytecode$BcImport_t*) l5)->f_extern_name;
			t10 = vader_core_bytecode$undeclared_null_message(t3);
			vader_struct_vader_vm$Trap_t* _a31_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a31_obj, 2831u);
			_a31_obj->f_message = t10;
			_a31_obj->f_trace = 0u;
			t0 = (void*) _a31_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l23 = ((vader_struct_vader_vm$ForeignCall_t*) l8)->f_result_class;
	t2 = (INT32_C(4) & INT32_C(255));
	l51 = (uint8_t) (int32_t) t2;
	if (l23 == l51) {
		vader_struct_vader_vm$HostOk_t* _a32_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a32_obj, 2807u);
		_a32_obj->f_value = vader_box_string(1128u, l27);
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
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2807u)) {
		l20 = ((int32_t) l18.payload.i);
		l18 = ((vader_struct_vader_vm$HostOk_t*) l5)->f_value;
		vader_struct_vader_vm$NominalVal_t* _a33_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
		vader_obj_header_init(_a33_obj, 2810u);
		_a33_obj->f_type_id = l20;
		_a33_obj->f_inner = l18;
		t0 = (void*) _a33_obj;
		vader_struct_vader_vm$HostOk_t* _a34_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a34_obj, 2807u);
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
		l13 = vader_vm$read_array(t1, l4, 2416u);
		l14 = l13;
		if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2831u)) {
			{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = vader_vm$element_count(l13);
		l13 = vader_vm$array_bytes(l13, l15, l4, 2415u);
		l14 = l13;
		if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2831u)) {
			{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = vader_host_std_core$Runtime$bytes_to_string(l13);
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2807u);
		_a1_obj->f_value = vader_box_string(1128u, t2);
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(0)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l2)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l2];
		l9 = vader_vm$read_string(t1, l4, 2411u);
		l16 = l9;
		if (l9.tag == 2831u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = l9.payload.s;
		t0 = vader_vm$bytes_to_value(t2, l6);
		vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a3_obj, 2807u);
		_a3_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(53)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l2)
		t1 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l2];
		l9 = vader_vm$read_i64(t1, l4, 2437u);
		l16 = l9;
		if (l9.tag == 2831u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = ((int64_t) l9.payload.i);
		t2 = vader_vm$c_string(t3);
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2807u);
		_a5_obj->f_value = vader_box_string(1128u, t2);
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
		t0 = (void*) &vader_data_110;
		vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_vm$HostOk_t* _a8_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a8_obj, 2807u);
		_a8_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a8_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(4)) {
		t0 = (void*) &vader_data_110;
		vader_array_t* _a9_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) INT64_C(0));
		vader_struct_vader_vm$HostOk_t* _a10_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a10_obj, 2807u);
		_a10_obj->f_value = vader_ref_box(t0);
		t0 = (void*) _a10_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l8 == INT32_C(5)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l2)
		t1 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l2];
		l9 = vader_vm$read_i32(t1, l4, 2521u);
		l16 = l9;
		if (l9.tag == 2831u) {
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
				vader_obj_header_init(_a12_obj, 2807u);
				_a12_obj->f_value = vader_box_i64(1126u, INT64_C(0));
				t0 = (void*) _a12_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, INT32_C(0))
			t3 = ((int64_t*) _a13_slotarr->buf->slots)[vader_array_offset(_a13_slotarr) + (size_t) INT32_C(0)];
			vader_struct_vader_vm$HostOk_t* _a14_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a14_obj, 2807u);
			_a14_obj->f_value = vader_box_i64(1126u, t3);
			t0 = (void*) _a14_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		if (l8 == INT32_C(32)) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l2)
			t1 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) l2];
			l13 = vader_vm$read_struct(t1, l4, 2320u);
			l14 = l13;
			if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2831u)) {
				{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a16_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) INT32_C(0)];
			vader_struct_vader_vm$HostOk_t* _a17_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a17_obj, 2807u);
			_a17_obj->f_value = t1;
			t0 = (void*) _a17_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(33)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l2)
			t1 = vader_array_box_slots(_a18_slotarr->buf)[vader_array_offset(_a18_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2321u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2831u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			l19 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a19_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l19)
			t1 = vader_array_box_slots(_a19_slotarr->buf)[vader_array_offset(_a19_slotarr) + (size_t) l19];
			l9 = vader_vm$read_i64(t1, l4, 2321u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			vader_array_t* _a20_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a20_slotarr, INT32_C(0))
			VADER_SATB_BOX(_a20_slotarr->buf, vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) INT32_C(0)]);
			vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1126u, l15);
			VADER_WRITE_BARRIER(_a20_slotarr->buf);
			t0 = (void*) &vader_data_110;
			vader_array_t* _a21_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a22_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a22_obj, 2807u);
			_a22_obj->f_value = vader_ref_box(t0);
			t0 = (void*) _a22_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(34)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l2)
			t1 = vader_array_box_slots(_a23_slotarr->buf)[vader_array_offset(_a23_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2316u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2831u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			vader_array_t* _a24_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a24_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a24_slotarr->buf)[vader_array_offset(_a24_slotarr) + (size_t) INT32_C(0)];
			l9 = vader_vm$read_i64(t1, l4, 2317u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l20 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a25_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l20)
			t1 = vader_array_box_slots(_a25_slotarr->buf)[vader_array_offset(_a25_slotarr) + (size_t) l20];
			l9 = vader_vm$read_i64(t1, l4, 2316u);
			l16 = l9;
			if (l9.tag == 2831u) {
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
			vader_array_box_slots(_a26_slotarr->buf)[vader_array_offset(_a26_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1126u, l19);
			VADER_WRITE_BARRIER(_a26_slotarr->buf);
			vader_struct_vader_vm$HostOk_t* _a27_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a27_obj, 2807u);
			_a27_obj->f_value = vader_box_i64(1126u, l15);
			t0 = (void*) _a27_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(35)) {
			vader_array_t* _a28_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l2)
			t1 = vader_array_box_slots(_a28_slotarr->buf)[vader_array_offset(_a28_slotarr) + (size_t) l2];
			l14 = vader_vm$read_struct(t1, l4, 2318u);
			l18 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2831u)) {
				{ void* __vret = l18; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
			VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a29_slotarr, INT32_C(0))
			t1 = vader_array_box_slots(_a29_slotarr->buf)[vader_array_offset(_a29_slotarr) + (size_t) INT32_C(0)];
			l9 = vader_vm$read_i64(t1, l4, 2319u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l20 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a30_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l20)
			t1 = vader_array_box_slots(_a30_slotarr->buf)[vader_array_offset(_a30_slotarr) + (size_t) l20];
			l9 = vader_vm$read_i64(t1, l4, 2318u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l19 = ((int64_t) l9.payload.i);
			l21 = vader_chk_add(i64, l2, INT64_C(2));
			vader_array_t* _a31_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l21)
			t1 = vader_array_box_slots(_a31_slotarr->buf)[vader_array_offset(_a31_slotarr) + (size_t) l21];
			l9 = vader_vm$read_i64(t1, l4, 2318u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l20 = ((int64_t) l9.payload.i);
			if (!(l15 != l19)) {
				vader_array_t* _a32_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l13)->f_fields);
				VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a32_slotarr, INT32_C(0))
				VADER_SATB_BOX(_a32_slotarr->buf, vader_array_box_slots(_a32_slotarr->buf)[vader_array_offset(_a32_slotarr) + (size_t) INT32_C(0)]);
				vader_array_box_slots(_a32_slotarr->buf)[vader_array_offset(_a32_slotarr) + (size_t) INT32_C(0)] = vader_box_i64(1126u, l20);
				VADER_WRITE_BARRIER(_a32_slotarr->buf);
				vader_struct_vader_vm$HostOk_t* _a33_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
				vader_obj_header_init(_a33_obj, 2807u);
				_a33_obj->f_value = vader_box_bool(1122u, true);
				t0 = (void*) _a33_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			vader_struct_vader_vm$HostOk_t* _a34_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a34_obj, 2807u);
			_a34_obj->f_value = vader_box_bool(1122u, false);
			t0 = (void*) _a34_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(18)) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(19);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(20);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(21);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(17);
		}
		if (l12) {
			t0 = (void*) &vader_data_110;
			vader_array_t* _a35_slotarr = ((vader_array_t*) t0);
			VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
			t0 = vader_array_ref_load_obj(_a35_slotarr->buf, vader_array_offset(_a35_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a36_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a36_obj, 2807u);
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
			l12 = l8 == INT32_C(36);
		}
		if (l12) {
			l12 = true;
		} else {
			l12 = l8 == INT32_C(37);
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
			t4 = concat_2(t2, 620u);
			vader_struct_vader_vm$Trap_t* _a37_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a37_obj, 2831u);
			_a37_obj->f_message = t4;
			_a37_obj->f_trace = 0u;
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
			t4 = concat_2(t2, 651u);
			vader_struct_vader_vm$Trap_t* _a38_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a38_obj, 2831u);
			_a38_obj->f_message = t4;
			_a38_obj->f_trace = 0u;
			t0 = (void*) _a38_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(58)) {
			vader_array_t* _a39_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l2)
			t1 = vader_array_box_slots(_a39_slotarr->buf)[vader_array_offset(_a39_slotarr) + (size_t) l2];
			l9 = vader_vm$read_string(t1, l4, 2799u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_open(t2);
			vader_struct_vader_vm$HostOk_t* _a40_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a40_obj, 2807u);
			_a40_obj->f_value = vader_box_i64(1126u, t3);
			t0 = (void*) _a40_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(60)) {
			vader_array_t* _a41_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l2)
			t1 = vader_array_box_slots(_a41_slotarr->buf)[vader_array_offset(_a41_slotarr) + (size_t) l2];
			l9 = vader_vm$read_i64(t1, l4, 2803u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			l19 = vader_chk_add(i64, l2, INT64_C(1));
			vader_array_t* _a42_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l19)
			t1 = vader_array_box_slots(_a42_slotarr->buf)[vader_array_offset(_a42_slotarr) + (size_t) l19];
			l9 = vader_vm$read_string(t1, l4, 2804u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_symbol(l15, l10);
			vader_struct_vader_vm$HostOk_t* _a43_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a43_obj, 2807u);
			_a43_obj->f_value = vader_box_i64(1126u, t3);
			t0 = (void*) _a43_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(59)) {
			vader_array_t* _a44_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l2)
			t1 = vader_array_box_slots(_a44_slotarr->buf)[vader_array_offset(_a44_slotarr) + (size_t) l2];
			l9 = vader_vm$read_string(t1, l4, 2801u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = l9.payload.s;
			t3 = vader_host_std_core$Runtime$ffi_open_path(t2);
			vader_struct_vader_vm$HostOk_t* _a45_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a45_obj, 2807u);
			_a45_obj->f_value = vader_box_i64(1126u, t3);
			t0 = (void*) _a45_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(61)) {
			l15 = vader_chk_add(i64, l2, INT64_C(3));
			vader_array_t* _a46_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l15)
			t1 = vader_array_box_slots(_a46_slotarr->buf)[vader_array_offset(_a46_slotarr) + (size_t) l15];
			l9 = vader_vm$read_i64(t1, l4, 2796u);
			l16 = l9;
			if (l9.tag == 2831u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = ((int64_t) l9.payload.i);
			t0 = vader_vm$hosted_frame_call(l1, l2, l4, 2795u, false, l15);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(62)) {
			t0 = vader_vm$hosted_frame_call(l1, l2, l4, 2797u, true, INT64_C(-1));
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(51)) {
			t5 = vader_host_std_core$Runtime$current_os();
			vader_struct_vader_vm$HostOk_t* _a47_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a47_obj, 2807u);
			_a47_obj->f_value = vader_box_i32(1125u, ((int32_t) (uint8_t) t5));
			t0 = (void*) _a47_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (l8 == INT32_C(52)) {
			t5 = vader_host_std_core$Runtime$current_arch();
			vader_struct_vader_vm$HostOk_t* _a48_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a48_obj, 2807u);
			_a48_obj->f_value = vader_box_i32(1125u, ((int32_t) (uint8_t) t5));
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
		l9 = vader_vm$read_string(t1, l4, 3380u);
		l16 = l9;
		if (l9.tag == 2831u) {
			t0 = l16.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = l9.payload.s;
		t2 = concat_2(3382u, l10);
		vader_struct_vader_vm$Trap_t* _a50_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a50_obj, 2831u);
		_a50_obj->f_message = t2;
		_a50_obj->f_trace = 0u;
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1742u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append(l1, 1331u);
	l2 = INT64_C(0);
	l3 = vader_vm$element_count(l0);
	while ((l2 < l3)) {
		if ((l2 > INT64_C(0))) {
			std_string__builder$append(l1, 476u);
		}
		t1 = vader_vm$element_at(l0, l2);
		l4 = vader_vm$display_value(t1);
		std_string__builder$append(l1, l4);
		l2 = (l2 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 1349u);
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
		{ vader_gc_top = gc_frame.prev; return 3325u; }
	}
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1742u);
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
				std_string__builder$append(l1, 4185u);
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
	if (l0.tag == 1125u) {
		t0 = ((int32_t) l0.payload.i);
		l1 = vader_vm$I32Val$std_core$Display$to_string(t0);
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1126u) {
		t1 = ((int64_t) l0.payload.i);
		l1 = vader_vm$I64Val$std_core$Display$to_string(t1);
	} else if (l0.tag == 1124u) {
		t2 = ((double) l0.payload.f);
		l1 = vader_vm$F64Val$std_core$Display$to_string(t2);
	} else if (l0.tag == 1128u) {
		t3 = l0.payload.s;
		l1 = vader_vm$StringVal$std_core$Display$to_string(t3);
	} else if (l0.tag == 2828u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$StructVal$std_core$Display$to_string(t4);
	} else if ((l0.tag == 2792u || l0.tag == 2793u)) {
		t4 = l0.payload.obj;
		l1 = vader_vm$display_array(t4);
	} else if (l0.tag == 2800u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$FnVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2811u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$NullVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2836u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$VoidVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 1122u) {
		t5 = l0.payload.b;
		l1 = vader_vm$BoolVal$std_core$Display$to_string(t5);
	} else if (l0.tag == 1123u) {
		t6 = ((uint32_t) l0.payload.i);
		l1 = vader_vm$CharVal$std_core$Display$to_string(t6);
	} else if (l0.tag == 2832u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$TypeVal$std_core$Display$to_string(t4);
	} else if (l0.tag == 2812u) {
		t4 = l0.payload.obj;
		l1 = vader_vm$ObjVal$std_core$Display$to_string(t4);
	} else {
		if (!(l0.tag == 2810u)) {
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
	l4 = std_core$write_string_at(l6, l4, 131u);
	l5 = ((int64_t) (int32_t) l2);
	l4 = std_core$write_int(l6, l4, l5);
	l4 = std_core$write_string_at(l6, l4, 197u);
	l4 = std_core$write_string_at(l6, l4, l3);
	l4 = std_core$write_string_at(l6, l4, 392u);
	t0 = std_core$finish_buffer(l6, l4);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$division_trap(void* l0, int64_t l1, int64_t l2, uint8_t l3, vader_string_t l4, vader_string_t l5) {
	int64_t l6;
	vader_string_t l7 = 0;
	int32_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &t2, &l4, &l5, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_vm$operand_b(l2);
	l6 = ((int64_t) (int32_t) t0);
	l6 = vader_chk_add(i64, l1, l6);
	l7 = vader_vm$integer_text(l0, l6, l3);
	t1 = concat_6(l4, 139u, l7, 21u, l5, 81u);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t1;
	_a0_obj->f_trace = 0u;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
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
	l3 = vader_vm$read_i32(l3, l1, 3225u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l5, 3229u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l3 = vader_vm$peek_val(l0, l2);
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = vader_vm$read_obj(l3, l7, 3228u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(4));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l9, 3224u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l10 = vader_vm$read_obj(l3, l9, 3223u);
	l11 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2831u)) {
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
		l2 = std_core$write_string_at(l10, l2, 3226u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l13 = ((int64_t) (int32_t) t2);
		l2 = std_core$write_int(l10, l2, l13);
		t3 = std_core$finish_buffer(l10, l2);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t3;
		_a0_obj->f_trace = 0u;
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
		l15 = std_core$write_string_at(l10, l15, 3227u);
		l15 = std_core$write_int(l10, l15, l13);
		l15 = std_core$write_string_at(l10, l15, 476u);
		l16 = vader_chk_add(i64, l13, l2);
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 437u);
		l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes));
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 131u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l16 = ((int64_t) (int32_t) t2);
		l15 = std_core$write_int(l10, l15, l16);
		t3 = std_core$finish_buffer(l10, l15);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = t3;
		_a1_obj->f_trace = 0u;
		t1 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l15 = vader_chk_add(i64, l14, l2);
	l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
	if ((l15 > l16)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(123));
		l15 = INT64_C(0);
		l15 = std_core$write_string_at(l10, l15, 3222u);
		l15 = std_core$write_int(l10, l15, l14);
		l15 = std_core$write_string_at(l10, l15, 476u);
		l16 = vader_chk_add(i64, l14, l2);
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 437u);
		l16 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l8)->f_bytes));
		l15 = std_core$write_int(l10, l15, l16);
		l15 = std_core$write_string_at(l10, l15, 131u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l16 = ((int64_t) (int32_t) t2);
		l15 = std_core$write_int(l10, l15, l16);
		t3 = std_core$finish_buffer(l10, l15);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2831u);
		_a2_obj->f_message = t3;
		_a2_obj->f_trace = 0u;
		t1 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a3_arr = vader_array_reserve(428u, (int64_t) l2, VADER_ARRAY_KIND_U8, 1138u);
	l10 = (void*) _a3_arr;
	l15 = INT64_C(0);
	vader_array_t* _pc363_hdr = (vader_array_t*) l10;
	size_t _pc363_len = vader_array_length(_pc363_hdr);
	size_t _pc363_cap = vader_array_is_borrowed(_pc363_hdr) ? (size_t) 0 : vader_array_capacity(_pc363_hdr);
	void* _pc363_slots = _pc363_hdr->buf->slots;
	for (;;) {
		if ((l15 < l2)) {
			l11 = ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes;
			l16 = vader_chk_add(i64, l13, l15);
			vader_array_t* _a4_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l16)
			t4 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l16, 1138u);
			l17 = ((uint8_t) t4.payload.i);
			if (VADER_LIKELY(_pc363_len < _pc363_cap)) {
				((uint8_t*) _pc363_slots)[_pc363_len] = (uint8_t) ((int32_t) (uint8_t) l17);
				_pc363_len += 1;
			} else {
				vader_array_set_length(_pc363_hdr, _pc363_len);
				if (_pc363_hdr->buf->length < _pc363_len) {
					_pc363_hdr->buf->length = _pc363_len;
				}
				vader_array_push_u8((vader_array_t*) l10, (int32_t) (uint8_t) l17);
				_pc363_hdr = (vader_array_t*) l10;
				_pc363_len = vader_array_length(_pc363_hdr);
				_pc363_cap = vader_array_is_borrowed(_pc363_hdr) ? (size_t) 0 : vader_array_capacity(_pc363_hdr);
				_pc363_slots = _pc363_hdr->buf->slots;
			}
			l15 = (l15 + INT64_C(1));
			continue;
		}
		vader_array_set_length(_pc363_hdr, _pc363_len);
		if (_pc363_hdr->buf->length < _pc363_len) {
			_pc363_hdr->buf->length = _pc363_len;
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
		t4 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l13, 1138u);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		return vader_box_i32(1125u, ((int32_t) (uint8_t) t0));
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
		return 3150u;
	}
	if (l0 == INT32_C(121)) {
		return 3580u;
	}
	if (!(l0 == INT32_C(119))) {
		return 2276u;
	}
	return 2291u;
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
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1936u)) {
			l4 = ((vader_struct_vader_core_bytecode$BcArray_t*) l2)->f_element;
			t1 = vader_vm$tags_of_type(l0, l4);
			return t1;
		}
		return (uint8_t) 127;
	}
	return (uint8_t) 127;
}

static void* vader_vm$element_trap(void* l0, int64_t l1, int32_t l2, int32_t l3, void* l4, int64_t l5, int32_t l6) {
	int64_t l7, l12;
	void* l8 = NULL;
	void* l10 = NULL;
	vader_string_t l9 = 0;
	int32_t l11;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l4, &l8, &l10, &t0, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l7 = ((int64_t) (int32_t) l2);
	l7 = vader_chk_add(i64, l1, l7);
	l8 = vader_vm$array_at(l0, l7);
	if (l8 == NULL) {
		l9 = vader_vm$element_label(l6);
		t0 = vader_vm$receiver_trap(l0, l7, l4, l5, l9, 2258u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits;
	l7 = ((int64_t) (int32_t) l3);
	l7 = vader_chk_add(i64, l1, l7);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l10);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t1 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l7];
	l11 = ((int32_t) (int64_t) t1);
	l10 = (void*) vader_buffer_new((size_t) INT64_C(76));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l10, l7, 2261u);
	l12 = ((int64_t) (int32_t) l11);
	l7 = std_core$write_int(l10, l7, l12);
	l7 = std_core$write_string_at(l10, l7, 260u);
	l12 = vader_vm$element_count(l8);
	l7 = std_core$write_int(l10, l7, l12);
	l7 = std_core$write_string_at(l10, l7, 428u);
	t2 = std_core$finish_buffer(l10, l7);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t2;
	_a1_obj->f_trace = 0u;
	t0 = (void*) _a1_obj;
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
		l8 = std_core$write_string_at(l7, l8, 2425u);
		l9 = ((int64_t) (int32_t) l4);
		l8 = std_core$write_int(l7, l8, l9);
		t0 = std_core$finish_buffer(l7, l8);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((uint8_t) l6.payload.i);
	t2 = vader_core_bytecode$size_of_val_type(l5);
	l8 = ((int64_t) (int32_t) t2);
	l9 = vader_chk_mul(i64, l3, l8);
	l7 = vader_vm$c_bytes(l2, l9);
	vader_array_t* _a1_arr = vader_array_reserve(938u, (int64_t) l3, VADER_ARRAY_KIND_BOXED, 3842u);
	l10 = (void*) _a1_arr;
	l9 = INT64_C(0);
	while ((l9 < l3)) {
		l11 = vader_chk_mul(i64, l9, l8);
		l6 = vader_vm$written_scalar(l7, l11, l8, l5);
		vader_array_push((vader_array_t*) l10, l6);
		l9 = (l9 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2792u);
	_a2_obj->f_type_id = l1;
	_a2_obj->f_elements = l10;
	_a2_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a2_obj;
	vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a3_obj, 2807u);
	_a3_obj->f_value = vader_ref_box(t1);
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_vm$elements_of(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u)) {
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
	l6 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_body_pc;
	l7 = ((int32_t) (int64_t) l1);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l3 = (void*) _a2_arr;
	l4 = vader_vm$new_run_host();
	l5 = vader_vm$scratch_frame();
	vader_array_t* _a3_arr = vader_array_new(885u, 0u, VADER_ARRAY_KIND_REF, 2820u);
	l6 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l8 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l9 = (void*) _a6_arr;
	t0 = (void*) &vader_data_110;
	vader_array_t* _a7_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
	l10 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_vm$RegMachine_t* _a8_obj = (vader_struct_vader_vm$RegMachine_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegMachine_t));
	vader_obj_header_init(_a8_obj, 2821u);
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
	vader_string_t l31 = 0;
	int32_t t0;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	bool t3;
	vader_string_t t4 = 0;
	int64_t t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[14] = {
		&l27, &l29, &t2, &l13, &l14, &l15, &l17, &l18, &l19, &l20, &t1, &l30, &l31, &t4,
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
		vader_host_std_core$Runtime$panic(759u);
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
		vader_array_t* _a2_arr = vader_array_new(427u, 6u, VADER_ARRAY_KIND_I64, 1137u);
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 5u] = (int64_t) l6;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 4u] = (int64_t) l5;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 3u] = (int64_t) l4;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 2u] = (int64_t) l3;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 1u] = (int64_t) l2;
		((int64_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (int64_t) l1;
		l17 = (void*) _a2_arr;
		vader_array_t* _a3_arr = vader_array_new(432u, 6u, VADER_ARRAY_KIND_F64, 1143u);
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
			t2 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l23, 1138u);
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
		if (l27.tag == 2831u) {
			l13 = ((vader_struct_vader_vm$VmState_t*) l14)->f_reg;
			vader_vm$unwind(l14, l13, l19, false);
			t1 = l29.payload.obj;
			l30 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
			t1 = l29.payload.obj;
			l31 = ((vader_struct_vader_vm$Trap_t*) t1)->f_trace;
			t4 = concat_3(3009u, l30, l31);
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
			l27 = vader_vm$lent_word(t2, l21, INT32_C(0), 2037u, 3467u);
			l29 = l27;
			if (l27.tag == 2831u) {
				t1 = l29.payload.obj;
				l30 = ((vader_struct_vader_vm$Trap_t*) t1)->f_message;
				t4 = concat_2(3009u, l30);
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
		t0 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l4, 1138u);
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
	l7 = std_core$write_string_at(l6, l7, 3639u);
	l7 = std_core$write_int(l6, l7, l4);
	l7 = std_core$write_string_at(l6, l7, 269u);
	l4 = vader_array_length(((vader_array_t*) l2));
	l7 = std_core$write_int(l6, l7, l4);
	l5 = std_core$finish_buffer(l6, l7);
	l8 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_name;
	t2 = concat_4(2683u, l8, 393u, l5);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t2;
	_a0_obj->f_trace = 0u;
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
		t0 = concat_3(3299u, l1, 392u);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((int32_t) l2.payload.i);
	{ vader_box_t __vret = vader_box_i32(1136u, t2); vader_gc_top = gc_frame.prev; return __vret; }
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
	vader_array_t* _a0_arr = vader_array_new(881u, 0u, VADER_ARRAY_KIND_REF, 2815u);
	l3 = (void*) _a0_arr;
	vader_struct_vader_vm$PauseCtx_t* _a1_obj = (vader_struct_vader_vm$PauseCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseCtx_t));
	vader_obj_header_init(_a1_obj, 2814u);
	_a1_obj->f_reason = 2713u;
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
	l3 = vader_vm$read_i32(l3, l1, 2272u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l5, 2271u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l7 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = vader_vm$peek_array_mut(l0, l2, l7, 2270u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(4));
	l3 = vader_vm$peek_val(l0, l2);
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l9, 2275u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(5));
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l10 = vader_vm$peek_array_mut(l0, l2, l9, 2274u);
	l11 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2831u)) {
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
		l14 = std_core$write_string_at(l10, l14, 2273u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l15 = ((int64_t) (int32_t) t2);
		l14 = std_core$write_int(l10, l14, l15);
		t3 = std_core$finish_buffer(l10, l14);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t3;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l14 = vader_chk_add(i64, l13, l2);
	l15 = vader_vm$element_count(l6);
	if ((l14 > l15)) {
		l10 = (void*) vader_buffer_new((size_t) INT64_C(103));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l10, l14, 2269u);
		t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l15 = ((int64_t) (int32_t) t2);
		l14 = std_core$write_int(l10, l14, l15);
		t3 = std_core$finish_buffer(l10, l14);
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = t3;
		_a1_obj->f_trace = 0u;
		t1 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_reserve(938u, (int64_t) l2, VADER_ARRAY_KIND_BOXED, 3842u);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l1 = vader_vm$peek_array_mut(l0, l2, l3, 2283u);
	l4 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l5 = vader_vm$peek_owned_array(l0, l2, l3, 2282u);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2831u)) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l3 = vader_vm$read_i32(l3, l1, 2287u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l5 = vader_vm$peek_array_mut(l0, l2, l6, 2288u);
	l7 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_vm$clamp_nonneg(l1);
	l8 = vader_vm$element_count(l5);
	t0 = vader_chk_mul(i64, l2, l8);
	vader_array_t* _a0_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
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
	vader_obj_header_init(_a1_obj, 2792u);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l3 = vader_vm$read_i32(l3, l4, 2290u);
	l5 = l3;
	if (l3.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((int32_t) l3.payload.i);
	t0 = vader_vm$clamp_nonneg(t2);
	vader_array_t* _a0_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
	l6 = (void*) _a0_arr;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	t2 = ((vader_struct_vader_core_bytecode$ArrayReserve_t*) l1)->f_type_id;
	vader_struct_vader_vm$ArrayVal_t* _a1_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a1_obj, 2792u);
	_a1_obj->f_type_id = t2;
	_a1_obj->f_elements = l6;
	_a1_obj->f_raw = vader_box_obj(0u, NULL).payload.obj;
	l6 = (void*) _a1_obj;
	vader_vm$push_val(l0, l2, vader_ref_box(l6));
	t2 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_chk_add(i32, t2, INT32_C(1));
	((vader_struct_vader_vm$Frame_t*) l0)->f_pc = l4;
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l4 = vader_vm$read_i32(l4, l2, 2293u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(2));
	l4 = vader_vm$peek_val(l0, l3);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$read_i32(l4, l6, 2294u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	l8 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l7 = vader_vm$peek_array_mut(l0, l3, l8, 2295u);
	l9 = l7;
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2831u)) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l3 = vader_vm$read_string(l3, l4, 2382u);
	l5 = l3;
	if (l3.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3.payload.s;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l3 = vader_vm$peek_val(l0, l2);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_i32(l3, l6, 2380u);
	l5 = l3;
	if (l3.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(3));
	l3 = vader_vm$peek_val(l0, l2);
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l7 = vader_vm$read_obj(l3, l6, 2381u);
	l8 = l7;
	if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = (int64_t) vader_string_byte_len(l1);
	l9 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l7)->f_bytes));
	l6 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$check_byte_range(l4, l2, l9, 2379u, l6);
	l5 = l3;
	if (l3.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	if (l3.tag == 2831u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l3.payload.i);
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	l5 = (void*) _a0_arr;
	t1 = vader_vm$zero_value();
	vader_array_t* _a1_arr = vader_array_new(938u, 1u, VADER_ARRAY_KIND_BOXED, 3842u);
	vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = t1;
	l6 = (void*) _a1_arr;
	t0 = vader_vm$run_entry(l0, l2, l5, l6, true, vader_box_obj(0u, NULL).payload.obj, vader_box_obj(0u, NULL).payload.obj);
	l5 = vader_vm$after_entry(t0, 3689u);
	if (!((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2826u || ((vader_obj_header_t*) l5)->type_index == 2831u)))) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)];
		vader_struct_vader_vm$ValueOk_t* _a3_obj = (vader_struct_vader_vm$ValueOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ValueOk_t));
		vader_obj_header_init(_a3_obj, 2833u);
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
	l3 = vader_vm$read_string(l3, l4, 3594u);
	l5 = l3;
	if (l3.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l3.payload.s;
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(1));
	l3 = vader_vm$peek_val(l0, l2);
	l4 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$read_string(l3, l4, 3594u);
	l5 = l3;
	if (l3.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = 2766u;
		_a0_obj->f_trace = 0u;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(14)) {
		t1 = vader_vm$zero_value();
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2807u);
		_a1_obj->f_value = t1;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(10)) {
		vader_struct_vader_vm$HostOk_t* _a2_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a2_obj, 2807u);
		_a2_obj->f_value = vader_box_bool(1122u, ((int32_t) (int64_t) (l1 & INT64_C(4294967295))) != INT32_C(0));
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
		vader_obj_header_init(_a3_obj, 2807u);
		_a3_obj->f_value = vader_box_i64(1126u, l1);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_vm$word_of_class(l1, l0);
	vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a4_obj, 2807u);
	_a4_obj->f_value = vader_box_i32(1125u, ((int32_t) (int64_t) t2));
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
	if (!(l0.tag == 1126u)) {
		l4 = vader_vm$representation_of(l0);
		l5 = l2;
		l6 = (int64_t) vader_string_byte_len(l5);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(39) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l7, l6, 2765u);
		l6 = std_core$write_string_at(l7, l6, l5);
		l6 = std_core$write_string_at(l7, l6, 1472u);
		l8 = vader_chk_add(i64, l3, INT64_C(1));
		l6 = std_core$write_int(l7, l6, l8);
		l5 = std_core$finish_buffer(l7, l6);
		t0 = vader_vm$read_i64(l4, l1, l5);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l0.payload.i);
	{ vader_box_t __vret = vader_box_i64(1126u, t1); vader_gc_top = gc_frame.prev; return __vret; }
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
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1950u)) {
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
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1951u)) {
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
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1947u))) {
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
		vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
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
	vader_array_t* _a1_arr = vader_array_reserve(427u, (int64_t) l4, VADER_ARRAY_KIND_I64, 1137u);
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
	vader_obj_header_init(_a3_obj, 1453u);
	_a3_obj->f_cap_0 = l2;
	t2 = (void*) _a3_obj;
	vader_fn_t* _a4_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a4_closure, 1012u);
	_a4_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_5;
	_a4_closure->env = t2;
	l3 = (void*) _a4_closure;
	l3 = std_sort$sort__i64(l9, l3);
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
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
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1133u, l15));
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
			vader_obj_header_init(_a0_obj, 2813u);
			_a0_obj->f_value = INT32_C(0);
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_vm$register_value(l0, INT64_C(0));
		l4 = vader_vm$read_i32(t1, INT32_C(0), 3476u);
		l5 = l4;
		if (l4.tag == 2831u) {
			t0 = l5.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int32_t) l4.payload.i);
		vader_struct_vader_vm$Ok_t* _a1_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
		vader_obj_header_init(_a1_obj, 2813u);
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
		vader_obj_header_init(_a3_obj, 2813u);
		_a3_obj->f_value = INT32_C(0);
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$Ok_t* _a4_obj = (vader_struct_vader_vm$Ok_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Ok_t));
	vader_obj_header_init(_a4_obj, 2813u);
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
	if (!(l1.tag == 2828u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	t0 = l1.payload.obj;
	l2 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
	vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1950u)) {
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
		if ((t2.tag == 2792u || t2.tag == 2793u || t2.tag == 2800u || t2.tag == 2812u || t2.tag == 2828u)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		l5 = (l5 + INT64_C(1));
	}
	t0 = l1.payload.obj;
	l2 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
	t0 = l1.payload.obj;
	l3 = std_core$clone__vader_vm_ArrayVal___vader_vm_ArrayView___vader_vm_BoolVal___vader_vm_CharVal___vader_vm_F64Val___vader_vm_FnVal___vader_vm_I32Val___vader_vm_I64Val___vader_vm_NominalVal___vader_vm_NullVal___vader_vm_ObjVal___vader_vm_StringVal___vader_vm_StructVal___vader_vm_TypeVal___vader_vm_VoidVal(((vader_struct_vader_vm$StructVal_t*) t0)->f_fields);
	vader_struct_vader_vm$StructVal_t* _a2_obj = (vader_struct_vader_vm$StructVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StructVal_t));
	vader_obj_header_init(_a2_obj, 2828u);
	_a2_obj->f_type_id = l2;
	_a2_obj->f_fields = l3;
	t0 = (void*) _a2_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$float_argument(uint8_t l0, double l1) {
	double t0;
	if (!(l0 == INT32_C(8))) {
		return vader_box_f64(1124u, l1);
	}
	t0 = vader_vm$float_from_bits((uint64_t) (int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = l1 }).__vu), INT64_C(4));
	return vader_box_f64(1124u, t0);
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
	}
	l8 = (void*) vader_buffer_new((size_t) INT64_C(98));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l8, l7, 2570u);
	l7 = std_core$write_int(l8, l7, l4);
	l7 = std_core$write_string_at(l8, l7, 310u);
	l7 = std_core$write_int(l8, l7, l6);
	l7 = std_core$write_string_at(l8, l7, 124u);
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
	l4 = std_core$write_string_at(l5, l4, 178u);
	l6 = ((int64_t) (int32_t) l0);
	l4 = std_core$write_int(l5, l4, l6);
	l4 = std_core$write_string_at(l5, l4, 262u);
	l6 = ((int64_t) (int32_t) l1);
	l4 = std_core$write_int(l5, l4, l6);
	t0 = std_core$finish_buffer(l5, l4);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
	if (l7.tag == 2831u) {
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
			l15 = std_core$write_string_at(l17, l15, 2765u);
			l15 = std_core$write_string_at(l17, l15, l13);
			l15 = std_core$write_string_at(l17, l15, 1477u);
			l16 = ((int64_t) (int32_t) l2);
			l15 = std_core$write_int(l17, l15, l16);
			l15 = std_core$write_string_at(l17, l15, 646u);
			l15 = std_core$write_string_at(l17, l15, l14);
			l15 = std_core$write_string_at(l17, l15, 1642u);
			t1 = std_core$finish_buffer(l17, l15);
			vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a2_obj, 2831u);
			_a2_obj->f_message = t1;
			_a2_obj->f_trace = 0u;
			t0 = (void*) _a2_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l15 = ((vader_struct_vader_core_bytecode$CLayout_t*) l12)->f_size;
		vader_struct_vader_vm$ResultMirror_t* _a3_obj = (vader_struct_vader_vm$ResultMirror_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ResultMirror_t));
		vader_obj_header_init(_a3_obj, 2823u);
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
	vader_obj_header_init(_a4_obj, 2801u);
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
	vader_array_t* _a0_arr = vader_array_reserve(425u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1133u);
	l1 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_code;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_name;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1133u, l5));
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
	t1 = concat_3(1430u, l2, 1480u);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t1;
	_a1_obj->f_trace = 0u;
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
		l1 = vader_box_i32(1125u, INT32_C(0));
		return l1;
	}
	if (l0 == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(7);
	}
	if (l2) {
		l1 = vader_box_i64(1126u, INT64_C(0));
	} else {
		if (l0 == INT32_C(8)) {
			l2 = true;
		} else {
			l2 = l0 == INT32_C(9);
		}
		if (l2) {
			l1 = vader_box_f64(1124u, 0.0);
		} else if (l0 == INT32_C(10)) {
			l1 = vader_box_bool(1122u, false);
		} else if (l0 == INT32_C(11)) {
			l1 = vader_box_i32(1123u, (int32_t) ((uint32_t) 0));
		} else if (l0 == INT32_C(12)) {
			l1 = vader_box_string(1128u, 0u);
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
			t0 = (void*) &vader_data_110;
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
	vader_array_t* _a0_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1148u);
	l1 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l2 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1518u);
	_a3_obj->f_ekeys = l0;
	_a3_obj->f_evals = l1;
	_a3_obj->f_index = l2;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l0 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l1 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l2 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1148u);
	l3 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l4 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i64__Any___t* _a8_obj = (vader_struct_std_collections$Map__i64__Any___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__Any___t));
	vader_obj_header_init(_a8_obj, 1520u);
	_a8_obj->f_ekeys = l2;
	_a8_obj->f_evals = l3;
	_a8_obj->f_index = l4;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a8_obj;
	vader_struct_vader_vm$GuestThreads_t* _a9_obj = (vader_struct_vader_vm$GuestThreads_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$GuestThreads_t));
	vader_obj_header_init(_a9_obj, 2806u);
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
	if (!(l0.tag == 2828u)) {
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
	if (!(l4.tag == 1126u)) {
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1936u)) {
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
	l8 = concat_2(l3, 173u);
	l7 = vader_vm$read_i64(l7, l2, l8);
	l9 = l7;
	if (l7.tag == 2831u) {
		t0 = l9.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int64_t) l7.payload.i);
	l11 = vader_chk_add(i64, l1, INT64_C(1));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
	l7 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11];
	l8 = concat_2(l3, 151u);
	l10 = vader_vm$read_array(l7, l2, l8);
	l12 = l10;
	if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2831u)) {
		{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l11 = vader_chk_add(i64, l1, INT64_C(2));
	vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l11)
	l7 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l11];
	l8 = concat_2(l3, 176u);
	l13 = vader_vm$read_array(l7, l2, l8);
	l14 = l13;
	if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2831u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l13;
	l11 = vader_vm$element_count(l10);
	l8 = concat_2(l3, 152u);
	l13 = vader_vm$array_bytes(l10, l11, l2, l8);
	l14 = l13;
	if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2831u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = l13;
	vader_vm$own_bytes(l12);
	l12 = vader_vm$elements_of(l12);
	vader_array_t* _a3_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l13 = (void*) _a3_arr;
	l11 = INT64_C(0);
	l15 = vader_array_length(((vader_array_t*) l12));
	while ((l11 < l15)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
		l7 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
		l8 = concat_2(l3, 177u);
		l9 = vader_vm$read_i64(l7, l2, l8);
		l16 = l9;
		if (l9.tag == 2831u) {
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
		t3 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) l6, 1138u);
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
	vader_obj_header_init(_a8_obj, 2807u);
	_a8_obj->f_value = vader_box_string(1128u, l8);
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
	l5 = vader_vm$read_fn(t0, l4, 2450u);
	l7 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2831u)) {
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
		t1 = vader_vm$fn_index_trap(l8, l4, 2447u);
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
		l11 = 66u;
	}
	l12 = ((vader_struct_vader_vm$RegFunction_t*) l7)->f_name;
	l10 = (int64_t) vader_string_byte_len(l11);
	l13 = (int64_t) vader_string_byte_len(l12);
	l10 = (l10 + l13);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(139) + l10));
	l10 = INT64_C(0);
	l10 = std_core$write_string_at(l5, l10, 2448u);
	l13 = ((int64_t) (int32_t) l4);
	l10 = std_core$write_int(l5, l10, l13);
	l10 = std_core$write_string_at(l5, l10, 628u);
	l10 = std_core$write_int(l5, l10, l6);
	l10 = std_core$write_string_at(l5, l10, l11);
	l10 = std_core$write_string_at(l5, l10, 136u);
	l10 = std_core$write_string_at(l5, l10, l12);
	l10 = std_core$write_string_at(l5, l10, 400u);
	l6 = ((vader_struct_vader_vm$RegFunction_t*) l7)->f_params;
	l10 = std_core$write_int(l5, l10, l6);
	l10 = std_core$write_string_at(l5, l10, 264u);
	t2 = std_core$finish_buffer(l5, l10);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t2;
	_a1_obj->f_trace = 0u;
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
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l3);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(0);
	l5 = (void*) _a2_arr;
	l6 = vader_chk_mul(i64, l3, INT64_C(2));
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) l5, (int64_t) l6);
	l5 = (void*) _a3_arr;
	vader_struct_vader_vm$FunctionTags_t* _a4_obj = (vader_struct_vader_vm$FunctionTags_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$FunctionTags_t));
	vader_obj_header_init(_a4_obj, 2803u);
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
	vader_array_t* _a5_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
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
		t1 = vader_array_read_u8(_a7_slotarr, vader_array_offset(_a7_slotarr) + (size_t) l6, 1138u);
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
	vader_array_t* _a10_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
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
	vader_array_t* _a0_arr = vader_array_reserve(876u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2803u);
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
	vader_obj_header_init(_a0_obj, 1448u);
	_a0_obj->f_cap_0 = l0;
	l2 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a1_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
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
	bool t0;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1976u || ((vader_obj_header_t*) l0)->type_index == 1977u))) {
		return true;
	}
	t0 = vader_core_bytecode$only_computes(l0);
	return t0;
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
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l21 = NULL;
	void* l26 = NULL;
	void* l30 = NULL;
	void* l31 = NULL;
	void* l37 = NULL;
	void* l42 = NULL;
	void* l45 = NULL;
	void* l46 = NULL;
	bool l7;
	int64_t l8, l9, l27, l28, l34, l35, l39, l41, l43, l44;
	int32_t l15, l18, l19, l20, l22, l23, l24, l32, l36, l38, l47, l48;
	vader_box_t l25 = vader_box_null(), l33 = vader_box_null();
	uint8_t l29;
	vader_string_t l40 = 0;
	bool t0, t2;
	int64_t t1, t4;
	vader_box_t t3 = vader_box_null();
	int32_t t5;
	void* t6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 22u, .natoms = 1u };
	void* gc_roots[26] = {
		&l25, &l33, &t3, &l0, &l1, &l3, &l4, &l5, &l6, &l10, &l11, &l12, &l13, &l14, &l16, &l17,
		&l21, &l26, &l30, &l31, &l37, &l42, &l45, &l46, &t6, &l40,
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
	vader_obj_header_init(_a1_obj, 1452u);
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
	vader_array_t* _a3_arr = vader_array_new(908u, 0u, VADER_ARRAY_KIND_REF, 3261u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(912u, 0u, VADER_ARRAY_KIND_REF, 3330u);
	l6 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l10 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(913u, 0u, VADER_ARRAY_KIND_REF, 3353u);
	l11 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l12 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(522u, 0u, VADER_ARRAY_KIND_REF, 1943u);
	l13 = (void*) _a8_arr;
	l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_locals;
	vader_array_push_all((vader_array_t*) l13, (vader_array_t*) l14);
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_signature)->f_params));
	l15 = ((int32_t) (int64_t) t1);
	vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l14 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l16 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l17 = (void*) _a11_arr;
	vader_struct_std_collections$Map__i32__i32_t* _a12_obj = (vader_struct_std_collections$Map__i32__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__i32_t));
	vader_obj_header_init(_a12_obj, 1468u);
	_a12_obj->f_ekeys = l14;
	_a12_obj->f_evals = l16;
	_a12_obj->f_index = l17;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l14 = (void*) _a12_obj;
	l8 = INT64_C(0);
	l9 = vader_array_length(((vader_array_t*) l4));
	while ((l8 < l9)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		l16 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l8);
		t1 = vader_array_length(((vader_array_t*) l5));
		l18 = ((int32_t) (int64_t) t1);
		vader_array_push_i32((vader_array_t*) l12, l18);
		vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_debug);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l8)
		l17 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l8);
		if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 1972u)) {
			l19 = ((vader_struct_vader_core_bytecode$Call_t*) l16)->f_function_index;
			vader_array_t* _a15_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l19)
			t0 = ((uint8_t*) _a15_slotarr->buf->slots)[vader_array_offset(_a15_slotarr) + (size_t) l19];
			t2 = t0;
			if (t2) {
				l20 = ((vader_struct_vader_core_bytecode$Call_t*) l16)->f_function_index;
				vader_array_t* _a16_slotarr = ((vader_array_t*) l0);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l20)
				l21 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l20);
				t1 = vader_array_length(((vader_array_t*) l13));
				l22 = ((int32_t) (int64_t) t1);
				l23 = vader_chk_add(i32, l15, l22);
				l24 = ((vader_struct_vader_core_bytecode$Call_t*) l16)->f_function_index;
				l25 = std_collections$put_absent__i32__i32(l14, l24, l23);
				if (l25.tag == 0u) {
					l26 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_signature)->f_params;
					l27 = vader_array_length(((vader_array_t*) l26));
					l28 = INT64_C(0);
					while ((l28 < l27)) {
						vader_array_t* _a17_slotarr = ((vader_array_t*) l26);
						VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
						t3 = vader_array_read_u8(_a17_slotarr, vader_array_offset(_a17_slotarr) + (size_t) l28, 1138u);
						l29 = ((uint8_t) t3.payload.i);
						vader_struct_vader_core_bytecode$BcLocal_t* _a18_obj = (vader_struct_vader_core_bytecode$BcLocal_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcLocal_t));
						vader_obj_header_init(_a18_obj, 1943u);
						_a18_obj->f_name = 3027u;
						_a18_obj->f_val = l29;
						l30 = (void*) _a18_obj;
						vader_array_push_ref((vader_array_t*) l13, l30);
						l28 = (l28 + INT64_C(1));
					}
					l31 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_locals;
					vader_array_push_all((vader_array_t*) l13, (vader_array_t*) l31);
				}
				l33 = l25;
				if (l33.tag == 0u) {
					l32 = l23;
				} else {
					l32 = ((int32_t) l33.payload.i);
				}
				l34 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_signature)->f_params));
				l35 = INT64_C(0);
				while ((l35 < l34)) {
					t1 = vader_chk_sub(i64, l34, INT64_C(1));
					t4 = vader_chk_sub(i64, t1, l35);
					l36 = ((int32_t) (int64_t) t4);
					t5 = vader_chk_add(i32, l32, l36);
					vader_struct_vader_core_bytecode$LocalSet_t* _a19_obj = (vader_struct_vader_core_bytecode$LocalSet_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$LocalSet_t));
					vader_obj_header_init(_a19_obj, 2056u);
					_a19_obj->f_slot = t5;
					l37 = (void*) _a19_obj;
					vader_array_push_ref((vader_array_t*) l5, l37);
					vader_array_push_ref((vader_array_t*) l6, l17);
					l38 = ((int32_t) (int64_t) l8);
					vader_array_push_i32((vader_array_t*) l10, l38);
					vader_array_push_ref((vader_array_t*) l11, vader_box_obj(0u, NULL).payload.obj);
					l35 = (l35 + INT64_C(1));
				}
				l39 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_body));
				l40 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_name;
				l41 = vader_array_length(((vader_array_t*) l5));
				vader_struct_vader_core_bytecode$InlinedCall_t* _a20_obj = (vader_struct_vader_core_bytecode$InlinedCall_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$InlinedCall_t));
				vader_obj_header_init(_a20_obj, 2050u);
				_a20_obj->f_callee = l40;
				_a20_obj->f_call = l17;
				_a20_obj->f_start = l41;
				l42 = (void*) _a20_obj;
				l43 = INT64_C(0);
				l44 = vader_chk_sub(i64, l39, INT64_C(1));
				while ((l43 < l44)) {
					vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_body);
					VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l43)
					t6 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l43);
					l45 = vader_vm$relocated(t6, l32);
					vader_array_push_ref((vader_array_t*) l5, l45);
					vader_array_t* _a22_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l21)->f_debug);
					VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l43)
					l46 = vader_array_ref_load_obj(_a22_slotarr->buf, vader_array_offset(_a22_slotarr) + (size_t) l43);
					vader_array_push_ref((vader_array_t*) l6, l46);
					l47 = ((int32_t) (int64_t) l8);
					vader_array_push_i32((vader_array_t*) l10, l47);
					vader_array_push_ref((vader_array_t*) l11, l42);
					l43 = (l43 + INT64_C(1));
					VADER_POLL()
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
		}
		vader_array_push_ref((vader_array_t*) l5, l16);
		vader_array_push_ref((vader_array_t*) l6, l17);
		l48 = ((int32_t) (int64_t) l8);
		vader_array_push_i32((vader_array_t*) l10, l48);
		vader_array_push_ref((vader_array_t*) l11, vader_box_obj(0u, NULL).payload.obj);
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l4 = l3;
	l40 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_name;
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_is_main;
	l4 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l4)->f_signature;
	l3 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l3)->f_jump_table;
	l8 = vader_array_length(((vader_array_t*) l5));
	l3 = vader_core_bytecode$remap_jump_table(l3, l12, l8);
	vader_struct_vader_core_bytecode$BcFunction_t* _a23_obj = (vader_struct_vader_core_bytecode$BcFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$BcFunction_t));
	vader_obj_header_init(_a23_obj, 1940u);
	_a23_obj->f_name = l40;
	_a23_obj->f_is_main = l7;
	_a23_obj->f_signature = l4;
	_a23_obj->f_locals = l13;
	_a23_obj->f_body = l5;
	_a23_obj->f_debug = l6;
	_a23_obj->f_jump_table = l3;
	_a23_obj->f_source_pc = l10;
	_a23_obj->f_inlined = l11;
	t6 = (void*) _a23_obj;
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
	vader_array_t* _a0_arr = vader_array_reserve(423u, (int64_t) t0, VADER_ARRAY_KIND_BOOL, 1131u);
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
	vader_array_t* _a2_arr = vader_array_reserve(519u, (int64_t) t0, VADER_ARRAY_KIND_REF, 1940u);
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
	vader_obj_header_init(_a3_obj, 1969u);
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

static void* vader_vm$inlined_at(void* l0, int64_t l1) {
	int64_t l2;
	void* t0;
	if ((l1 < INT64_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_inlined));
	if (!((l1 >= l2))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_inlined);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return t0;
	}
	return vader_box_obj(0u, NULL).payload.obj;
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

static vader_string_t vader_vm$integer_text(void* l0, int64_t l1, uint8_t l2) {
	int64_t l3, l5;
	void* l4 = NULL;
	uint64_t l6;
	int64_t t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	l3 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l1];
	l3 = vader_core_bytecode$cell_value(l2, l3);
	if (l2 == INT32_C(7)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l5 = INT64_C(0);
		t0 = l3;
		l6 = (uint64_t) (int64_t) t0;
		l5 = std_core$write_unsigned(l4, l5, l6);
		t1 = std_core$finish_buffer(l4, l5);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l5 = INT64_C(0);
	l5 = std_core$write_int(l4, l5, l3);
	t1 = std_core$finish_buffer(l4, l5);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_vm$is_boxed(void* l0) {
	return (l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1923u || ((vader_obj_header_t*) l0)->type_index == 1924u || ((vader_obj_header_t*) l0)->type_index == 1927u || ((vader_obj_header_t*) l0)->type_index == 1929u || ((vader_obj_header_t*) l0)->type_index == 1930u || ((vader_obj_header_t*) l0)->type_index == 1931u || ((vader_obj_header_t*) l0)->type_index == 1932u || ((vader_obj_header_t*) l0)->type_index == 1934u || ((vader_obj_header_t*) l0)->type_index == 1957u || ((vader_obj_header_t*) l0)->type_index == 1958u || ((vader_obj_header_t*) l0)->type_index == 1961u || ((vader_obj_header_t*) l0)->type_index == 1962u || ((vader_obj_header_t*) l0)->type_index == 1963u || ((vader_obj_header_t*) l0)->type_index == 1966u || ((vader_obj_header_t*) l0)->type_index == 1967u || ((vader_obj_header_t*) l0)->type_index == 1968u || ((vader_obj_header_t*) l0)->type_index == 1978u || ((vader_obj_header_t*) l0)->type_index == 1979u || ((vader_obj_header_t*) l0)->type_index == 1990u || ((vader_obj_header_t*) l0)->type_index == 2003u || ((vader_obj_header_t*) l0)->type_index == 2005u || ((vader_obj_header_t*) l0)->type_index == 2006u || ((vader_obj_header_t*) l0)->type_index == 2007u || ((vader_obj_header_t*) l0)->type_index == 2015u || ((vader_obj_header_t*) l0)->type_index == 2022u || ((vader_obj_header_t*) l0)->type_index == 2054u || ((vader_obj_header_t*) l0)->type_index == 2059u || ((vader_obj_header_t*) l0)->type_index == 2060u || ((vader_obj_header_t*) l0)->type_index == 2063u || ((vader_obj_header_t*) l0)->type_index == 2064u || ((vader_obj_header_t*) l0)->type_index == 2068u || ((vader_obj_header_t*) l0)->type_index == 2073u || ((vader_obj_header_t*) l0)->type_index == 2077u || ((vader_obj_header_t*) l0)->type_index == 2079u || ((vader_obj_header_t*) l0)->type_index == 2082u || ((vader_obj_header_t*) l0)->type_index == 2084u || ((vader_obj_header_t*) l0)->type_index == 2086u || ((vader_obj_header_t*) l0)->type_index == 2087u));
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
	t0 = std_core$string$Contains$contains(l0, 3084u);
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
	if (!(l1.tag == 1125u)) {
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
	if (!((t2 != NULL && ((vader_obj_header_t*) t2)->type_index == 2066u))) {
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
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2055u)) {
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
	t0 = std_string$starts_with(l0, 2444u);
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
	t0 = std_core$string$Contains$contains(l0, 2327u);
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
	if (!(l0 == 2991u)) {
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1944u)) {
		return true;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1947u)) {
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
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1] = vader_box_i64(1126u, INT64_C(0));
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
	vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l2] = vader_box_bool(1122u, false);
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
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1936u)) {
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
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1936u))) {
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
		return vader_box_i32(1107u, INT32_C(15));
	}
	l5 = ((vader_struct_vader_core_bytecode$BcArray_t*) l4)->f_element;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
	if (!((l4 != NULL && (((vader_obj_header_t*) l4)->type_index == 1944u || ((vader_obj_header_t*) l4)->type_index == 1947u)))) {
		return vader_box_obj(0u, NULL);
	}
	t1 = vader_vm$is_lendable_element(VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l4));
	if (!(t1)) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_i32(1107u, (int32_t)(uint32_t) VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$BcNominal_t, f_val, l4));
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
	if (l0.tag == 1126u) {
		t0 = ((int64_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_i64(1126u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1125u) {
		t1 = ((int32_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_i64(1126u, ((int64_t) (int32_t) t1)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0.tag == 1124u)) {
		l5 = l0;
		l6 = concat_4(2765u, l3, 1431u, l4);
		t2 = vader_vm$read_scalar_word(l5, l2, l6);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((double) l0.payload.f);
	t4 = vader_vm$float_bits(t3, l1);
	{ vader_box_t __vret = vader_box_i64(1126u, ((int64_t) (uint64_t) t4)); vader_gc_top = gc_frame.prev; return __vret; }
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
	l2 = vader_vm$read_struct(l0, l1, 3390u);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2831u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) l2)->f_fields);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
	VADER_SATB_BOX(_a0_slotarr->buf, vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)]);
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)] = vader_box_i32(1125u, INT32_C(0));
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
	l3 = vader_vm$stack_i32(l0, l2, 3154u, 3336u);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int32_t) l3.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l2 = vader_chk_sub(i64, t0, INT64_C(2));
	l5 = vader_vm$stack_obj(l0, l2, 3154u);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l6); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l5)->f_bytes));
	l8 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l3 = vader_vm$check_byte_range(l1, INT64_C(1), l7, 3154u, l8);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int64_t) l3.payload.i);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l5)->f_bytes);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t2 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l2, 1138u);
	t3 = ((uint8_t) t2.payload.i);
	{ vader_box_t __vret = vader_box_i32(1138u, (int32_t)(uint32_t) t3); vader_gc_top = gc_frame.prev; return __vret; }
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
	vader_obj_header_init(_a0_obj, 2816u);
	_a0_obj->f_id = INT32_C(1);
	_a0_obj->f_name = 3191u;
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
	vader_obj_header_init(_a1_obj, 2818u);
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
	t0 = ((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l3];
	if (!(t0 != l4)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
	}
	l6 = (void*) vader_buffer_new((size_t) INT64_C(113));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l6, l7, 3430u);
	l7 = std_core$write_int(l6, l7, l3);
	l7 = std_core$write_string_at(l6, l7, 318u);
	l7 = std_core$write_int(l6, l7, l4);
	l7 = std_core$write_string_at(l6, l7, 311u);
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
		t1 = vader_array_read_u8(_a1_slotarr, vader_array_offset(_a1_slotarr) + (size_t) l9, 1138u);
		l10 = ((uint8_t) t1.payload.i);
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1138u);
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
	t0 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l2, 1138u);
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
	if (l0.tag == 1125u) {
		t1 = ((int32_t) l0.payload.i);
		l4 = ((int64_t) (int32_t) t1);
	} else {
		if (!(l0.tag == 1126u)) {
			return l0;
		}
		l4 = ((int64_t) l0.payload.i);
	}
	if (l1 == INT32_C(0)) {
		l3 = true;
		t1 = vader_vm$truncate_to_width(l4, l2, l3);
		return vader_box_i32(1125u, t1);
	}
	l3 = l1 == INT32_C(1);
	t1 = vader_vm$truncate_to_width(l4, l2, l3);
	return vader_box_i32(1125u, t1);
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	if (((int32_t) t0.payload.i) != INT32_C(0)) {
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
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
	vader_array_t* _a0_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1131u);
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
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l6 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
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
	vader_array_t* _a12_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a12_arr->buf->slots)[vader_array_offset(_a12_arr) + 0u] = (int64_t) INT64_C(-1);
	l4 = (void*) _a12_arr;
	l3 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a13_arr = vader_array_repeat((vader_array_t*) l4, (int64_t) l3);
	l4 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
	((uint8_t*) _a14_arr->buf->slots)[vader_array_offset(_a14_arr) + 0u] = (uint8_t) INT32_C(0);
	l8 = (void*) _a14_arr;
	t2 = vader_array_length(((vader_array_t*) l6));
	l3 = vader_chk_mul(i64, t2, l2);
	vader_array_t* _a15_arr = vader_array_repeat((vader_array_t*) l8, (int64_t) l3);
	l8 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l12 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(423u, 1u, VADER_ARRAY_KIND_BOOL, 1131u);
	((uint8_t*) _a17_arr->buf->slots)[vader_array_offset(_a17_arr) + 0u] = (uint8_t) false;
	l13 = (void*) _a17_arr;
	l3 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a18_arr = vader_array_repeat((vader_array_t*) l13, (int64_t) l3);
	l13 = (void*) _a18_arr;
	vader_struct_vader_vm$Blocks_t* _a19_obj = (vader_struct_vader_vm$Blocks_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Blocks_t));
	vader_obj_header_init(_a19_obj, 2795u);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	l0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1136u);
	((int32_t*) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = (int32_t) INT32_C(0);
	l1 = (void*) _a1_arr;
	vader_struct_vader_vm$RunHost_t* _a2_obj = (vader_struct_vader_vm$RunHost_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RunHost_t));
	vader_obj_header_init(_a2_obj, 2824u);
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
	vader_array_t* _a0_arr = vader_array_reserve(428u, (int64_t) t0, VADER_ARRAY_KIND_U8, 1138u);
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
	vader_obj_header_init(_a1_obj, 2829u);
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
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1944u)) {
		t1 = ((int32_t) l1.payload.i);
		return vader_box_i32(1136u, t1);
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
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1976u || ((vader_obj_header_t*) l1)->type_index == 1977u))) {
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
	if (l4.tag == 2831u) {
		t0 = l5.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l4.payload.i);
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
	((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1137u, t1));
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
	vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1742u);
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
	t1 = concat_4(596u, l0, 579u, l1);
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
		if (l0.tag == 1126u) {
			t0 = ((int64_t) l0.payload.i);
			if (t0 == INT64_C(0)) {
				t1 = (void*) &vader_data_110;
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
	l1 = 2444u;
	l2 = l0;
	l3 = (int64_t) vader_string_byte_len(l1);
	l4 = (int64_t) vader_string_byte_len(l2);
	l3 = (l3 + l4);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l3));
	l3 = INT64_C(0);
	l3 = std_core$write_string_at(l5, l3, l1);
	l3 = std_core$write_string_at(l5, l3, 64u);
	l3 = std_core$write_int(l5, l3, INT64_C(1024));
	l3 = std_core$write_string_at(l5, l3, 435u);
	l3 = std_core$write_string_at(l5, l3, l2);
	l3 = std_core$write_string_at(l5, l3, 392u);
	t0 = std_core$finish_buffer(l5, l3);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2793u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l1 = ((vader_struct_vader_vm$ArrayVal_t*) l0)->f_raw;
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = ((vader_struct_vader_vm$StringWindow_t*) l1)->f_length;
	vader_array_t* _a0_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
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
	return vader_box_i64(1137u, (l4 | l5));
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
	l2 = std_core$write_string_at(l3, l2, 2248u);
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
		vader_array_t* _a0_arr = vader_array_new(881u, 0u, VADER_ARRAY_KIND_REF, 2815u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_vm$RegMachine_t*) l1)->f_debug;
	if (l2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(881u, 0u, VADER_ARRAY_KIND_REF, 2815u);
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
	void* l4 = NULL;
	void* l6 = NULL;
	int64_t l5;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	int32_t l9;
	void* t0 = NULL;
	vader_struct_vader_core_bytecode$DebugPos_t _a0_storage = {0};
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .nstack = 1u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l6, &t0, &_a0_storage, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((int64_t) (int32_t) l3);
	l6 = vader_vm$position_at(l1, l5);
	if (l6 == NULL) {
		vader_struct_vader_core_bytecode$DebugPos_t* _a1_obj = &_a0_storage;
		vader_obj_header_init(_a1_obj, 1980u);
		_a1_obj->f_file = 0u;
		_a1_obj->f_line = INT32_C(0);
		_a1_obj->f_column = INT32_C(0);
		l4 = (void*) _a1_obj;
	} else {
		l4 = l6;
	}
	l7 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
	l8 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l4)->f_file;
	l9 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l4)->f_line;
	l4 = vader_vm$project_locals(l2, l3, l1, l0);
	vader_struct_vader_vm$PauseFrame_t* _a2_obj = (vader_struct_vader_vm$PauseFrame_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseFrame_t));
	vader_obj_header_init(_a2_obj, 2815u);
	_a2_obj->f_function_name = l7;
	_a2_obj->f_file = l8;
	_a2_obj->f_line = l9;
	_a2_obj->f_locals = l4;
	t0 = (void*) _a2_obj;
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_stack);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l4 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if ((l4.tag == 2792u || l4.tag == 2793u)) {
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
	l7 = std_core$write_string_at(l9, l7, 131u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 634u);
	l7 = std_core$write_string_at(l9, l7, l6);
	t2 = std_core$finish_buffer(l9, l7);
	vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a2_obj, 2831u);
	_a2_obj->f_message = t2;
	_a2_obj->f_trace = 0u;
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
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
		l3 = vader_box_i32(1125u, ((int32_t) (int64_t) t1));
	} else if (l2 == INT32_C(1)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		t1 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1];
		l3 = vader_box_i64(1126u, t1);
	} else if (l2 == INT32_C(2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		t1 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1];
		l3 = vader_box_f64(1124u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t1) }).__vd));
	} else if (l2 == INT32_C(3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		t1 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1];
		l3 = vader_box_bool(1122u, t1 != INT64_C(0));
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
		l3 = vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l4));
	} else {
		if (!(l2 == INT32_C(5))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t3 = (void*) &vader_data_110;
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
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2831u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2793u))) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l3;
	l7 = (int64_t) vader_string_byte_len(l6);
	l4 = (void*) vader_buffer_new((size_t) (INT64_C(58) + l7));
	l7 = INT64_C(0);
	l7 = std_core$write_string_at(l4, l7, l6);
	l7 = std_core$write_string_at(l4, l7, 131u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l4, l7, l8);
	l7 = std_core$write_string_at(l4, l7, 619u);
	t0 = std_core$finish_buffer(l4, l7);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_vm$peek_val(void* l0, int64_t l1) {
	vader_box_t t0;
	void* t1;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_tag);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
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
	vader_obj_header_init(_a0_obj, 2807u);
	_a0_obj->f_value = vader_box_i64(1126u, l0);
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

static void* vader_vm$position_at(void* l0, int64_t l1) {
	int64_t l2;
	void* t0;
	if ((l1 < INT64_C(0))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug));
	if (!((l1 >= l2))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l0)->f_debug);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
		return t0;
	}
	return vader_box_obj(0u, NULL).payload.obj;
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2835u)) {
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
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2834u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_vm$infer_module_tags(l0, l2);
	l4 = vader_vm$check_module_tags(l0, l2);
	l5 = l4;
	if (l4.tag == 2834u) {
		t0 = l5.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports));
	vader_array_t* _a0_arr = vader_array_reserve(889u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 2921u);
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
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2834u)) {
		{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l6;
	vader_array_t* _a2_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l9 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l10 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__i32_t* _a5_obj = (vader_struct_std_collections$Map__string__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i32_t));
	vader_obj_header_init(_a5_obj, 1570u);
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
	vader_array_t* _a7_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l13 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(941u, 1u, VADER_ARRAY_KIND_REF, 3869u);
	((void**) _a8_arr->buf->slots)[vader_array_offset(_a8_arr) + 0u] = vader_box_obj(0u, NULL).payload.obj;
	l16 = (void*) _a8_arr;
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_imports));
	vader_array_t* _a9_arr = vader_array_repeat((vader_array_t*) l16, (int64_t) l7);
	l16 = (void*) _a9_arr;
	vader_struct_vader_vm$VmState_t* _a10_obj = (vader_struct_vader_vm$VmState_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VmState_t));
	vader_obj_header_init(_a10_obj, 2835u);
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
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1947u)) {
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
	vader_array_t* _a0_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1136u);
	((int32_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int32_t) INT32_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l5);
	l6 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(426u, 1u, VADER_ARRAY_KIND_I32, 1136u);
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
	vader_array_t* _a8_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2817u);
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
	vader_array_t* _a0_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2817u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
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
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1950u)) {
			l7 = ((vader_struct_vader_core_bytecode$BcStruct_t*) l7)->f_fields;
			l6 = vader_array_length(((vader_array_t*) l7));
			l8 = INT64_C(0);
			while ((l8 < l6)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
				l9 = ((vader_struct_vader_core_bytecode$BcField_t*) t1)->f_name;
				vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1133u, l9));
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
			l11 = std_core$write_string_at(l7, l11, 2805u);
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
	vader_array_t* _a0_arr = vader_array_new(883u, 0u, VADER_ARRAY_KIND_REF, 2817u);
	l4 = (void*) _a0_arr;
	if ((l3 < INT32_C(5))) {
		if ((l1.tag == 2792u || l1.tag == 2793u)) {
			t0 = l1.payload.obj;
			t1 = vader_vm$element_count(t0);
			l5 = std_math$min__i64(t1, INT64_C(64));
			l6 = INT64_C(0);
			while ((l6 < l5)) {
				l7 = (void*) vader_buffer_new((size_t) INT64_C(22));
				l8 = INT64_C(0);
				l8 = std_core$write_string_at(l7, l8, 1331u);
				l8 = std_core$write_int(l7, l8, l6);
				l8 = std_core$write_string_at(l7, l8, 1349u);
				l9 = std_core$finish_buffer(l7, l8);
				t0 = l1.payload.obj;
				l10 = vader_vm$element_at(t0, l6);
				l11 = vader_chk_add(i32, l3, INT32_C(1));
				l12 = vader_vm$project_var(l9, l10, l2, l11);
				vader_array_push_ref((vader_array_t*) l4, l12);
				l6 = (l6 + INT64_C(1));
				VADER_POLL()
			}
		} else if (l1.tag == 2828u) {
			t0 = l1.payload.obj;
			l4 = vader_vm$project_struct_fields(t0, l2, l3);
		}
		l9 = vader_vm$display_value(l1);
		vader_struct_vader_vm$PauseVar_t* _a1_obj = (vader_struct_vader_vm$PauseVar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseVar_t));
		vader_obj_header_init(_a1_obj, 2817u);
		_a1_obj->f_name = l0;
		_a1_obj->f_value = l9;
		_a1_obj->f_children = l4;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_vm$display_value(l1);
	vader_struct_vader_vm$PauseVar_t* _a2_obj = (vader_struct_vader_vm$PauseVar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseVar_t));
	vader_obj_header_init(_a2_obj, 2817u);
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
		vader_host_std_core$Runtime$panic(3448u);
		vader_unreachable("a no-return call returned");
	} else {
		l4 = std_collections$Map$std_core$Index$at__AnyObject__i64(((vader_struct_vader_vm$Translation_t*) l0)->f_constants, l2);
		if (l4.tag == 0u) {
			vader_host_std_core$Runtime$panic(3449u);
			vader_unreachable("a no-return call returned");
		} else {
			l3 = ((int64_t) l4.payload.i);
			l2 = ((vader_struct_vader_vm$Translation_t*) l0)->f_stack;
			t0 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l0)->f_code)->f_slots;
			t1 = vader_chk_add(i64, t0, l3);
			l5 = ((int32_t) (int64_t) t1);
			vader_struct_vader_vm$Pending_t* _a0_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
			vader_obj_header_init(_a0_obj, 2818u);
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
	vader_obj_header_init(_a0_obj, 2818u);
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
	if (l2.tag == 1125u) {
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
	if (l2.tag == 1126u) {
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
	} else if (l2.tag == 1124u) {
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
	} else if (l2.tag == 1122u) {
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
	} else if (l2.tag == 1123u) {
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
	} else if (l2.tag == 2811u) {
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
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1990u || ((vader_obj_header_t*) l1)->type_index == 2008u || ((vader_obj_header_t*) l1)->type_index == 2009u || ((vader_obj_header_t*) l1)->type_index == 2010u || ((vader_obj_header_t*) l1)->type_index == 2011u || ((vader_obj_header_t*) l1)->type_index == 2012u || ((vader_obj_header_t*) l1)->type_index == 2013u || ((vader_obj_header_t*) l1)->type_index == 2014u || ((vader_obj_header_t*) l1)->type_index == 2020u || ((vader_obj_header_t*) l1)->type_index == 2021u || ((vader_obj_header_t*) l1)->type_index == 2023u || ((vader_obj_header_t*) l1)->type_index == 2024u || ((vader_obj_header_t*) l1)->type_index == 2025u || ((vader_obj_header_t*) l1)->type_index == 2026u || ((vader_obj_header_t*) l1)->type_index == 2027u || ((vader_obj_header_t*) l1)->type_index == 2054u || ((vader_obj_header_t*) l1)->type_index == 2077u || ((vader_obj_header_t*) l1)->type_index == 2088u || ((vader_obj_header_t*) l1)->type_index == 2093u))) {
		l4 = (uint8_t) 1;
		return l4;
	}
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1926u || ((vader_obj_header_t*) l1)->type_index == 2003u || ((vader_obj_header_t*) l1)->type_index == 2028u || ((vader_obj_header_t*) l1)->type_index == 2029u || ((vader_obj_header_t*) l1)->type_index == 2030u || ((vader_obj_header_t*) l1)->type_index == 2031u || ((vader_obj_header_t*) l1)->type_index == 2032u || ((vader_obj_header_t*) l1)->type_index == 2033u || ((vader_obj_header_t*) l1)->type_index == 2034u || ((vader_obj_header_t*) l1)->type_index == 2040u || ((vader_obj_header_t*) l1)->type_index == 2041u || ((vader_obj_header_t*) l1)->type_index == 2043u || ((vader_obj_header_t*) l1)->type_index == 2044u || ((vader_obj_header_t*) l1)->type_index == 2045u || ((vader_obj_header_t*) l1)->type_index == 2046u || ((vader_obj_header_t*) l1)->type_index == 2047u || ((vader_obj_header_t*) l1)->type_index == 2068u || ((vader_obj_header_t*) l1)->type_index == 2094u || ((vader_obj_header_t*) l1)->type_index == 2099u))) {
		l4 = (uint8_t) 2;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1957u || ((vader_obj_header_t*) l1)->type_index == 1958u || ((vader_obj_header_t*) l1)->type_index == 1986u || ((vader_obj_header_t*) l1)->type_index == 1987u || ((vader_obj_header_t*) l1)->type_index == 1988u || ((vader_obj_header_t*) l1)->type_index == 1989u || ((vader_obj_header_t*) l1)->type_index == 1991u || ((vader_obj_header_t*) l1)->type_index == 1992u || ((vader_obj_header_t*) l1)->type_index == 1993u || ((vader_obj_header_t*) l1)->type_index == 1999u || ((vader_obj_header_t*) l1)->type_index == 2001u || ((vader_obj_header_t*) l1)->type_index == 2002u || ((vader_obj_header_t*) l1)->type_index == 2051u))) {
		l4 = (uint8_t) 4;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1960u || ((vader_obj_header_t*) l1)->type_index == 1961u || ((vader_obj_header_t*) l1)->type_index == 1962u || ((vader_obj_header_t*) l1)->type_index == 1963u || ((vader_obj_header_t*) l1)->type_index == 1994u || ((vader_obj_header_t*) l1)->type_index == 1995u || ((vader_obj_header_t*) l1)->type_index == 1996u || ((vader_obj_header_t*) l1)->type_index == 1997u || ((vader_obj_header_t*) l1)->type_index == 1998u || ((vader_obj_header_t*) l1)->type_index == 2000u || ((vader_obj_header_t*) l1)->type_index == 2015u || ((vader_obj_header_t*) l1)->type_index == 2016u || ((vader_obj_header_t*) l1)->type_index == 2017u || ((vader_obj_header_t*) l1)->type_index == 2018u || ((vader_obj_header_t*) l1)->type_index == 2019u || ((vader_obj_header_t*) l1)->type_index == 2022u || ((vader_obj_header_t*) l1)->type_index == 2035u || ((vader_obj_header_t*) l1)->type_index == 2036u || ((vader_obj_header_t*) l1)->type_index == 2037u || ((vader_obj_header_t*) l1)->type_index == 2038u || ((vader_obj_header_t*) l1)->type_index == 2039u || ((vader_obj_header_t*) l1)->type_index == 2042u || ((vader_obj_header_t*) l1)->type_index == 2063u || ((vader_obj_header_t*) l1)->type_index == 2064u || ((vader_obj_header_t*) l1)->type_index == 2079u || ((vader_obj_header_t*) l1)->type_index == 2082u || ((vader_obj_header_t*) l1)->type_index == 2086u || ((vader_obj_header_t*) l1)->type_index == 2089u || ((vader_obj_header_t*) l1)->type_index == 2090u || ((vader_obj_header_t*) l1)->type_index == 2091u || ((vader_obj_header_t*) l1)->type_index == 2092u || ((vader_obj_header_t*) l1)->type_index == 2095u || ((vader_obj_header_t*) l1)->type_index == 2096u || ((vader_obj_header_t*) l1)->type_index == 2097u || ((vader_obj_header_t*) l1)->type_index == 2098u))) {
		l4 = (uint8_t) 8;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1975u)) {
		l4 = (uint8_t) 16;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2061u)) {
		l4 = (uint8_t) 32;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2075u || ((vader_obj_header_t*) l1)->type_index == 2080u))) {
		l4 = vader_vm$tags_of_val((uint8_t) 3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2074u)) {
		l4 = vader_vm$tags_of_val((uint8_t) 4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2081u)) {
		l4 = (uint8_t) 8;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2076u)) {
		l4 = (uint8_t) 64;
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1976u || ((vader_obj_header_t*) l1)->type_index == 1977u))) {
		l4 = vader_vm$integer_tags(VADER_UNION_FIELD(uint8_t, vader_struct_vader_core_bytecode$CheckedArith_t, f_kind, l1));
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1927u || ((vader_obj_header_t*) l1)->type_index == 1931u || ((vader_obj_header_t*) l1)->type_index == 1932u || ((vader_obj_header_t*) l1)->type_index == 1934u || ((vader_obj_header_t*) l1)->type_index == 1966u || ((vader_obj_header_t*) l1)->type_index == 1967u || ((vader_obj_header_t*) l1)->type_index == 1979u || ((vader_obj_header_t*) l1)->type_index == 2004u || ((vader_obj_header_t*) l1)->type_index == 2005u || ((vader_obj_header_t*) l1)->type_index == 2059u || ((vader_obj_header_t*) l1)->type_index == 2078u || ((vader_obj_header_t*) l1)->type_index == 2084u || ((vader_obj_header_t*) l1)->type_index == 2087u || ((vader_obj_header_t*) l1)->type_index == 2104u))) {
		l4 = (uint8_t) 64;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2055u)) {
		l5 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l1)->f_slot;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l5, 1138u);
		l4 = ((uint8_t) t0.payload.i);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2057u)) {
		l4 = l3;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2065u)) {
		l5 = ((vader_struct_vader_core_bytecode$Retag_t*) l1)->f_type_id;
		l4 = vader_vm$retag_tags(l0, l3, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2062u)) {
		l5 = ((vader_struct_vader_core_bytecode$RefCast_t*) l1)->f_type_id;
		l4 = vader_vm$cast_tags(l0, l3, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1978u)) {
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
	} else if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 2083u || ((vader_obj_header_t*) l1)->type_index == 2100u))) {
		l5 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_type_id, l1);
		l8 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_field_index, l1);
		l4 = vader_vm$field_tags(l0, l5, l8);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1925u)) {
		l5 = ((vader_struct_vader_core_bytecode$ArrayGet_t*) l1)->f_type_id;
		l4 = vader_vm$element_tags(l0, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2006u)) {
		l5 = ((vader_struct_vader_core_bytecode$GlobalGet_t*) l1)->f_index;
		l4 = vader_vm$global_tags(l0, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1930u)) {
		l4 = (uint8_t) 127;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2052u)) {
		t1 = (INT32_C(1) | INT32_C(16));
		l4 = (uint8_t) (int32_t) t1;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2053u)) {
		t1 = (INT32_C(2) | INT32_C(1));
		l4 = (uint8_t) (int32_t) t1;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1974u)) {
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
		if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1923u || ((vader_obj_header_t*) l1)->type_index == 1924u || ((vader_obj_header_t*) l1)->type_index == 1928u || ((vader_obj_header_t*) l1)->type_index == 1929u || ((vader_obj_header_t*) l1)->type_index == 1933u || ((vader_obj_header_t*) l1)->type_index == 1959u || ((vader_obj_header_t*) l1)->type_index == 1964u || ((vader_obj_header_t*) l1)->type_index == 1965u || ((vader_obj_header_t*) l1)->type_index == 1968u || ((vader_obj_header_t*) l1)->type_index == 1972u || ((vader_obj_header_t*) l1)->type_index == 1973u || ((vader_obj_header_t*) l1)->type_index == 1981u || ((vader_obj_header_t*) l1)->type_index == 1982u || ((vader_obj_header_t*) l1)->type_index == 1983u || ((vader_obj_header_t*) l1)->type_index == 1984u || ((vader_obj_header_t*) l1)->type_index == 1985u || ((vader_obj_header_t*) l1)->type_index == 2007u || ((vader_obj_header_t*) l1)->type_index == 2048u || ((vader_obj_header_t*) l1)->type_index == 2056u || ((vader_obj_header_t*) l1)->type_index == 2058u || ((vader_obj_header_t*) l1)->type_index == 2060u || ((vader_obj_header_t*) l1)->type_index == 2066u || ((vader_obj_header_t*) l1)->type_index == 2070u || ((vader_obj_header_t*) l1)->type_index == 2071u || ((vader_obj_header_t*) l1)->type_index == 2072u || ((vader_obj_header_t*) l1)->type_index == 2073u || ((vader_obj_header_t*) l1)->type_index == 2085u || ((vader_obj_header_t*) l1)->type_index == 2101u || ((vader_obj_header_t*) l1)->type_index == 2102u || ((vader_obj_header_t*) l1)->type_index == 2103u)))) {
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
	if (!((l0.tag == 2792u || l0.tag == 2793u))) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(49) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 634u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
				vader_obj_header_init(_a2_obj, 1970u);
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
				if (!(l33.tag == 2828u)) {
					vader_host_std_core$Runtime$panic(4082u);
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
		if (l10.tag == 2828u) {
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
	if (!(l0.tag == 1122u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(48) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 635u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = l0.payload.b;
	{ vader_box_t __vret = vader_box_bool(1122u, t2); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (!(l0.tag == 1124u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 636u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((double) l0.payload.f);
	{ vader_box_t __vret = vader_box_f64(1124u, t2); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (!(l0.tag == 2800u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(46) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 637u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
	if (l0.tag == 1125u) {
		t0 = ((int32_t) l0.payload.i);
		l3 = vader_box_i32(1125u, t0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1123u) {
		t1 = ((uint32_t) l0.payload.i);
		l3 = vader_box_i32(1125u, ((int32_t) ((int32_t) (uint32_t) t1)));
	} else if (l0.tag == 1126u) {
		t2 = ((int64_t) l0.payload.i);
		l3 = vader_box_i32(1125u, ((int32_t) (int64_t) t2));
	} else {
		l4 = l2;
		l5 = vader_vm$describe_value_tag(l0);
		l6 = (int64_t) vader_string_byte_len(l4);
		l7 = (int64_t) vader_string_byte_len(l5);
		l6 = (l6 + l7);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l8, l6, l4);
		l6 = std_core$write_string_at(l8, l6, 131u);
		l7 = ((int64_t) (int32_t) l1);
		l6 = std_core$write_int(l8, l6, l7);
		l6 = std_core$write_string_at(l8, l6, 638u);
		l6 = std_core$write_string_at(l8, l6, l5);
		t3 = std_core$finish_buffer(l8, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t3;
		_a0_obj->f_trace = 0u;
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
	if (l0.tag == 1126u) {
		t0 = ((int64_t) l0.payload.i);
		l3 = vader_box_i64(1126u, t0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1125u) {
		t1 = ((int32_t) l0.payload.i);
		l3 = vader_box_i64(1126u, ((int64_t) (int32_t) t1));
	} else {
		l4 = l2;
		l5 = vader_vm$describe_value_tag(l0);
		l6 = (int64_t) vader_string_byte_len(l4);
		l7 = (int64_t) vader_string_byte_len(l5);
		l6 = (l6 + l7);
		l8 = (void*) vader_buffer_new((size_t) (INT64_C(47) + l6));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l8, l6, l4);
		l6 = std_core$write_string_at(l8, l6, 131u);
		l7 = ((int64_t) (int32_t) l1);
		l6 = std_core$write_int(l8, l6, l7);
		l6 = std_core$write_string_at(l8, l6, 639u);
		l6 = std_core$write_string_at(l8, l6, l5);
		t2 = std_core$finish_buffer(l8, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t2;
		_a0_obj->f_trace = 0u;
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
	if (l0.tag == 1126u) {
		if (l1) {
			t0 = ((int64_t) l0.payload.i);
			{ vader_box_t __vret = vader_box_f64(1142u, (double) ((float) (uint64_t) t0)); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = ((int64_t) l0.payload.i);
		{ vader_box_t __vret = vader_box_f64(1142u, (double) ((float) (int64_t) t0)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_vm$read_numeric_as_f64(l0, l2);
	l4 = l3;
	if (l3.tag == 2831u) {
		t1 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((double) l3.payload.f);
	{ vader_box_t __vret = vader_box_f64(1142u, (double) ((float) (double) t2)); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (l0.tag == 1125u) {
		t0 = ((int32_t) l0.payload.i);
		l2 = vader_box_f64(1143u, ((double) (int32_t) t0));
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1126u) {
		t1 = ((int64_t) l0.payload.i);
		l2 = vader_box_f64(1143u, ((double) (int64_t) t1));
	} else if (l0.tag == 1124u) {
		t2 = ((double) l0.payload.f);
		l2 = vader_box_f64(1143u, t2);
	} else if (l0.tag == 1123u) {
		t3 = ((uint32_t) l0.payload.i);
		l2 = vader_box_f64(1143u, ((double) (uint32_t) ((int32_t) (uint32_t) t3)));
	} else {
		l3 = vader_vm$describe_value_tag(l0);
		l4 = (int64_t) vader_string_byte_len(l3);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(55) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l5, l4, 2571u);
		l6 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l5, l4, l6);
		l4 = std_core$write_string_at(l5, l4, 629u);
		l4 = std_core$write_string_at(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 127u);
		t4 = std_core$finish_buffer(l5, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t4;
		_a0_obj->f_trace = 0u;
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
	if (l0.tag == 1126u) {
		t0 = ((int64_t) l0.payload.i);
		l2 = vader_box_i64(1137u, t0);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 1125u) {
		t1 = ((int32_t) l0.payload.i);
		l2 = vader_box_i64(1137u, ((int64_t) (int32_t) t1));
	} else if (l0.tag == 1124u) {
		t2 = ((double) l0.payload.f);
		l2 = vader_box_i64(1137u, ((int64_t) (double) t2));
	} else if (l0.tag == 1123u) {
		t3 = ((uint32_t) l0.payload.i);
		l2 = vader_box_i64(1137u, ((int64_t) (uint32_t) ((int32_t) (uint32_t) t3)));
	} else if (l0.tag == 1122u) {
		t4 = l0.payload.b;
		if (t4) {
			l2 = vader_box_i64(1137u, INT64_C(1));
		} else {
			l2 = vader_box_i64(1137u, INT64_C(0));
		}
	} else {
		l3 = vader_vm$describe_value_tag(l0);
		l4 = (int64_t) vader_string_byte_len(l3);
		l5 = (void*) vader_buffer_new((size_t) (INT64_C(59) + l4));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l5, l4, 2571u);
		l6 = ((int64_t) (int32_t) l1);
		l4 = std_core$write_int(l5, l4, l6);
		l4 = std_core$write_string_at(l5, l4, 629u);
		l4 = std_core$write_string_at(l5, l4, l3);
		l4 = std_core$write_string_at(l5, l4, 128u);
		t5 = std_core$finish_buffer(l5, l4);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t5;
		_a0_obj->f_trace = 0u;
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
	if (!(l0.tag == 2812u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 640u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
	if (l3.tag == 1122u) {
		t0 = l3.payload.b;
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return vader_box_i64(1126u, INT64_C(1)); }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_i64(1126u, INT64_C(0)); }
	}
	if (!(l3.tag == 1123u)) {
		t1 = vader_vm$read_i64(l3, l1, l2);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((uint32_t) l3.payload.i);
	{ vader_box_t __vret = vader_box_i64(1126u, ((int64_t) (uint32_t) ((int32_t) (uint32_t) t2))); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (!(l0.tag == 1128u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 641u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l0.payload.s;
	{ vader_box_t __vret = vader_box_string(1128u, t0); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (!(l0.tag == 2828u)) {
		l3 = l2;
		l4 = vader_vm$describe_value_tag(l0);
		l5 = (int64_t) vader_string_byte_len(l3);
		l6 = (int64_t) vader_string_byte_len(l4);
		l5 = (l5 + l6);
		l7 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l7, l5, l3);
		l5 = std_core$write_string_at(l7, l5, 131u);
		l6 = ((int64_t) (int32_t) l1);
		l5 = std_core$write_int(l7, l5, l6);
		l5 = std_core$write_string_at(l7, l5, 642u);
		l5 = std_core$write_string_at(l7, l5, l4);
		t0 = std_core$finish_buffer(l7, l5);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
	if (!(l0.tag == 2828u)) {
		l4 = l0;
		l5 = concat_2(l3, 275u);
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
	l7 = std_core$write_string_at(l9, l7, 168u);
	l8 = ((int64_t) (int32_t) l1);
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 261u);
	t0 = l0.payload.obj;
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
	l7 = std_core$write_int(l9, l7, l8);
	l7 = std_core$write_string_at(l9, l7, 170u);
	l8 = ((int64_t) (int32_t) l2);
	l7 = std_core$write_int(l9, l7, l8);
	t2 = std_core$finish_buffer(l9, l7);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t2;
	_a1_obj->f_trace = 0u;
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
	l8 = std_core$write_string_at(l9, l8, 276u);
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l2)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t1 = ((int32_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l3];
	l10 = ((int64_t) (int32_t) t1);
	l8 = std_core$write_int(l9, l8, l10);
	t2 = std_core$finish_buffer(l9, l8);
	t3 = concat_5(t2, 633u, l5, 493u, l6);
	vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a1_obj, 2831u);
	_a1_obj->f_message = t3;
	_a1_obj->f_trace = 0u;
	t4 = (void*) _a1_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t vader_vm$receiver_type_id_of(void* l0, vader_box_t l1) {
	vader_box_t l2;
	void* t0;
	int32_t t1;
	if ((l1.tag == 2792u || l1.tag == 2793u || l1.tag == 2800u || l1.tag == 2810u || l1.tag == 2828u)) {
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
	vader_array_t* _a0_arr = vader_array_reserve(874u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2792u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l0));
	while ((l4 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		vader_array_t* _a2_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
		l7 = (void*) _a2_arr;
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1949u)) {
			l8 = ((vader_struct_vader_core_bytecode$BcStrData_t*) l6)->f_values;
			l9 = vader_array_length(((vader_array_t*) l8));
			l10 = INT64_C(0);
			while ((l10 < l9)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l10];
				l11 = t1.payload.s;
				vader_array_push((vader_array_t*) l7, vader_box_string(1128u, l11));
				l10 = (l10 + INT64_C(1));
			}
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1945u)) {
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
		} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1935u)) {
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
		vader_obj_header_init(_a8_obj, 2792u);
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
		if (l1.tag == 2828u) {
			l3 = true;
			return l3;
		}
		if ((l1.tag == 2792u || l1.tag == 2793u)) {
			l3 = true;
		} else if (l1.tag == 2800u) {
			l3 = true;
		} else {
			l3 = false;
		}
		return l3;
	}
	if ((l1.tag == 2792u || l1.tag == 2793u || l1.tag == 2800u || l1.tag == 2810u || l1.tag == 2828u)) {
		t0 = l1.payload.obj;
		l4 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
		t1 = vader_vm$trait_implemented_by(l0, l2, l4);
		return t1;
	}
	return false;
}

static vader_box_t vader_vm$reg_call(void* l0, void* l1, void* l2, int32_t l3, int64_t l4, int64_t l5, int64_t l6, bool l7) {
	void* l8 = NULL;
	void* l10 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l54 = NULL;
	void* l60 = NULL;
	void* l109 = NULL;
	void* l117 = NULL;
	void* l203 = NULL;
	void* l209 = NULL;
	void* l258 = NULL;
	void* l266 = NULL;
	void* l437 = NULL;
	void* l443 = NULL;
	void* l449 = NULL;
	void* l457 = NULL;
	void* l463 = NULL;
	void* l468 = NULL;
	void* l473 = NULL;
	void* l480 = NULL;
	void* l485 = NULL;
	void* l490 = NULL;
	void* l495 = NULL;
	void* l500 = NULL;
	void* l505 = NULL;
	void* l510 = NULL;
	void* l517 = NULL;
	void* l532 = NULL;
	void* l584 = NULL;
	void* l587 = NULL;
	void* l594 = NULL;
	void* l599 = NULL;
	void* l606 = NULL;
	void* l612 = NULL;
	void* l620 = NULL;
	void* l627 = NULL;
	void* l634 = NULL;
	void* l639 = NULL;
	void* l641 = NULL;
	void* l643 = NULL;
	void* l649 = NULL;
	void* l656 = NULL;
	void* l657 = NULL;
	void* l658 = NULL;
	void* l661 = NULL;
	void* l677 = NULL;
	void* l683 = NULL;
	void* l686 = NULL;
	void* l694 = NULL;
	void* l710 = NULL;
	void* l720 = NULL;
	void* l723 = NULL;
	void* l724 = NULL;
	void* l725 = NULL;
	void* l730 = NULL;
	void* l731 = NULL;
	void* l732 = NULL;
	void* l733 = NULL;
	void* l734 = NULL;
	void* l768 = NULL;
	void* l770 = NULL;
	void* l791 = NULL;
	void* l792 = NULL;
	void* l794 = NULL;
	void* l813 = NULL;
	void* l826 = NULL;
	void* l827 = NULL;
	void* l829 = NULL;
	int64_t l9, l11, l12, l13, l14, l20, l21, l22, l23, l24, l25, l28, l29, l30, l31, l32, l185, l187, l188, l191, l193, l194, l197, l199, l200, l202, l206, l208, l212, l215, l217, l218, l221, l223, l224, l227, l229, l230, l233, l235, l236, l239, l241, l242, l248, l251, l252, l255, l257, l263, l265, l271, l274, l276, l280, l282, l286, l288, l292, l294, l298, l300, l304, l306, l434, l440, l446, l452, l454, l460, l465, l470, l475, l477, l482, l487, l492, l498, l503, l508, l513, l515, l524, l526, l531, l552, l554, l556, l558, l560, l562, l564, l566, l583, l589, l590, l595, l596, l602, l603, l610, l611, l614, l616, l617, l623, l624, l629, l630, l631, l636, l638, l644, l645, l647, l648, l650, l651, l652, l653, l659, l660, l664, l665, l670, l671, l672, l673, l684, l685, l691, l692, l695, l696, l697, l698, l699, l700, l721, l722, l727, l728, l729, l735, l736, l738, l739, l743, l744, l746, l747, l749, l753, l755, l756, l758, l759, l760, l761, l762, l764, l771, l772, l773, l779, l780, l782, l783, l784, l785, l787, l793, l795, l796, l797, l798, l799, l800, l801, l802, l803, l804, l805, l806, l807, l808, l809, l810, l812, l814, l815, l819, l820, l821, l822, l823, l824, l825, l828, l830;
	int32_t l19, l34, l35, l36, l37, l38, l39, l40, l41, l42, l43, l44, l45, l46, l47, l48, l49, l50, l51, l52, l53, l55, l56, l57, l58, l59, l61, l62, l63, l64, l65, l66, l67, l68, l69, l70, l71, l72, l73, l74, l75, l76, l77, l78, l79, l80, l81, l82, l83, l84, l85, l86, l87, l88, l89, l90, l91, l92, l93, l94, l96, l97, l99, l100, l101, l102, l103, l104, l105, l106, l107, l108, l110, l111, l114, l115, l116, l118, l119, l122, l123, l124, l125, l126, l127, l129, l130, l131, l132, l133, l135, l136, l137, l138, l139, l141, l142, l143, l144, l145, l147, l148, l149, l150, l151, l153, l154, l155, l156, l157, l159, l160, l162, l165, l166, l168, l171, l172, l174, l177, l178, l180, l183, l184, l186, l189, l190, l192, l195, l196, l198, l201, l204, l205, l207, l210, l211, l213, l214, l216, l219, l220, l222, l225, l226, l228, l231, l232, l234, l237, l238, l240, l243, l244, l246, l249, l250, l253, l254, l256, l259, l260, l264, l267, l268, l272, l273, l275, l278, l279, l281, l284, l285, l287, l290, l291, l293, l296, l297, l299, l302, l303, l305, l308, l309, l311, l314, l315, l317, l320, l321, l323, l326, l327, l329, l332, l333, l335, l338, l339, l341, l344, l345, l347, l350, l351, l353, l356, l357, l359, l362, l363, l365, l368, l369, l371, l374, l375, l377, l380, l381, l383, l384, l386, l389, l390, l392, l395, l396, l398, l401, l402, l404, l407, l408, l410, l413, l414, l416, l419, l420, l422, l425, l426, l428, l431, l432, l438, l439, l444, l445, l450, l451, l453, l458, l459, l464, l469, l474, l476, l481, l486, l491, l496, l501, l506, l511, l514, l518, l519, l520, l521, l522, l523, l525, l527, l528, l529, l533, l534, l535, l536, l537, l538, l539, l540, l541, l542, l543, l544, l545, l546, l547, l548, l549, l550, l551, l553, l555, l557, l559, l561, l563, l565, l567, l569, l571, l573, l575, l577, l579, l581, l588, l591, l600, l601, l607, l608, l613, l615, l621, l628, l635, l637, l642, l662, l667, l675, l678, l679, l680, l688, l689, l690, l705, l706, l707, l708, l709, l712, l713, l714, l715, l716, l717, l726, l740, l745, l751, l767, l769, l775, l776, l777, l818;
	uint8_t l26, l33, l436, l442, l448, l456, l462, l467, l472, l479, l484, l489, l494, l497, l502, l507, l512, l763, l786, l811;
	vader_box_t l27 = vader_box_null(), l435 = vader_box_null(), l441 = vader_box_null(), l447 = vader_box_null(), l455 = vader_box_null(), l461 = vader_box_null(), l466 = vader_box_null(), l471 = vader_box_null(), l478 = vader_box_null(), l483 = vader_box_null(), l488 = vader_box_null(), l493 = vader_box_null(), l499 = vader_box_null(), l504 = vader_box_null(), l509 = vader_box_null(), l516 = vader_box_null(), l585 = vader_box_null(), l586 = vader_box_null(), l592 = vader_box_null(), l593 = vader_box_null(), l598 = vader_box_null(), l605 = vader_box_null(), l619 = vader_box_null(), l626 = vader_box_null(), l633 = vader_box_null(), l646 = vader_box_null(), l654 = vader_box_null(), l655 = vader_box_null(), l663 = vader_box_null(), l666 = vader_box_null(), l674 = vader_box_null(), l676 = vader_box_null(), l681 = vader_box_null(), l682 = vader_box_null(), l693 = vader_box_null(), l701 = vader_box_null(), l703 = vader_box_null(), l718 = vader_box_null(), l719 = vader_box_null(), l737 = vader_box_null(), l748 = vader_box_null(), l752 = vader_box_null(), l765 = vader_box_null(), l766 = vader_box_null(), l774 = vader_box_null(), l788 = vader_box_null(), l789 = vader_box_null(), l790 = vader_box_null();
	uint32_t l95, l98, l112, l113, l120, l121, l161, l163, l167, l169, l173, l175, l179, l181, l530, l568, l570, l572, l574;
	bool l128, l134, l140, l146, l152, l158, l164, l170, l176, l182, l277, l283, l289, l295, l301, l307, l313, l319, l325, l331, l388, l394, l400, l406, l412, l418, l421, l423, l424, l427, l429, l430, l433, l609, l622, l668, l669, l687, l702, l704, l711, l741, l742, l750, l754, l757, l778, l781, l816, l817;
	uint64_t l245, l247, l261, l262, l269, l270, l310, l312, l316, l318, l322, l324, l328, l330, l576, l578, l580, l582;
	double l334, l336, l337, l340, l342, l343, l346, l348, l349, l352, l354, l355, l358, l360, l361, l364, l366, l367, l370, l372, l373, l376, l378, l379, l382, l385, l387, l391, l393, l397, l399, l403, l405, l409, l411, l415, l417;
	vader_string_t l597 = 0;
	vader_string_t l604 = 0;
	vader_string_t l618 = 0;
	vader_string_t l625 = 0;
	vader_string_t l632 = 0;
	vader_string_t l640 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int32_t t2, t4;
	vader_box_t t3 = vader_box_null();
	uint32_t t5;
	int64_t t6, t7;
	uint64_t t8;
	double t9;
	bool t10;
	static const vader_gc_shape_t gc_shape = { .nrefs = 49u, .nraw = 74u, .natoms = 7u };
	void* gc_roots[130] = {
		&l27, &l435, &l441, &l447, &l455, &l461, &l466, &l471, &l478, &l483, &l488, &l493, &l499,
		&l504, &l509, &l516, &l585, &l586, &l592, &l593, &l598, &l605, &l619, &l626, &l633, &l646,
		&l654, &l655, &l663, &l666, &l674, &l676, &l681, &l682, &l693, &l701, &l703, &l718, &l719,
		&l737, &l748, &l752, &l765, &l766, &l774, &l788, &l789, &l790, &t3, &l0, &l1, &l2, &l8,
		&l10, &l15, &l16, &l17, &l18, &l54, &l60, &l109, &l117, &l203, &l209, &l258, &l266, &l437,
		&l443, &l449, &l457, &l463, &l468, &l473, &l480, &l485, &l490, &l495, &l500, &l505, &l510,
		&l517, &l532, &l584, &l587, &l594, &l599, &l606, &l612, &l620, &l627, &l634, &l639, &l641,
		&l643, &l649, &l656, &l657, &l658, &l661, &l677, &l683, &l686, &l694, &l710, &l720, &l723,
		&l724, &l725, &l730, &l731, &l732, &l733, &l734, &l768, &l770, &l791, &l792, &l794, &l813,
		&l826, &l827, &l829, &t1, &l597, &l604, &l618, &l625, &l632, &l640, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l9 = ((int64_t) 1024);
	if ((l5 >= l9)) {
		l9 = vader_chk_sub(i64, l6, INT64_C(1));
		t0 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_name;
		l10 = vader_vm$overflow_trap(t0);
		t1 = vader_vm$stopped_at(l0, l2, l9, l5, l10);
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
	l11 = INT64_C(0);
	l12 = vader_chk_add(i64, l5, INT64_C(1));
	l13 = l4;
	l14 = INT64_C(0);
	l10 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
	l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
	l16 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_bits;
	l17 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_tags;
	l18 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
	for (;;) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l14)
		l19 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l14];
		vader_array_t* _a5_slotarr = ((vader_array_t*) l15);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l14)
		l20 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l14];
		if (l19 == INT32_C(0)) {
			t2 = vader_vm$operand_a(l20);
			l21 = ((int64_t) (int32_t) t2);
			l22 = vader_chk_add(i64, l13, l21);
			t2 = vader_vm$operand_b(l20);
			l23 = ((int64_t) (int32_t) t2);
			l24 = vader_chk_add(i64, l13, l23);
			vader_array_t* _a6_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l24)
			l25 = ((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l24];
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l22)
			((int64_t*) _a6_slotarr->buf->slots)[vader_array_offset(_a6_slotarr) + (size_t) l22] = (int64_t) l25;
			vader_array_t* _a7_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l24)
			t3 = vader_array_read_u8(_a7_slotarr, vader_array_offset(_a7_slotarr) + (size_t) l24, 1138u);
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
			l29 = vader_chk_add(i64, l13, l28);
			t2 = vader_vm$operand_b(l20);
			l30 = ((int64_t) (int32_t) t2);
			l31 = vader_chk_add(i64, l13, l30);
			vader_array_t* _a9_slotarr = ((vader_array_t*) l16);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l31)
			l32 = ((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l31];
			VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l29)
			((int64_t*) _a9_slotarr->buf->slots)[vader_array_offset(_a9_slotarr) + (size_t) l29] = (int64_t) l32;
			vader_array_t* _a10_slotarr = ((vader_array_t*) l17);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l31)
			t3 = vader_array_read_u8(_a10_slotarr, vader_array_offset(_a10_slotarr) + (size_t) l31, 1138u);
			l33 = ((uint8_t) t3.payload.i);
			VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l29)
			((uint8_t*) _a10_slotarr->buf->slots)[vader_array_offset(_a10_slotarr) + (size_t) l29] = (uint8_t) (int32_t) (uint8_t) l33;
		} else if (l19 == INT32_C(2)) {
			l34 = vader_vm$operand_a(l20);
			l35 = vader_vm$operand_b(l20);
			l36 = vader_vm$i32_of(l16, l13, l35);
			l37 = vader_vm$operand_c(l20);
			l38 = vader_vm$i32_of(l16, l13, l37);
			l39 = (l36 + l38);
			vader_vm$set_i32(l16, l17, l13, l34, l39);
		} else if (l19 == INT32_C(3)) {
			l40 = vader_vm$operand_a(l20);
			l41 = vader_vm$operand_b(l20);
			l42 = vader_vm$i32_of(l16, l13, l41);
			l43 = vader_vm$operand_c(l20);
			l44 = vader_vm$i32_of(l16, l13, l43);
			l45 = (l42 - l44);
			vader_vm$set_i32(l16, l17, l13, l40, l45);
		} else if (l19 == INT32_C(4)) {
			l46 = vader_vm$operand_a(l20);
			l47 = vader_vm$operand_b(l20);
			l48 = vader_vm$i32_of(l16, l13, l47);
			l49 = vader_vm$operand_c(l20);
			l50 = vader_vm$i32_of(l16, l13, l49);
			l51 = (l48 * l50);
			vader_vm$set_i32(l16, l17, l13, l46, l51);
		} else if (l19 == INT32_C(5)) {
			l52 = vader_vm$operand_c(l20);
			l53 = vader_vm$i32_of(l16, l13, l52);
			if (l53 == INT32_C(0)) {
				l54 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 2, 2945u, 579u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l54);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l55 = vader_vm$operand_a(l20);
			l56 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l56);
			l57 = vader_div_i32(t2, l53);
			vader_vm$set_i32(l16, l17, l13, l55, l57);
		} else if (l19 == INT32_C(6)) {
			l58 = vader_vm$operand_c(l20);
			l59 = vader_vm$i32_of(l16, l13, l58);
			if (l59 == INT32_C(0)) {
				l60 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 2, 2951u, 387u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l60);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l61 = vader_vm$operand_a(l20);
			l62 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l62);
			l63 = vader_mod_i32(t2, l59);
			vader_vm$set_i32(l16, l17, l13, l61, l63);
		} else if (l19 == INT32_C(7)) {
			l64 = vader_vm$operand_a(l20);
			l65 = vader_vm$operand_b(l20);
			l66 = vader_vm$i32_of(l16, l13, l65);
			l67 = vader_vm$operand_c(l20);
			l68 = vader_vm$i32_of(l16, l13, l67);
			l69 = (l66 & l68);
			vader_vm$set_i32(l16, l17, l13, l64, l69);
		} else if (l19 == INT32_C(8)) {
			l70 = vader_vm$operand_a(l20);
			l71 = vader_vm$operand_b(l20);
			l72 = vader_vm$i32_of(l16, l13, l71);
			l73 = vader_vm$operand_c(l20);
			l74 = vader_vm$i32_of(l16, l13, l73);
			l75 = (l72 | l74);
			vader_vm$set_i32(l16, l17, l13, l70, l75);
		} else if (l19 == INT32_C(9)) {
			l76 = vader_vm$operand_a(l20);
			l77 = vader_vm$operand_b(l20);
			l78 = vader_vm$i32_of(l16, l13, l77);
			l79 = vader_vm$operand_c(l20);
			l80 = vader_vm$i32_of(l16, l13, l79);
			l81 = (l78 ^ l80);
			vader_vm$set_i32(l16, l17, l13, l76, l81);
		} else if (l19 == INT32_C(10)) {
			l82 = vader_vm$operand_a(l20);
			l83 = vader_vm$operand_b(l20);
			l84 = vader_vm$i32_of(l16, l13, l83);
			l85 = vader_vm$operand_c(l20);
			l86 = vader_vm$i32_of(l16, l13, l85);
			l87 = (l84 << (l86 & 31));
			vader_vm$set_i32(l16, l17, l13, l82, l87);
		} else if (l19 == INT32_C(11)) {
			l88 = vader_vm$operand_a(l20);
			l89 = vader_vm$operand_b(l20);
			l90 = vader_vm$i32_of(l16, l13, l89);
			l91 = vader_vm$operand_c(l20);
			l92 = vader_vm$i32_of(l16, l13, l91);
			l93 = (l90 >> (l92 & 31));
			vader_vm$set_i32(l16, l17, l13, l88, l93);
		} else if (l19 == INT32_C(12)) {
			l94 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l94);
			t4 = t2;
			l95 = (uint32_t) (int32_t) t4;
			l96 = vader_vm$operand_a(l20);
			l97 = vader_vm$operand_c(l20);
			t2 = vader_vm$i32_of(l16, l13, l97);
			t4 = t2;
			l98 = (uint32_t) (int32_t) t4;
			l99 = ((int32_t) (uint32_t) (l95 >> (l98 & 31)));
			vader_vm$set_i32(l16, l17, l13, l96, l99);
		} else if (l19 == INT32_C(13)) {
			l100 = vader_vm$operand_a(l20);
			l101 = vader_vm$operand_b(l20);
			l102 = vader_vm$i32_of(l16, l13, l101);
			l103 = (INT32_C(0) - l102);
			vader_vm$set_i32(l16, l17, l13, l100, l103);
		} else if (l19 == INT32_C(14)) {
			l104 = vader_vm$operand_a(l20);
			l105 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l105);
			l106 = ~(t2);
			vader_vm$set_i32(l16, l17, l13, l104, l106);
		} else if (l19 == INT32_C(15)) {
			l107 = vader_vm$operand_c(l20);
			l108 = vader_vm$i32_of(l16, l13, l107);
			if (l108 == INT32_C(0)) {
				l109 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 6, 3803u, 579u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l109);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l110 = vader_vm$operand_a(l20);
			l111 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l111);
			t4 = t2;
			l112 = (uint32_t) (int32_t) t4;
			t2 = l108;
			l113 = (uint32_t) (int32_t) t2;
			t5 = vader_div_u32(l112, l113);
			l114 = ((int32_t) (uint32_t) t5);
			vader_vm$set_i32(l16, l17, l13, l110, l114);
		} else if (l19 == INT32_C(16)) {
			l115 = vader_vm$operand_c(l20);
			l116 = vader_vm$i32_of(l16, l13, l115);
			if (l116 == INT32_C(0)) {
				l117 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 6, 3808u, 387u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l117);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l118 = vader_vm$operand_a(l20);
			l119 = vader_vm$operand_b(l20);
			t2 = vader_vm$i32_of(l16, l13, l119);
			t4 = t2;
			l120 = (uint32_t) (int32_t) t4;
			t2 = l116;
			l121 = (uint32_t) (int32_t) t2;
			t5 = vader_mod_u32(l120, l121);
			l122 = ((int32_t) (uint32_t) t5);
			vader_vm$set_i32(l16, l17, l13, l118, l122);
		} else if (l19 == INT32_C(17)) {
			l123 = vader_vm$operand_a(l20);
			l124 = vader_vm$operand_b(l20);
			l125 = vader_vm$i32_of(l16, l13, l124);
			l126 = vader_vm$operand_c(l20);
			l127 = vader_vm$i32_of(l16, l13, l126);
			l128 = l125 == l127;
			vader_vm$set_bool(l16, l17, l13, l123, l128);
		} else if (l19 == INT32_C(18)) {
			l129 = vader_vm$operand_a(l20);
			l130 = vader_vm$operand_b(l20);
			l131 = vader_vm$i32_of(l16, l13, l130);
			l132 = vader_vm$operand_c(l20);
			l133 = vader_vm$i32_of(l16, l13, l132);
			l134 = l131 != l133;
			vader_vm$set_bool(l16, l17, l13, l129, l134);
		} else if (l19 == INT32_C(19)) {
			l135 = vader_vm$operand_a(l20);
			l136 = vader_vm$operand_b(l20);
			l137 = vader_vm$i32_of(l16, l13, l136);
			l138 = vader_vm$operand_c(l20);
			l139 = vader_vm$i32_of(l16, l13, l138);
			l140 = (l137 < l139);
			vader_vm$set_bool(l16, l17, l13, l135, l140);
		} else if (l19 == INT32_C(20)) {
			l141 = vader_vm$operand_a(l20);
			l142 = vader_vm$operand_b(l20);
			l143 = vader_vm$i32_of(l16, l13, l142);
			l144 = vader_vm$operand_c(l20);
			l145 = vader_vm$i32_of(l16, l13, l144);
			l146 = (l143 <= l145);
			vader_vm$set_bool(l16, l17, l13, l141, l146);
		} else if (l19 == INT32_C(21)) {
			l147 = vader_vm$operand_a(l20);
			l148 = vader_vm$operand_b(l20);
			l149 = vader_vm$i32_of(l16, l13, l148);
			l150 = vader_vm$operand_c(l20);
			l151 = vader_vm$i32_of(l16, l13, l150);
			l152 = (l149 > l151);
			vader_vm$set_bool(l16, l17, l13, l147, l152);
		} else if (l19 == INT32_C(22)) {
			l153 = vader_vm$operand_a(l20);
			l154 = vader_vm$operand_b(l20);
			l155 = vader_vm$i32_of(l16, l13, l154);
			l156 = vader_vm$operand_c(l20);
			l157 = vader_vm$i32_of(l16, l13, l156);
			l158 = (l155 >= l157);
			vader_vm$set_bool(l16, l17, l13, l153, l158);
		} else if (l19 == INT32_C(23)) {
			l159 = vader_vm$operand_a(l20);
			l160 = vader_vm$operand_b(l20);
			l161 = vader_vm$u32_of(l16, l13, l160);
			l162 = vader_vm$operand_c(l20);
			l163 = vader_vm$u32_of(l16, l13, l162);
			l164 = (l161 < l163);
			vader_vm$set_bool(l16, l17, l13, l159, l164);
		} else if (l19 == INT32_C(24)) {
			l165 = vader_vm$operand_a(l20);
			l166 = vader_vm$operand_b(l20);
			l167 = vader_vm$u32_of(l16, l13, l166);
			l168 = vader_vm$operand_c(l20);
			l169 = vader_vm$u32_of(l16, l13, l168);
			l170 = (l167 <= l169);
			vader_vm$set_bool(l16, l17, l13, l165, l170);
		} else if (l19 == INT32_C(25)) {
			l171 = vader_vm$operand_a(l20);
			l172 = vader_vm$operand_b(l20);
			l173 = vader_vm$u32_of(l16, l13, l172);
			l174 = vader_vm$operand_c(l20);
			l175 = vader_vm$u32_of(l16, l13, l174);
			l176 = (l173 > l175);
			vader_vm$set_bool(l16, l17, l13, l171, l176);
		} else if (l19 == INT32_C(26)) {
			l177 = vader_vm$operand_a(l20);
			l178 = vader_vm$operand_b(l20);
			l179 = vader_vm$u32_of(l16, l13, l178);
			l180 = vader_vm$operand_c(l20);
			l181 = vader_vm$u32_of(l16, l13, l180);
			l182 = (l179 >= l181);
			vader_vm$set_bool(l16, l17, l13, l177, l182);
		} else if (l19 == INT32_C(27)) {
			l183 = vader_vm$operand_a(l20);
			l184 = vader_vm$operand_b(l20);
			l185 = vader_vm$bits_of(l16, l13, l184);
			l186 = vader_vm$operand_c(l20);
			l187 = vader_vm$bits_of(l16, l13, l186);
			l188 = (l185 + l187);
			vader_vm$set_i64(l16, l17, l13, l183, l188);
		} else if (l19 == INT32_C(28)) {
			l189 = vader_vm$operand_a(l20);
			l190 = vader_vm$operand_b(l20);
			l191 = vader_vm$bits_of(l16, l13, l190);
			l192 = vader_vm$operand_c(l20);
			l193 = vader_vm$bits_of(l16, l13, l192);
			l194 = (l191 - l193);
			vader_vm$set_i64(l16, l17, l13, l189, l194);
		} else if (l19 == INT32_C(29)) {
			l195 = vader_vm$operand_a(l20);
			l196 = vader_vm$operand_b(l20);
			l197 = vader_vm$bits_of(l16, l13, l196);
			l198 = vader_vm$operand_c(l20);
			l199 = vader_vm$bits_of(l16, l13, l198);
			l200 = (l197 * l199);
			vader_vm$set_i64(l16, l17, l13, l195, l200);
		} else if (l19 == INT32_C(30)) {
			l201 = vader_vm$operand_c(l20);
			l202 = vader_vm$bits_of(l16, l13, l201);
			if (l202 == INT64_C(0)) {
				l203 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 3, 2966u, 579u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l203);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l204 = vader_vm$operand_a(l20);
			l205 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l205);
			l206 = vader_div_i64(t6, l202);
			vader_vm$set_i64(l16, l17, l13, l204, l206);
		} else if (l19 == INT32_C(31)) {
			l207 = vader_vm$operand_c(l20);
			l208 = vader_vm$bits_of(l16, l13, l207);
			if (l208 == INT64_C(0)) {
				l209 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 3, 2975u, 387u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l209);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l210 = vader_vm$operand_a(l20);
			l211 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l211);
			l212 = vader_mod_i64(t6, l208);
			vader_vm$set_i64(l16, l17, l13, l210, l212);
		} else if (l19 == INT32_C(32)) {
			l213 = vader_vm$operand_a(l20);
			l214 = vader_vm$operand_b(l20);
			l215 = vader_vm$bits_of(l16, l13, l214);
			l216 = vader_vm$operand_c(l20);
			l217 = vader_vm$bits_of(l16, l13, l216);
			l218 = (l215 & l217);
			vader_vm$set_i64(l16, l17, l13, l213, l218);
		} else if (l19 == INT32_C(33)) {
			l219 = vader_vm$operand_a(l20);
			l220 = vader_vm$operand_b(l20);
			l221 = vader_vm$bits_of(l16, l13, l220);
			l222 = vader_vm$operand_c(l20);
			l223 = vader_vm$bits_of(l16, l13, l222);
			l224 = (l221 | l223);
			vader_vm$set_i64(l16, l17, l13, l219, l224);
		} else if (l19 == INT32_C(34)) {
			l225 = vader_vm$operand_a(l20);
			l226 = vader_vm$operand_b(l20);
			l227 = vader_vm$bits_of(l16, l13, l226);
			l228 = vader_vm$operand_c(l20);
			l229 = vader_vm$bits_of(l16, l13, l228);
			l230 = (l227 ^ l229);
			vader_vm$set_i64(l16, l17, l13, l225, l230);
		} else if (l19 == INT32_C(35)) {
			l231 = vader_vm$operand_a(l20);
			l232 = vader_vm$operand_b(l20);
			l233 = vader_vm$bits_of(l16, l13, l232);
			l234 = vader_vm$operand_c(l20);
			l235 = vader_vm$bits_of(l16, l13, l234);
			l236 = (l233 << (l235 & 63));
			vader_vm$set_i64(l16, l17, l13, l231, l236);
		} else if (l19 == INT32_C(36)) {
			l237 = vader_vm$operand_a(l20);
			l238 = vader_vm$operand_b(l20);
			l239 = vader_vm$bits_of(l16, l13, l238);
			l240 = vader_vm$operand_c(l20);
			l241 = vader_vm$bits_of(l16, l13, l240);
			l242 = (l239 >> (l241 & 63));
			vader_vm$set_i64(l16, l17, l13, l237, l242);
		} else if (l19 == INT32_C(37)) {
			l243 = vader_vm$operand_a(l20);
			l244 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l244);
			t7 = t6;
			l245 = (uint64_t) (int64_t) t7;
			l246 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l246);
			t7 = t6;
			l247 = (uint64_t) (int64_t) t7;
			l248 = ((int64_t) (uint64_t) (l245 >> (l247 & 63)));
			vader_vm$set_i64(l16, l17, l13, l243, l248);
		} else if (l19 == INT32_C(38)) {
			l249 = vader_vm$operand_a(l20);
			l250 = vader_vm$operand_b(l20);
			l251 = vader_vm$bits_of(l16, l13, l250);
			l252 = (INT64_C(0) - l251);
			vader_vm$set_i64(l16, l17, l13, l249, l252);
		} else if (l19 == INT32_C(39)) {
			l253 = vader_vm$operand_a(l20);
			l254 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l254);
			l255 = ~(t6);
			vader_vm$set_i64(l16, l17, l13, l253, l255);
		} else if (l19 == INT32_C(40)) {
			l256 = vader_vm$operand_c(l20);
			l257 = vader_vm$bits_of(l16, l13, l256);
			if (l257 == INT64_C(0)) {
				l258 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 7, 3811u, 579u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l258);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l259 = vader_vm$operand_a(l20);
			l260 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l260);
			t7 = t6;
			l261 = (uint64_t) (int64_t) t7;
			t6 = l257;
			l262 = (uint64_t) (int64_t) t6;
			t8 = vader_div_u64(l261, l262);
			l263 = ((int64_t) (uint64_t) t8);
			vader_vm$set_i64(l16, l17, l13, l259, l263);
		} else if (l19 == INT32_C(41)) {
			l264 = vader_vm$operand_c(l20);
			l265 = vader_vm$bits_of(l16, l13, l264);
			if (l265 == INT64_C(0)) {
				l266 = vader_vm$division_trap(l2, l13, l20, (uint8_t) 7, 3816u, 387u);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l266);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l267 = vader_vm$operand_a(l20);
			l268 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l268);
			t7 = t6;
			l269 = (uint64_t) (int64_t) t7;
			t6 = l265;
			l270 = (uint64_t) (int64_t) t6;
			t8 = vader_mod_u64(l269, l270);
			l271 = ((int64_t) (uint64_t) t8);
			vader_vm$set_i64(l16, l17, l13, l267, l271);
		} else if (l19 == INT32_C(42)) {
			l272 = vader_vm$operand_a(l20);
			l273 = vader_vm$operand_b(l20);
			l274 = vader_vm$bits_of(l16, l13, l273);
			l275 = vader_vm$operand_c(l20);
			l276 = vader_vm$bits_of(l16, l13, l275);
			l277 = l274 == l276;
			vader_vm$set_bool(l16, l17, l13, l272, l277);
		} else if (l19 == INT32_C(43)) {
			l278 = vader_vm$operand_a(l20);
			l279 = vader_vm$operand_b(l20);
			l280 = vader_vm$bits_of(l16, l13, l279);
			l281 = vader_vm$operand_c(l20);
			l282 = vader_vm$bits_of(l16, l13, l281);
			l283 = l280 != l282;
			vader_vm$set_bool(l16, l17, l13, l278, l283);
		} else if (l19 == INT32_C(44)) {
			l284 = vader_vm$operand_a(l20);
			l285 = vader_vm$operand_b(l20);
			l286 = vader_vm$bits_of(l16, l13, l285);
			l287 = vader_vm$operand_c(l20);
			l288 = vader_vm$bits_of(l16, l13, l287);
			l289 = (l286 < l288);
			vader_vm$set_bool(l16, l17, l13, l284, l289);
		} else if (l19 == INT32_C(45)) {
			l290 = vader_vm$operand_a(l20);
			l291 = vader_vm$operand_b(l20);
			l292 = vader_vm$bits_of(l16, l13, l291);
			l293 = vader_vm$operand_c(l20);
			l294 = vader_vm$bits_of(l16, l13, l293);
			l295 = (l292 <= l294);
			vader_vm$set_bool(l16, l17, l13, l290, l295);
		} else if (l19 == INT32_C(46)) {
			l296 = vader_vm$operand_a(l20);
			l297 = vader_vm$operand_b(l20);
			l298 = vader_vm$bits_of(l16, l13, l297);
			l299 = vader_vm$operand_c(l20);
			l300 = vader_vm$bits_of(l16, l13, l299);
			l301 = (l298 > l300);
			vader_vm$set_bool(l16, l17, l13, l296, l301);
		} else if (l19 == INT32_C(47)) {
			l302 = vader_vm$operand_a(l20);
			l303 = vader_vm$operand_b(l20);
			l304 = vader_vm$bits_of(l16, l13, l303);
			l305 = vader_vm$operand_c(l20);
			l306 = vader_vm$bits_of(l16, l13, l305);
			l307 = (l304 >= l306);
			vader_vm$set_bool(l16, l17, l13, l302, l307);
		} else if (l19 == INT32_C(48)) {
			l308 = vader_vm$operand_a(l20);
			l309 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l309);
			t7 = t6;
			l310 = (uint64_t) (int64_t) t7;
			l311 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l311);
			t7 = t6;
			l312 = (uint64_t) (int64_t) t7;
			l313 = (l310 < l312);
			vader_vm$set_bool(l16, l17, l13, l308, l313);
		} else if (l19 == INT32_C(49)) {
			l314 = vader_vm$operand_a(l20);
			l315 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l315);
			t7 = t6;
			l316 = (uint64_t) (int64_t) t7;
			l317 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l317);
			t7 = t6;
			l318 = (uint64_t) (int64_t) t7;
			l319 = (l316 <= l318);
			vader_vm$set_bool(l16, l17, l13, l314, l319);
		} else if (l19 == INT32_C(50)) {
			l320 = vader_vm$operand_a(l20);
			l321 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l321);
			t7 = t6;
			l322 = (uint64_t) (int64_t) t7;
			l323 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l323);
			t7 = t6;
			l324 = (uint64_t) (int64_t) t7;
			l325 = (l322 > l324);
			vader_vm$set_bool(l16, l17, l13, l320, l325);
		} else if (l19 == INT32_C(51)) {
			l326 = vader_vm$operand_a(l20);
			l327 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l327);
			t7 = t6;
			l328 = (uint64_t) (int64_t) t7;
			l329 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l329);
			t7 = t6;
			l330 = (uint64_t) (int64_t) t7;
			l331 = (l328 >= l330);
			vader_vm$set_bool(l16, l17, l13, l326, l331);
		} else if (l19 == INT32_C(52)) {
			l332 = vader_vm$operand_a(l20);
			l333 = vader_vm$operand_b(l20);
			l334 = vader_vm$f64_of(l16, l13, l333);
			l335 = vader_vm$operand_c(l20);
			l336 = vader_vm$f64_of(l16, l13, l335);
			l337 = (l334 + l336);
			vader_vm$set_f64(l16, l17, l13, l332, l337);
		} else if (l19 == INT32_C(53)) {
			l338 = vader_vm$operand_a(l20);
			l339 = vader_vm$operand_b(l20);
			l340 = vader_vm$f64_of(l16, l13, l339);
			l341 = vader_vm$operand_c(l20);
			l342 = vader_vm$f64_of(l16, l13, l341);
			l343 = (l340 - l342);
			vader_vm$set_f64(l16, l17, l13, l338, l343);
		} else if (l19 == INT32_C(54)) {
			l344 = vader_vm$operand_a(l20);
			l345 = vader_vm$operand_b(l20);
			l346 = vader_vm$f64_of(l16, l13, l345);
			l347 = vader_vm$operand_c(l20);
			l348 = vader_vm$f64_of(l16, l13, l347);
			l349 = (l346 * l348);
			vader_vm$set_f64(l16, l17, l13, l344, l349);
		} else if (l19 == INT32_C(55)) {
			l350 = vader_vm$operand_a(l20);
			l351 = vader_vm$operand_b(l20);
			l352 = vader_vm$f64_of(l16, l13, l351);
			l353 = vader_vm$operand_c(l20);
			l354 = vader_vm$f64_of(l16, l13, l353);
			l355 = l352 / l354;
			vader_vm$set_f64(l16, l17, l13, l350, l355);
		} else if (l19 == INT32_C(56)) {
			l356 = vader_vm$operand_a(l20);
			l357 = vader_vm$operand_b(l20);
			l358 = vader_vm$f64_of(l16, l13, l357);
			l359 = vader_vm$operand_c(l20);
			l360 = vader_vm$f64_of(l16, l13, l359);
			l361 = vader_vm$round_to_f32((l358 + l360));
			vader_vm$set_f64(l16, l17, l13, l356, l361);
		} else if (l19 == INT32_C(57)) {
			l362 = vader_vm$operand_a(l20);
			l363 = vader_vm$operand_b(l20);
			l364 = vader_vm$f64_of(l16, l13, l363);
			l365 = vader_vm$operand_c(l20);
			l366 = vader_vm$f64_of(l16, l13, l365);
			l367 = vader_vm$round_to_f32((l364 - l366));
			vader_vm$set_f64(l16, l17, l13, l362, l367);
		} else if (l19 == INT32_C(58)) {
			l368 = vader_vm$operand_a(l20);
			l369 = vader_vm$operand_b(l20);
			l370 = vader_vm$f64_of(l16, l13, l369);
			l371 = vader_vm$operand_c(l20);
			l372 = vader_vm$f64_of(l16, l13, l371);
			l373 = vader_vm$round_to_f32((l370 * l372));
			vader_vm$set_f64(l16, l17, l13, l368, l373);
		} else if (l19 == INT32_C(59)) {
			l374 = vader_vm$operand_a(l20);
			l375 = vader_vm$operand_b(l20);
			l376 = vader_vm$f64_of(l16, l13, l375);
			l377 = vader_vm$operand_c(l20);
			l378 = vader_vm$f64_of(l16, l13, l377);
			t9 = l376 / l378;
			l379 = vader_vm$round_to_f32(t9);
			vader_vm$set_f64(l16, l17, l13, l374, l379);
		} else if (l19 == INT32_C(60)) {
			l380 = vader_vm$operand_a(l20);
			l381 = vader_vm$operand_b(l20);
			t9 = vader_vm$f64_of(l16, l13, l381);
			l382 = -(t9);
			vader_vm$set_f64(l16, l17, l13, l380, l382);
		} else if (l19 == INT32_C(61)) {
			l383 = vader_vm$operand_a(l20);
			l384 = vader_vm$operand_b(l20);
			l385 = vader_vm$f64_of(l16, l13, l384);
			l386 = vader_vm$operand_c(l20);
			l387 = vader_vm$f64_of(l16, l13, l386);
			l388 = l385 == l387;
			vader_vm$set_bool(l16, l17, l13, l383, l388);
		} else if (l19 == INT32_C(62)) {
			l389 = vader_vm$operand_a(l20);
			l390 = vader_vm$operand_b(l20);
			l391 = vader_vm$f64_of(l16, l13, l390);
			l392 = vader_vm$operand_c(l20);
			l393 = vader_vm$f64_of(l16, l13, l392);
			l394 = l391 != l393;
			vader_vm$set_bool(l16, l17, l13, l389, l394);
		} else if (l19 == INT32_C(63)) {
			l395 = vader_vm$operand_a(l20);
			l396 = vader_vm$operand_b(l20);
			l397 = vader_vm$f64_of(l16, l13, l396);
			l398 = vader_vm$operand_c(l20);
			l399 = vader_vm$f64_of(l16, l13, l398);
			l400 = (l397 < l399);
			vader_vm$set_bool(l16, l17, l13, l395, l400);
		} else if (l19 == INT32_C(64)) {
			l401 = vader_vm$operand_a(l20);
			l402 = vader_vm$operand_b(l20);
			l403 = vader_vm$f64_of(l16, l13, l402);
			l404 = vader_vm$operand_c(l20);
			l405 = vader_vm$f64_of(l16, l13, l404);
			l406 = (l403 <= l405);
			vader_vm$set_bool(l16, l17, l13, l401, l406);
		} else if (l19 == INT32_C(65)) {
			l407 = vader_vm$operand_a(l20);
			l408 = vader_vm$operand_b(l20);
			l409 = vader_vm$f64_of(l16, l13, l408);
			l410 = vader_vm$operand_c(l20);
			l411 = vader_vm$f64_of(l16, l13, l410);
			l412 = (l409 > l411);
			vader_vm$set_bool(l16, l17, l13, l407, l412);
		} else if (l19 == INT32_C(66)) {
			l413 = vader_vm$operand_a(l20);
			l414 = vader_vm$operand_b(l20);
			l415 = vader_vm$f64_of(l16, l13, l414);
			l416 = vader_vm$operand_c(l20);
			l417 = vader_vm$f64_of(l16, l13, l416);
			l418 = (l415 >= l417);
			vader_vm$set_bool(l16, l17, l13, l413, l418);
		} else if (l19 == INT32_C(67)) {
			l419 = vader_vm$operand_a(l20);
			l420 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l420);
			l421 = t6 != INT64_C(0);
			l422 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l422);
			l423 = t6 != INT64_C(0);
			l424 = l421 == l423;
			vader_vm$set_bool(l16, l17, l13, l419, l424);
		} else if (l19 == INT32_C(68)) {
			l425 = vader_vm$operand_a(l20);
			l426 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l426);
			l427 = t6 != INT64_C(0);
			l428 = vader_vm$operand_c(l20);
			t6 = vader_vm$bits_of(l16, l13, l428);
			l429 = t6 != INT64_C(0);
			l430 = l427 != l429;
			vader_vm$set_bool(l16, l17, l13, l425, l430);
		} else if (l19 == INT32_C(69)) {
			l431 = vader_vm$operand_a(l20);
			l432 = vader_vm$operand_b(l20);
			t6 = vader_vm$bits_of(l16, l13, l432);
			l433 = t6 == INT64_C(0);
			vader_vm$set_bool(l16, l17, l13, l431, l433);
		} else if (l19 == INT32_C(70)) {
			l435 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 2, l16, l13, l20);
			if (l435.tag == 0u) {
				vader_array_t* _a11_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l14)
				t3 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l14, 1138u);
				l436 = ((uint8_t) t3.payload.i);
				l437 = vader_vm$checked_trap(l2, l13, l20, l436, (uint8_t) 0);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l437);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l434 = ((int64_t) l435.payload.i);
			l438 = vader_vm$operand_a(l20);
			l439 = ((int32_t) (int64_t) l434);
			vader_vm$set_i32(l16, l17, l13, l438, l439);
		} else if (l19 == INT32_C(71)) {
			l441 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 2, l16, l13, l20);
			if (l441.tag == 0u) {
				vader_array_t* _a12_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l14)
				t3 = vader_array_read_u8(_a12_slotarr, vader_array_offset(_a12_slotarr) + (size_t) l14, 1138u);
				l442 = ((uint8_t) t3.payload.i);
				l443 = vader_vm$checked_trap(l2, l13, l20, l442, (uint8_t) 1);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l443);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l440 = ((int64_t) l441.payload.i);
			l444 = vader_vm$operand_a(l20);
			l445 = ((int32_t) (int64_t) l440);
			vader_vm$set_i32(l16, l17, l13, l444, l445);
		} else if (l19 == INT32_C(72)) {
			l447 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 2, l16, l13, l20);
			if (l447.tag == 0u) {
				vader_array_t* _a13_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l14)
				t3 = vader_array_read_u8(_a13_slotarr, vader_array_offset(_a13_slotarr) + (size_t) l14, 1138u);
				l448 = ((uint8_t) t3.payload.i);
				l449 = vader_vm$checked_trap(l2, l13, l20, l448, (uint8_t) 2);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l449);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l446 = ((int64_t) l447.payload.i);
			l450 = vader_vm$operand_a(l20);
			l451 = ((int32_t) (int64_t) l446);
			vader_vm$set_i32(l16, l17, l13, l450, l451);
		} else if (l19 == INT32_C(73)) {
			l453 = vader_vm$operand_b(l20);
			l454 = vader_vm$bits_of(l16, l13, l453);
			l455 = vader_core_bytecode$checked_neg((uint8_t) 2, l454);
			if (l455.tag == 0u) {
				vader_array_t* _a14_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a14_slotarr, l14)
				t3 = vader_array_read_u8(_a14_slotarr, vader_array_offset(_a14_slotarr) + (size_t) l14, 1138u);
				l456 = ((uint8_t) t3.payload.i);
				l457 = vader_vm$checked_neg_trap(l2, l13, l20, l456);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l457);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l452 = ((int64_t) l455.payload.i);
			l458 = vader_vm$operand_a(l20);
			l459 = ((int32_t) (int64_t) l452);
			vader_vm$set_i32(l16, l17, l13, l458, l459);
		} else if (l19 == INT32_C(74)) {
			l461 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 3, l16, l13, l20);
			if (l461.tag == 0u) {
				vader_array_t* _a15_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a15_slotarr, l14)
				t3 = vader_array_read_u8(_a15_slotarr, vader_array_offset(_a15_slotarr) + (size_t) l14, 1138u);
				l462 = ((uint8_t) t3.payload.i);
				l463 = vader_vm$checked_trap(l2, l13, l20, l462, (uint8_t) 0);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l463);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l460 = ((int64_t) l461.payload.i);
			l464 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l464, l460);
		} else if (l19 == INT32_C(75)) {
			l466 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 3, l16, l13, l20);
			if (l466.tag == 0u) {
				vader_array_t* _a16_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l14)
				t3 = vader_array_read_u8(_a16_slotarr, vader_array_offset(_a16_slotarr) + (size_t) l14, 1138u);
				l467 = ((uint8_t) t3.payload.i);
				l468 = vader_vm$checked_trap(l2, l13, l20, l467, (uint8_t) 1);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l468);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l465 = ((int64_t) l466.payload.i);
			l469 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l469, l465);
		} else if (l19 == INT32_C(76)) {
			l471 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 3, l16, l13, l20);
			if (l471.tag == 0u) {
				vader_array_t* _a17_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l14)
				t3 = vader_array_read_u8(_a17_slotarr, vader_array_offset(_a17_slotarr) + (size_t) l14, 1138u);
				l472 = ((uint8_t) t3.payload.i);
				l473 = vader_vm$checked_trap(l2, l13, l20, l472, (uint8_t) 2);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l473);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l470 = ((int64_t) l471.payload.i);
			l474 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l474, l470);
		} else if (l19 == INT32_C(77)) {
			l476 = vader_vm$operand_b(l20);
			l477 = vader_vm$bits_of(l16, l13, l476);
			l478 = vader_core_bytecode$checked_neg((uint8_t) 3, l477);
			if (l478.tag == 0u) {
				vader_array_t* _a18_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l14)
				t3 = vader_array_read_u8(_a18_slotarr, vader_array_offset(_a18_slotarr) + (size_t) l14, 1138u);
				l479 = ((uint8_t) t3.payload.i);
				l480 = vader_vm$checked_neg_trap(l2, l13, l20, l479);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l480);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l475 = ((int64_t) l478.payload.i);
			l481 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l481, l475);
		} else if (l19 == INT32_C(78)) {
			l483 = vader_vm$checked_registers((uint8_t) 0, (uint8_t) 7, l16, l13, l20);
			if (l483.tag == 0u) {
				vader_array_t* _a19_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l14)
				t3 = vader_array_read_u8(_a19_slotarr, vader_array_offset(_a19_slotarr) + (size_t) l14, 1138u);
				l484 = ((uint8_t) t3.payload.i);
				l485 = vader_vm$checked_trap(l2, l13, l20, l484, (uint8_t) 0);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l485);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l482 = ((int64_t) l483.payload.i);
			l486 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l486, l482);
		} else if (l19 == INT32_C(79)) {
			l488 = vader_vm$checked_registers((uint8_t) 1, (uint8_t) 7, l16, l13, l20);
			if (l488.tag == 0u) {
				vader_array_t* _a20_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l14)
				t3 = vader_array_read_u8(_a20_slotarr, vader_array_offset(_a20_slotarr) + (size_t) l14, 1138u);
				l489 = ((uint8_t) t3.payload.i);
				l490 = vader_vm$checked_trap(l2, l13, l20, l489, (uint8_t) 1);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l490);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l487 = ((int64_t) l488.payload.i);
			l491 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l491, l487);
		} else if (l19 == INT32_C(80)) {
			l493 = vader_vm$checked_registers((uint8_t) 2, (uint8_t) 7, l16, l13, l20);
			if (l493.tag == 0u) {
				vader_array_t* _a21_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
				VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l14)
				t3 = vader_array_read_u8(_a21_slotarr, vader_array_offset(_a21_slotarr) + (size_t) l14, 1138u);
				l494 = ((uint8_t) t3.payload.i);
				l495 = vader_vm$checked_trap(l2, l13, l20, l494, (uint8_t) 2);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l495);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l492 = ((int64_t) l493.payload.i);
			l496 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l496, l492);
		} else if (l19 == INT32_C(81)) {
			vader_array_t* _a22_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l14)
			t3 = vader_array_read_u8(_a22_slotarr, vader_array_offset(_a22_slotarr) + (size_t) l14, 1138u);
			l497 = ((uint8_t) t3.payload.i);
			l499 = vader_vm$checked_registers((uint8_t) 0, l497, l16, l13, l20);
			if (l499.tag == 0u) {
				l500 = vader_vm$checked_trap(l2, l13, l20, l497, (uint8_t) 0);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l500);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l498 = ((int64_t) l499.payload.i);
			l501 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l13, l501, l497, l498);
		} else if (l19 == INT32_C(82)) {
			vader_array_t* _a23_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l14)
			t3 = vader_array_read_u8(_a23_slotarr, vader_array_offset(_a23_slotarr) + (size_t) l14, 1138u);
			l502 = ((uint8_t) t3.payload.i);
			l504 = vader_vm$checked_registers((uint8_t) 1, l502, l16, l13, l20);
			if (l504.tag == 0u) {
				l505 = vader_vm$checked_trap(l2, l13, l20, l502, (uint8_t) 1);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l505);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l503 = ((int64_t) l504.payload.i);
			l506 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l13, l506, l502, l503);
		} else if (l19 == INT32_C(83)) {
			vader_array_t* _a24_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a24_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a24_slotarr, l14)
			t3 = vader_array_read_u8(_a24_slotarr, vader_array_offset(_a24_slotarr) + (size_t) l14, 1138u);
			l507 = ((uint8_t) t3.payload.i);
			l509 = vader_vm$checked_registers((uint8_t) 2, l507, l16, l13, l20);
			if (l509.tag == 0u) {
				l510 = vader_vm$checked_trap(l2, l13, l20, l507, (uint8_t) 2);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l510);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l508 = ((int64_t) l509.payload.i);
			l511 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l13, l511, l507, l508);
		} else if (l19 == INT32_C(84)) {
			vader_array_t* _a25_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_kinds);
			VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l14)
			t3 = vader_array_read_u8(_a25_slotarr, vader_array_offset(_a25_slotarr) + (size_t) l14, 1138u);
			l512 = ((uint8_t) t3.payload.i);
			l514 = vader_vm$operand_b(l20);
			l515 = vader_vm$bits_of(l16, l13, l514);
			l516 = vader_core_bytecode$checked_neg(l512, l515);
			if (l516.tag == 0u) {
				l517 = vader_vm$checked_neg_trap(l2, l13, l20, l512);
				t1 = vader_vm$stopped_at(l0, l2, l14, l12, l517);
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l513 = ((int64_t) l516.payload.i);
			l518 = vader_vm$operand_a(l20);
			vader_vm$set_integer(l16, l17, l13, l518, l512, l513);
		} else if (l19 == INT32_C(85)) {
			l519 = vader_vm$operand_a(l20);
			l520 = vader_vm$operand_b(l20);
			l521 = vader_vm$i32_of(l16, l13, l520);
			vader_vm$set_i32(l16, l17, l13, l519, l521);
		} else if (l19 == INT32_C(86)) {
			l522 = vader_vm$operand_a(l20);
			l523 = vader_vm$operand_b(l20);
			l524 = vader_vm$bits_of(l16, l13, l523);
			vader_vm$set_i64(l16, l17, l13, l522, l524);
		} else if (l19 == INT32_C(87)) {
			l525 = vader_vm$operand_b(l20);
			l526 = vader_vm$zero_extended(l16, l17, l13, l525);
			l527 = vader_vm$operand_a(l20);
			vader_vm$set_i64(l16, l17, l13, l527, l526);
		} else if (l19 == INT32_C(88)) {
			l528 = vader_vm$operand_a(l20);
			l529 = vader_vm$operand_b(l20);
			l530 = vader_vm$u32_of(l16, l13, l529);
			vader_vm$set_char_code(l16, l17, l13, l528, l530);
		} else {
			if (l19 == INT32_C(89)) {
				t2 = vader_vm$operand_a(l20);
				l14 = ((int64_t) (int32_t) t2);
				VADER_POLL()
				continue;
			}
			if (l19 == INT32_C(90)) {
				t2 = vader_vm$operand_b(l20);
				l531 = ((int64_t) (int32_t) t2);
				l11 = vader_chk_add(i64, l11, l531);
				if ((l11 > l9)) {
					l532 = vader_vm$budget_trap(l9);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l532);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				t2 = vader_vm$operand_a(l20);
				l14 = ((int64_t) (int32_t) t2);
				VADER_POLL()
				continue;
			}
			if (l19 == INT32_C(91)) {
				l533 = vader_vm$operand_b(l20);
				t6 = vader_vm$bits_of(l16, l13, l533);
				if (t6 == INT64_C(0)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(92)) {
				l534 = vader_vm$operand_b(l20);
				t6 = vader_vm$bits_of(l16, l13, l534);
				if (t6 != INT64_C(0)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(93)) {
				l535 = vader_vm$operand_b(l20);
				l536 = vader_vm$i32_of(l16, l13, l535);
				l537 = vader_vm$operand_c(l20);
				l538 = vader_vm$i32_of(l16, l13, l537);
				if (l536 == l538) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(94)) {
				l539 = vader_vm$operand_b(l20);
				l540 = vader_vm$i32_of(l16, l13, l539);
				l541 = vader_vm$operand_c(l20);
				l542 = vader_vm$i32_of(l16, l13, l541);
				if (l540 != l542) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(95)) {
				l543 = vader_vm$operand_b(l20);
				l544 = vader_vm$i32_of(l16, l13, l543);
				l545 = vader_vm$operand_c(l20);
				l546 = vader_vm$i32_of(l16, l13, l545);
				if ((l544 < l546)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(96)) {
				l547 = vader_vm$operand_b(l20);
				l548 = vader_vm$i32_of(l16, l13, l547);
				l549 = vader_vm$operand_c(l20);
				l550 = vader_vm$i32_of(l16, l13, l549);
				if ((l548 <= l550)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(99)) {
				l551 = vader_vm$operand_b(l20);
				l552 = vader_vm$bits_of(l16, l13, l551);
				l553 = vader_vm$operand_c(l20);
				l554 = vader_vm$bits_of(l16, l13, l553);
				if (l552 == l554) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(100)) {
				l555 = vader_vm$operand_b(l20);
				l556 = vader_vm$bits_of(l16, l13, l555);
				l557 = vader_vm$operand_c(l20);
				l558 = vader_vm$bits_of(l16, l13, l557);
				if (l556 != l558) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(101)) {
				l559 = vader_vm$operand_b(l20);
				l560 = vader_vm$bits_of(l16, l13, l559);
				l561 = vader_vm$operand_c(l20);
				l562 = vader_vm$bits_of(l16, l13, l561);
				if ((l560 < l562)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(102)) {
				l563 = vader_vm$operand_b(l20);
				l564 = vader_vm$bits_of(l16, l13, l563);
				l565 = vader_vm$operand_c(l20);
				l566 = vader_vm$bits_of(l16, l13, l565);
				if ((l564 <= l566)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(97)) {
				l567 = vader_vm$operand_b(l20);
				l568 = vader_vm$u32_of(l16, l13, l567);
				l569 = vader_vm$operand_c(l20);
				l570 = vader_vm$u32_of(l16, l13, l569);
				if ((l568 < l570)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(98)) {
				l571 = vader_vm$operand_b(l20);
				l572 = vader_vm$u32_of(l16, l13, l571);
				l573 = vader_vm$operand_c(l20);
				l574 = vader_vm$u32_of(l16, l13, l573);
				if ((l572 <= l574)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(103)) {
				l575 = vader_vm$operand_b(l20);
				l576 = vader_vm$u64_of(l16, l13, l575);
				l577 = vader_vm$operand_c(l20);
				l578 = vader_vm$u64_of(l16, l13, l577);
				if ((l576 < l578)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(104)) {
				l579 = vader_vm$operand_b(l20);
				l580 = vader_vm$u64_of(l16, l13, l579);
				l581 = vader_vm$operand_c(l20);
				l582 = vader_vm$u64_of(l16, l13, l581);
				if ((l580 <= l582)) {
					t2 = vader_vm$operand_a(l20);
					l14 = ((int64_t) (int32_t) t2);
					VADER_POLL()
					continue;
				}
			} else if (l19 == INT32_C(111)) {
				t2 = vader_vm$operand_b(l20);
				l583 = ((int64_t) (int32_t) t2);
				l11 = vader_chk_add(i64, l11, l583);
				if ((l11 > l9)) {
					l584 = vader_vm$budget_trap(l9);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l584);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(124)) {
				l585 = vader_vm$run_boxed(l0, l2, l8, l14, l13, l7);
				l586 = l585;
				if (l585.tag == 2831u) {
					l587 = l586.payload.obj;
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l587);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(125)) {
				vader_vm$note_host_call(l2, l14, l12);
				l588 = vader_vm$operand_a(l20);
				t2 = vader_vm$operand_b(l20);
				l589 = ((int64_t) (int32_t) t2);
				l590 = vader_chk_add(i64, l13, l589);
				vader_array_t* _a26_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
				VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l14)
				l591 = ((int32_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l14];
				l592 = vader_vm$call_import(l0, l2, l588, l590, l591, l7);
				l593 = l592;
				if (l592.tag == 2831u) {
					l594 = l593.payload.obj;
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l594);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else if (l19 == INT32_C(126)) {
				t2 = vader_vm$operand_b(l20);
				l595 = ((int64_t) (int32_t) t2);
				l596 = vader_chk_add(i64, l13, l595);
				l598 = vader_vm$string_at(l2, l596);
				if (l598.tag == 0u) {
					l599 = vader_vm$receiver_trap(l2, l596, l8, l14, 2401u, 3588u);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l599);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l597 = l598.payload.s;
				l600 = vader_vm$operand_a(l20);
				l601 = ((int32_t) (int64_t) (int64_t) vader_string_byte_len(l597));
				vader_vm$set_i32(l16, l17, l13, l600, l601);
			} else if (l19 == INT32_C(127)) {
				t2 = vader_vm$operand_b(l20);
				l602 = ((int64_t) (int32_t) t2);
				l603 = vader_chk_add(i64, l13, l602);
				l605 = vader_vm$string_at(l2, l603);
				if (l605.tag == 0u) {
					l606 = vader_vm$receiver_trap(l2, l603, l8, l14, 2400u, 3588u);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l606);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l604 = l605.payload.s;
				l607 = vader_vm$operand_c(l20);
				l608 = vader_vm$i32_of(l16, l13, l607);
				if ((l608 < INT32_C(0))) {
					l609 = true;
				} else {
					l610 = ((int64_t) (int32_t) l608);
					l611 = (int64_t) vader_string_byte_len(l604);
					l609 = (l610 >= l611);
				}
				if (l609) {
					l612 = vader_vm$byte_index_trap(l608, l604);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l612);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l613 = vader_vm$operand_a(l20);
				l614 = ((int64_t) (int32_t) l608);
				l615 = ((int32_t) (uint8_t) vader_string_byte_at(l604, (size_t) l614));
				vader_vm$set_i32(l16, l17, l13, l613, l615);
			} else if (l19 == INT32_C(129)) {
				t2 = vader_vm$operand_b(l20);
				l616 = ((int64_t) (int32_t) t2);
				l617 = vader_chk_add(i64, l13, l616);
				l619 = vader_vm$string_at(l2, l617);
				if (l619.tag == 0u) {
					l620 = vader_vm$receiver_trap(l2, l617, l8, l14, 3085u, 3588u);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l620);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l618 = l619.payload.s;
				l621 = vader_vm$operand_a(l20);
				l622 = (bool) vader_string_is_ascii(l618);
				vader_vm$set_bool(l16, l17, l13, l621, l622);
			} else if (l19 == INT32_C(130)) {
				t2 = vader_vm$operand_b(l20);
				l623 = ((int64_t) (int32_t) t2);
				l624 = vader_chk_add(i64, l13, l623);
				l626 = vader_vm$string_at(l2, l624);
				if (l626.tag == 0u) {
					l627 = vader_vm$receiver_trap(l2, l624, l8, l14, 2928u, 3588u);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l627);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l625 = l626.payload.s;
				l628 = vader_vm$operand_a(l20);
				l629 = ((int64_t) (uint64_t) (uint64_t) vader_string_hash(l625));
				vader_vm$set_i64(l16, l17, l13, l628, l629);
			} else if (l19 == INT32_C(128)) {
				t2 = vader_vm$operand_a(l20);
				l630 = ((int64_t) (int32_t) t2);
				l631 = vader_chk_add(i64, l13, l630);
				l633 = vader_vm$string_at(l2, l631);
				if (l633.tag == 0u) {
					l634 = vader_vm$receiver_trap(l2, l631, l8, l14, 2402u, 3588u);
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l634);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				l632 = l633.payload.s;
				l635 = vader_vm$operand_b(l20);
				l636 = vader_vm$bits_of(l16, l13, l635);
				l637 = vader_vm$operand_c(l20);
				l638 = vader_vm$bits_of(l16, l13, l637);
				l639 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
				l640 = vader_string_byte_slice(l632, l636, l638);
				vader_array_t* _a27_slotarr = ((vader_array_t*) l639);
				VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l631)
				VADER_SATB_BOX(_a27_slotarr->buf, vader_array_box_slots(_a27_slotarr->buf)[vader_array_offset(_a27_slotarr) + (size_t) l631]);
				vader_array_box_slots(_a27_slotarr->buf)[vader_array_offset(_a27_slotarr) + (size_t) l631] = vader_box_string(1128u, l640);
				VADER_WRITE_BARRIER(_a27_slotarr->buf);
				vader_array_t* _a28_slotarr = ((vader_array_t*) l17);
				VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l631)
				((uint8_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l631] = (uint8_t) INT32_C(6);
			} else {
				if (l19 == INT32_C(131)) {
					l641 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_texts;
					l642 = vader_vm$operand_a(l20);
					vader_array_t* _a29_slotarr = ((vader_array_t*) l641);
					VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l642)
					t3 = vader_array_box_slots(_a29_slotarr->buf)[vader_array_offset(_a29_slotarr) + (size_t) l642];
					t0 = t3.payload.s;
					vader_struct_vader_vm$Trap_t* _a30_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
					vader_obj_header_init(_a30_obj, 2831u);
					_a30_obj->f_message = t0;
					_a30_obj->f_trace = 0u;
					l643 = (void*) _a30_obj;
					t1 = vader_vm$stopped_at(l0, l2, l14, l12, l643);
					{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
				}
				if (l19 == INT32_C(132)) {
					t2 = vader_vm$operand_a(l20);
					l644 = ((int64_t) (int32_t) t2);
					l645 = vader_chk_add(i64, l13, l644);
					l646 = vader_vm$register_value(l2, l645);
					l647 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
					l648 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers));
					if ((l647 < l648)) {
						l649 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers;
						l650 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
						vader_array_t* _a31_slotarr = ((vader_array_t*) l649);
						VADER_ARRAY_RESOLVE_BUF(_a31_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a31_slotarr, l650)
						VADER_SATB_BOX(_a31_slotarr->buf, vader_array_box_slots(_a31_slotarr->buf)[vader_array_offset(_a31_slotarr) + (size_t) l650]);
						vader_array_box_slots(_a31_slotarr->buf)[vader_array_offset(_a31_slotarr) + (size_t) l650] = l646;
						VADER_WRITE_BARRIER(_a31_slotarr->buf);
					} else {
						vader_array_push((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers, l646);
					}
					t6 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
					l651 = vader_chk_add(i64, t6, INT64_C(1));
					((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count = l651;
				} else if (l19 == INT32_C(133)) {
					l652 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_registers;
					l653 = vader_chk_add(i64, l13, l652);
					l654 = vader_vm$run_defers(l0, l1, l2, l8, l14, l653, l12, l7);
					l655 = l654;
					if (l654.tag == 2831u) {
						l656 = l655.payload.obj;
						t1 = vader_vm$stopped_at(l0, l2, l14, l12, l656);
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
				} else if (l19 == INT32_C(134)) {
					l657 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_debug;
					if (!(l657 == NULL)) {
						l658 = l657;
						vader_vm$stop_at_line(l0, l2, l658, l8, l14, l12);
					}
				} else if (l19 == INT32_C(112)) {
					t2 = vader_vm$operand_a(l20);
					l659 = ((int64_t) (int32_t) t2);
					l660 = vader_chk_add(i64, l13, l659);
					l661 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_values;
					l662 = vader_vm$operand_b(l20);
					vader_array_t* _a32_slotarr = ((vader_array_t*) l661);
					VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l662)
					l663 = vader_array_box_slots(_a32_slotarr->buf)[vader_array_offset(_a32_slotarr) + (size_t) l662];
					vader_array_t* _a33_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l660)
					VADER_SATB_BOX(_a33_slotarr->buf, vader_array_box_slots(_a33_slotarr->buf)[vader_array_offset(_a33_slotarr) + (size_t) l660]);
					vader_array_box_slots(_a33_slotarr->buf)[vader_array_offset(_a33_slotarr) + (size_t) l660] = l663;
					VADER_WRITE_BARRIER(_a33_slotarr->buf);
					vader_array_t* _a34_slotarr = ((vader_array_t*) l17);
					VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l660)
					((uint8_t*) _a34_slotarr->buf->slots)[vader_array_offset(_a34_slotarr) + (size_t) l660] = (uint8_t) INT32_C(6);
				} else if (l19 == INT32_C(113)) {
					t2 = vader_vm$operand_b(l20);
					l664 = ((int64_t) (int32_t) t2);
					l665 = vader_chk_add(i64, l13, l664);
					vader_array_t* _a35_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l665)
					l666 = vader_array_box_slots(_a35_slotarr->buf)[vader_array_offset(_a35_slotarr) + (size_t) l665];
					l667 = vader_vm$operand_c(l20);
					if (l666.tag == 2828u) {
						l668 = (l667 >= INT32_C(0));
					} else {
						l668 = false;
					}
					if (l668) {
						l670 = ((int64_t) (int32_t) l667);
						t1 = l666.payload.obj;
						l671 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t1)->f_fields));
						l669 = (l670 < l671);
					} else {
						l669 = false;
					}
					if (l669) {
						t2 = vader_vm$operand_a(l20);
						l672 = ((int64_t) (int32_t) t2);
						l673 = vader_chk_add(i64, l13, l672);
						t1 = l666.payload.obj;
						vader_array_t* _a36_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t1)->f_fields);
						VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l667)
						l674 = vader_array_box_slots(_a36_slotarr->buf)[vader_array_offset(_a36_slotarr) + (size_t) l667];
						vader_vm$set_register(l2, l673, l674);
					} else {
						vader_array_t* _a37_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
						VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l14)
						l675 = ((int32_t*) _a37_slotarr->buf->slots)[vader_array_offset(_a37_slotarr) + (size_t) l14];
						l676 = vader_vm$read_struct_field(l666, l667, l675, 3614u);
						if (l676.tag == 2831u) {
							l677 = l676.payload.obj;
							t1 = vader_vm$stopped_at(l0, l2, l14, l12, l677);
							{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
						}
					}
				} else if (l19 == INT32_C(114)) {
					l678 = vader_vm$operand_a(l20);
					l679 = vader_vm$operand_b(l20);
					l680 = vader_vm$operand_c(l20);
					l681 = vader_vm$set_field(l2, l13, l678, l679, l680, l8, l14);
					l682 = l681;
					if (l681.tag == 2831u) {
						l683 = l682.payload.obj;
						t1 = vader_vm$stopped_at(l0, l2, l14, l12, l683);
						{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
					}
				} else if (l19 == INT32_C(115)) {
					t2 = vader_vm$operand_b(l20);
					l684 = ((int64_t) (int32_t) t2);
					l685 = vader_chk_add(i64, l13, l684);
					l686 = vader_vm$struct_at_1(l2, l685);
					if (!(l686 == NULL)) {
						l688 = ((vader_struct_vader_vm$StructVal_t*) l686)->f_type_id;
						l689 = vader_vm$operand_c(l20);
						l687 = l688 == l689;
					} else {
						l687 = false;
					}
					l690 = vader_vm$operand_a(l20);
					vader_vm$set_bool(l16, l17, l13, l690, l687);
				} else if (l19 == INT32_C(116)) {
					t2 = vader_vm$operand_b(l20);
					l691 = ((int64_t) (int32_t) t2);
					l692 = vader_chk_add(i64, l13, l691);
					t3 = vader_vm$register_value(l2, l692);
					l693 = vader_vm$representation_of(t3);
					t2 = vader_vm$operand_c(l20);
					vader_struct_vader_vm$NominalVal_t* _a38_obj = (vader_struct_vader_vm$NominalVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$NominalVal_t));
					vader_obj_header_init(_a38_obj, 2810u);
					_a38_obj->f_type_id = t2;
					_a38_obj->f_inner = l693;
					l694 = (void*) _a38_obj;
					t2 = vader_vm$operand_a(l20);
					l695 = ((int64_t) (int32_t) t2);
					l696 = vader_chk_add(i64, l13, l695);
					vader_vm$set_register(l2, l696, vader_ref_box(l694));
				} else if (l19 == INT32_C(117)) {
					t2 = vader_vm$operand_b(l20);
					l697 = ((int64_t) (int32_t) t2);
					l698 = vader_chk_add(i64, l13, l697);
					t2 = vader_vm$operand_a(l20);
					l699 = ((int64_t) (int32_t) t2);
					l700 = vader_chk_add(i64, l13, l699);
					vader_array_t* _a39_slotarr = ((vader_array_t*) l18);
					VADER_ARRAY_RESOLVE_BUF(_a39_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a39_slotarr, l698)
					l701 = vader_array_box_slots(_a39_slotarr->buf)[vader_array_offset(_a39_slotarr) + (size_t) l698];
					vader_array_t* _a40_slotarr = ((vader_array_t*) l17);
					VADER_ARRAY_RESOLVE_BUF(_a40_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a40_slotarr, l698)
					t3 = vader_array_read_u8(_a40_slotarr, vader_array_offset(_a40_slotarr) + (size_t) l698, 1138u);
					if (((int32_t) t3.payload.i) == INT32_C(6)) {
						l702 = l701.tag == 2810u;
					} else {
						l702 = false;
					}
					if (l702) {
						t1 = l701.payload.obj;
						l703 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_inner;
						vader_vm$set_register(l2, l700, l703);
					} else {
						vader_vm$move_register(l2, l700, l698);
					}
				} else {
					if (l19 == INT32_C(118)) {
						l704 = true;
					} else {
						l704 = l19 == INT32_C(120);
					}
					if (l704) {
						l705 = vader_vm$operand_a(l20);
						l706 = vader_vm$operand_b(l20);
						l707 = vader_vm$operand_c(l20);
						t10 = vader_vm$try_get_element(l2, l13, l705, l706, l707);
						if (!(t10)) {
							l708 = vader_vm$operand_b(l20);
							l709 = vader_vm$operand_c(l20);
							l710 = vader_vm$element_trap(l2, l13, l708, l709, l8, l14, l19);
							t1 = vader_vm$stopped_at(l0, l2, l14, l12, l710);
							{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
						}
					} else {
						if (l19 == INT32_C(119)) {
							l711 = true;
						} else {
							l711 = l19 == INT32_C(121);
						}
						if (l711) {
							l712 = vader_vm$operand_a(l20);
							l713 = vader_vm$operand_b(l20);
							l714 = vader_vm$operand_c(l20);
							t10 = vader_vm$try_set_element(l2, l13, l712, l713, l714);
							if (!(t10)) {
								l715 = vader_vm$operand_a(l20);
								l716 = vader_vm$operand_b(l20);
								l717 = vader_vm$operand_c(l20);
								l718 = vader_vm$set_element(l2, l13, l715, l716, l717, l8, l14, l19);
								l719 = l718;
								if (l718.tag == 2831u) {
									l720 = l719.payload.obj;
									t1 = vader_vm$stopped_at(l0, l2, l14, l12, l720);
									{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
								}
							}
						} else if (l19 == INT32_C(122)) {
							t2 = vader_vm$operand_b(l20);
							l721 = ((int64_t) (int32_t) t2);
							l722 = vader_chk_add(i64, l13, l721);
							l724 = vader_vm$array_at(l2, l722);
							if (l724 == NULL) {
								l725 = vader_vm$receiver_trap(l2, l722, l8, l14, 2277u, 2258u);
								t1 = vader_vm$stopped_at(l0, l2, l14, l12, l725);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							l723 = l724;
							l726 = vader_vm$operand_a(l20);
							l727 = vader_vm$element_count(l723);
							vader_vm$set_i64(l16, l17, l13, l726, l727);
						} else if (l19 == INT32_C(123)) {
							t2 = vader_vm$operand_a(l20);
							l728 = ((int64_t) (int32_t) t2);
							l729 = vader_chk_add(i64, l13, l728);
							l731 = vader_vm$array_at(l2, l729);
							if (l731 == NULL) {
								l732 = vader_vm$receiver_trap(l2, l729, l8, l14, 2280u, 2258u);
								t1 = vader_vm$stopped_at(l0, l2, l14, l12, l732);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							l730 = l731;
							if ((l730 != NULL && ((vader_obj_header_t*) l730)->type_index == 2793u)) {
								l733 = vader_vm$receiver_trap(l2, l729, l8, l14, 2280u, 2264u);
								t1 = vader_vm$stopped_at(l0, l2, l14, l12, l733);
								{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
							}
							if (!(((vader_struct_vader_vm$ArrayVal_t*) l730)->f_raw == NULL)) {
								vader_vm$own_bytes(l730);
							}
							l734 = ((vader_struct_vader_vm$ArrayVal_t*) l730)->f_elements;
							t2 = vader_vm$operand_b(l20);
							l735 = ((int64_t) (int32_t) t2);
							l736 = vader_chk_add(i64, l13, l735);
							l737 = vader_vm$register_value(l2, l736);
							vader_array_push((vader_array_t*) l734, l737);
						} else if (l19 == INT32_C(108)) {
							t2 = vader_vm$operand_a(l20);
							l738 = ((int64_t) (int32_t) t2);
							l739 = vader_chk_add(i64, l13, l738);
							l740 = vader_vm$operand_b(l20);
							vader_vm$narrow_register(l2, l739, l740);
						} else {
							if (l19 == INT32_C(105)) {
								l741 = true;
							} else {
								l741 = l19 == INT32_C(106);
							}
							if (l741) {
								l742 = true;
							} else {
								l742 = l19 == INT32_C(107);
							}
							if (l742) {
								t2 = vader_vm$operand_b(l20);
								l743 = ((int64_t) (int32_t) t2);
								l744 = vader_chk_add(i64, l13, l743);
								l745 = vader_vm$operand_a(l20);
								if (l19 == INT32_C(106)) {
									t2 = vader_vm$operand_c(l20);
									l746 = ((int64_t) (int32_t) t2);
									l747 = vader_chk_add(i64, l744, l746);
									vader_array_t* _a41_slotarr = ((vader_array_t*) l18);
									VADER_ARRAY_RESOLVE_BUF(_a41_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a41_slotarr, l747)
									l748 = vader_array_box_slots(_a41_slotarr->buf)[vader_array_offset(_a41_slotarr) + (size_t) l747];
									l749 = vader_chk_add(i64, l744, l746);
									vader_array_t* _a42_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a42_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a42_slotarr, l749)
									t3 = vader_array_read_u8(_a42_slotarr, vader_array_offset(_a42_slotarr) + (size_t) l749, 1138u);
									if (((int32_t) t3.payload.i) == INT32_C(6)) {
										l750 = l748.tag == 2800u;
									} else {
										l750 = false;
									}
									if (!(l750)) {
										vader_array_t* _a43_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
										VADER_ARRAY_RESOLVE_BUF(_a43_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a43_slotarr, l14)
										l769 = ((int32_t*) _a43_slotarr->buf->slots)[vader_array_offset(_a43_slotarr) + (size_t) l14];
										l770 = vader_vm$indirect_call_trap(l1, l2, l744, l746, l769);
										t1 = vader_vm$stopped_at(l0, l2, l14, l12, l770);
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									t1 = l748.payload.obj;
									l751 = ((vader_struct_vader_vm$FnVal_t*) t1)->f_function_index;
									t1 = l748.payload.obj;
									l752 = ((vader_struct_vader_vm$FnVal_t*) t1)->f_env;
									if (l752.tag == 0u) {
										l753 = l746;
									} else {
										l753 = vader_chk_add(i64, l746, INT64_C(1));
									}
									if ((l751 >= INT32_C(0))) {
										l755 = ((int64_t) (int32_t) l751);
										l756 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions));
										l754 = (l755 < l756);
									} else {
										l754 = false;
									}
									if (l754) {
										vader_array_t* _a44_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
										VADER_ARRAY_RESOLVE_BUF(_a44_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a44_slotarr, l751)
										t1 = vader_array_ref_load_obj(_a44_slotarr->buf, vader_array_offset(_a44_slotarr) + (size_t) l751);
										t6 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_params;
										l757 = t6 == l753;
									} else {
										l757 = false;
									}
									if (!(l757)) {
										vader_array_t* _a45_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_origin);
										VADER_ARRAY_RESOLVE_BUF(_a45_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a45_slotarr, l14)
										l767 = ((int32_t*) _a45_slotarr->buf->slots)[vader_array_offset(_a45_slotarr) + (size_t) l14];
										l768 = vader_vm$indirect_call_trap(l1, l2, l744, l746, l767);
										t1 = vader_vm$stopped_at(l0, l2, l14, l12, l768);
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									if (!(l752.tag == 0u)) {
										l758 = l746;
										while ((l758 > INT64_C(0))) {
											l759 = vader_chk_add(i64, l744, l758);
											l760 = vader_chk_sub(i64, l759, INT64_C(1));
											vader_array_t* _a46_slotarr = ((vader_array_t*) l16);
											VADER_ARRAY_RESOLVE_BUF(_a46_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l760)
											l761 = ((int64_t*) _a46_slotarr->buf->slots)[vader_array_offset(_a46_slotarr) + (size_t) l760];
											VADER_ARRAY_CHECK_INDEX(_a46_slotarr, l759)
											((int64_t*) _a46_slotarr->buf->slots)[vader_array_offset(_a46_slotarr) + (size_t) l759] = (int64_t) l761;
											l762 = vader_chk_sub(i64, l759, INT64_C(1));
											vader_array_t* _a47_slotarr = ((vader_array_t*) l17);
											VADER_ARRAY_RESOLVE_BUF(_a47_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a47_slotarr, l762)
											t3 = vader_array_read_u8(_a47_slotarr, vader_array_offset(_a47_slotarr) + (size_t) l762, 1138u);
											l763 = ((uint8_t) t3.payload.i);
											VADER_ARRAY_CHECK_INDEX(_a47_slotarr, l759)
											((uint8_t*) _a47_slotarr->buf->slots)[vader_array_offset(_a47_slotarr) + (size_t) l759] = (uint8_t) (int32_t) (uint8_t) l763;
											l764 = vader_chk_sub(i64, l759, INT64_C(1));
											vader_array_t* _a48_slotarr = ((vader_array_t*) l18);
											VADER_ARRAY_RESOLVE_BUF(_a48_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a48_slotarr, l764)
											l765 = vader_array_box_slots(_a48_slotarr->buf)[vader_array_offset(_a48_slotarr) + (size_t) l764];
											VADER_ARRAY_CHECK_INDEX(_a48_slotarr, l759)
											VADER_SATB_BOX(_a48_slotarr->buf, vader_array_box_slots(_a48_slotarr->buf)[vader_array_offset(_a48_slotarr) + (size_t) l759]);
											vader_array_box_slots(_a48_slotarr->buf)[vader_array_offset(_a48_slotarr) + (size_t) l759] = l765;
											VADER_WRITE_BARRIER(_a48_slotarr->buf);
											l758 = vader_chk_sub(i64, l758, INT64_C(1));
										}
										l766 = l752;
										vader_vm$set_register(l2, l744, l766);
									}
									vader_vm$unwrap_arguments(l0, l1, l2, l744, l751);
									l745 = l751;
								} else if (l19 == INT32_C(107)) {
									l771 = ((int64_t) (int32_t) l745);
									t2 = vader_vm$operand_c(l20);
									l772 = ((int64_t) (int32_t) t2);
									t6 = vader_chk_add(i64, l744, l772);
									l773 = vader_chk_sub(i64, t6, INT64_C(1));
									vader_array_t* _a49_slotarr = ((vader_array_t*) l18);
									VADER_ARRAY_RESOLVE_BUF(_a49_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a49_slotarr, l773)
									l774 = vader_array_box_slots(_a49_slotarr->buf)[vader_array_offset(_a49_slotarr) + (size_t) l773];
									vader_array_t* _a50_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a50_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a50_slotarr, l773)
									t3 = vader_array_read_u8(_a50_slotarr, vader_array_offset(_a50_slotarr) + (size_t) l773, 1138u);
									if (((int32_t) t3.payload.i) != INT32_C(6)) {
										l775 = INT32_C(-1);
									} else if (l774.tag == 2828u) {
										t1 = l774.payload.obj;
										l775 = ((vader_struct_vader_vm$StructVal_t*) t1)->f_type_id;
									} else if ((l774.tag == 2792u || l774.tag == 2793u)) {
										t1 = l774.payload.obj;
										l775 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t1);
									} else if (l774.tag == 2810u) {
										t1 = l774.payload.obj;
										l775 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_type_id;
									} else {
										l775 = INT32_C(-1);
									}
									if ((l775 < INT32_C(0))) {
										l776 = INT32_C(-1);
									} else {
										vader_array_t* _a51_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l8)->f_virtual_rows);
										VADER_ARRAY_RESOLVE_BUF(_a51_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a51_slotarr, l771)
										l776 = ((int32_t*) _a51_slotarr->buf->slots)[vader_array_offset(_a51_slotarr) + (size_t) l771];
									}
									l777 = vader_vm$lookup_vtable_row(((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_vtables, l776, l775);
									if ((l777 >= INT32_C(0))) {
										l779 = ((int64_t) (int32_t) l777);
										l780 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions));
										l778 = (l779 < l780);
									} else {
										l778 = false;
									}
									if (l778) {
										vader_array_t* _a52_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
										VADER_ARRAY_RESOLVE_BUF(_a52_slotarr)
										VADER_ARRAY_CHECK_INDEX(_a52_slotarr, l777)
										t1 = vader_array_ref_load_obj(_a52_slotarr->buf, vader_array_offset(_a52_slotarr) + (size_t) l777);
										t6 = ((vader_struct_vader_vm$RegFunction_t*) t1)->f_params;
										l781 = t6 == l772;
									} else {
										l781 = false;
									}
									if (l781) {
										if ((l773 > l744)) {
											l782 = l773;
											while ((l782 > l744)) {
												l783 = vader_chk_sub(i64, l782, INT64_C(1));
												vader_array_t* _a53_slotarr = ((vader_array_t*) l16);
												VADER_ARRAY_RESOLVE_BUF(_a53_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a53_slotarr, l783)
												l784 = ((int64_t*) _a53_slotarr->buf->slots)[vader_array_offset(_a53_slotarr) + (size_t) l783];
												VADER_ARRAY_CHECK_INDEX(_a53_slotarr, l782)
												((int64_t*) _a53_slotarr->buf->slots)[vader_array_offset(_a53_slotarr) + (size_t) l782] = (int64_t) l784;
												l785 = vader_chk_sub(i64, l782, INT64_C(1));
												vader_array_t* _a54_slotarr = ((vader_array_t*) l17);
												VADER_ARRAY_RESOLVE_BUF(_a54_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a54_slotarr, l785)
												t3 = vader_array_read_u8(_a54_slotarr, vader_array_offset(_a54_slotarr) + (size_t) l785, 1138u);
												l786 = ((uint8_t) t3.payload.i);
												VADER_ARRAY_CHECK_INDEX(_a54_slotarr, l782)
												((uint8_t*) _a54_slotarr->buf->slots)[vader_array_offset(_a54_slotarr) + (size_t) l782] = (uint8_t) (int32_t) (uint8_t) l786;
												l787 = vader_chk_sub(i64, l782, INT64_C(1));
												vader_array_t* _a55_slotarr = ((vader_array_t*) l18);
												VADER_ARRAY_RESOLVE_BUF(_a55_slotarr)
												VADER_ARRAY_CHECK_INDEX(_a55_slotarr, l787)
												l788 = vader_array_box_slots(_a55_slotarr->buf)[vader_array_offset(_a55_slotarr) + (size_t) l787];
												VADER_ARRAY_CHECK_INDEX(_a55_slotarr, l782)
												VADER_SATB_BOX(_a55_slotarr->buf, vader_array_box_slots(_a55_slotarr->buf)[vader_array_offset(_a55_slotarr) + (size_t) l782]);
												vader_array_box_slots(_a55_slotarr->buf)[vader_array_offset(_a55_slotarr) + (size_t) l782] = l788;
												VADER_WRITE_BARRIER(_a55_slotarr->buf);
												l782 = vader_chk_sub(i64, l782, INT64_C(1));
											}
											vader_array_t* _a56_slotarr = ((vader_array_t*) l18);
											VADER_ARRAY_RESOLVE_BUF(_a56_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a56_slotarr, l744)
											VADER_SATB_BOX(_a56_slotarr->buf, vader_array_box_slots(_a56_slotarr->buf)[vader_array_offset(_a56_slotarr) + (size_t) l744]);
											vader_array_box_slots(_a56_slotarr->buf)[vader_array_offset(_a56_slotarr) + (size_t) l744] = l774;
											VADER_WRITE_BARRIER(_a56_slotarr->buf);
											vader_array_t* _a57_slotarr = ((vader_array_t*) l17);
											VADER_ARRAY_RESOLVE_BUF(_a57_slotarr)
											VADER_ARRAY_CHECK_INDEX(_a57_slotarr, l744)
											((uint8_t*) _a57_slotarr->buf->slots)[vader_array_offset(_a57_slotarr) + (size_t) l744] = (uint8_t) INT32_C(6);
										}
										vader_vm$unwrap_arguments(l0, l1, l2, l744, l777);
										l745 = l777;
									} else {
										l789 = vader_vm$resolve_virtual(l0, l1, l2, l8, l14, l744);
										l790 = l789;
										if (l789.tag == 2831u) {
											l791 = l790.payload.obj;
											t1 = vader_vm$stopped_at(l0, l2, l14, l12, l791);
											{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
										}
										l745 = ((int32_t) l789.payload.i);
									}
								}
								vader_array_t* _a58_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegModule_t*) l1)->f_functions);
								VADER_ARRAY_RESOLVE_BUF(_a58_slotarr)
								VADER_ARRAY_CHECK_INDEX(_a58_slotarr, l745)
								l792 = vader_array_ref_load_obj(_a58_slotarr->buf, vader_array_offset(_a58_slotarr) + (size_t) l745);
								l11 = vader_chk_add(i64, l11, INT64_C(1));
								l793 = ((int64_t) 1024);
								if ((l12 >= l793)) {
									t0 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_name;
									l794 = vader_vm$overflow_trap(t0);
									t1 = vader_vm$stopped_at(l0, l2, l14, l12, l794);
									{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
								}
								l795 = vader_array_length(((vader_array_t*) l16));
								l796 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_registers;
								l797 = vader_chk_add(i64, l744, l796);
								if ((l795 < l797)) {
									l798 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_registers;
									l799 = vader_chk_add(i64, l744, l798);
									vader_vm$reserve_registers(l2, l799);
								}
								l800 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_params;
								l801 = vader_chk_add(i64, l744, l800);
								l802 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_slots;
								l803 = vader_chk_add(i64, l744, l802);
								while ((l801 < l803)) {
									vader_array_t* _a59_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a59_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a59_slotarr, l801)
									((uint8_t*) _a59_slotarr->buf->slots)[vader_array_offset(_a59_slotarr) + (size_t) l801] = (uint8_t) INT32_C(5);
									l801 = (l801 + INT64_C(1));
								}
								l804 = ((vader_struct_vader_vm$RegFunction_t*) l792)->f_slots;
								l805 = vader_chk_add(i64, l744, l804);
								l806 = INT64_C(0);
								l807 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l792)->f_consts));
								while ((l806 < l807)) {
									l808 = vader_chk_add(i64, l805, l806);
									vader_array_t* _a60_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l792)->f_consts);
									VADER_ARRAY_RESOLVE_BUF(_a60_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a60_slotarr, l806)
									l809 = ((int64_t*) _a60_slotarr->buf->slots)[vader_array_offset(_a60_slotarr) + (size_t) l806];
									vader_array_t* _a61_slotarr = ((vader_array_t*) l16);
									VADER_ARRAY_RESOLVE_BUF(_a61_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a61_slotarr, l808)
									((int64_t*) _a61_slotarr->buf->slots)[vader_array_offset(_a61_slotarr) + (size_t) l808] = (int64_t) l809;
									l810 = vader_chk_add(i64, l805, l806);
									vader_array_t* _a62_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l792)->f_const_tags);
									VADER_ARRAY_RESOLVE_BUF(_a62_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a62_slotarr, l806)
									t3 = vader_array_read_u8(_a62_slotarr, vader_array_offset(_a62_slotarr) + (size_t) l806, 1138u);
									l811 = ((uint8_t) t3.payload.i);
									vader_array_t* _a63_slotarr = ((vader_array_t*) l17);
									VADER_ARRAY_RESOLVE_BUF(_a63_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a63_slotarr, l810)
									((uint8_t*) _a63_slotarr->buf->slots)[vader_array_offset(_a63_slotarr) + (size_t) l810] = (uint8_t) (int32_t) (uint8_t) l811;
									l806 = (l806 + INT64_C(1));
								}
								l812 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code));
								if ((l12 < l812)) {
									vader_array_t* _a64_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code);
									VADER_ARRAY_RESOLVE_BUF(_a64_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a64_slotarr, l12)
									vader_array_ref_store(_a64_slotarr->buf, vader_array_offset(_a64_slotarr) + (size_t) l12, l792);
									VADER_WRITE_BARRIER(_a64_slotarr->buf);
									vader_array_t* _a65_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_base);
									VADER_ARRAY_RESOLVE_BUF(_a65_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a65_slotarr, l12)
									((int64_t*) _a65_slotarr->buf->slots)[vader_array_offset(_a65_slotarr) + (size_t) l12] = (int64_t) l744;
									l813 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_return;
									l814 = vader_chk_add(i64, l14, INT64_C(1));
									vader_array_t* _a66_slotarr = ((vader_array_t*) l813);
									VADER_ARRAY_RESOLVE_BUF(_a66_slotarr)
									VADER_ARRAY_CHECK_INDEX(_a66_slotarr, l12)
									((int64_t*) _a66_slotarr->buf->slots)[vader_array_offset(_a66_slotarr) + (size_t) l12] = (int64_t) l814;
								} else {
									l815 = vader_chk_add(i64, l14, INT64_C(1));
									vader_vm$grow_frame_records(l2, l792, l744, l815);
								}
								l12 = vader_chk_add(i64, l12, INT64_C(1));
								l13 = l744;
								l8 = l792;
								l10 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
								l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
								l14 = INT64_C(0);
								VADER_POLL()
								continue;
							}
							if (l19 == INT32_C(109)) {
								l816 = true;
							} else {
								l816 = l19 == INT32_C(110);
							}
							if (!(l816)) {
								vader_unreachable("non-exhaustive match (T3013 should have caught this)");
							}
							l817 = l19 == INT32_C(110);
							l818 = vader_vm$operand_a(l20);
							if (l817) {
								l819 = INT64_C(0);
								t2 = vader_vm$operand_b(l20);
								l820 = ((int64_t) (int32_t) t2);
								while ((l819 < l820)) {
									l821 = vader_chk_add(i64, l13, l819);
									l822 = ((int64_t) (int32_t) l818);
									t6 = vader_chk_add(i64, l13, l822);
									l823 = vader_chk_add(i64, t6, l819);
									vader_vm$move_register(l2, l821, l823);
									l819 = (l819 + INT64_C(1));
								}
							} else if ((l818 >= INT32_C(0))) {
								l824 = ((int64_t) (int32_t) l818);
								l825 = vader_chk_add(i64, l13, l824);
								vader_vm$move_register(l2, l13, l825);
							}
							l12 = vader_chk_sub(i64, l12, INT64_C(1));
							if (l12 == l5) {
								if (l817) {
									if (l5 == INT64_C(0)) {
										vader_struct_vader_vm$Trap_t* _a67_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
										vader_obj_header_init(_a67_obj, 2831u);
										_a67_obj->f_message = 3477u;
										_a67_obj->f_trace = 0u;
										l826 = (void*) _a67_obj;
										t1 = vader_vm$stopped_at(l0, l2, l14, l12, l826);
										{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
									}
									{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
								}
								{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
							}
							vader_array_t* _a68_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_return);
							VADER_ARRAY_RESOLVE_BUF(_a68_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a68_slotarr, l12)
							l14 = ((int64_t*) _a68_slotarr->buf->slots)[vader_array_offset(_a68_slotarr) + (size_t) l12];
							l827 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_base;
							l828 = vader_chk_sub(i64, l12, INT64_C(1));
							vader_array_t* _a69_slotarr = ((vader_array_t*) l827);
							VADER_ARRAY_RESOLVE_BUF(_a69_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a69_slotarr, l828)
							l13 = ((int64_t*) _a69_slotarr->buf->slots)[vader_array_offset(_a69_slotarr) + (size_t) l828];
							l829 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_frame_code;
							l830 = vader_chk_sub(i64, l12, INT64_C(1));
							vader_array_t* _a70_slotarr = ((vader_array_t*) l829);
							VADER_ARRAY_RESOLVE_BUF(_a70_slotarr)
							VADER_ARRAY_CHECK_INDEX(_a70_slotarr, l830)
							l8 = vader_array_ref_load_obj(_a70_slotarr->buf, vader_array_offset(_a70_slotarr) + (size_t) l830);
							l10 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_ops;
							l15 = ((vader_struct_vader_vm$RegFunction_t*) l8)->f_words;
							VADER_POLL()
							continue;
						}
					}
				}
			}
		}
		l14 = vader_chk_add(i64, l14, INT64_C(1));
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
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2831u)) {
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
	if (!(l14.tag == 2831u)) {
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
	vader_obj_header_init(_a3_obj, 2826u);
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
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
		l3 = vader_box_i32(1125u, ((int32_t) (int64_t) t1));
	} else if (l2 == INT32_C(1)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l1)
		t1 = ((int64_t*) _a3_slotarr->buf->slots)[vader_array_offset(_a3_slotarr) + (size_t) l1];
		l3 = vader_box_i64(1126u, t1);
	} else if (l2 == INT32_C(2)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l1)
		t1 = ((int64_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l1];
		l3 = vader_box_f64(1124u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(t1) }).__vd));
	} else if (l2 == INT32_C(3)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_bits);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l1)
		t1 = ((int64_t*) _a5_slotarr->buf->slots)[vader_array_offset(_a5_slotarr) + (size_t) l1];
		l3 = vader_box_bool(1122u, t1 != INT64_C(0));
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
		l3 = vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l4));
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
	if (l0.tag == 2810u) {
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
			t1 = (void*) &vader_data_110;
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
		l15 = std_core$write_string_at(l17, l15, 4081u);
		l15 = std_core$write_string_at(l17, l15, l13);
		l15 = std_core$write_string_at(l17, l15, 398u);
		l15 = std_core$write_string_at(l17, l15, l14);
		l15 = std_core$write_string_at(l17, l15, 185u);
		l16 = ((int64_t) (int32_t) l10);
		l15 = std_core$write_int(l17, l15, l16);
		t2 = std_core$finish_buffer(l17, l15);
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2831u);
		_a4_obj->f_message = t2;
		_a4_obj->f_trace = 0u;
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
		l19 = std_core$write_string_at(l20, l19, 4081u);
		l19 = std_core$write_string_at(l20, l19, l18);
		l19 = std_core$write_string_at(l20, l19, 397u);
		l21 = ((int64_t) (int32_t) l12);
		l19 = std_core$write_int(l20, l19, l21);
		l19 = std_core$write_string_at(l20, l19, 131u);
		l21 = ((int64_t) (int32_t) l10);
		l19 = std_core$write_int(l20, l19, l21);
		t2 = std_core$finish_buffer(l20, l19);
		vader_struct_vader_vm$Trap_t* _a5_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a5_obj, 2831u);
		_a5_obj->f_message = t2;
		_a5_obj->f_trace = 0u;
		t3 = (void*) _a5_obj;
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l17 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	t4 = vader_vm$is_fn_index_out_of_range(l9, l17);
	if (t4) {
		l13 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
		l13 = concat_3(4081u, l13, 392u);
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
		{ vader_box_t __vret = vader_box_i32(1136u, l9); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l17)->f_signature)->f_params));
	l13 = ((vader_struct_vader_core_bytecode$VirtualCall_t*) l8)->f_vtable_key;
	l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l17)->f_name;
	l15 = (int64_t) vader_string_byte_len(l13);
	l16 = (int64_t) vader_string_byte_len(l14);
	l15 = (l15 + l16);
	l8 = (void*) vader_buffer_new((size_t) (INT64_C(134) + l15));
	l15 = INT64_C(0);
	l15 = std_core$write_string_at(l8, l15, 4081u);
	l15 = std_core$write_string_at(l8, l15, l13);
	l15 = std_core$write_string_at(l8, l15, 396u);
	l15 = std_core$write_string_at(l8, l15, l14);
	l15 = std_core$write_string_at(l8, l15, 401u);
	l15 = std_core$write_int(l8, l15, l7);
	l15 = std_core$write_string_at(l8, l15, 265u);
	l15 = std_core$write_int(l8, l15, l6);
	l15 = std_core$write_string_at(l8, l15, 131u);
	l6 = ((int64_t) (int32_t) l10);
	l15 = std_core$write_int(l8, l15, l6);
	t2 = std_core$finish_buffer(l8, l15);
	vader_struct_vader_vm$Trap_t* _a7_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a7_obj, 2831u);
	_a7_obj->f_message = t2;
	_a7_obj->f_trace = 0u;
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
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2828u)) {
			((vader_struct_vader_vm$StructVal_t*) l3)->f_type_id = l4;
		} else if ((l3 != NULL && (((vader_obj_header_t*) l3)->type_index == 2792u || ((vader_obj_header_t*) l3)->type_index == 2793u))) {
			VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, l3) = l4;
		} else if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2812u)) {
			((vader_struct_vader_vm$ObjVal_t*) l3)->f_type_id = l4;
		} else if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2800u))) {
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
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1947u)) {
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l5, 1138u);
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
	if (l0.tag == 1126u) {
		return vader_box_i64(1126u, l1);
	}
	if (l0.tag == 1122u) {
		return vader_box_bool(1122u, l1 != INT64_C(0));
	}
	if (!(l0.tag == 1123u)) {
		return vader_box_i32(1125u, ((int32_t) (int64_t) l1));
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
			return vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l2));
		}
	} else {
		return vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l2));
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
	if (!((l1.tag == 2792u || l1.tag == 2793u))) {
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
		t1 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l19, 1138u);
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
	if (l24.tag == 2831u) {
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
		t1 = vader_array_read_u8(_a11_slotarr, vader_array_offset(_a11_slotarr) + (size_t) l6, 1138u);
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		l10 = std_core$write_string_at(l12, l10, 2612u);
		l11 = ((int64_t) (int32_t) l8);
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 495u);
		l11 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
		l10 = std_core$write_int(l12, l10, l11);
		l10 = std_core$write_string_at(l12, l10, 436u);
		l11 = ((int64_t) (int32_t) l9);
		l10 = std_core$write_int(l12, l10, l11);
		t1 = std_core$finish_buffer(l12, l10);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2831u);
		_a2_obj->f_message = t1;
		_a2_obj->f_trace = 0u;
		t2 = (void*) _a2_obj;
		{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
	l11 = ((int64_t) (int32_t) l8);
	l10 = vader_chk_sub(i64, l10, l11);
	vader_array_t* _a3_arr = vader_array_new(875u, 0u, VADER_ARRAY_KIND_REF, 2800u);
	l12 = (void*) _a3_arr;
	l11 = l10;
	l13 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defer_count;
	while ((l11 < l13)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l2)->f_defers);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
		l15 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
		l16 = vader_vm$defer_thunk(l0, l15, l9, 2610u);
		l17 = l16;
		if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 2831u)) {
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
			if (!(l15.tag == 2831u)) {
				VADER_POLL()
				continue;
			}
			t2 = l18.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		l8 = std_core$write_string_at(l10, l8, 3296u);
		l9 = ((int64_t) (int32_t) l1);
		l8 = std_core$write_int(l10, l8, l9);
		l8 = std_core$write_string_at(l10, l8, 428u);
		t0 = std_core$finish_buffer(l10, l8);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = 2048u;
		_a1_obj->f_trace = 0u;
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
	vader_string_t l11 = 0;
	int32_t l10;
	int32_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 3u };
	void* gc_roots[11] = { &l8, &l0, &l1, &l3, &l4, &l6, &l7, &t1, &l9, &l11, &t2 };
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
	vader_struct___defer_env_vader_vm_31_t* _a0_obj = (vader_struct___defer_env_vader_vm_31_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_31_t));
	vader_obj_header_init(_a0_obj, 1182u);
	_a0_obj->f_cap_0 = l4;
	_a0_obj->f_cap_1 = l5;
	t1 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 978u);
	_a1_closure->code = (void*) &vader_fn_lift___defer_vader_vm_30;
	_a1_closure->env = t1;
	t1 = (void*) _a1_closure;
	vader_defer_push(vader_ref_box(t1));
	vader_struct___defer_env_vader_vm_33_t* _a2_obj = (vader_struct___defer_env_vader_vm_33_t*) vader_gc_alloc(sizeof(vader_struct___defer_env_vader_vm_33_t));
	vader_obj_header_init(_a2_obj, 1183u);
	_a2_obj->f_cap_0 = l0;
	_a2_obj->f_cap_1 = l6;
	_a2_obj->f_cap_2 = l2;
	t1 = (void*) _a2_obj;
	vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a3_closure, 978u);
	_a3_closure->code = (void*) &vader_fn_lift___defer_vader_vm_32;
	_a3_closure->env = t1;
	t1 = (void*) _a3_closure;
	vader_defer_push(vader_ref_box(t1));
	l4 = ((vader_struct_vader_vm$VmState_t*) l0)->f_reg;
	l8 = vader_vm$run_thunk(l0, l4, l6, l1, INT64_C(0), INT64_C(0), INT64_C(0), l2);
	if (!(l8.tag == 2831u)) {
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
	t1 = l8.payload.obj;
	l11 = ((vader_struct_vader_vm$Trap_t*) t1)->f_trace;
	t2 = concat_3(2093u, l9, l11);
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
		if (l0.tag == 1126u) {
			return true;
		}
		return l0.tag == 1125u;
	}
	t0 = vader_vm$rides_wrapped(l1);
	if (t0) {
		if (l0.tag == 2810u) {
			t1 = l0.payload.obj;
			t2 = ((vader_struct_vader_vm$NominalVal_t*) t1)->f_type_id;
			return t2 == l2;
		}
		return false;
	}
	if (!(l0.tag == 2810u)) {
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
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2013u)) {
		t0 = ((vader_struct_vader_core_bytecode$I32Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a0_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a0_obj, 2825u);
		_a0_obj->f_bits = ((int64_t) (int32_t) t0);
		_a0_obj->f_tag = (uint8_t) 0;
		l1 = (void*) _a0_obj;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2033u)) {
		t1 = ((vader_struct_vader_core_bytecode$I64Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a1_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a1_obj, 2825u);
		_a1_obj->f_bits = t1;
		_a1_obj->f_tag = (uint8_t) 1;
		l1 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1992u)) {
		t2 = ((vader_struct_vader_core_bytecode$F64Const_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a2_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a2_obj, 2825u);
		_a2_obj->f_bits = ((int64_t) (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t2 }).__vu));
		_a2_obj->f_tag = (uint8_t) 2;
		l1 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1960u)) {
		t3 = ((vader_struct_vader_core_bytecode$BoolConst_t*) l0)->f_value;
		if (t3) {
			l2 = INT64_C(1);
		} else {
			l2 = INT64_C(0);
		}
		vader_struct_vader_vm$Scalar_t* _a3_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a3_obj, 2825u);
		_a3_obj->f_bits = l2;
		_a3_obj->f_tag = (uint8_t) 3;
		l1 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1975u)) {
		t4 = ((vader_struct_vader_core_bytecode$CharConst_t*) l0)->f_value;
		vader_struct_vader_vm$Scalar_t* _a4_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a4_obj, 2825u);
		_a4_obj->f_bits = ((int64_t) (uint32_t) ((int32_t) (uint32_t) t4));
		_a4_obj->f_tag = (uint8_t) 4;
		l1 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2061u)) {
		vader_struct_vader_vm$Scalar_t* _a5_obj = (vader_struct_vader_vm$Scalar_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Scalar_t));
		vader_obj_header_init(_a5_obj, 2825u);
		_a5_obj->f_bits = INT64_C(0);
		_a5_obj->f_tag = (uint8_t) 5;
		l1 = (void*) _a5_obj;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2078u))) {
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
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1947u))) {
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
		l2 = vader_box_bool(1122u, l1 != INT64_C(0));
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
		l2 = vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l3));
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
			l2 = vader_box_i32(1125u, ((int32_t) (int64_t) l1));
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
				l2 = vader_box_i64(1126u, l1);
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
				l2 = vader_box_i64(1126u, l1);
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
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(0);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l0);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(428u, 1u, VADER_ARRAY_KIND_U8, 1138u);
	((uint8_t*) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = (uint8_t) INT32_C(5);
	t0 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l0);
	l3 = (void*) _a3_arr;
	vader_struct_vader_vm$Frame_t* _a4_obj = (vader_struct_vader_vm$Frame_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Frame_t));
	vader_obj_header_init(_a4_obj, 2802u);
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
		l9 = std_core$write_string_at(l10, l9, 2765u);
		l9 = std_core$write_string_at(l10, l9, l8);
		l9 = std_core$write_string_at(l10, l9, 1477u);
		l11 = ((int64_t) (int32_t) l5);
		l9 = std_core$write_int(l10, l9, l11);
		l9 = std_core$write_string_at(l10, l9, 649u);
		l9 = std_core$write_int(l10, l9, INT64_C(16));
		t0 = std_core$finish_buffer(l10, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
				vader_obj_header_init(_a3_obj, 1970u);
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
					if (l46.tag == 1124u) {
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
					if (l46.tag == 2811u) {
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
					if (l46.tag == 1126u) {
						l53 = true;
					} else {
						l53 = l46.tag == 1125u;
					}
					if (l53) {
						l54 = true;
					} else {
						l54 = l46.tag == 1122u;
					}
					if (l54) {
						l55 = true;
					} else {
						l55 = l46.tag == 1123u;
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
						l58 = concat_5(2765u, l6, 1507u, l57, 1430u);
						l52 = vader_vm$read_scalar_word(l56, l5, l58);
					}
					if (l52.tag == 2831u) {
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
			l31 = concat_3(2807u, l30, 1430u);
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
			if (l36.tag == 2831u) {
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
		if (!(l13.tag == 2828u)) {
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
			l19 = std_core$write_string_at(l18, l19, 2765u);
			l19 = std_core$write_string_at(l18, l19, l8);
			l19 = std_core$write_string_at(l18, l19, 1477u);
			l20 = ((int64_t) (int32_t) l5);
			l19 = std_core$write_int(l18, l19, l20);
			l19 = std_core$write_string_at(l18, l19, 643u);
			l19 = std_core$write_string_at(l18, l19, l14);
			l19 = std_core$write_string_at(l18, l19, 1682u);
			t0 = std_core$finish_buffer(l18, l19);
			vader_struct_vader_vm$Trap_t* _a18_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
			vader_obj_header_init(_a18_obj, 2831u);
			_a18_obj->f_message = t0;
			_a18_obj->f_trace = 0u;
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
		if (l26.tag == 2831u) {
			t1 = l27.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	l3 = vader_vm$read_struct(l0, l1, 2493u);
	l4 = l3;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2831u)) {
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
		l8 = vader_vm$read_i64(t2, l5, 2423u);
		l11 = l8;
		if (l8.tag == 2831u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = ((int64_t) l8.payload.i);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(1))
		t2 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(1)];
		l8 = vader_vm$read_i64(t2, l5, 2423u);
		l11 = l8;
		if (l8.tag == 2831u) {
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
		l8 = vader_vm$read_i64(t2, l5, 2439u);
		l11 = l8;
		if (l8.tag == 2831u) {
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
			t1 = (void*) &vader_data_110;
			vader_array_t* _a7_slotarr = ((vader_array_t*) t1);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) INT64_C(0));
			vader_struct_vader_vm$HostOk_t* _a8_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a8_obj, 2807u);
			_a8_obj->f_value = vader_ref_box(t1);
			t1 = (void*) _a8_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t3 = l8.payload.s;
		vader_struct_vader_vm$HostOk_t* _a9_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a9_obj, 2807u);
		_a9_obj->f_value = vader_box_string(1128u, t3);
		t1 = (void*) _a9_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l7 == INT32_C(57)) {
		vader_array_t* _a10_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, INT32_C(0))
		t2 = vader_array_box_slots(_a10_slotarr->buf)[vader_array_offset(_a10_slotarr) + (size_t) INT32_C(0)];
		l8 = vader_vm$read_string(t2, l5, 3505u);
		l11 = l8;
		if (l8.tag == 2831u) {
			t1 = l11.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l14 = l8.payload.s;
		l8 = ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory;
		if (l8.tag == 0u) {
			vader_struct_vader_vm$HostOk_t* _a11_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
			vader_obj_header_init(_a11_obj, 2807u);
			_a11_obj->f_value = vader_box_bool(1122u, false);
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
			vader_obj_header_init(_a12_obj, 2807u);
			_a12_obj->f_value = vader_box_bool(1122u, false);
			t1 = (void*) _a12_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		VADER_SATB_BOX((vader_struct_vader_vm$VmState_t*) l0, ((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory);
		((vader_struct_vader_vm$VmState_t*) l0)->f_comptime_working_directory = vader_box_string(1133u, l14);
		VADER_WRITE_BARRIER((vader_struct_vader_vm$VmState_t*) l0);
		vader_struct_vader_vm$HostOk_t* _a13_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a13_obj, 2807u);
		_a13_obj->f_value = vader_box_bool(1122u, true);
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
	l2 = vader_vm$read_i64(l0, l1, 3087u);
	l3 = l2;
	if (l2.tag == 2831u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((int64_t) l2.payload.i);
	t2 = vader_host_std_core$Runtime$is_leaving(t1);
	vader_struct_vader_vm$HostOk_t* _a0_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a0_obj, 2807u);
	_a0_obj->f_value = vader_box_bool(1122u, t2);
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
	if (l5 == 846u) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
		l6 = vader_vm$read_i64(t0, l4, 847u);
		l7 = l6;
		if (l6.tag == 2831u) {
			t1 = l7.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((int64_t) l6.payload.i);
		t3 = vader_vm$std_descriptor(t2);
		vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a1_obj, 2807u);
		_a1_obj->f_value = vader_box_i64(1126u, t3);
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l5 == 4138u) {
		l8 = true;
	} else {
		l8 = l5 == 1428u;
	}
	if (l8) {
		l8 = true;
	} else {
		l8 = l5 == 1328u;
	}
	if (l5 == 3431u) {
		l9 = true;
	} else {
		l9 = l5 == 1422u;
	}
	if (l9) {
		l9 = true;
	} else {
		l9 = l5 == 1068u;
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
	l6 = vader_vm$read_i64(t0, l4, 2616u);
	l7 = l6;
	if (l6.tag == 2831u) {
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
		vader_obj_header_init(_a0_obj, 2807u);
		_a0_obj->f_value = vader_box_i64(1126u, INT64_C(0));
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_chk_add(i64, l2, INT64_C(3));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
	t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
	l4 = vader_vm$read_array(t2, l3, 1069u);
	l6 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2831u)) {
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
	vader_obj_header_init(_a3_obj, 2807u);
	_a3_obj->f_value = vader_box_bool(1122u, true);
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
		l7 = l2 == INT32_C(22);
	}
	if (l7) {
		l6 = vader_vm$parked();
	} else if (l2 == INT32_C(23)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$take_parking_lock(t0, l4);
	} else if (l2 == INT32_C(24)) {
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
		l9 = (void*) &vader_fn_static___lambda_vader_vm_23;
		l6 = vader_vm$on_i64(l8, l4, 4093u, l9);
	} else if (l2 == INT32_C(7)) {
		vader_struct_vader_vm$HostOk_t* _a3_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a3_obj, 2807u);
		_a3_obj->f_value = vader_box_bool(1122u, false);
		l6 = (void*) _a3_obj;
	} else if (l2 == INT32_C(8)) {
		vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a4_obj, 2807u);
		_a4_obj->f_value = vader_box_i64(1126u, INT64_C(1));
		l6 = (void*) _a4_obj;
	} else if (l2 == INT32_C(9)) {
		t1 = vader_host_std_core$Runtime$park_count();
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2807u);
		_a5_obj->f_value = vader_box_i64(1126u, t1);
		l6 = (void*) _a5_obj;
	} else if (l2 == INT32_C(12)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_22;
		l6 = vader_vm$on_i64(l8, l4, 3528u, l9);
	} else if (l2 == INT32_C(36)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a7_slotarr->buf)[vader_array_offset(_a7_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_21;
		l6 = vader_vm$on_i64(l8, l4, 4109u, l9);
	} else if (l2 == INT32_C(37)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_20;
		l6 = vader_vm$on_i64(l8, l4, 4108u, l9);
	} else if (l2 == INT32_C(38)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_19;
		l6 = vader_vm$on_i64(l8, l4, 3577u, l9);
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
		vader_obj_header_init(_a11_obj, 2807u);
		_a11_obj->f_value = vader_box_i64(1126u, t1);
		l6 = (void*) _a11_obj;
	} else if (l2 == INT32_C(15)) {
		t2 = vader_host_std_core$Runtime$is_cancelled();
		vader_struct_vader_vm$HostOk_t* _a12_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a12_obj, 2807u);
		_a12_obj->f_value = vader_box_bool(1122u, t2);
		l6 = (void*) _a12_obj;
	} else if (l2 == INT32_C(16)) {
		vader_array_t* _a13_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a13_slotarr, INT32_C(0))
		t0 = vader_array_box_slots(_a13_slotarr->buf)[vader_array_offset(_a13_slotarr) + (size_t) INT32_C(0)];
		l6 = vader_vm$serve_is_leaving(t0, l4);
	} else if (l2 == INT32_C(25)) {
		vader_array_t* _a14_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a14_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a14_slotarr->buf)[vader_array_offset(_a14_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_18;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(26)) {
		vader_array_t* _a15_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a15_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a15_slotarr->buf)[vader_array_offset(_a15_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_17;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(27)) {
		vader_array_t* _a16_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static_vader_vm$channel_sent;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(28)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a17_slotarr->buf)[vader_array_offset(_a17_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_16;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(29)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a18_slotarr->buf)[vader_array_offset(_a18_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static___lambda_vader_vm_15;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(30)) {
		vader_array_t* _a19_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a19_slotarr, INT32_C(0))
		l8 = vader_array_box_slots(_a19_slotarr->buf)[vader_array_offset(_a19_slotarr) + (size_t) INT32_C(0)];
		l9 = (void*) &vader_fn_static_vader_vm$channel_taken;
		l6 = vader_vm$serve_channel(l8, l4, l9);
	} else if (l2 == INT32_C(31)) {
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
			l7 = l2 == INT32_C(18);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(19);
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
			l7 = l2 == INT32_C(32);
		}
		if (l7) {
			l7 = true;
		} else {
			l7 = l2 == INT32_C(33);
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
	l4 = vader_vm$read_i64(t0, l2, 4092u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int64_t) l4.payload.i);
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(1))
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) INT32_C(1)];
	l4 = vader_vm$read_i32(t0, l2, 4092u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int32_t) l4.payload.i);
	vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(2))
	t0 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(2)];
	l4 = vader_vm$read_i64(t0, l2, 4092u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((int64_t) l4.payload.i);
	vader_array_t* _a3_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(3))
	t0 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) INT32_C(3)];
	l4 = vader_vm$read_bool(t0, l2, 4092u);
	l5 = l4;
	if (l4.tag == 2831u) {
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
				vader_obj_header_init(_a4_obj, 2807u);
				_a4_obj->f_value = vader_box_bool(1122u, true);
				t1 = (void*) _a4_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		t2 = vader_host_std_core$Runtime$wait_for(l3, l6, l7, l8);
		vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a5_obj, 2807u);
		_a5_obj->f_value = vader_box_bool(1122u, t2);
		t1 = (void*) _a5_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_gc_top = gc_frame.prev;
}

static void* vader_vm$serve_wit_handle(void* l0, uint8_t l1, void* l2, void* l3, int32_t l4) {
	void* t0;
	t0 = vader_vm$wit_trap(l2, l4, 3345u);
	return t0;
}

static void* vader_vm$serve_wit_import(void* l0, void* l1, int64_t l2, int32_t l3) {
	void* t0;
	t0 = vader_vm$wit_trap(l0, l3, 3346u);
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
	l6 = vader_vm$read_array(t0, l5, 4148u);
	l8 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2831u)) {
		{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = vader_chk_add(i64, l4, INT64_C(2));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
	t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l9];
	l10 = vader_vm$read_i64(t0, l5, 4150u);
	l11 = l10;
	if (l10.tag == 2831u) {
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
		l9 = std_core$write_string_at(l8, l9, 4147u);
		l13 = ((int64_t) (int32_t) l5);
		l9 = std_core$write_int(l8, l9, l13);
		l9 = std_core$write_string_at(l8, l9, 630u);
		l13 = l7;
		l9 = std_core$write_int(l8, l9, l13);
		l9 = std_core$write_string_at(l8, l9, 166u);
		t2 = std_core$finish_buffer(l8, l9);
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2831u);
		_a2_obj->f_message = t2;
		_a2_obj->f_trace = 0u;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l9 = l7;
	l8 = vader_vm$array_bytes(l6, l9, l5, 4149u);
	l14 = l8;
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2831u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l8;
	l8 = ((vader_struct_vader_vm$ProgramIo_t*) l0)->f_write;
	l15 = vader_host_std_core$Runtime$bytes_to_string(l6);
	vader_fn_t* _a3_fnobj = (vader_fn_t*) l8;
	((vader_fn_erased_sig_2_t) _a3_fnobj->code)(_a3_fnobj->env, vader_box_i32(1097u, (int32_t)(uint32_t) l1), vader_box_string(1133u, l15));
	t3 = vader_core_bytecode$bc_single_result(((vader_struct_vader_core_bytecode$BcImport_t*) l2)->f_signature);
	if (!(t3 == INT32_C(10))) {
		vader_struct_vader_vm$HostOk_t* _a4_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
		vader_obj_header_init(_a4_obj, 2807u);
		_a4_obj->f_value = vader_box_i64(1126u, l7);
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_vm$HostOk_t* _a5_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a5_obj, 2807u);
	_a5_obj->f_value = vader_box_bool(1122u, true);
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	if (l9.tag == 2828u) {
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
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
		}
		t0 = l9.payload.obj;
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$StructVal_t*) t0)->f_fields));
		l7 = (void*) vader_buffer_new((size_t) INT64_C(118));
		l11 = INT64_C(0);
		l11 = std_core$write_string_at(l7, l11, 3620u);
		l12 = ((int64_t) (int32_t) l4);
		l11 = std_core$write_int(l7, l11, l12);
		l11 = std_core$write_string_at(l7, l11, 261u);
		l11 = std_core$write_int(l7, l11, l8);
		l11 = std_core$write_string_at(l7, l11, 170u);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l5)->f_origin);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
		t1 = ((int32_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) l6];
		l8 = ((int64_t) (int32_t) t1);
		l11 = std_core$write_int(l7, l11, l8);
		t2 = std_core$finish_buffer(l7, l11);
		vader_struct_vader_vm$Trap_t* _a3_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a3_obj, 2831u);
		_a3_obj->f_message = t2;
		_a3_obj->f_trace = 0u;
		t0 = (void*) _a3_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) l5)->f_origin);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
	l16 = ((int32_t*) _a4_slotarr->buf->slots)[vader_array_offset(_a4_slotarr) + (size_t) l6];
	l7 = vader_vm$read_struct(l9, l16, 3622u);
	l13 = l7;
	if (!((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2831u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
	if (l2.tag == 1125u) {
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
	if (l2.tag == 1126u) {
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
	} else if (l2.tag == 1124u) {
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
	} else if (l2.tag == 1122u) {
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
	} else if (l2.tag == 1123u) {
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
	} else if (l2.tag == 2811u) {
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
	vader_array_t* _a0_arr = vader_array_new(425u, 1u, VADER_ARRAY_KIND_BOXED, 1133u);
	vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1133u, t0);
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
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1133u, l5));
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
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2048u)) {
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
		return (t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 1984u);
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
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l3, 1138u);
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
	t0 = (void*) &vader_data_110;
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	t1 = vader_vm$is_i32_tag(((uint8_t) t0.payload.i));
	if (t1) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$Frame_t*) l0)->f_payload);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t2 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		{ vader_box_t __vret = vader_box_i32(1136u, ((int32_t) (int64_t) t2)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_vm$peek_val(l0, l1);
	l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l6 = concat_3(l2, 21u, l3);
	l4 = vader_vm$read_i32(l4, l5, l6);
	if (l4.tag == 2831u) {
		t3 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t4 = ((int32_t) l4.payload.i);
	{ vader_box_t __vret = vader_box_i32(1136u, t4); vader_gc_top = gc_frame.prev; return __vret; }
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
	if (!(l3.tag == 2812u)) {
		l4 = l3;
		l5 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
		l6 = concat_2(l2, 275u);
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
		t2 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1138u);
		t3 = ((uint8_t) t2.payload.i);
		{ uint8_t __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (void*) vader_buffer_new((size_t) INT64_C(79));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l3, l4, 3884u);
	l4 = std_core$write_int(l3, l4, l2);
	l4 = std_core$write_string_at(l3, l4, 132u);
	t4 = std_core$finish_buffer(l3, l4);
	vader_host_std_core$Runtime$panic(t4);
	vader_unreachable("a no-return call returned");
	vader_gc_top = gc_frame.prev;
}

static int64_t vader_vm$standing_at(void* l0, int64_t l1, int64_t l2, int64_t l3) {
	int64_t l4;
	void* l5;
	int64_t t0, t1;
	l4 = vader_chk_sub(i64, l3, INT64_C(1));
	if (l1 == l4) {
		return l2;
	}
	l5 = ((vader_struct_vader_vm$RegMachine_t*) l0)->f_frame_return;
	l4 = vader_chk_add(i64, l1, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l4];
	t1 = vader_chk_sub(i64, t0, INT64_C(1));
	return t1;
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
	if (!(l5.tag == 2800u)) {
		vader_struct_vader_vm$Trap_t* _a1_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a1_obj, 2831u);
		_a1_obj->f_message = 2151u;
		_a1_obj->f_trace = 0u;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l5.payload.obj;
	l6 = ((vader_struct_vader_vm$FnVal_t*) t0)->f_function_index;
	l7 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) ((vader_struct_vader_vm$VmState_t*) l0)->f_bc)->f_functions;
	t1 = vader_vm$is_fn_index_out_of_range(l6, l7);
	if (t1) {
		vader_struct_vader_vm$Trap_t* _a2_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a2_obj, 2831u);
		_a2_obj->f_message = 2152u;
		_a2_obj->f_trace = 0u;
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
		vader_obj_header_init(_a4_obj, 2831u);
		_a4_obj->f_message = 2153u;
		_a4_obj->f_trace = 0u;
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a5_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a5_slotarr, INT32_C(1))
	t2 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) INT32_C(1)];
	l10 = vader_vm$read_i64(t2, l2, 3537u);
	l11 = l10;
	if (l10.tag == 2831u) {
		t0 = l11.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = ((int64_t) l10.payload.i);
	vader_array_t* _a6_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(2))
	t2 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) INT32_C(2)];
	l10 = vader_vm$read_string(t2, l2, 3537u);
	l11 = l10;
	if (l10.tag == 2831u) {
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
	vader_struct___lambda_env_vader_vm_25_t* _a7_obj = (vader_struct___lambda_env_vader_vm_25_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_25_t));
	vader_obj_header_init(_a7_obj, 1451u);
	_a7_obj->f_cap_0 = l0;
	_a7_obj->f_cap_1 = l5;
	_a7_obj->f_cap_2 = l3;
	_a7_obj->f_cap_3 = l15;
	t0 = (void*) _a7_obj;
	vader_fn_t* _a8_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a8_closure, 978u);
	_a8_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_24;
	_a8_closure->env = t0;
	l15 = (void*) _a8_closure;
	l8 = vader_host_std_core$Runtime$spawn_thread(l15, l8, l12, false);
	vader_struct_vader_vm$GuestThread_t* _a9_obj = (vader_struct_vader_vm$GuestThread_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$GuestThread_t));
	vader_obj_header_init(_a9_obj, 2805u);
	_a9_obj->f_number = l9;
	_a9_obj->f_fork = l13;
	_a9_obj->f_id = l6;
	_a9_obj->f_site = l12;
	_a9_obj->f_machine = vader_box_obj(0u, NULL).payload.obj;
	l15 = (void*) _a9_obj;
	std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l7)->f_live, l8, l15);
	vader_struct_vader_vm$HostOk_t* _a10_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a10_obj, 2807u);
	_a10_obj->f_value = vader_box_i64(1126u, l8);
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
		l10 = 2363u;
	} else {
		l10 = 3574u;
	}
	l6 = ((vader_struct_vader_vm$DebugController_t*) ((vader_struct_vader_vm$DebugSession_t*) l2)->f_controller)->f_on_pause;
	l9 = ((vader_struct_vader_vm$DebugSession_t*) l2)->f_thread_id;
	l8 = vader_vm$call_stack(l0, l1, l4, l5);
	l13 = vader_vm$debugged_threads(l0);
	vader_struct_vader_vm$PauseCtx_t* _a3_obj = (vader_struct_vader_vm$PauseCtx_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$PauseCtx_t));
	vader_obj_header_init(_a3_obj, 2814u);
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

static void* vader_vm$stopped_at(void* l0, void* l1, int64_t l2, int64_t l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 3u };
	void* gc_roots[9] = { &l0, &l1, &l4, &l5, &l6, &t1, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_vm$Trap_t*) l4)->f_trace;
	if (!(t0 != 0u)) {
		vader_array_t* _a0_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
		t1 = (void*) _a0_arr;
		vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
		vader_obj_header_init(_a1_obj, 1742u);
		_a1_obj->f_parts = t1;
		l5 = (void*) _a1_obj;
		vader_struct___lambda_env_vader_vm_9_t* _a2_obj = (vader_struct___lambda_env_vader_vm_9_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_vm_9_t));
		vader_obj_header_init(_a2_obj, 1454u);
		_a2_obj->f_cap_0 = l1;
		_a2_obj->f_cap_1 = l2;
		_a2_obj->f_cap_2 = l3;
		_a2_obj->f_cap_3 = l0;
		_a2_obj->f_cap_4 = l5;
		t1 = (void*) _a2_obj;
		vader_fn_t* _a3_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
		vader_obj_header_init(_a3_closure, 1011u);
		_a3_closure->code = (void*) &vader_fn_lift___lambda_vader_vm_8;
		_a3_closure->env = t1;
		l6 = (void*) _a3_closure;
		vader_vm$write_stack(l5, l3, l6);
		l7 = ((vader_struct_vader_vm$Trap_t*) l4)->f_message;
		l8 = std_string__builder$StringBuilder$std_core$Display$to_string(l5);
		vader_struct_vader_vm$Trap_t* _a4_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a4_obj, 2831u);
		_a4_obj->f_message = l7;
		_a4_obj->f_trace = l8;
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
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
	l4 = vader_vm$stack_i32(l0, l3, 3584u, 3336u);
	l5 = l4;
	if (l4.tag == 2831u) {
		t1 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int32_t) l4.payload.i);
	t0 = ((vader_struct_vader_vm$Frame_t*) l0)->f_sp;
	l3 = vader_chk_sub(i64, t0, INT64_C(3));
	l6 = vader_vm$stack_obj(l0, l3, 3584u);
	l7 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2831u)) {
		{ vader_box_t __vret = vader_ref_box(l7); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$ObjVal_t*) l6)->f_bytes));
	l9 = ((vader_struct_vader_vm$Frame_t*) l0)->f_pc;
	l4 = vader_vm$check_byte_range(l2, INT64_C(1), l8, 3584u, l9);
	l5 = l4;
	if (l4.tag == 2831u) {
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
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		vader_obj_header_init(_a4_obj, 2818u);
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
		return vader_box_i32(1097u, INT32_C(0));
	}
	if (!(l0 == INT64_C(2))) {
		return vader_box_obj(0u, NULL);
	}
	return vader_box_i32(1097u, INT32_C(1));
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
	vader_array_t* _a0_arr = vader_array_reserve(938u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 3842u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l6 = t1.payload.s;
		vader_array_push((vader_array_t*) l2, vader_box_string(1128u, l6));
		l5 = (l5 + INT64_C(1));
	}
	vader_struct_vader_vm$ArrayVal_t* _a2_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a2_obj, 2792u);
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if (l2.tag == 1128u) {
			t1 = l2.payload.s;
			return vader_box_string(1133u, t1);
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
	vader_array_push((vader_array_t*) l6, vader_box_string(1128u, l9));
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l1)->f_code)->f_values));
	t2 = vader_chk_sub(i64, t1, INT64_C(1));
	l8 = ((int32_t) (int64_t) t2);
	vader_vm$emit(l1, l2, INT32_C(112), l5, l8, INT32_C(0));
	vader_vm$push_register(l1, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_vm$string_window_of(void* l0) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2792u)) {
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
		l6 = std_core$write_string_at(l5, l6, 2441u);
		l7 = ((int64_t) (int32_t) l3);
		l6 = std_core$write_int(l5, l6, l7);
		t0 = std_core$finish_buffer(l5, l6);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_bytecode$c_struct_layout(((vader_struct_vader_core_bytecode$BcStruct_t*) l4)->f_fields, l0);
	l6 = ((vader_struct_vader_core_bytecode$CLayout_t*) t1)->f_size;
	t1 = vader_vm$c_bytes(l2, l6);
	t2 = vader_vm$mirror_value(t1, INT64_C(0), l1, l4, l0);
	vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a1_obj, 2807u);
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
	if (((int32_t) t0.payload.i) == INT32_C(6)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegMachine_t*) l0)->f_refs);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		l2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l1];
		if (l2.tag == 2828u) {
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l1, 1138u);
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
	l2 = vader_vm$read_struct(l0, l1, 3389u);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2831u)) {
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
	vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0)] = vader_box_i32(1125u, INT32_C(1));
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
		t1 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l7, 1138u);
		l6 = ((uint8_t) t1.payload.i);
	} else {
		l6 = (uint8_t) 0;
	}
	l7 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l5)->f_pops;
	l7 = vader_chk_sub(i64, l4, l7);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2056u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l1)->f_slot;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		((uint8_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l8] = (uint8_t) (int32_t) (uint8_t) l6;
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2057u)) {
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
			t1 = vader_array_read_u8(_a4_slotarr, vader_array_offset(_a4_slotarr) + (size_t) l12, 1138u);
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
	void* l22 = NULL;
	void* l26 = NULL;
	int64_t l6, l7, l8, l23, l24, l27, l28;
	vader_string_t l14 = 0;
	bool l25;
	int32_t l29, l30, l31, l33;
	vader_box_t l32 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	bool t1, t2;
	int64_t t3;
	void* t4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 18u, .natoms = 1u };
	void* gc_roots[21] = {
		&l32, &t0, &l0, &l2, &l5, &l9, &l10, &l11, &l12, &l13, &l15, &l16, &l17, &l18, &l19, &l20,
		&l21, &l22, &l26, &t4, &l14,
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
	vader_array_t* _a1_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l9 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l10 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(433u, 0u, VADER_ARRAY_KIND_REF, 1148u);
	l11 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l12 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l13 = (void*) _a5_arr;
	vader_struct_std_collections$Map__AnyObject__i64_t* _a6_obj = (vader_struct_std_collections$Map__AnyObject__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__AnyObject__i64_t));
	vader_obj_header_init(_a6_obj, 1462u);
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
	vader_array_t* _a7_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l12 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l13 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l15 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l16 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(428u, 0u, VADER_ARRAY_KIND_U8, 1138u);
	l17 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l18 = (void*) _a12_arr;
	vader_array_t* _a13_arr = vader_array_new(908u, 0u, VADER_ARRAY_KIND_REF, 3261u);
	l19 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(627u, 0u, VADER_ARRAY_KIND_REF, 2103u);
	l20 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l21 = (void*) _a15_arr;
	vader_array_t* _a16_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_BOXED, 1133u);
	l22 = (void*) _a16_arr;
	l23 = ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_deepest;
	l23 = vader_chk_add(i64, l8, l23);
	l24 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_signature)->f_params));
	if (l4 != INT32_C(0)) {
		l26 = ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_signature)->f_params;
		l25 = false;
		l27 = vader_array_length(((vader_array_t*) l26));
		l28 = INT64_C(0);
		{
			while ((l28 < l27)) {
				vader_array_t* _a17_slotarr = ((vader_array_t*) l26);
				VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
				t0 = vader_array_read_u8(_a17_slotarr, vader_array_offset(_a17_slotarr) + (size_t) l28, 1138u);
				t1 = vader_vm$is_scalar_parameter(((uint8_t) t0.payload.i));
				if (t1) {
					l25 = true;
					goto end_104;
				}
				l28 = (l28 + INT64_C(1));
			}
			l25 = false;
		} end_104: ;
	} else {
		l25 = false;
	}
	vader_struct_vader_vm$RegFunction_t* _a18_obj = (vader_struct_vader_vm$RegFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegFunction_t));
	vader_obj_header_init(_a18_obj, 2820u);
	_a18_obj->f_name = l14;
	_a18_obj->f_index = l1;
	_a18_obj->f_ops = l12;
	_a18_obj->f_words = l13;
	_a18_obj->f_origin = l15;
	_a18_obj->f_body_pc = l16;
	_a18_obj->f_kinds = l17;
	_a18_obj->f_consts = l9;
	_a18_obj->f_const_tags = l10;
	_a18_obj->f_values = l18;
	_a18_obj->f_boxed = l19;
	_a18_obj->f_virtuals = l20;
	_a18_obj->f_virtual_rows = l21;
	_a18_obj->f_texts = l22;
	_a18_obj->f_registers = l23;
	_a18_obj->f_params = l24;
	_a18_obj->f_slots = l7;
	_a18_obj->f_unwraps = l25;
	l9 = (void*) _a18_obj;
	vader_array_t* _a19_arr = vader_array_new(426u, 0u, VADER_ARRAY_KIND_I32, 1136u);
	l10 = (void*) _a19_arr;
	vader_array_t* _a20_arr = vader_array_new(884u, 0u, VADER_ARRAY_KIND_REF, 2818u);
	l12 = (void*) _a20_arr;
	vader_array_t* _a21_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
	l13 = (void*) _a21_arr;
	l15 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_source_pc;
	vader_struct_vader_vm$Translation_t* _a22_obj = (vader_struct_vader_vm$Translation_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Translation_t));
	vader_obj_header_init(_a22_obj, 2830u);
	_a22_obj->f_code = l9;
	_a22_obj->f_operands = l10;
	_a22_obj->f_stack = l12;
	_a22_obj->f_stack_base = l8;
	_a22_obj->f_retarget = INT64_C(-1);
	_a22_obj->f_jumps = l13;
	_a22_obj->f_source_pc = l15;
	_a22_obj->f_constants = l11;
	_a22_obj->f_nominal_tags = l4;
	l9 = (void*) _a22_obj;
	l10 = vader_core_bytecode$mark_jump_targets(((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_jump_table, l6);
	vader_array_t* _a23_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a23_arr->buf->slots)[vader_array_offset(_a23_arr) + 0u] = (int64_t) INT64_C(0);
	l11 = (void*) _a23_arr;
	l7 = vader_chk_add(i64, l6, INT64_C(1));
	vader_array_t* _a24_arr = vader_array_repeat((vader_array_t*) l11, (int64_t) l7);
	l11 = (void*) _a24_arr;
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a25_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a25_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a25_slotarr, l7)
		t1 = ((uint8_t*) _a25_slotarr->buf->slots)[vader_array_offset(_a25_slotarr) + (size_t) l7];
		t2 = t1;
		if (t2) {
			vader_vm$flush(l9, l7);
		}
		l8 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
		vader_array_t* _a26_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a26_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a26_slotarr, l7)
		((int64_t*) _a26_slotarr->buf->slots)[vader_array_offset(_a26_slotarr) + (size_t) l7] = (int64_t) l8;
		vader_array_t* _a27_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_depth);
		VADER_ARRAY_RESOLVE_BUF(_a27_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a27_slotarr, l7)
		t3 = ((int64_t*) _a27_slotarr->buf->slots)[vader_array_offset(_a27_slotarr) + (size_t) l7];
		if ((t3 < INT64_C(0))) {
			l7 = (l7 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		vader_array_t* _a28_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a28_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a28_slotarr, l7)
		t1 = ((uint8_t*) _a28_slotarr->buf->slots)[vader_array_offset(_a28_slotarr) + (size_t) l7];
		t2 = t1;
		if (t2) {
			vader_array_t* _a29_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$FunctionTags_t*) l2)->f_depth);
			VADER_ARRAY_RESOLVE_BUF(_a29_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a29_slotarr, l7)
			l23 = ((int64_t*) _a29_slotarr->buf->slots)[vader_array_offset(_a29_slotarr) + (size_t) l7];
			vader_vm$reset_stack(l9, l23);
		}
		if (l3) {
			l24 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_debug));
			if ((l7 < l24)) {
				vader_array_t* _a30_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_debug);
				VADER_ARRAY_RESOLVE_BUF(_a30_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a30_slotarr, l7)
				t4 = vader_array_ref_load_obj(_a30_slotarr->buf, vader_array_offset(_a30_slotarr) + (size_t) l7);
				if (!(t4 == NULL)) {
					vader_vm$emit(l9, l7, INT32_C(134), INT32_C(0), INT32_C(0), INT32_C(0));
				}
			}
		}
		t1 = vader_vm$translate_op(l0, l5, l2, l9, l7);
		if (!(t1)) {
			l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
			l29 = ((int32_t) (int64_t) l7);
			vader_struct_vader_vm$VerifyError_t* _a31_obj = (vader_struct_vader_vm$VerifyError_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VerifyError_t));
			vader_obj_header_init(_a31_obj, 2834u);
			_a31_obj->f_function = l14;
			_a31_obj->f_pc = l29;
			_a31_obj->f_message = 3306u;
			t4 = (void*) _a31_obj;
			{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
	vader_array_t* _a32_slotarr = ((vader_array_t*) l11);
	VADER_ARRAY_RESOLVE_BUF(_a32_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a32_slotarr, l6)
	((int64_t*) _a32_slotarr->buf->slots)[vader_array_offset(_a32_slotarr) + (size_t) l6] = (int64_t) l7;
	vader_vm$emit(l9, l6, INT32_C(109), INT32_C(-1), INT32_C(0), INT32_C(0));
	l6 = INT64_C(0);
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps));
	l7 = vader_div_i64(t3, INT64_C(2));
	while ((l6 < l7)) {
		l10 = ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps;
		l8 = vader_chk_mul(i64, INT64_C(2), l6);
		vader_array_t* _a33_slotarr = ((vader_array_t*) l10);
		VADER_ARRAY_RESOLVE_BUF(_a33_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a33_slotarr, l8)
		l23 = ((int64_t*) _a33_slotarr->buf->slots)[vader_array_offset(_a33_slotarr) + (size_t) l8];
		l12 = ((vader_struct_vader_vm$Translation_t*) l9)->f_operands;
		l24 = vader_chk_mul(i64, INT64_C(3), l23);
		l13 = ((vader_struct_vader_vm$Translation_t*) l9)->f_jumps;
		t3 = vader_chk_mul(i64, INT64_C(2), l6);
		l27 = vader_chk_add(i64, t3, INT64_C(1));
		vader_array_t* _a34_slotarr = ((vader_array_t*) l13);
		VADER_ARRAY_RESOLVE_BUF(_a34_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a34_slotarr, l27)
		l28 = ((int64_t*) _a34_slotarr->buf->slots)[vader_array_offset(_a34_slotarr) + (size_t) l27];
		vader_array_t* _a35_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a35_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a35_slotarr, l28)
		t3 = ((int64_t*) _a35_slotarr->buf->slots)[vader_array_offset(_a35_slotarr) + (size_t) l28];
		l29 = ((int32_t) (int64_t) t3);
		vader_array_t* _a36_slotarr = ((vader_array_t*) l12);
		VADER_ARRAY_RESOLVE_BUF(_a36_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a36_slotarr, l24)
		((int32_t*) _a36_slotarr->buf->slots)[vader_array_offset(_a36_slotarr) + (size_t) l24] = (int32_t) l29;
		l6 = (l6 + INT64_C(1));
	}
	l6 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_ops));
	while ((l6 < l7)) {
		l29 = vader_vm$operand_of(l9, l6, INT64_C(0));
		l30 = vader_vm$operand_of(l9, l6, INT64_C(1));
		l31 = vader_vm$operand_of(l9, l6, INT64_C(2));
		l32 = vader_vm$pack_operands(l29, l30, l31);
		if (l32.tag == 0u) {
			l14 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l5)->f_name;
			vader_array_t* _a37_slotarr = ((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l9)->f_code)->f_origin);
			VADER_ARRAY_RESOLVE_BUF(_a37_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a37_slotarr, l6)
			l33 = ((int32_t*) _a37_slotarr->buf->slots)[vader_array_offset(_a37_slotarr) + (size_t) l6];
			vader_struct_vader_vm$VerifyError_t* _a38_obj = (vader_struct_vader_vm$VerifyError_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$VerifyError_t));
			vader_obj_header_init(_a38_obj, 2834u);
			_a38_obj->f_function = l14;
			_a38_obj->f_pc = l33;
			_a38_obj->f_message = 2236u;
			t4 = (void*) _a38_obj;
			{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = ((int64_t) l32.payload.i);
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
	vader_array_t* _a0_arr = vader_array_reserve(885u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2820u);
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
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2834u)) {
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l10;
		vader_array_push_ref((vader_array_t*) l3, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_vm$RegModule_t* _a2_obj = (vader_struct_vader_vm$RegModule_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$RegModule_t));
	vader_obj_header_init(_a2_obj, 2822u);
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
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2055u)) {
		l13 = ((vader_struct_vader_vm$Translation_t*) l3)->f_stack;
		l8 = ((vader_struct_vader_core_bytecode$LocalGet_t*) l5)->f_slot;
		vader_struct_vader_vm$Pending_t* _a1_obj = (vader_struct_vader_vm$Pending_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Pending_t));
		vader_obj_header_init(_a1_obj, 2818u);
		_a1_obj->f_kind = (uint8_t) 1;
		_a1_obj->f_register = l8;
		l14 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l13, l14);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2056u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalSet_t*) l5)->f_slot;
		vader_vm$store_slot(l3, l1, l4, l8, false, l6);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2057u)) {
		l8 = ((vader_struct_vader_core_bytecode$LocalTee_t*) l5)->f_slot;
		vader_vm$store_slot(l3, l1, l4, l8, true, l6);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1960u || ((vader_obj_header_t*) l5)->type_index == 1975u || ((vader_obj_header_t*) l5)->type_index == 1992u || ((vader_obj_header_t*) l5)->type_index == 2013u || ((vader_obj_header_t*) l5)->type_index == 2033u || ((vader_obj_header_t*) l5)->type_index == 2061u))) {
		l13 = l5;
		vader_vm$push_constant(l3, l13);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1983u)) {
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2075u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(126));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2081u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(129));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2080u)) {
		vader_vm$one_argument_string_op(l3, l4, INT32_C(130));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2074u)) {
		vader_vm$string_byte_at(l3, l4);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2076u)) {
		vader_vm$string_byte_slice(l3, l4);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1959u || ((vader_obj_header_t*) l5)->type_index == 1985u || ((vader_obj_header_t*) l5)->type_index == 2058u))) {
		((vader_struct_vader_vm$Translation_t*) l3)->f_retarget = l6;
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2062u || ((vader_obj_header_t*) l5)->type_index == 2065u))) {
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
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1964u || ((vader_obj_header_t*) l5)->type_index == 1984u))) {
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1984u)) {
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
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1965u || ((vader_obj_header_t*) l5)->type_index == 2048u))) {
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
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1965u)) {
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2066u)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) ((vader_struct_vader_core_bytecode$BcSignature_t*) ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature)->f_results);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, INT32_C(0))
		t1 = vader_array_read_u8(_a6_slotarr, vader_array_offset(_a6_slotarr) + (size_t) INT32_C(0), 1138u);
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1974u)) {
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2103u)) {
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1972u)) {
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1973u)) {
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
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1982u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		t1 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_stack);
		vader_vm$emit(l3, l4, INT32_C(132), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1981u)) {
		vader_vm$flush(l3, l4);
		l8 = ((vader_struct_vader_core_bytecode$DeferPopExec_t*) l5)->f_count;
		vader_vm$emit(l3, l4, INT32_C(133), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2004u)) {
		t2 = ((vader_struct_vader_core_bytecode$FnAddr_t*) l5)->f_function_index;
		vader_struct_vader_core_bytecode$FnRef_t* _a9_obj = (vader_struct_vader_core_bytecode$FnRef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_bytecode$FnRef_t));
		vader_obj_header_init(_a9_obj, 2005u);
		_a9_obj->f_function_index = t2;
		_a9_obj->f_type_id = INT32_C(-1);
		l13 = (void*) _a9_obj;
		vader_vm$boxed(l3, l4, l13, INT64_C(0), INT64_C(1));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2102u)) {
		l13 = ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_texts;
		l21 = ((vader_struct_vader_core_bytecode$Unreachable_t*) l5)->f_reason;
		l21 = concat_2(3429u, l21);
		vader_array_push_scalar((vader_array_t*) l13, vader_box_string(1133u, l21));
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_vm$RegFunction_t*) ((vader_struct_vader_vm$Translation_t*) l3)->f_code)->f_texts));
		t4 = vader_chk_sub(i64, t0, INT64_C(1));
		l8 = ((int32_t) (int64_t) t4);
		vader_vm$emit(l3, l4, INT32_C(131), l8, INT32_C(0), INT32_C(0));
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2083u || ((vader_obj_header_t*) l5)->type_index == 2100u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$pop_to(l3, INT64_C(1));
		l10 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructGet_t, f_field_index, l5);
		vader_vm$emit(l3, l4, INT32_C(113), l9, l8, l10);
		vader_vm$push_register(l3, l9);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 2085u || ((vader_obj_header_t*) l5)->type_index == 2101u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		vader_vm$pop_to(l3, INT64_C(2));
		l10 = VADER_UNION_FIELD(int32_t, vader_struct_vader_core_bytecode$StructSet_t, f_field_index, l5);
		vader_vm$emit(l3, l4, INT32_C(114), l9, l8, l10);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1925u || ((vader_obj_header_t*) l5)->type_index == 2051u || ((vader_obj_header_t*) l5)->type_index == 2052u || ((vader_obj_header_t*) l5)->type_index == 2053u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		l10 = vader_vm$pop_to(l3, INT64_C(2));
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1925u)) {
			l11 = INT32_C(118);
		} else {
			l11 = INT32_C(120);
		}
		vader_vm$emit(l3, l4, l11, l10, l9, l8);
		vader_vm$push_register(l3, l10);
	} else if ((l5 != NULL && (((vader_obj_header_t*) l5)->type_index == 1933u || ((vader_obj_header_t*) l5)->type_index == 2070u || ((vader_obj_header_t*) l5)->type_index == 2071u || ((vader_obj_header_t*) l5)->type_index == 2072u))) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		l10 = vader_vm$operand(l3, INT64_C(3));
		vader_vm$pop_to(l3, INT64_C(3));
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1933u)) {
			l11 = INT32_C(119);
		} else {
			l11 = INT32_C(121);
		}
		vader_vm$emit(l3, l4, l11, l10, l9, l8);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1926u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$pop_to(l3, INT64_C(1));
		vader_vm$emit(l3, l4, INT32_C(122), l9, l8, INT32_C(0));
		vader_vm$push_register(l3, l9);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1928u)) {
		l8 = vader_vm$operand(l3, INT64_C(1));
		l9 = vader_vm$operand(l3, INT64_C(2));
		vader_vm$pop_to(l3, INT64_C(2));
		vader_vm$emit(l3, l4, INT32_C(123), l9, l8, INT32_C(0));
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2078u)) {
		l13 = l5;
		vader_vm$string_constant(l0, l3, l4, l13);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2104u)) {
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
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1947u)) {
		l7 = ((vader_struct_vader_core_bytecode$BcScalar_t*) l5)->f_val;
		l6 = vader_vm$scalar_matches(l1, l7, l2);
		return l6;
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1944u)) {
		if (l1.tag == 2810u) {
			t0 = l1.payload.obj;
			t1 = ((vader_struct_vader_vm$NominalVal_t*) t0)->f_type_id;
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1950u)) {
		if (l1.tag == 2828u) {
			t0 = l1.payload.obj;
			t1 = ((vader_struct_vader_vm$StructVal_t*) t0)->f_type_id;
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1936u)) {
		if ((l1.tag == 2792u || l1.tag == 2793u)) {
			t0 = l1.payload.obj;
			t1 = VADER_UNION_FIELD(int32_t, vader_struct_vader_vm$ArrayVal_t, f_type_id, t0);
			l6 = t1 == l2;
		} else {
			l6 = false;
		}
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1951u)) {
		l8 = ((vader_struct_vader_core_bytecode$BcUnion_t*) l5)->f_variants;
		l6 = vader_vm$union_matches(l0, l1, l8);
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1946u)) {
		l9 = ((vader_struct_vader_core_bytecode$BcRef_t*) l5)->f_trait_name;
		l6 = vader_vm$ref_type_matches(l0, l1, l9);
	} else {
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1939u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l6 = false;
	}
	return l6;
}

static int32_t vader_vm$type_operand(void* l0) {
	int32_t t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2086u))) {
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
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1947u)) {
			l5 = vader_vm$tags_of_val(((vader_struct_vader_core_bytecode$BcScalar_t*) l4)->f_val);
			return l5;
		}
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1944u)) {
			t1 = vader_vm$tags_of_val(((vader_struct_vader_core_bytecode$BcNominal_t*) l4)->f_val);
			t2 = (t1 | INT32_C(64));
			l5 = (uint8_t) (int32_t) t2;
		} else if ((l4 != NULL && (((vader_obj_header_t*) l4)->type_index == 1936u || ((vader_obj_header_t*) l4)->type_index == 1939u || ((vader_obj_header_t*) l4)->type_index == 1950u))) {
			l5 = (uint8_t) 64;
		} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1946u)) {
			t0 = ((vader_struct_vader_core_bytecode$BcRef_t*) l4)->f_object;
			if (t0) {
				l5 = (uint8_t) 64;
			} else {
				l5 = (uint8_t) 127;
			}
		} else {
			if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1951u))) {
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
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2023u)) {
		l5 = vader_box_i32(1127u, INT32_C(13));
		{ vader_box_t __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2010u)) {
		l5 = vader_box_i32(1127u, INT32_C(14));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2043u)) {
		l5 = vader_box_i32(1127u, INT32_C(38));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2030u)) {
		l5 = vader_box_i32(1127u, INT32_C(39));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2001u)) {
		l5 = vader_box_i32(1127u, INT32_C(60));
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1977u)) {
		t0 = vader_vm$checked_neg_register_op(((vader_struct_vader_core_bytecode$CheckedNeg_t*) l1)->f_kind);
		l5 = vader_box_i32(1127u, t0);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1963u)) {
		t1 = vader_vm$stack_tags(l2, l3, INT64_C(1));
		t2 = vader_vm$tags_within(t1, (uint8_t) 8);
		if (t2) {
			l5 = vader_box_i32(1127u, INT32_C(69));
		} else {
			l5 = vader_box_obj(0u, NULL);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2086u)) {
		l6 = ((vader_struct_vader_core_bytecode$BytecodeModule_t*) l0)->f_types;
		l7 = ((vader_struct_vader_core_bytecode$TypeCheck_t*) l1)->f_type_id;
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		if ((t3 != NULL && ((vader_obj_header_t*) t3)->type_index == 1950u)) {
			l5 = vader_box_i32(1127u, INT32_C(115));
		} else {
			l5 = vader_box_obj(0u, NULL);
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1978u)) {
		t1 = vader_vm$stack_tags(l2, l3, INT64_C(1));
		t2 = vader_vm$tags_within(t1, l4);
		if (t2) {
			if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(0)) {
				l5 = vader_box_i32(1127u, INT32_C(85));
			} else if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(1)) {
				t4 = ((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_from_name;
				t0 = vader_vm$widening(t4);
				l5 = vader_box_i32(1127u, t0);
			} else if (((vader_struct_vader_core_bytecode$Convert_t*) l1)->f_target == INT32_C(4)) {
				l5 = vader_box_i32(1127u, INT32_C(88));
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
	l3 = std_core$write_string_at(l4, l3, 3826u);
	l3 = std_core$write_string_at(l4, l3, l2);
	l3 = std_core$write_string_at(l4, l3, 399u);
	l5 = ((int64_t) (int32_t) l1);
	l3 = std_core$write_int(l4, l3, l5);
	t0 = std_core$finish_buffer(l4, l3);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1138u);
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
		l3 = std_core$write_string_at(l2, l3, 2239u);
		l3 = std_core$write_int(l2, l3, INT64_C(6));
		l3 = std_core$write_string_at(l2, l3, 125u);
		t4 = std_core$finish_buffer(l2, l3);
		{ vader_box_t __vret = vader_box_string(1133u, t4); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 > INT64_C(0))) {
		t5 = vader_host_std_core$Runtime$current_os();
		if (t5 == INT32_C(0)) {
			t5 = vader_host_std_core$Runtime$current_arch();
			if (t5 == INT32_C(0)) {
				{ vader_gc_top = gc_frame.prev; return vader_box_string(1133u, 4124u); }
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
		l1 = std_string$join(t1, 1820u);
		t2 = concat_3(2469u, l1, 1430u);
		{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 2471u; }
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
			l9 = vader_vm$defer_thunk(l0, l8, INT32_C(0), 3381u);
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2831u)) {
				{ vader_gc_top = gc_frame.prev; return; }
			}
			l5 = l9;
			t1 = vader_vm$run_thunk(l0, l1, l2, l5, INT64_C(0), INT64_C(0), INT64_C(0), l3);
			if (!(t1.tag == 2831u)) {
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
		t2 = vader_array_read_u8(_a2_slotarr, vader_array_offset(_a2_slotarr) + (size_t) l6, 1138u);
		t1 = vader_vm$is_scalar_parameter(((uint8_t) t2.payload.i));
		if (t1) {
			l8 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_tags;
			l9 = vader_chk_add(i64, l3, l6);
			vader_array_t* _a3_slotarr = ((vader_array_t*) l8);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l9)
			t2 = vader_array_read_u8(_a3_slotarr, vader_array_offset(_a3_slotarr) + (size_t) l9, 1138u);
			if (!(((int32_t) t2.payload.i) != INT32_C(6))) {
				l10 = ((vader_struct_vader_vm$RegMachine_t*) l2)->f_refs;
				l11 = vader_chk_add(i64, l3, l6);
				vader_array_t* _a4_slotarr = ((vader_array_t*) l10);
				VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l11)
				l12 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l11];
				if (l12.tag == 2810u) {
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
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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
		return vader_box_i32(1125u, ((int32_t) (int64_t) (l1 & INT64_C(255))));
	}
	if (l0 == INT32_C(5)) {
		t0 = (l1 & INT64_C(255));
		l2 = (uint64_t) (int64_t) t0;
		if ((l2 >= INT64_C(128))) {
			t1 = vader_chk_sub(i32, ((int32_t) (uint64_t) l2), INT32_C(256));
			return vader_box_i32(1125u, t1);
		}
		return vader_box_i32(1125u, ((int32_t) (uint64_t) l2));
	}
	if (l0 == INT32_C(12)) {
		return vader_box_bool(1122u, l1 != INT64_C(0));
	}
	if (l0 == INT32_C(2)) {
		return vader_box_i32(1125u, ((int32_t) (int64_t) (l1 & INT64_C(65535))));
	}
	if (l0 == INT32_C(6)) {
		t0 = (l1 & INT64_C(65535));
		l2 = (uint64_t) (int64_t) t0;
		if ((l2 >= INT64_C(32768))) {
			t1 = vader_chk_sub(i32, ((int32_t) (uint64_t) l2), INT32_C(65536));
			return vader_box_i32(1125u, t1);
		}
		return vader_box_i32(1125u, ((int32_t) (uint64_t) l2));
	}
	if (l0 == INT32_C(3)) {
		return vader_box_i32(1125u, ((int32_t) ((int32_t) (uint64_t) l1)));
	}
	if (l0 == INT32_C(7)) {
		return vader_box_i32(1125u, ((int32_t) ((int32_t) (uint64_t) l1)));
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
				return vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l3));
			}
		} else {
			return vader_box_i32(1123u, (int32_t) ((uint32_t) (uint32_t) l3));
		}
	} else {
		if (l0 == INT32_C(4)) {
			return vader_box_i64(1126u, ((int64_t) (uint64_t) l1));
		}
		if (l0 == INT32_C(8)) {
			return vader_box_i64(1126u, ((int64_t) (uint64_t) l1));
		}
		if (l0 == INT32_C(9)) {
			return vader_box_f64(1124u, ((double) (float) (((union { uint32_t __vb; float __vf; }){ .__vb = (uint32_t)(((int32_t) (uint64_t) l1)) }).__vf)));
		}
		if (!(l0 == INT32_C(10))) {
			return vader_box_i32(1125u, INT32_C(0));
		}
		return vader_box_f64(1124u, (((union { uint64_t __vu; double __vd; }){ .__vu = (uint64_t)(l1) }).__vd));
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
	if (l0.tag == 2811u) {
		l2 = l1.tag == 2811u;
		return l2;
	}
	if (l0.tag == 2836u) {
		l2 = l1.tag == 2836u;
	} else if (l0.tag == 1125u) {
		if (l1.tag == 1125u) {
			l3 = ((int32_t) l0.payload.i);
			l4 = ((int32_t) l1.payload.i);
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1122u) {
		if (l1.tag == 1122u) {
			l5 = l0.payload.b;
			l6 = l1.payload.b;
			l2 = l5 == l6;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1123u) {
		if (l1.tag == 1123u) {
			l7 = ((uint32_t) l0.payload.i);
			l8 = ((uint32_t) l1.payload.i);
			l2 = l7 == l8;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1128u) {
		if (l1.tag == 1128u) {
			l9 = l0.payload.s;
			l10 = l1.payload.s;
			l2 = l9 == l10;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1126u) {
		if (l1.tag == 1126u) {
			l11 = ((int64_t) l0.payload.i);
			l12 = ((int64_t) l1.payload.i);
			l2 = l11 == l12;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 1124u) {
		if (l1.tag == 1124u) {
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
	} else if ((l0.tag == 2792u || l0.tag == 2793u || l0.tag == 2800u || l0.tag == 2812u || l0.tag == 2828u)) {
		if ((l1.tag == 2792u || l1.tag == 2793u || l1.tag == 2800u || l1.tag == 2812u || l1.tag == 2828u)) {
			l15 = l0.payload.obj;
			l16 = l1.payload.obj;
			l2 = l15 == l16;
		} else {
			l2 = false;
		}
	} else if (l0.tag == 2832u) {
		if (l1.tag == 2832u) {
			t2 = l0.payload.obj;
			l3 = ((vader_struct_vader_vm$TypeVal_t*) t2)->f_type_id;
			t2 = l1.payload.obj;
			l4 = ((vader_struct_vader_vm$TypeVal_t*) t2)->f_type_id;
			l2 = l3 == l4;
		} else {
			l2 = false;
		}
	} else {
		if (!(l0.tag == 2810u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		if (l1.tag == 2810u) {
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
		{ vader_gc_top = gc_frame.prev; return vader_box_i64(1137u, INT64_C(0)); }
	}
	l3 = INT64_C(0);
	l4 = vader_core_bytecode$bc_result_arity(((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_signature);
	vader_array_t* _a0_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
	((int64_t*) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = (int64_t) INT64_C(-1);
	t0 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_repeat((vader_array_t*) t0, (int64_t) l2);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_slotarr = ((vader_array_t*) l5);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(0))
	((int64_t*) _a2_slotarr->buf->slots)[vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0)] = (int64_t) INT64_C(0);
	vader_array_t* _a3_arr = vader_array_new(427u, 1u, VADER_ARRAY_KIND_I64, 1137u);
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
				l14 = concat_3(1430u, l13, 1695u);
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
				l19 = std_core$write_string_at(l18, l19, 1430u);
				l19 = std_core$write_string_at(l18, l19, l16);
				l19 = std_core$write_string_at(l18, l19, 1699u);
				l20 = ((vader_struct_vader_core_bytecode$StackEffect_t*) l11)->f_pops;
				l19 = std_core$write_int(l18, l19, l20);
				l19 = std_core$write_string_at(l18, l19, 309u);
				l19 = std_core$write_int(l18, l19, l9);
				l21 = std_core$finish_buffer(l18, l19);
				t0 = vader_vm$defect(l1, l7, l21);
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2066u)) {
				if (l9 != l4) {
					l22 = (void*) vader_buffer_new((size_t) INT64_C(87));
					l23 = INT64_C(0);
					l23 = std_core$write_string_at(l22, l23, 1981u);
					l23 = std_core$write_int(l22, l23, l4);
					l23 = std_core$write_string_at(l22, l23, 309u);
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
				if (l31.tag == 2834u) {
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
				l38 = concat_3(1430u, l37, 1537u);
				t0 = vader_vm$defect(l1, l7, l38);
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l39 = ((int64_t) (int32_t) l34);
			l40 = vader_vm$flow_to(l1, l5, l6, l39, l28, l7, l4);
			l41 = l40;
			if (!(l40.tag == 2834u)) {
				VADER_POLL()
				continue;
			}
			t0 = l41.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ vader_box_t __vret = vader_box_i64(1137u, l3); vader_gc_top = gc_frame.prev; return __vret; }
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
	vader_array_t* _a0_arr = vader_array_reserve(427u, (int64_t) t0, VADER_ARRAY_KIND_I64, 1137u);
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
		if (l7.tag == 2834u) {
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
		vader_obj_header_init(_a1_obj, 2793u);
		_a1_obj->f_type_id = l1;
		_a1_obj->f_elements = l5;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
	l5 = (void*) _a2_arr;
	l6 = ((vader_struct_vader_vm$StringWindow_t*) l4)->f_text;
	t1 = ((vader_struct_vader_vm$StringWindow_t*) l4)->f_offset;
	l7 = vader_chk_add(i64, t1, l2);
	l8 = vader_chk_sub(i64, l3, l2);
	vader_struct_vader_vm$StringWindow_t* _a3_obj = (vader_struct_vader_vm$StringWindow_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$StringWindow_t));
	vader_obj_header_init(_a3_obj, 2827u);
	_a3_obj->f_text = l6;
	_a3_obj->f_offset = l7;
	_a3_obj->f_length = l8;
	l4 = (void*) _a3_obj;
	vader_struct_vader_vm$ArrayVal_t* _a4_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
	vader_obj_header_init(_a4_obj, 2792u);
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
	l1 = (void*) &vader_fn_static___lambda_vader_vm_34;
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
	t0 = (void*) &vader_data_111;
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
	t0 = (void*) &vader_data_110;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	vader_struct_vader_vm$HostOk_t* _a1_obj = (vader_struct_vader_vm$HostOk_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$HostOk_t));
	vader_obj_header_init(_a1_obj, 2807u);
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
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l1] = vader_box_i64(1126u, l4);
		VADER_WRITE_BARRIER(_a0_slotarr->buf);
	}
	t2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3);
	if (t2 == NULL) {
		vader_array_t* _a1_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
		l5 = (void*) _a1_arr;
		std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3, l5);
	}
	l2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_vm$GuestThreads_t*) l2)->f_channel_waiters, l3);
	if (l2 == NULL) {
		vader_array_t* _a2_arr = vader_array_new(427u, 0u, VADER_ARRAY_KIND_I64, 1137u);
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
		vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l2] = vader_box_bool(1122u, true);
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
		t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l12, 1138u);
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
					t0 = vader_array_read_u8(_a5_slotarr, vader_array_offset(_a5_slotarr) + (size_t) l16, 1138u);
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
	l5 = std_core$write_string_at(l7, l5, 2765u);
	l5 = std_core$write_string_at(l7, l5, l3);
	l5 = std_core$write_string_at(l7, l5, 1477u);
	l6 = ((int64_t) (int32_t) l1);
	l5 = std_core$write_int(l7, l5, l6);
	l5 = std_core$write_string_at(l7, l5, 612u);
	l5 = std_core$write_string_at(l7, l5, l4);
	t0 = std_core$finish_buffer(l7, l5);
	vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
	vader_obj_header_init(_a0_obj, 2831u);
	_a0_obj->f_message = t0;
	_a0_obj->f_trace = 0u;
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
		{ vader_box_t __vret = vader_box_string(1128u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0 == INT32_C(17))) {
		t1 = vader_vm$scalar_value(l0, l1);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_vm$or_null_pointer(vader_box_i64(1126u, l1), true);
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
	if (!((l2.tag == 2792u || l2.tag == 2793u))) {
		l7 = l5;
		l8 = l6;
		l9 = (int64_t) vader_string_byte_len(l7);
		l10 = (int64_t) vader_string_byte_len(l8);
		l9 = (l9 + l10);
		l11 = (void*) vader_buffer_new((size_t) (INT64_C(53) + l9));
		l9 = INT64_C(0);
		l9 = std_core$write_string_at(l11, l9, 2765u);
		l9 = std_core$write_string_at(l11, l9, l7);
		l9 = std_core$write_string_at(l11, l9, 1431u);
		l9 = std_core$write_string_at(l11, l9, l8);
		l9 = std_core$write_string_at(l11, l9, 131u);
		l10 = ((int64_t) (int32_t) l4);
		l9 = std_core$write_int(l11, l9, l10);
		l9 = std_core$write_string_at(l11, l9, 644u);
		t0 = std_core$finish_buffer(l11, l9);
		vader_struct_vader_vm$Trap_t* _a0_obj = (vader_struct_vader_vm$Trap_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$Trap_t));
		vader_obj_header_init(_a0_obj, 2831u);
		_a0_obj->f_message = t0;
		_a0_obj->f_trace = 0u;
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
		if (l16.tag == 2831u) {
			t1 = l17.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l18 = ((int64_t) l16.payload.i);
		vader_vm$write_little_endian(l0, l15, l18, l9);
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1134u, NULL); }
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

static void vader_vm$write_stack(void* l0, int64_t l1, void* l2) {
	bool l3;
	int64_t l4, l5, l7, l8, l9;
	void* l6 = NULL;
	vader_string_t l10 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &l6, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = (l1 > INT64_C(40));
	l4 = l1;
	while ((l4 > INT64_C(0))) {
		if (l3) {
			l5 = vader_chk_sub(i64, l1, INT64_C(10));
			if (l4 == l5) {
				l6 = (void*) vader_buffer_new((size_t) INT64_C(38));
				l7 = INT64_C(0);
				l7 = std_core$write_string_at(l6, l7, 5u);
				l8 = INT64_C(20);
				l9 = vader_chk_sub(i64, l1, l8);
				l7 = std_core$write_int(l6, l7, l9);
				l7 = std_core$write_string_at(l6, l7, 237u);
				l10 = std_core$finish_buffer(l6, l7);
				std_string__builder$append(l0, l10);
				l4 = INT64_C(10);
			}
		}
		l4 = vader_chk_sub(i64, l4, INT64_C(1));
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1137u, l4));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$write_trace_call(void* l0, void* l1, int64_t l2, int64_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	int64_t l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_vm$position_at(l1, l2);
	l5 = vader_vm$inlined_at(l1, l2);
	if (l5 == NULL) {
		l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
		vader_vm$write_trace_line(l0, l6, l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = ((vader_struct_vader_core_bytecode$InlinedCall_t*) l5)->f_callee;
	l7 = ((vader_struct_vader_core_bytecode$InlinedCall_t*) l5)->f_start;
	l7 = vader_chk_sub(i64, l2, l7);
	vader_vm$write_trace_line(l0, l6, l4, l7);
	l6 = ((vader_struct_vader_core_bytecode$BcFunction_t*) l1)->f_name;
	l4 = ((vader_struct_vader_core_bytecode$InlinedCall_t*) l5)->f_call;
	vader_vm$write_trace_line(l0, l6, l4, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_vm$write_trace_line(void* l0, vader_string_t l1, void* l2, int64_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l8 = 0;
	void* l5 = NULL;
	int64_t l6, l7;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l2, &l5, &l1, &l4, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_mangle$function_label(l1);
	l4 = concat_3(6u, l4, 57u);
	std_string__builder$append(l0, l4);
	if (l2 == NULL) {
		l5 = (void*) vader_buffer_new((size_t) INT64_C(23));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l5, l6, 3402u);
		l6 = std_core$write_int(l5, l6, l3);
		l4 = std_core$finish_buffer(l5, l6);
		std_string__builder$append(l0, l4);
		l8 = 428u;
		std_string__builder$append(l0, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l2)->f_file;
	l6 = (int64_t) vader_string_byte_len(l4);
	l5 = (void*) vader_buffer_new((size_t) (INT64_C(21) + l6));
	l6 = INT64_C(0);
	l6 = std_core$write_string_at(l5, l6, l4);
	l6 = std_core$write_string_at(l5, l6, 611u);
	t0 = ((vader_struct_vader_core_bytecode$DebugPos_t*) l2)->f_line;
	l7 = ((int64_t) (int32_t) t0);
	l6 = std_core$write_int(l5, l6, l7);
	l4 = std_core$finish_buffer(l5, l6);
	std_string__builder$append(l0, l4);
	l8 = 428u;
	std_string__builder$append(l0, l8);
	{ vader_gc_top = gc_frame.prev; return; }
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
	vader_array_t* _a0_arr = vader_array_reserve(938u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 3842u);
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
	vader_obj_header_init(_a1_obj, 2792u);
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
	return vader_box_f64(1124u, t2);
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
	t0 = vader_array_read_u8(_a0_slotarr, vader_array_offset(_a0_slotarr) + (size_t) l4, 1138u);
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
	return vader_box_i32(1125u, INT32_C(0));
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
	vader_array_t* _a0_arr = vader_array_new(938u, 0u, VADER_ARRAY_KIND_BOXED, 3842u);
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
			vader_obj_header_init(_a3_obj, 1970u);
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
			vader_array_t* _a4_arr = vader_array_new(938u, 1u, VADER_ARRAY_KIND_BOXED, 3842u);
			vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = t3;
			l17 = (void*) _a4_arr;
			l18 = ((vader_struct_vader_core_bytecode$CArrayMember_t*) l11)->f_length;
			vader_array_t* _a5_arr = vader_array_repeat((vader_array_t*) l17, (int64_t) l18);
			l19 = (void*) _a5_arr;
			l20 = ((vader_struct_vader_core_bytecode$BcField_t*) l8)->f_type_index;
			t0 = vader_core_bytecode$held_type(l2, l20);
			vader_struct_vader_vm$ArrayVal_t* _a6_obj = (vader_struct_vader_vm$ArrayVal_t*) vader_gc_alloc(sizeof(vader_struct_vader_vm$ArrayVal_t));
			vader_obj_header_init(_a6_obj, 2792u);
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
	vader_obj_header_init(_a7_obj, 2828u);
	_a7_obj->f_type_id = l0;
	_a7_obj->f_fields = l4;
	t4 = (void*) _a7_obj;
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}
