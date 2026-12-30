#include "bootstrap.split.h"

static bool __lambda_vader_front_comptime_0(void* l0);
static vader_string_t __lambda_vader_front_comptime_11(void* l0, vader_string_t l1);
static bool __lambda_vader_front_comptime_13(void* l0, void* l1);
static bool __lambda_vader_front_comptime_9(void* l0, void* l1);
static bool vader_front_comptime$add_link_entry(void* l0, void* l1, vader_string_t l2);
static void* vader_front_comptime$arg_error(void* l0, vader_string_t l1);
static void* vader_front_comptime$argument_value(void* l0, void* l1, void* l2);
static void* vader_front_comptime$arithmetic(void* l0, void* l1, void* l2, vader_string_t l3);
static void* vader_front_comptime$arithmetic_int(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$arithmetic_or_concat(void* l0, void* l1, void* l2, vader_string_t l3);
static void* vader_front_comptime$array_literal(void* l0, void* l1);
static uint8_t vader_front_comptime$assert_verdict(void* l0);
static int64_t vader_front_comptime$bit_not_i64(int64_t l0);
static void* vader_front_comptime$bool_equality_only(void* l0, bool l1, uint8_t l2);
static void* vader_front_comptime$bool_op(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$bool_value(bool l0);
static void* vader_front_comptime$build_vm_required(void* l0, void* l1, void* l2, vader_string_t l3);
static void* vader_front_comptime$c_declaration(void* l0);
static void vader_front_comptime$check_extern_headers(void* l0, void* l1, void* l2, void* l3);
static void vader_front_comptime$check_one_binary_per_name(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$checked_int(void* l0, void* l1, void* l2, vader_string_t l3);
static vader_box_t vader_front_comptime$checked_int_op(uint8_t l0, int64_t l1, bool l2, int64_t l3, int64_t l4);
static void* vader_front_comptime$checked_result(void* l0, vader_box_t l1, vader_string_t l2);
static void* vader_front_comptime$combine_binary(void* l0, void* l1, void* l2, vader_string_t l3);
static void* vader_front_comptime$compare(void* l0, void* l1, void* l2, uint8_t l3);
static void* vader_front_comptime$complete_struct(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$context_declaring(void* l0, void* l1);
static void* vader_front_comptime$converted_integer(void* l0, vader_string_t l1);
static void* vader_front_comptime$cycle_closed_by(void* l0, void* l1);
static void* vader_front_comptime$declaring_context(vader_string_t l0, void* l1);
static void* vader_front_comptime$decorator_context(void* l0, void* l1);
static void* vader_front_comptime$decorator_value(void* l0, void* l1, void* l2);
static void* vader_front_comptime$diag_sink(void);
static void* vader_front_comptime$differing_binary_fields(void* l0, void* l1);
static void* vader_front_comptime$display_enum(void* l0, void* l1, void* l2);
static vader_string_t vader_front_comptime$display_value(void* l0);
static void* vader_front_comptime$division_by_zero(void* l0, vader_string_t l1);
static void vader_front_comptime$evaluate_assert_decls(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$evaluate_binary_expr(void* l0, void* l1);
static void* vader_front_comptime$evaluate_block_value(void* l0, void* l1, void* l2);
static void* vader_front_comptime$evaluate_bool_lit(void* l0);
static void* vader_front_comptime$evaluate_call_expr(void* l0, void* l1);
static void* vader_front_comptime$evaluate_char_lit(void* l0);
static void* vader_front_comptime$evaluate_constant_as__AnyObject(void* l0, void* l1, vader_string_t l2, void* l3, void* l4);
static void* vader_front_comptime$evaluate_declared(void* l0, void* l1, void* l2);
static void vader_front_comptime$evaluate_decorator_uses(void* l0, void* l1, void* l2);
static void* vader_front_comptime$evaluate_dot_variant(void* l0, void* l1);
static void* vader_front_comptime$evaluate_expr(void* l0, void* l1);
static void vader_front_comptime$evaluate_extern_interfaces(void* l0, void* l1, void* l2);
static void vader_front_comptime$evaluate_extern_libraries(void* l0, void* l1, void* l2);
static void* vader_front_comptime$evaluate_field(void* l0, void* l1);
static void* vader_front_comptime$evaluate_float_lit(void* l0, void* l1);
static void* vader_front_comptime$evaluate_fn_body(void* l0, void* l1, void* l2);
static void* vader_front_comptime$evaluate_ident(void* l0, void* l1);
static void* vader_front_comptime$evaluate_if(void* l0, void* l1);
static void* vader_front_comptime$evaluate_int_lit(void* l0, void* l1);
static void* vader_front_comptime$evaluate_intrinsic_call(void* l0, void* l1);
static void* vader_front_comptime$evaluate_match(void* l0, void* l1);
static void vader_front_comptime$evaluate_module_decls(void* l0, void* l1, void* l2, vader_string_t l3, void* l4, void* l5);
static void vader_front_comptime$evaluate_named_constants__AnyObject(void* l0, void* l1, void* l2, void* l3);
static void* vader_front_comptime$evaluate_null_lit(void* l0);
static void* vader_front_comptime$evaluate_project_const(void* l0, void* l1, void* l2);
static void* vader_front_comptime$evaluate_seq_lit(void* l0, void* l1);
static void* vader_front_comptime$evaluate_spread(void* l0, void* l1);
static void* vader_front_comptime$evaluate_string_lit(void* l0, void* l1);
static void* vader_front_comptime$evaluate_struct_lit(void* l0, void* l1);
static void* vader_front_comptime$evaluate_unary_expr(void* l0, void* l1);
static void* vader_front_comptime$evaluate_with_arguments(void* l0, void* l1, void* l2, void* l3, void* l4);
static void* vader_front_comptime$fail(void* l0);
static void* vader_front_comptime$fault_of(void* l0);
static double vader_front_comptime$float_arith(uint8_t l0, double l1, double l2);
static bool vader_front_comptime$float_compare(double l0, double l1, uint8_t l2);
static void vader_front_comptime$fold_plain_constants(void* l0, void* l1, void* l2, void* l3);
static vader_string_t vader_front_comptime$folder_beside(vader_string_t l0, vader_string_t l1);
static bool vader_front_comptime$has_uncomputed_argument(void* l0, void* l1);
static bool vader_front_comptime$has_union_operand(void* l0, void* l1);
static int64_t vader_front_comptime$int_bits_of(vader_string_t l0);
static bool vader_front_comptime$int_compare(int64_t l0, int64_t l1, uint8_t l2);
static vader_string_t vader_front_comptime$int_digits(void* l0);
static void* vader_front_comptime$int_div_check(void* l0, void* l1, void* l2, vader_string_t l3);
static void* vader_front_comptime$int_literal(void* l0, void* l1);
static void* vader_front_comptime$int_mod_check(void* l0, void* l1, void* l2);
static void* vader_front_comptime$int_val(int64_t l0);
static vader_string_t vader_front_comptime$interpolation_value(void* l0);
static void* vader_front_comptime$intrinsic_align_of(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_field_count(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_field_index(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_integer_bound(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_satisfies(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_size_of(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_type_kind(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_type_name(void* l0, void* l1);
static void* vader_front_comptime$intrinsic_variant_count(void* l0, void* l1);
static bool vader_front_comptime$is_arithmetic(uint8_t l0);
static bool vader_front_comptime$is_computed(void* l0, void* l1);
static bool vader_front_comptime$is_resolved(void* l0);
static void* vader_front_comptime$literal_of(void* l0, void* l1);
static void* vader_front_comptime$lookup_module_decls(void* l0, vader_string_t l1);
static void* vader_front_comptime$mask_shift_amount(void* l0, vader_string_t l1);
static void* vader_front_comptime$module_context(void* l0, void* l1);
static void* vader_front_comptime$namespace_member(void* l0, void* l1);
static void* vader_front_comptime$new_evaluated_program(void* l0);
static void* vader_front_comptime$new_evaluated_project(void* l0);
static void* vader_front_comptime$normalize_int_result(void* l0, vader_string_t l1);
static bool vader_front_comptime$numbers_of_two_types(void* l0, void* l1);
static void* vader_front_comptime$ok(void* l0);
static int64_t vader_front_comptime$op_div(int64_t l0, int64_t l1);
static vader_string_t vader_front_comptime$path_beside(vader_string_t l0, vader_string_t l1);
static vader_box_t vader_front_comptime$pattern_holds(void* l0, void* l1);
static void vader_front_comptime$record_decorator_value(void* l0, void* l1, void* l2, void* l3);
static vader_string_t vader_front_comptime$render_array(void* l0);
static vader_string_t vader_front_comptime$render_struct(void* l0);
static void vader_front_comptime$report_failure(void* l0, void* l1);
static void* vader_front_comptime$resolve_type_arg(void* l0, void* l1);
static void* vader_front_comptime$resolved_library(void* l0, vader_string_t l1);
static vader_string_t vader_front_comptime$resolved_primitive_name(void* l0, int64_t l1);
static vader_string_t vader_front_comptime$result_type_name(vader_string_t l0, vader_string_t l1);
static bool vader_front_comptime$runs_an_impl(void* l0, void* l1);
static bool vader_front_comptime$same_kind(void* l0, void* l1);
static bool vader_front_comptime$settles_alone(uint8_t l0, void* l1);
static int64_t vader_front_comptime$shift_amount_mask(vader_string_t l0);
static int64_t vader_front_comptime$sign_extend(int64_t l0, int64_t l1);
static vader_box_t vader_front_comptime$string_field(void* l0, vader_string_t l1);
static void* vader_front_comptime$string_literal(vader_string_t l0, void* l1);
static void* vader_front_comptime$strings_field(void* l0, vader_string_t l1);
static void* vader_front_comptime$type_from_expr_safe(void* l0, void* l1);
static void* vader_front_comptime$type_mismatch(void* l0, vader_string_t l1);
static void* vader_front_comptime$type_val(void* l0);
static void* vader_front_comptime$unary_bit_not(void* l0, void* l1);
static void* vader_front_comptime$unary_neg(void* l0, void* l1, vader_string_t l2);
static void* vader_front_comptime$unary_not(void* l0, void* l1);
static void* vader_front_comptime$unary_type_mismatch(void* l0, vader_string_t l1);
static void* vader_front_comptime$value_arguments(void* l0, void* l1, void* l2);
static void* vader_front_comptime$variant_equality(void* l0, bool l1, uint8_t l2);
static void* vader_front_comptime$variant_value(void* l0, vader_string_t l1, void* l2);
static void* vader_front_comptime$vm_required(void* l0, vader_string_t l1);
static void* vader_front_comptime$written_span(void* l0, vader_string_t l1, int64_t l2, bool l3);

vader_box_t vader_fn_tramp___lambda_vader_front_comptime_5(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_front_comptime_5(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_front_comptime_5 = VADER_STATIC_FN(1102u, &vader_fn_tramp___lambda_vader_front_comptime_5);

vader_box_t vader_fn_tramp___lambda_vader_front_comptime_8(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(__lambda_vader_front_comptime_8(a0.payload.obj));
}

vader_fn_t vader_fn_static___lambda_vader_front_comptime_8 = VADER_STATIC_FN(1102u, &vader_fn_tramp___lambda_vader_front_comptime_8);

vader_box_t vader_fn_tramp_vader_front_comptime$op_add(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_add(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_add = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_add);

vader_box_t vader_fn_tramp_vader_front_comptime$op_and(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1166u, vader_front_comptime$op_and(a0.payload.b, a1.payload.b));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_and = VADER_STATIC_FN(1020u, &vader_fn_tramp_vader_front_comptime$op_and);

vader_box_t vader_fn_tramp_vader_front_comptime$op_bit_and(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_bit_and(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_bit_and = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_bit_and);

vader_box_t vader_fn_tramp_vader_front_comptime$op_bit_or(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_bit_or(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_bit_or = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_bit_or);

vader_box_t vader_fn_tramp_vader_front_comptime$op_bit_xor(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_bit_xor(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_bit_xor = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_bit_xor);

vader_box_t vader_fn_tramp_vader_front_comptime$op_mod(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_mod(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_mod = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_mod);

vader_box_t vader_fn_tramp_vader_front_comptime$op_mul(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_mul(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_mul = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_mul);

vader_box_t vader_fn_tramp_vader_front_comptime$op_or(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_bool(1166u, vader_front_comptime$op_or(a0.payload.b, a1.payload.b));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_or = VADER_STATIC_FN(1020u, &vader_fn_tramp_vader_front_comptime$op_or);

vader_box_t vader_fn_tramp_vader_front_comptime$op_shl(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_shl(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_shl = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_shl);

vader_box_t vader_fn_tramp_vader_front_comptime$op_shr(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_shr(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_shr = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_shr);

vader_box_t vader_fn_tramp_vader_front_comptime$op_sub(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	return vader_box_i64(1172u, vader_front_comptime$op_sub(((int64_t) a0.payload.i), ((int64_t) a1.payload.i)));
}

vader_fn_t vader_fn_static_vader_front_comptime$op_sub = VADER_STATIC_FN(1038u, &vader_fn_tramp_vader_front_comptime$op_sub);

vader_box_t vader_fn_tramp_vader_front_comptime$resolved_interface(void* env, vader_box_t a0) {
	(void) env;
	return vader_ref_box(vader_front_comptime$resolved_interface(a0.payload.obj));
}

vader_fn_t vader_fn_static_vader_front_comptime$resolved_interface = VADER_STATIC_FN(1121u, &vader_fn_tramp_vader_front_comptime$resolved_interface);

vader_box_t vader_fn_lift___lambda_vader_front_comptime_1(void* env, vader_box_t a0) {
	return vader_ref_box(__lambda_vader_front_comptime_1(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_comptime_3(void* env, vader_box_t a0) {
	return vader_ref_box(__lambda_vader_front_comptime_3(env, a0.payload.obj));
}

vader_box_t vader_fn_lift___lambda_vader_front_comptime_6(void* env, vader_box_t a0) {
	return vader_ref_box(__lambda_vader_front_comptime_6(env, a0.payload.obj));
}

static bool __lambda_vader_front_comptime_0(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_comptime_const(l0);
	return t0;
}

void* __lambda_vader_front_comptime_1(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_comptime_2_t*) l0)->f_cap_0;
	vader_struct___lambda_env_vader_front_comptime_4_t* _a0_obj = (vader_struct___lambda_env_vader_front_comptime_4_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_4_t));
	vader_obj_header_init(_a0_obj, 1264u);
	_a0_obj->f_cap_0 = l1;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1123u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_comptime_3;
	_a1_closure->env = t0;
	l3 = (void*) _a1_closure;
	l4 = ((vader_struct___lambda_env_vader_front_comptime_2_t*) l0)->f_cap_1;
	l3 = vader_front_comptime$evaluate_constant_as__AnyObject(l1, l2, 803u, l3, l4);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = l3;
	l3 = ((vader_struct___lambda_env_vader_front_comptime_2_t*) l0)->f_cap_2;
	l4 = ((vader_struct___lambda_env_vader_front_comptime_2_t*) l0)->f_cap_1;
	vader_front_comptime$check_one_binary_per_name(l1, l2, l3, l4);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_front_comptime_11(void* l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct___lambda_env_vader_front_comptime_12_t*) l0)->f_cap_0;
	t1 = vader_front_comptime$path_beside(t0, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_front_comptime_13(void* l0, void* l1) {
	int64_t l2;
	bool t0;
	l2 = ((vader_struct___lambda_env_vader_front_comptime_14_t*) l0)->f_cap_0;
	t0 = vader_support_integer$holds_value(l1, l2);
	return t0;
}

void* __lambda_vader_front_comptime_3(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct___lambda_env_vader_front_comptime_4_t*) l0)->f_cap_0)->f_module;
	t0 = vader_front_comptime$resolved_library(l1, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_front_comptime_5(void* l0) {
	return ((vader_struct_vader_front_typecheck$TypedProgram_t*) l0)->f_extern_libraries;
}

void* __lambda_vader_front_comptime_6(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct___lambda_env_vader_front_comptime_7_t*) l0)->f_cap_0;
	l3 = (void*) &vader_fn_static_vader_front_comptime$resolved_interface;
	l4 = ((vader_struct___lambda_env_vader_front_comptime_7_t*) l0)->f_cap_1;
	t0 = vader_front_comptime$evaluate_constant_as__AnyObject(l1, l2, 1353u, l3, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* __lambda_vader_front_comptime_8(void* l0) {
	return ((vader_struct_vader_front_typecheck$TypedProgram_t*) l0)->f_extern_interfaces;
}

static bool __lambda_vader_front_comptime_9(void* l0, void* l1) {
	void* l2;
	void* l3;
	bool t0;
	if (!(((vader_struct_toolchain_ast$CallArg_t*) l1)->f_comptime_body == NULL)) {
		l2 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_value;
		l3 = ((vader_struct___lambda_env_vader_front_comptime_10_t*) l0)->f_cap_0;
		t0 = vader_front_comptime$is_computed(l2, l3);
		return !(t0);
	}
	return false;
}

static bool vader_front_comptime$add_link_entry(void* l0, void* l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_box_t l5 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 3u };
	void* gc_roots[8] = { &l5, &l0, &l1, &l4, &l6, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2396u)) {
		t0 = ((vader_struct_std_core$CLibrary_t*) l0)->f_name;
		if (t0 == 0u) {
			l3 = ((vader_struct_vader_front_comptime$StringValue_t*) l1)->f_value;
			VADER_SATB_ATOM((vader_struct_std_core$CLibrary_t*) l0, ((vader_struct_std_core$CLibrary_t*) l0)->f_name);
			((vader_struct_std_core$CLibrary_t*) l0)->f_name = l3;
		}
		l4 = ((vader_struct_std_core$CLibrary_t*) l0)->f_system;
		l3 = ((vader_struct_vader_front_comptime$StringValue_t*) l1)->f_value;
		vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1168u, l3));
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2397u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l4 = ((vader_struct_vader_front_comptime$StructValue_t*) l1)->f_type;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2223u)) {
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l4)->f_symbol)->f_module_name;
		if (t0 != 3711u) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l4)->f_symbol)->f_name;
		if (t0 == 799u) {
			l5 = vader_front_comptime$string_field(l1, 3535u);
			if (l5.tag == 0u) {
				{ vader_gc_top = gc_frame.prev; return false; }
			}
			l3 = l5.payload.s;
			l6 = ((vader_struct_std_core$CLibrary_t*) l0)->f_archives;
			l3 = vader_front_comptime$path_beside(l2, l3);
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1168u, l3));
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		t0 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l4)->f_symbol)->f_name;
		if (!(t0 == 800u)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l5 = vader_front_comptime$string_field(l1, 3389u);
		if (l5.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		l3 = l5.payload.s;
		l4 = ((vader_struct_std_core$CLibrary_t*) l0)->f_system;
		l3 = concat_2(l3, 572u);
		vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1168u, l3));
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_front_comptime$arg_error(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_span;
	t0 = toolchain_diagnostics$comptime_error((uint8_t) 5, l2, l1);
	t1 = vader_front_comptime$fail(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$argument_value(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_comptime$evaluate_expr(l0, l1);
	l4 = ((vader_struct_vader_front_comptime$EvalResult_t*) l3)->f_value;
	if (l4 == NULL) {
		vader_front_comptime$report_failure(l3, l2);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$arithmetic(void* l0, void* l1, void* l2, vader_string_t l3) {
	int64_t l4, l5;
	vader_string_t l6 = 0;
	void* l7 = NULL;
	void* l8 = NULL;
	uint8_t l9;
	double l10, l11;
	void* t0 = NULL;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	double t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 3u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l7, &l8, &t0, &t1, &l3, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u)) {
			if (!(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(3))) {
				l7 = l1;
				l8 = l2;
				t0 = vader_front_comptime$checked_int(l0, l7, l8, l3);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
			l5 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
			l4 = vader_front_comptime$op_div(l4, l5);
			l6 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
			t0 = vader_front_comptime$int_val_typed(l4, l6);
			t1 = vader_front_comptime$ok(t0);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2391u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2391u)) {
			t2 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_type_name;
			l6 = vader_front_comptime$result_type_name(t2, l3);
			l9 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op;
			l10 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_value;
			l11 = ((vader_struct_vader_front_comptime$FloatValue_t*) l2)->f_value;
			t3 = vader_front_comptime$float_arith(l9, l10, l11);
			t0 = vader_front_comptime$float_val_typed(t3, l6);
			t1 = vader_front_comptime$ok(t0);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = 3489u;
		t0 = vader_front_comptime$type_mismatch(l0, l6);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = 3489u;
	t0 = vader_front_comptime$type_mismatch(l0, l6);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$arithmetic_int(void* l0, void* l1, void* l2, void* l3) {
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &t1, &t2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u)) {
			l4 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
			l5 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
			vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
			t0 = ((vader_fn_erased_sig_2_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_i64(1172u, l4), vader_box_i64(1172u, l5));
			l4 = ((int64_t) t0.payload.i);
			l6 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
			t1 = vader_front_comptime$int_val_typed(l4, l6);
			t2 = vader_front_comptime$ok(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = 3490u;
		t1 = vader_front_comptime$type_mismatch(l0, l6);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = 3490u;
	t1 = vader_front_comptime$type_mismatch(l0, l6);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$arithmetic_or_concat(void* l0, void* l1, void* l2, vader_string_t l3) {
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	void* l6 = NULL;
	void* t0 = NULL;
	void* t2 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 4u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l6, &t0, &t2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2396u))) {
		l6 = l1;
		t0 = vader_front_comptime$arithmetic(l0, l6, l2, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2396u))) {
		t0 = vader_front_comptime$type_mismatch(l0, 3751u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_front_comptime$StringValue_t*) l1)->f_value;
	l5 = ((vader_struct_vader_front_comptime$StringValue_t*) l2)->f_value;
	t1 = concat_2(l4, l5);
	t0 = vader_front_comptime$string_val(t1);
	t2 = vader_front_comptime$ok(t0);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$array_literal(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(913u, 0u, VADER_ARRAY_KIND_REF, 3250u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_front_comptime$ArrayValue_t*) l0)->f_elements;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l6 = vader_front_comptime$literal_of(t0, l1);
		if (l6 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l7 = l6;
		vader_array_push_ref((vader_array_t*) l2, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_toolchain_ast$SeqLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$SeqLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqLitExpr_t));
	vader_obj_header_init(_a2_obj, 1927u);
	_a2_obj->f_span = l1;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_elements = l2;
	_a2_obj->f_trailing_comma = false;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_front_comptime$assert_verdict(void* l0) {
	bool t0;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2382u))) {
		return (uint8_t) 2;
	}
	t0 = ((vader_struct_vader_front_comptime$BoolValue_t*) l0)->f_value;
	if (!(t0)) {
		return (uint8_t) 1;
	}
	return (uint8_t) 0;
}

static int64_t vader_front_comptime$bit_not_i64(int64_t l0) {
	return (l0 ^ INT64_C(-1));
}

static void* vader_front_comptime$bool_equality_only(void* l0, bool l1, uint8_t l2) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == INT32_C(0)) {
		t0 = vader_front_comptime$bool_value(l1);
		t1 = vader_front_comptime$ok(t0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l2 == INT32_C(1))) {
		t0 = vader_front_comptime$type_mismatch(l0, 2025u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$bool_value(!(l1));
	t1 = vader_front_comptime$ok(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$bool_op(void* l0, void* l1, void* l2, void* l3) {
	bool l4, l5;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	void* t2 = NULL;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[8] = { &t0, &l0, &l1, &l2, &l3, &t2, &t3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2382u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2382u)) {
			l4 = ((vader_struct_vader_front_comptime$BoolValue_t*) l1)->f_value;
			l5 = ((vader_struct_vader_front_comptime$BoolValue_t*) l2)->f_value;
			vader_fn_t* _a0_fnobj = (vader_fn_t*) l3;
			t0 = ((vader_fn_erased_sig_2_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_bool(1166u, l4), vader_box_bool(1166u, l5));
			t1 = t0.payload.b;
			if (!(t1)) {
				t2 = (void*) &vader_data_43;
				vader_array_t* _a1_slotarr = ((vader_array_t*) t2);
				VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
				t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
				t3 = vader_front_comptime$ok(t2);
				{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = (void*) &vader_data_42;
			vader_array_t* _a2_slotarr = ((vader_array_t*) t2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
			t3 = vader_front_comptime$ok(t2);
			{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = 3291u;
		t2 = vader_front_comptime$type_mismatch(l0, l6);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = 3291u;
	t2 = vader_front_comptime$type_mismatch(l0, l6);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$bool_value(bool l0) {
	void* t0;
	if (!(l0)) {
		t0 = (void*) &vader_data_43;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		return t0;
	}
	t0 = (void*) &vader_data_42;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	return t0;
}

static void* vader_front_comptime$build_vm_required(void* l0, void* l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	int32_t l6;
	int64_t l8;
	vader_string_t l9 = 0;
	bool l10;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l4, &l5, &l7, &t1, &l3, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1860u)) {
		if ((((vader_struct_toolchain_ast$CallExpr_t*) l4)->f_callee != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l4)->f_callee)->type_index == 1893u)) {
			t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l4)->f_args));
			if (t0 == INT64_C(0)) {
				l5 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_decl_types;
				l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
				l5 = std_collections$Map$std_core$Index$at__i32__AnyObject(l5, l6);
				l7 = vader_front_typecheck$sites_of(((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_call_sites, (uint8_t) 0);
				l8 = ((vader_struct_toolchain_ast$CallExpr_t*) l4)->f_id;
				l4 = std_collections$Map$std_core$Index$at__i64__AnyObject(l7, l8);
				if (!(l5 == NULL)) {
					if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2557u)) {
						l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
						l9 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_name;
						l8 = ((vader_struct_toolchain_ast$FnDecl_t*) ((vader_struct_vader_front_typecheck$DirectFn_t*) l4)->f_decl)->f_id;
						l4 = l5;
						l5 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_span;
						l10 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_comptime_synthetic;
						vader_struct_vader_front_comptime$VmRequiredDecl_t* _a0_obj = (vader_struct_vader_front_comptime$VmRequiredDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$VmRequiredDecl_t));
						vader_obj_header_init(_a0_obj, 2399u);
						_a0_obj->f_symbol_id = l6;
						_a0_obj->f_name = l9;
						_a0_obj->f_module_id = l3;
						_a0_obj->f_callee_decl_id = l8;
						_a0_obj->f_decl_type = l4;
						_a0_obj->f_span = l5;
						_a0_obj->f_read_at_compile_time = l10;
						t1 = (void*) _a0_obj;
						{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
					}
				}
			}
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

int64_t vader_front_comptime$byte_align(void* l0) {
	int64_t t0;
	t0 = vader_core_types$slot_byte_align(l0);
	return t0;
}

int64_t vader_front_comptime$byte_size(void* l0) {
	int64_t t0;
	t0 = vader_core_types$slot_byte_size(l0);
	return t0;
}

static void* vader_front_comptime$c_declaration(void* l0) {
	int64_t l1;
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l3, &t0, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1888u)) {
		l1 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_id;
		l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name_span;
		l4 = toolchain_ast$extern_symbol_of(l0);
		vader_struct_vader_front_comptime$CDeclaration_t* _a0_obj = (vader_struct_vader_front_comptime$CDeclaration_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CDeclaration_t));
		vader_obj_header_init(_a0_obj, 2383u);
		_a0_obj->f_id = l1;
		_a0_obj->f_name = l2;
		_a0_obj->f_name_span = l3;
		_a0_obj->f_c_name = l4;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1933u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators;
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
	l2 = toolchain_ast$c_struct_spelling(l3, l2);
	if (!(l2 == 0u)) {
		l1 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_id;
		l4 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name;
		l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_name_span;
		vader_struct_vader_front_comptime$CDeclaration_t* _a1_obj = (vader_struct_vader_front_comptime$CDeclaration_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CDeclaration_t));
		vader_obj_header_init(_a1_obj, 2383u);
		_a1_obj->f_id = l1;
		_a1_obj->f_name = l4;
		_a1_obj->f_name_span = l3;
		_a1_obj->f_c_name = l2;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void vader_front_comptime$check_extern_headers(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l25 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l36 = NULL;
	int64_t l8, l9, l16, l17, l20, l24;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_string_t l30 = 0;
	vader_string_t l31 = 0;
	vader_string_t l32 = 0;
	vader_string_t l33 = 0;
	vader_string_t l34 = 0;
	vader_string_t l35 = 0;
	int32_t l26, l27;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 22u, .natoms = 8u };
	void* gc_roots[31] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l12, &l13, &l14, &l15, &l18, &l19, &l21, &l22,
		&l23, &l25, &l28, &l29, &l36, &t0, &l10, &l11, &l30, &l31, &l32, &l33, &l34, &l35,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a3_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a3_obj, 1546u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__i32_t* _a4_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a4_obj, 1771u);
	_a4_obj->f_inner = t0;
	l4 = (void*) _a4_obj;
	l5 = ((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l5)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l5)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__vader_front_resolver_LoadedModule_t*) l5)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		t1 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l8];
		l10 = t1.payload.s;
		vader_array_t* _a6_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = l5;
		l14 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_typecheck$TypedProject_t*) l1)->f_modules, l11);
		if (!(l14 == NULL)) {
			l13 = l14;
			l15 = vader_front_resolver$concat_file_decls(((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l12)->f_module)->f_files);
			l16 = vader_array_length(((vader_array_t*) l15));
			l17 = INT64_C(0);
			while ((l17 < l16)) {
				vader_array_t* _a7_slotarr = ((vader_array_t*) l15);
				VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l17)
				t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l17);
				l19 = vader_front_comptime$c_declaration(t0);
				if (l19 == NULL) {
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l18 = l19;
				l20 = ((vader_struct_vader_front_comptime$CDeclaration_t*) l18)->f_id;
				l21 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l20);
				if (l21 == NULL) {
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				t2 = vader_array_length(((vader_array_t*) ((vader_struct_std_core$CLibrary_t*) l21)->f_headers));
				if ((t2 > INT64_C(0))) {
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l23 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l13)->f_extern_libraries;
				l24 = ((vader_struct_vader_front_comptime$CDeclaration_t*) l18)->f_id;
				l25 = std_collections$Map$std_core$Index$at__i64__AnyObject(l23, l24);
				if (l25 == NULL) {
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l22 = l25;
				l26 = ((vader_struct_vader_core_symbol$Symbol_t*) l22)->f_id;
				t3 = std_collections$Set$std_core$Contains$contains__i32(l4, l26);
				if (t3) {
					l17 = (l17 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l27 = ((vader_struct_vader_core_symbol$Symbol_t*) l22)->f_id;
				std_collections$add__i32(l4, l27);
				l29 = ((vader_struct_vader_core_symbol$Symbol_t*) l22)->f_defined_at;
				if (l29 == NULL) {
					l28 = ((vader_struct_vader_front_comptime$CDeclaration_t*) l18)->f_name_span;
				} else {
					l28 = l29;
				}
				l30 = ((vader_struct_vader_core_symbol$Symbol_t*) l22)->f_name;
				l31 = ((vader_struct_vader_front_comptime$CDeclaration_t*) l18)->f_name;
				l32 = concat_5(1459u, l30, 1895u, l31, 1744u);
				l33 = ((vader_struct_vader_front_comptime$CDeclaration_t*) l18)->f_c_name;
				l34 = concat_3(2706u, l33, 1824u);
				l35 = concat_2(l32, l34);
				l36 = toolchain_diagnostics$comptime_error((uint8_t) 11, l28, l35);
				vader_array_push_ref((vader_array_t*) l3, l36);
				l17 = (l17 + INT64_C(1));
				VADER_POLL()
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_comptime$check_one_binary_per_name(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t t0 = 0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 4u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l5, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_std_core$CLibrary_t*) l1)->f_name;
	if (t0 == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_std_core$CLibrary_t*) l1)->f_name;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l5);
	if (l4 == NULL) {
		l5 = ((vader_struct_std_core$CLibrary_t*) l1)->f_name;
		vader_struct_vader_front_comptime$NamedLibrary_t* _a0_obj = (vader_struct_vader_front_comptime$NamedLibrary_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$NamedLibrary_t));
		vader_obj_header_init(_a0_obj, 2393u);
		_a0_obj->f_symbol = l0;
		_a0_obj->f_library = l1;
		l6 = (void*) _a0_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = vader_front_comptime$differing_binary_fields(((vader_struct_vader_front_comptime$NamedLibrary_t*) l4)->f_library, l1);
	t1 = vader_array_length(((vader_array_t*) l6));
	if (t1 == INT64_C(0)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l7 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_defined_at;
	if (l7 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_front_comptime$NamedLibrary_t*) l4)->f_symbol)->f_name;
	l8 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_front_comptime$NamedLibrary_t*) l4)->f_symbol)->f_module_name;
	l5 = concat_5(1459u, l5, 1604u, l8, 1459u);
	l8 = std_string$join(l6, 496u);
	l9 = ((vader_struct_std_core$CLibrary_t*) l1)->f_name;
	l5 = concat_6(1459u, l9, 1631u, l5, 532u, l8);
	l4 = toolchain_diagnostics$comptime_error((uint8_t) 10, l7, l5);
	vader_array_push_ref((vader_array_t*) l3, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$checked_int(void* l0, void* l1, void* l2, vader_string_t l3) {
	vader_string_t l4 = 0;
	int64_t l5, l8, l9;
	uint8_t l6;
	bool l7;
	vader_box_t l10 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 3u };
	void* gc_roots[8] = { &l10, &l0, &l1, &l2, &t1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
	l4 = vader_front_comptime$result_type_name(t0, l3);
	l5 = vader_front_comptime$int_bits_of(l4);
	l6 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op;
	l7 = vader_core_types$is_unsigned_int_name(l4);
	l8 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
	l9 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
	l10 = vader_front_comptime$checked_int_op(l6, l5, l7, l8, l9);
	t1 = vader_front_comptime$checked_result(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, l10, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_comptime$checked_int_op(uint8_t l0, int64_t l1, bool l2, int64_t l3, int64_t l4) {
	vader_box_t t0;
	if (l0 == INT32_C(0)) {
		t0 = vader_support_integer$checked_add(l1, l2, l3, l4);
		return t0;
	}
	if (!(l0 == INT32_C(1))) {
		t0 = vader_support_integer$checked_mul(l1, l2, l3, l4);
		return t0;
	}
	t0 = vader_support_integer$checked_sub(l1, l2, l3, l4);
	return t0;
}

static void* vader_front_comptime$checked_result(void* l0, vader_box_t l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &l1, &l0, &t1, &t2, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 0u)) {
		t0 = ((int64_t) l1.payload.i);
		t1 = vader_front_comptime$int_val_typed(t0, l2);
		t2 = vader_front_comptime$ok(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = concat_3(3869u, l2, 1459u);
	t1 = toolchain_diagnostics$comptime_error((uint8_t) 8, l0, l3);
	t2 = vader_front_comptime$fail(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$combine_binary(void* l0, void* l1, void* l2, vader_string_t l3) {
	uint8_t l4;
	void* l5 = NULL;
	void* l6 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op;
	if (l4 == INT32_C(0)) {
		l5 = vader_front_comptime$arithmetic_or_concat(l0, l1, l2, l3);
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l4 == INT32_C(1)) {
		l5 = vader_front_comptime$arithmetic(l0, l1, l2, l3);
	} else if (l4 == INT32_C(2)) {
		l5 = vader_front_comptime$arithmetic(l0, l1, l2, l3);
	} else if (l4 == INT32_C(3)) {
		l5 = vader_front_comptime$int_div_check(l0, l1, l2, l3);
	} else if (l4 == INT32_C(4)) {
		l5 = vader_front_comptime$int_mod_check(l0, l1, l2);
	} else if (l4 == INT32_C(5)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_shl;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(6)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_shr;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(7)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_bit_and;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(8)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_bit_or;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(9)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_bit_xor;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(10)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_and;
		l5 = vader_front_comptime$bool_op(l0, l1, l2, l6);
	} else if (l4 == INT32_C(11)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_or;
		l5 = vader_front_comptime$bool_op(l0, l1, l2, l6);
	} else if (l4 == INT32_C(12)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 0);
	} else if (l4 == INT32_C(13)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 1);
	} else if (l4 == INT32_C(14)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 2);
	} else if (l4 == INT32_C(15)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 3);
	} else if (l4 == INT32_C(16)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 4);
	} else if (l4 == INT32_C(17)) {
		l5 = vader_front_comptime$compare(l0, l1, l2, (uint8_t) 5);
	} else if (l4 == INT32_C(18)) {
		l5 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 774u);
	} else if (l4 == INT32_C(19)) {
		l5 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 773u);
	} else if (l4 == INT32_C(20)) {
		l5 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 775u);
	} else if (l4 == INT32_C(21)) {
		l5 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 777u);
	} else if (l4 == INT32_C(22)) {
		l5 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 776u);
	} else if (l4 == INT32_C(23)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_add;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else if (l4 == INT32_C(24)) {
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_sub;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	} else {
		if (!(l4 == INT32_C(25))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l6 = (void*) &vader_fn_static_vader_front_comptime$op_mul;
		l5 = vader_front_comptime$arithmetic_int(l0, l1, l2, l6);
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$compare(void* l0, void* l1, void* l2, uint8_t l3) {
	int64_t l4, l5;
	double l6, l7;
	bool l8, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* l12 = NULL;
	void* l13 = NULL;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l12, &l13, &t1, &t2, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u)) {
			l4 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
			l5 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
			t0 = vader_front_comptime$int_compare(l4, l5, l3);
			t1 = vader_front_comptime$bool_value(t0);
			t2 = vader_front_comptime$ok(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2391u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2391u)) {
			l6 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_value;
			l7 = ((vader_struct_vader_front_comptime$FloatValue_t*) l2)->f_value;
			t0 = vader_front_comptime$float_compare(l6, l7, l3);
			t1 = vader_front_comptime$bool_value(t0);
			t2 = vader_front_comptime$ok(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2382u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2382u)) {
			l8 = ((vader_struct_vader_front_comptime$BoolValue_t*) l1)->f_value;
			l9 = ((vader_struct_vader_front_comptime$BoolValue_t*) l2)->f_value;
			l8 = l8 == l9;
			t1 = vader_front_comptime$bool_equality_only(l0, l8, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2396u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2396u)) {
			l10 = ((vader_struct_vader_front_comptime$StringValue_t*) l1)->f_value;
			l11 = ((vader_struct_vader_front_comptime$StringValue_t*) l2)->f_value;
			t0 = vader_front_comptime$int_compare(((int64_t) (int32_t) vader_string_compare(l10, l11)), INT64_C(0), l3);
			t1 = vader_front_comptime$bool_value(t0);
			t2 = vader_front_comptime$ok(t1);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2398u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2398u)) {
			l12 = ((vader_struct_vader_front_comptime$TypeValue_t*) l1)->f_value;
			l13 = ((vader_struct_vader_front_comptime$TypeValue_t*) l2)->f_value;
			l8 = vader_core_types$equals_type(l12, l13);
			t1 = vader_front_comptime$bool_equality_only(l0, l8, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2387u)) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2387u)) {
			l4 = ((vader_struct_vader_front_comptime$EnumValue_t*) l1)->f_value;
			l5 = ((vader_struct_vader_front_comptime$EnumValue_t*) l2)->f_value;
			l8 = l4 == l5;
			t1 = vader_front_comptime$variant_equality(l0, l8, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2380u))) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2397u))) {
			l10 = 2633u;
			t1 = vader_front_comptime$type_mismatch(l0, l10);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = vader_front_comptime$same_kind(l1, l2);
	if (t0) {
		t1 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 2632u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l10 = 2633u;
	t1 = vader_front_comptime$type_mismatch(l0, l10);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$complete_struct(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int32_t l5;
	int64_t l8, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	void* t4 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 3u };
	void* gc_roots[20] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l12, &l13, &l14, &l15, &l16, &l17, &l18, &t0, &t4,
		&l10, &l11, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l3)->f_typed)->f_struct_fields;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i32__std_collections_Map_string__vader_front_typecheck_StructFieldInfo_(l4, l5);
	if (l4 == NULL) {
		t0 = vader_front_comptime$vm_required(l2, 3773u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l4)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l4)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l4)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l8];
		l10 = t1.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = l4;
		l13 = ((vader_struct_toolchain_ast$StructField_t*) ((vader_struct_vader_front_typecheck$StructFieldInfo_t*) l12)->f_decl)->f_default;
		{
			t2 = std_collections$Map$std_core$Contains$contains__string__AnyObject(l1, l11);
			if (!(t2)) {
				if (!(l13 == NULL)) {
					t3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) ((vader_struct_vader_front_typecheck$StructFieldInfo_t*) l12)->f_owner)->f_symbol)->f_module;
					l15 = vader_front_comptime$declaring_context(t3, l3);
					if (l15 == NULL) {
						t0 = vader_front_comptime$vm_required(l2, 3774u);
						{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l14 = l15;
					l16 = vader_front_comptime$evaluate_expr(l13, l14);
					l18 = ((vader_struct_vader_front_comptime$EvalResult_t*) l16)->f_value;
					if (l18 == NULL) {
						{ void* __vret = l16; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l17 = l18;
					std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l1, l11, l17);
					goto end_53;
				}
			}
		} end_53: ;
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_front_comptime$StructValue_t* _a2_obj = (vader_struct_vader_front_comptime$StructValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$StructValue_t));
	vader_obj_header_init(_a2_obj, 2397u);
	_a2_obj->f_type = l0;
	_a2_obj->f_fields = l1;
	t0 = (void*) _a2_obj;
	t4 = vader_front_comptime$ok(t0);
	{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$context_declaring(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &t1, &l0, &l1, &l2, &l3, &l4, &t0, &l7, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$decl_symbol(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved, l0);
	if (!(t0 == NULL)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_typecheck$TypedProject_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_project)->f_typed)->f_modules;
	l3 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_ekeys;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_evals;
	l5 = INT64_C(0);
	l6 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l2)->f_size;
	while ((l5 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l5];
		l7 = t1.payload.s;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = l7;
		t0 = vader_front_resolver$decl_symbol(((vader_struct_vader_front_typecheck$TypedProgram_t*) l2)->f_resolved, l0);
		if (!(t0 == NULL)) {
			t0 = vader_front_comptime$declaring_context(l8, l1);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_comptime$converted_integer(void* l0, vader_string_t l1) {
	int64_t l2, l6, l7;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	bool l5;
	int64_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l3, &l4, &l8, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
	if (l1 != 2606u) {
		t0 = vader_front_comptime$wrap_to_width(l2, l1);
		vader_struct_vader_front_comptime$IntValue_t* _a0_obj = (vader_struct_vader_front_comptime$IntValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$IntValue_t));
		vader_obj_header_init(_a0_obj, 2392u);
		_a0_obj->f_value = t0;
		_a0_obj->f_type_name = l1;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (void*) &vader_data_69;
	vader_struct___lambda_env_vader_front_comptime_14_t* _a1_obj = (vader_struct___lambda_env_vader_front_comptime_14_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_14_t));
	vader_obj_header_init(_a1_obj, 1262u);
	_a1_obj->f_cap_0 = l2;
	l4 = (void*) _a1_obj;
	l5 = false;
	l6 = vader_array_length(((vader_array_t*) l3));
	l7 = INT64_C(0);
	{
		while ((l7 < l6)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l8 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
			t2 = __lambda_vader_front_comptime_13(l4, l8);
			if (t2) {
				l5 = true;
				goto end_34;
			}
			l7 = (l7 + INT64_C(1));
		}
		l5 = false;
	} end_34: ;
	if (!(l5)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_struct_vader_front_comptime$CharValue_t* _a3_obj = (vader_struct_vader_front_comptime$CharValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CharValue_t));
	vader_obj_header_init(_a3_obj, 2384u);
	_a3_obj->f_value = (uint32_t) (int32_t) ((int32_t) (int64_t) l2);
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$cycle_closed_by(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool l7;
	int32_t l8, l9;
	int64_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(639u, 0u, VADER_ARRAY_KIND_REF, 2204u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = vader_array_length(((vader_array_t*) l2));
		if ((t0 > INT64_C(0))) {
			l7 = true;
		} else {
			l8 = ((vader_struct_vader_core_symbol$Symbol_t*) l6)->f_id;
			l9 = ((vader_struct_vader_core_symbol$Symbol_t*) l1)->f_id;
			l7 = l8 == l9;
		}
		if (l7) {
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$declaring_context(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l1, &l2, &l3, &l4, &l5, &l6, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_typecheck$TypedProject_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_project)->f_typed)->f_modules, l0);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l1;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	l7 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l3)->f_depth;
	l3 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l3)->f_project;
	vader_struct_vader_front_comptime$ComptimeContext_t* _a4_obj = (vader_struct_vader_front_comptime$ComptimeContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ComptimeContext_t));
	vader_obj_header_init(_a4_obj, 2385u);
	_a4_obj->f_typed = l2;
	_a4_obj->f_bindings = l4;
	_a4_obj->f_depth = l7;
	_a4_obj->f_project = l3;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$decorator_context(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_typed;
	l3 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_comptime_decls;
	vader_struct_vader_front_comptime$ComptimeContext_t* _a0_obj = (vader_struct_vader_front_comptime$ComptimeContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ComptimeContext_t));
	vader_obj_header_init(_a0_obj, 2385u);
	_a0_obj->f_typed = l2;
	_a0_obj->f_bindings = l3;
	_a0_obj->f_depth = INT64_C(0);
	_a0_obj->f_project = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$decorator_value(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	bool l6;
	int64_t l8, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 10u, .natoms = 2u };
	void* gc_roots[13] = { &t0, &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l12, &l13, &t1, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l6 = false;
	l4 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l0)->f_arguments;
	l5 = ((vader_struct_std_collections$Map__string__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr_t*) l4)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr_t*) l4)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr_t*) l4)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l8)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l8];
		l10 = t0.payload.s;
		vader_array_t* _a5_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
		l4 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l8);
		l11 = l10;
		l13 = vader_front_comptime$argument_value(l4, l1, l2);
		if (l13 == NULL) {
			l6 = true;
		} else {
			l12 = l13;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l11, l12);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l0)->f_variadic;
	if (!(l4 == NULL)) {
		vader_array_t* _a6_arr = vader_array_new(943u, 0u, VADER_ARRAY_KIND_REF, 3748u);
		l5 = (void*) _a6_arr;
		l7 = ((vader_struct_vader_front_typecheck$VariadicArguments_t*) l4)->f_elements;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l9)
			t1 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l9);
			l13 = vader_front_comptime$argument_value(t1, l1, l2);
			if (l13 == NULL) {
				l6 = true;
				l9 = (l9 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = l13;
			vader_array_push_ref((vader_array_t*) l5, l12);
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l10 = ((vader_struct_vader_front_typecheck$VariadicArguments_t*) l4)->f_field;
		l4 = ((vader_struct_vader_front_typecheck$VariadicArguments_t*) l4)->f_type;
		vader_struct_vader_front_comptime$ArrayValue_t* _a8_obj = (vader_struct_vader_front_comptime$ArrayValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ArrayValue_t));
		vader_obj_header_init(_a8_obj, 2380u);
		_a8_obj->f_elements = l5;
		_a8_obj->f_type = l4;
		l4 = (void*) _a8_obj;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l3, l10, l4);
	}
	if (l6) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l0)->f_symbol;
	vader_array_t* _a9_arr = vader_array_new(933u, 0u, VADER_ARRAY_KIND_REF, 3518u);
	l5 = (void*) _a9_arr;
	vader_struct_vader_core_types$StructType_t* _a10_obj = (vader_struct_vader_core_types$StructType_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_types$StructType_t));
	vader_obj_header_init(_a10_obj, 2223u);
	_a10_obj->f_symbol = l4;
	_a10_obj->f_args = l5;
	l4 = (void*) _a10_obj;
	l5 = ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l0)->f_written)->f_span;
	l3 = vader_front_comptime$complete_struct(l4, l3, l5, l1);
	l4 = ((vader_struct_vader_front_comptime$EvalResult_t*) l3)->f_value;
	if (l4 == NULL) {
		vader_front_comptime$report_failure(l3, l2);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l4;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2397u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_comptime$deliver_decorators(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	int64_t l7, l8, l14;
	vader_string_t l9 = 0;
	vader_string_t l11 = 0;
	int32_t l18;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 21u, .natoms = 2u };
	void* gc_roots[23] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l10, &l12, &l13, &l15, &l16, &l17, &l19, &l20, &l21,
		&l22, &l23, &l24, &l25, &l26, &l9, &l11,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(702u, 0u, VADER_ARRAY_KIND_REF, 2401u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l0)->f_decorator_uses;
	l5 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		t0 = ((int64_t*) _a1_slotarr->buf->slots)[vader_array_offset(_a1_slotarr) + (size_t) l7];
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l7);
		l9 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written)->f_span)->f_start)->f_file;
		t1 = std_core$$array$Contains$contains__string(l2, l9);
		if (t1) {
			l10 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written;
			l11 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_symbol)->f_module_name;
			VADER_SATB_ATOM((vader_struct_toolchain_ast$Decorator_t*) l10, ((vader_struct_toolchain_ast$Decorator_t*) l10)->f_module_name);
			((vader_struct_toolchain_ast$Decorator_t*) l10)->f_module_name = l11;
			if (!(l1 == NULL)) {
				l13 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_decorator_values;
				l14 = ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written)->f_id;
				l15 = std_collections$Map$std_core$Index$at__i64__AnyObject(l13, l14);
				if (!(l15 == NULL)) {
					l12 = l15;
					l17 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l0)->f_struct_fields;
					l18 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_symbol)->f_id;
					l19 = std_collections$Map$std_core$Index$at__i32__std_collections_Map_string__vader_front_typecheck_StructFieldInfo_(l17, l18);
					if (!(l19 == NULL)) {
						l16 = l19;
						l20 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written;
						l21 = ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written)->f_args;
						vader_struct_vader_front_comptime$WrittenArguments_t* _a3_obj = (vader_struct_vader_front_comptime$WrittenArguments_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$WrittenArguments_t));
						vader_obj_header_init(_a3_obj, 2401u);
						_a3_obj->f_written = l20;
						_a3_obj->f_args = l21;
						l22 = (void*) _a3_obj;
						vader_array_push_ref((vader_array_t*) l3, l22);
						l23 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written;
						l24 = ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l4)->f_written;
						l25 = ((vader_struct_vader_front_comptime$DecoratorValue_t*) l12)->f_value;
						l26 = vader_front_comptime$value_arguments(l24, l25, l16);
						VADER_SATB_REF((vader_struct_toolchain_ast$Decorator_t*) l23, ((vader_struct_toolchain_ast$Decorator_t*) l23)->f_args);
						((vader_struct_toolchain_ast$Decorator_t*) l23)->f_args = l26;
						VADER_WRITE_BARRIER((vader_struct_toolchain_ast$Decorator_t*) l23);
					}
				}
			}
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$diag_sink(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(503u, 0u, VADER_ARRAY_KIND_REF, 1955u);
	t0 = (void*) _a0_arr;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$differing_binary_fields(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l5, &l6, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_std_core$CLibrary_t*) l0)->f_include;
	l4 = ((vader_struct_std_core$CLibrary_t*) l1)->f_include;
	if (l3 != l4) {
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, 2050u));
	}
	l5 = ((vader_struct_std_core$CLibrary_t*) l0)->f_archives;
	l6 = ((vader_struct_std_core$CLibrary_t*) l1)->f_archives;
	t0 = std_core$content_equals__string(l5, l6);
	if (!(t0)) {
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, 2024u));
	}
	l5 = ((vader_struct_std_core$CLibrary_t*) l0)->f_system;
	l6 = ((vader_struct_std_core$CLibrary_t*) l1)->f_system;
	t0 = std_core$content_equals__string(l5, l6);
	if (t0) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1168u, 2068u));
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_comptime$display_cycle(void* l0) {
	vader_string_t t0;
	t0 = std_string$join(l0, 81u);
	return t0;
}

static void* vader_front_comptime$display_enum(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	int64_t l4;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l8, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_typecheck$sites_of(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l2)->f_typed)->f_call_sites, (uint8_t) 7);
	l4 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, l1);
	l3 = std_collections$Map$std_core$Index$at__i64__AnyObject(l3, l4);
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2557u))) {
		t0 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1), 2801u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) ((vader_struct_vader_front_comptime$EnumValue_t*) l0)->f_enum_type)->f_symbol)->f_module;
	l5 = vader_front_comptime$declaring_context(t1, l2);
	if (l5 == NULL) {
		t0 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1), 2797u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l7 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l8 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l6;
	_a3_obj->f_evals = l7;
	_a3_obj->f_index = l8;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a3_obj;
	l3 = ((vader_struct_vader_front_typecheck$DirectFn_t*) l3)->f_decl;
	vader_array_t* _a4_arr = vader_array_new(943u, 1u, VADER_ARRAY_KIND_REF, 3748u);
	((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l0;
	l7 = (void*) _a4_arr;
	l8 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
	l3 = vader_front_comptime$evaluate_with_arguments(l3, l7, l6, l5, l8);
	l5 = ((vader_struct_vader_front_comptime$EvalResult_t*) l3)->f_value;
	if (l5 == NULL) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2396u))) {
		t0 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1), 2795u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_comptime$display_value(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	int64_t l5;
	bool l6;
	double t0;
	uint32_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l4, &l1, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u)) {
		l1 = vader_front_comptime$int_digits(l0);
		l2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
		l1 = concat_3(l1, 1386u, l2);
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2391u)) {
		t0 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_value;
		l2 = std_core$f64$Display$to_string(t0);
		l3 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_type_name;
		l1 = concat_3(l2, 1386u, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2382u)) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(5));
		l5 = INT64_C(0);
		l6 = ((vader_struct_vader_front_comptime$BoolValue_t*) l0)->f_value;
		l5 = std_core$write_bool(l4, l5, l6);
		l1 = std_core$finish_buffer(l4, l5);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2384u)) {
		t1 = ((vader_struct_vader_front_comptime$CharValue_t*) l0)->f_value;
		t2 = std_numbers$to_hex((uint64_t) (int64_t) ((int64_t) (uint32_t) t1));
		l2 = std_string$pad_start(t2, INT64_C(4), 48u);
		l1 = concat_3(425u, l2, 406u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2396u)) {
		l2 = ((vader_struct_vader_front_comptime$StringValue_t*) l0)->f_value;
		l1 = concat_3(356u, l2, 356u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2394u)) {
		l1 = 3462u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2400u)) {
		l1 = 4252u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2380u)) {
		l1 = vader_front_comptime$render_array(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2397u)) {
		l1 = vader_front_comptime$render_struct(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2398u)) {
		l1 = vader_core_types$display_type(((vader_struct_vader_front_comptime$TypeValue_t*) l0)->f_value);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2387u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$EnumType_t*) ((vader_struct_vader_front_comptime$EnumValue_t*) l0)->f_enum_type)->f_symbol)->f_name;
		l3 = ((vader_struct_vader_front_comptime$EnumValue_t*) l0)->f_variant;
		l1 = concat_3(l2, 552u, l3);
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$division_by_zero(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span;
	t0 = toolchain_diagnostics$comptime_error((uint8_t) 2, l2, l1);
	t1 = vader_front_comptime$fail(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$evaluate_assert_decls(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l6, l7;
	uint8_t l13;
	vader_box_t l15 = vader_box_null();
	vader_string_t l16 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 2u };
	void* gc_roots[18] = {
		&l15, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l9, &l10, &l11, &l12, &l14, &l17, &l18, &l19,
		&l16, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_front_comptime$module_context(l1, l2);
	l5 = l0;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1853u)) {
			l9 = l8;
			l10 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$AssertDecl_t*) l9)->f_condition, l4);
			l11 = ((vader_struct_vader_front_comptime$EvalResult_t*) l10)->f_diag;
			if (!(l11 == NULL)) {
				t0 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l11)->f_code)->f_id;
				if (t0 != 786u) {
					l12 = l11;
					vader_array_push_ref((vader_array_t*) l3, l12);
				}
			}
			l13 = vader_front_comptime$assert_verdict(((vader_struct_vader_front_comptime$EvalResult_t*) l10)->f_value);
			if (l13 == INT32_C(1)) {
				l14 = ((vader_struct_toolchain_ast$AssertDecl_t*) l9)->f_span;
				l15 = ((vader_struct_toolchain_ast$AssertDecl_t*) l9)->f_message;
				if (l15.tag == 0u) {
					l16 = 0u;
				} else {
					l16 = l15.payload.s;
				}
				l17 = toolchain_diagnostics$comptime_error((uint8_t) 6, l14, l16);
				vader_array_push_ref((vader_array_t*) l3, l17);
			}
			l18 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_asserts;
			vader_struct_vader_front_comptime$AssertCheck_t* _a1_obj = (vader_struct_vader_front_comptime$AssertCheck_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$AssertCheck_t));
			vader_obj_header_init(_a1_obj, 2381u);
			_a1_obj->f_span = ((vader_struct_toolchain_ast$AssertDecl_t*) l9)->f_span;
			_a1_obj->f_verdict = l13;
			l19 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l18, l19);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void vader_front_comptime$evaluate_awaiting_decorator_uses(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int64_t l10, l11, l14, l15, l16;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 2u };
	void* gc_roots[16] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l17, &l18, &t0, &l12, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l0)->f_typed;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(639u, 0u, VADER_ARRAY_KIND_REF, 2204u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l7 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l8 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a8_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a8_obj, 1546u);
	_a8_obj->f_ekeys = l6;
	_a8_obj->f_evals = l7;
	_a8_obj->f_index = l8;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__i32_t* _a9_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a9_obj, 1771u);
	_a9_obj->f_inner = t0;
	l6 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l8 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l9 = (void*) _a12_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a13_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a13_obj, 1546u);
	_a13_obj->f_ekeys = l7;
	_a13_obj->f_evals = l8;
	_a13_obj->f_index = l9;
	_a13_obj->f_mask = INT64_C(0);
	_a13_obj->f_grow_at = INT64_C(0);
	_a13_obj->f_size = INT64_C(0);
	_a13_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a13_obj;
	vader_struct_std_collections$Set__i32_t* _a14_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a14_obj, 1771u);
	_a14_obj->f_inner = t0;
	l7 = (void*) _a14_obj;
	vader_struct_vader_front_comptime$ProjectConstants_t* _a15_obj = (vader_struct_vader_front_comptime$ProjectConstants_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ProjectConstants_t));
	vader_obj_header_init(_a15_obj, 2395u);
	_a15_obj->f_typed = l3;
	_a15_obj->f_values = l4;
	_a15_obj->f_evaluating = l5;
	_a15_obj->f_faulted = l6;
	_a15_obj->f_cycles = l7;
	_a15_obj->f_steps = INT64_C(0);
	l3 = (void*) _a15_obj;
	l4 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l0)->f_modules;
	l5 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l4)->f_evals;
	l10 = INT64_C(0);
	l11 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l4)->f_size;
	while ((l10 < l11)) {
		vader_array_t* _a16_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a16_slotarr, l10)
		t1 = vader_array_box_slots(_a16_slotarr->buf)[vader_array_offset(_a16_slotarr) + (size_t) l10];
		l12 = t1.payload.s;
		vader_array_t* _a17_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l10)
		l4 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l10);
		l13 = l12;
		l7 = l4;
		l14 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7)->f_awaiting_decorators));
		{
			{
				if (!(l14 == INT64_C(0))) {
					if (!(l1 == NULL)) {
						t2 = std_core$$array$Contains$contains__string(l1, l13);
						if (!(t2)) {
							goto end_96;
						}
					}
					l8 = vader_front_comptime$decorator_context(l7, l3);
					l9 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7)->f_awaiting_decorators;
					l15 = vader_array_length(((vader_array_t*) l9));
					l16 = INT64_C(0);
					while ((l16 < l15)) {
						vader_array_t* _a18_slotarr = ((vader_array_t*) l9);
						VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l16)
						l17 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l16);
						t2 = vader_front_comptime$has_uncomputed_argument(l17, l7);
						if (!(t2)) {
							vader_front_comptime$record_decorator_value(l7, l17, l8, l2);
						}
						l16 = (l16 + INT64_C(1));
						VADER_POLL()
					}
					vader_array_t* _a19_arr = vader_array_new(779u, 0u, VADER_ARRAY_KIND_REF, 2554u);
					l18 = (void*) _a19_arr;
					VADER_SATB_REF((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7, ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7)->f_awaiting_decorators);
					((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7)->f_awaiting_decorators = l18;
					VADER_WRITE_BARRIER((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l7);
					goto end_95;
				}
			} end_96: ;
		} end_95: ;
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$evaluate_binary_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5;
	vader_string_t l6 = 0;
	bool l7, l8;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t1, &t2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_comptime$runs_an_impl(l0, l1);
	if (t0) {
		t1 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 3497u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1);
	l3 = ((vader_struct_vader_front_comptime$EvalResult_t*) l2)->f_value;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	t0 = vader_front_comptime$settles_alone(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op, l2);
	if (t0) {
		t1 = vader_front_comptime$ok(l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1);
	l4 = ((vader_struct_vader_front_comptime$EvalResult_t*) l3)->f_value;
	if (l4 == NULL) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	l5 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_id;
	l6 = vader_front_comptime$resolved_primitive_name(l1, l5);
	if (((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(5)) {
		l7 = true;
	} else {
		l7 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(6);
	}
	if (l7) {
		l4 = vader_front_comptime$mask_shift_amount(l3, l6);
	} else {
		l4 = l3;
	}
	if (((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(12)) {
		l7 = true;
	} else {
		l7 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(13);
	}
	if (l7) {
		l7 = vader_front_comptime$has_union_operand(l1, l0);
		if (l7) {
			t0 = vader_front_comptime$numbers_of_two_types(l2, l4);
			if (t0) {
				t1 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 3464u);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		t0 = vader_front_comptime$same_kind(l2, l4);
		l8 = !(t0);
		{
			if (!(l8)) {
				if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2394u))) {
					goto end_116;
				}
			}
			if (l7) {
				l7 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op == INT32_C(13);
				t1 = vader_front_comptime$bool_value(l8 == l7);
				t2 = vader_front_comptime$ok(t1);
				{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
			}
		} end_116: ;
	}
	t1 = vader_front_comptime$combine_binary(l0, l2, l4, l6);
	t2 = vader_front_comptime$normalize_int_result(t1, l6);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_block_value(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing;
	if (l3 == NULL) {
		t0 = vader_front_comptime$vm_required(l1, 2448u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts));
	if (!((t1 > INT64_C(0)))) {
		t0 = vader_front_comptime$evaluate_expr(l3, l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$vm_required(l1, 2449u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_bool_lit(void* l0) {
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$BoolLitExpr_t*) l0)->f_value;
	if (!(t0)) {
		t1 = (void*) &vader_data_43;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_front_comptime$ok(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = (void*) &vader_data_42;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_call_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l4, l10;
	bool l5, l6;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	void* t4 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 2u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l7, &l8, &l11, &l12, &l13, &l14, &t0, &t4, &l9, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_callee != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_callee)->type_index == 1893u))) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span, 813u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_callee;
	l3 = vader_front_typecheck$sites_of(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_call_sites, (uint8_t) 0);
	l4 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_id;
	l3 = std_collections$Map$std_core$Index$at__i64__AnyObject(l3, l4);
	if (l3 == NULL) {
		l5 = true;
	} else {
		l5 = (l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2547u);
	}
	if (l5) {
		t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args));
		l5 = t1 == INT64_C(1);
	} else {
		l5 = false;
	}
	if (l5) {
		t2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_name;
		t3 = vader_core_types$is_int_name(t2);
		if (t3) {
			l6 = true;
		} else {
			t2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_name;
			l6 = t2 == 2606u;
		}
		l5 = l6;
	} else {
		l5 = false;
	}
	if (l5) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		l7 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$CallArg_t*) t0)->f_value, l1);
		l8 = ((vader_struct_vader_front_comptime$EvalResult_t*) l7)->f_value;
		if (l8 == NULL) {
			{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l8;
		l9 = ((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_name;
		l7 = vader_front_comptime$converted_integer(l7, l9);
		if (!(l7 == NULL)) {
			t0 = vader_front_comptime$ok(l7);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2557u))) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span, 810u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(((vader_struct_vader_front_typecheck$DirectFn_t*) l3)->f_bindings == NULL)) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span, 812u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_front_typecheck$DirectFn_t*) l3)->f_decl;
	l8 = vader_front_comptime$context_declaring(l3, l1);
	if (l8 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span, 811u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l8;
	t3 = toolchain_ast$has_compiler_decorator(((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_decorators, (uint8_t) 21);
	if (t3) {
		l8 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span;
		l9 = ((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_name;
		l9 = concat_3(1459u, l9, 1459u);
		t0 = toolchain_diagnostics$comptime_error((uint8_t) 9, l8, l9);
		t4 = vader_front_comptime$fail(t0);
		{ void* __vret = t4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l3)->f_params));
	l10 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args));
	if (l4 != l10) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span, 807u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = std_collections$clone__i32__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue(((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_bindings);
	vader_array_t* _a1_arr = vader_array_new(943u, 0u, VADER_ARRAY_KIND_REF, 3748u);
	l8 = (void*) _a1_arr;
	l11 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args;
	l4 = vader_array_length(((vader_array_t*) l11));
	l10 = INT64_C(0);
	while ((l10 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l10)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
		l12 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$CallArg_t*) t0)->f_value, l1);
		l14 = ((vader_struct_vader_front_comptime$EvalResult_t*) l12)->f_value;
		if (l14 == NULL) {
			{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l13 = l14;
		vader_array_push_ref((vader_array_t*) l8, l13);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l11 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_span;
	t0 = vader_front_comptime$evaluate_with_arguments(l3, l8, l2, l7, l11);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_char_lit(void* l0) {
	uint32_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_ast$CharLitExpr_t*) l0)->f_value;
	vader_struct_vader_front_comptime$CharValue_t* _a0_obj = (vader_struct_vader_front_comptime$CharValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CharValue_t));
	vader_obj_header_init(_a0_obj, 2384u);
	_a0_obj->f_value = t0;
	t1 = (void*) _a0_obj;
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_constant_as__AnyObject(void* l0, void* l1, vader_string_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	vader_string_t l6 = 0;
	int32_t l9;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &t0, &l0, &l1, &l3, &l4, &l5, &l7, &l8, &l10, &l11, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = ((vader_struct_vader_front_typecheck$TypedProject_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) l1)->f_typed)->f_modules;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	l7 = std_collections$Map$std_core$Index$at__string__AnyObject(l5, l6);
	if (l7 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = l7;
	l8 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l5)->f_const_decls;
	l9 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l8 = std_collections$Map$std_core$Index$at__i32__AnyObject(l8, l9);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l7 = l8;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l8 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l10 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l11 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l8;
	_a3_obj->f_evals = l10;
	_a3_obj->f_index = l11;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l8 = (void*) _a3_obj;
	vader_struct_vader_front_comptime$ComptimeContext_t* _a4_obj = (vader_struct_vader_front_comptime$ComptimeContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ComptimeContext_t));
	vader_obj_header_init(_a4_obj, 2385u);
	_a4_obj->f_typed = l5;
	_a4_obj->f_bindings = l8;
	_a4_obj->f_depth = INT64_C(0);
	_a4_obj->f_project = l1;
	l5 = (void*) _a4_obj;
	l8 = ((vader_struct_toolchain_ast$ConstDecl_t*) l7)->f_span;
	l8 = vader_front_comptime$evaluate_project_const(l0, l5, l8);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = l8;
	l8 = ((vader_struct_vader_front_comptime$EvalResult_t*) l5)->f_value;
	if (l8 == NULL) {
		if (((vader_struct_vader_front_comptime$EvalResult_t*) l5)->f_diag == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l5 = ((vader_struct_vader_front_comptime$EvalResult_t*) l5)->f_diag;
		vader_array_push_ref((vader_array_t*) l4, l5);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_fn_t* _a5_fnobj = (vader_fn_t*) l3;
	t0 = ((vader_fn_erased_sig_1_t) _a5_fnobj->code)(_a5_fnobj->env, vader_ref_box(l8));
	l5 = t0.payload.obj;
	if (l5 == NULL) {
		l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		l6 = concat_5(1459u, l6, 1599u, l2, 1459u);
		l7 = ((vader_struct_toolchain_ast$ConstDecl_t*) l7)->f_span;
		l7 = toolchain_diagnostics$comptime_error((uint8_t) 0, l7, l6);
		vader_array_push_ref((vader_array_t*) l4, l7);
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_declared(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		t0 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value, l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l1;
	l4 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_span;
	l3 = vader_front_comptime$evaluate_project_const(l3, l2, l4);
	if (l3 == NULL) {
		t0 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value, l2);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$evaluate_decorator_uses(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	int64_t t0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_comptime$decorator_context(l0, l1);
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_typed)->f_decorator_uses;
	l5 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_ekeys;
	l6 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_evals;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__i64__vader_front_typecheck_DecoratorUse_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
		t0 = ((int64_t*) _a0_slotarr->buf->slots)[vader_array_offset(_a0_slotarr) + (size_t) l7];
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l7)
		l4 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l7);
		t1 = vader_front_comptime$has_uncomputed_argument(l4, l0);
		if (t1) {
			vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_awaiting_decorators, l4);
		} else {
			vader_front_comptime$record_decorator_value(l0, l4, l3, l2);
		}
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$evaluate_dot_variant(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	int64_t l3;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_expr_types;
	l3 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l0)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l3);
	if (l4 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$DotVariantExpr_t*) l0)->f_span, 2799u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l4;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2210u))) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$DotVariantExpr_t*) l0)->f_span, 4240u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l0)->f_variant;
	l4 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l0)->f_span;
	t0 = vader_front_comptime$variant_value(l2, l5, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4;
	vader_string_t l5 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_depth;
	if ((t0 >= INT64_C(2000))) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l0);
		l3 = (void*) vader_buffer_new((size_t) INT64_C(93));
		l4 = INT64_C(0);
		l4 = std_core$write_string_at(l3, l4, 2135u);
		l4 = std_core$write_int(l3, l4, INT64_C(2000));
		l4 = std_core$write_string_at(l3, l4, 257u);
		l5 = std_core$finish_buffer(l3, l4);
		t1 = vader_front_comptime$vm_required(l2, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_into_coercions;
	l4 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, l0);
	t1 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l4);
	if (!(t1 == NULL)) {
		t1 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l0), 2265u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_depth;
	l4 = vader_chk_add(i64, t0, INT64_C(1));
	((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_depth = l4;
	l2 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_project;
	t0 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_project)->f_steps;
	l4 = vader_chk_add(i64, t0, INT64_C(1));
	((vader_struct_vader_front_comptime$ProjectConstants_t*) l2)->f_steps = l4;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1903u)) {
		l2 = vader_front_comptime$evaluate_int_lit(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1887u)) {
		l2 = vader_front_comptime$evaluate_float_lit(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1857u)) {
		l2 = vader_front_comptime$evaluate_bool_lit(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1862u)) {
		l2 = vader_front_comptime$evaluate_char_lit(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1916u)) {
		l2 = vader_front_comptime$evaluate_null_lit(l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1930u)) {
		l2 = vader_front_comptime$evaluate_string_lit(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1893u)) {
		l2 = vader_front_comptime$evaluate_ident(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1855u)) {
		l2 = vader_front_comptime$evaluate_binary_expr(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1946u)) {
		l2 = vader_front_comptime$evaluate_unary_expr(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1904u)) {
		l2 = vader_front_comptime$evaluate_intrinsic_call(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1860u)) {
		l2 = vader_front_comptime$evaluate_call_expr(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1927u)) {
		l2 = vader_front_comptime$evaluate_seq_lit(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1935u)) {
		l2 = vader_front_comptime$evaluate_struct_lit(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1877u)) {
		l2 = vader_front_comptime$evaluate_dot_variant(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1886u)) {
		l2 = vader_front_comptime$evaluate_field(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1912u)) {
		l2 = vader_front_comptime$evaluate_match(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1896u)) {
		l2 = vader_front_comptime$evaluate_if(l0, l1);
	} else {
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l0);
		l5 = vader_front_typecheck$expr_kind_name(l0);
		l2 = vader_front_comptime$vm_required(l3, l5);
	}
	t0 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_depth;
	l4 = vader_chk_sub(i64, t0, INT64_C(1));
	((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_depth = l4;
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$evaluate_extern_interfaces(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct___lambda_env_vader_front_comptime_7_t* _a0_obj = (vader_struct___lambda_env_vader_front_comptime_7_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_7_t));
	vader_obj_header_init(_a0_obj, 1265u);
	_a0_obj->f_cap_0 = l0;
	_a0_obj->f_cap_1 = l2;
	t0 = (void*) _a0_obj;
	vader_fn_t* _a1_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a1_closure, 1084u);
	_a1_closure->code = (void*) &vader_fn_lift___lambda_vader_front_comptime_6;
	_a1_closure->env = t0;
	l3 = (void*) _a1_closure;
	l4 = (void*) &vader_fn_static___lambda_vader_front_comptime_8;
	l5 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_interfaces;
	vader_front_comptime$evaluate_named_constants__AnyObject(l0, l4, l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_comptime$evaluate_extern_libraries(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	vader_struct___lambda_env_vader_front_comptime_2_t* _a4_obj = (vader_struct___lambda_env_vader_front_comptime_2_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_2_t));
	vader_obj_header_init(_a4_obj, 1263u);
	_a4_obj->f_cap_0 = l0;
	_a4_obj->f_cap_1 = l2;
	_a4_obj->f_cap_2 = l3;
	t0 = (void*) _a4_obj;
	vader_fn_t* _a5_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
	vader_obj_header_init(_a5_closure, 1086u);
	_a5_closure->code = (void*) &vader_fn_lift___lambda_vader_front_comptime_1;
	_a5_closure->env = t0;
	l3 = (void*) _a5_closure;
	l4 = (void*) &vader_fn_static___lambda_vader_front_comptime_5;
	l5 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l1)->f_libraries;
	vader_front_comptime$evaluate_named_constants__AnyObject(l0, l4, l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$evaluate_field(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l5, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_comptime$namespace_member(l0, l1);
	if (!(l2 == NULL)) {
		l3 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_span;
		l2 = vader_front_comptime$evaluate_project_const(l2, l1, l3);
		if (!(l2 == NULL)) {
			{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l2 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target, l1);
	l3 = ((vader_struct_vader_front_comptime$EvalResult_t*) l2)->f_value;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2398u)) {
		if (!((((vader_struct_vader_front_comptime$TypeValue_t*) l2)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_vader_front_comptime$TypeValue_t*) l2)->f_value)->type_index == 2210u))) {
			t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_span, 2926u);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = ((vader_struct_vader_front_comptime$TypeValue_t*) l2)->f_value;
		l4 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
		l5 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_span;
		t0 = vader_front_comptime$variant_value(l3, l4, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2397u))) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_span, 2927u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_comptime$StructValue_t*) l2)->f_fields;
	l4 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l4);
	if (l2 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_span, 4008u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$ok(l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_float_lit(void* l0, void* l1) {
	double l2;
	int64_t l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &t0, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FloatLitExpr_t*) l0)->f_value;
	l3 = ((vader_struct_toolchain_ast$FloatLitExpr_t*) l0)->f_id;
	l4 = vader_front_comptime$resolved_primitive_name(l1, l3);
	l4 = vader_front_comptime$result_type_name(2887u, l4);
	t0 = vader_front_comptime$float_val_typed(l2, l4);
	t1 = vader_front_comptime$ok(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_fn_body(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	int64_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l6, &t1, &t2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved)->f_late_bodies;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_id;
	t0 = std_collections$Set$std_core$Contains$contains__i64(l3, l4);
	if (t0) {
		l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_name;
		l5 = concat_3(1459u, l5, 1459u);
		t1 = toolchain_diagnostics$comptime_error((uint8_t) 12, l2, l5);
		t2 = vader_front_comptime$fail(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body;
	if (l6 == NULL) {
		t1 = vader_front_comptime$vm_required(l2, 809u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l6;
	if (!(((vader_struct_toolchain_ast$BlockExpr_t*) l3)->f_trailing == NULL)) {
		t1 = vader_front_comptime$evaluate_block_value(l3, l2, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l3)->f_stmts));
	if (t3 == INT64_C(1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l3)->f_stmts);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		l3 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1926u)) {
			if (!(((vader_struct_toolchain_ast$ReturnStmt_t*) l3)->f_value == NULL)) {
				t1 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$ReturnStmt_t*) l3)->f_value, l1);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l5 = 808u;
		t1 = vader_front_comptime$vm_required(l2, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = 808u;
	t1 = vader_front_comptime$vm_required(l2, l5);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_ident(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	uint64_t l3;
	int32_t l5;
	int64_t l7;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	void* t2 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l4, &l6, &t0, &t2, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved)->f_idents;
	l3 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span);
	l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l3);
	if (l4 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span, 913u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l4;
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved;
	t1 = vader_front_typecheck$names_a_type(l2, l4);
	if (t1) {
		l4 = vader_front_comptime$type_from_expr_safe(l0, l1);
		if (!(l4 == NULL)) {
			t0 = vader_front_comptime$type_val(l4);
			t2 = vader_front_comptime$ok(t0);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l4 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_bindings;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i32__AnyObject(l4, l5);
	if (!(l4 == NULL)) {
		t0 = vader_front_comptime$ok(l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span;
	l4 = vader_front_comptime$evaluate_project_const(l2, l1, l4);
	if (!(l4 == NULL)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_front_comptime$type_from_expr_safe(l0, l1);
	if (!(l4 == NULL)) {
		t0 = vader_front_comptime$type_val(l4);
		t2 = vader_front_comptime$ok(t0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_span;
	l6 = (void*) &vader_data_10;
	l7 = ((int64_t) (uint8_t) ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_kind);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l7)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l7);
	l8 = ((vader_struct_vader_core_symbol$SymbolKindInfo_t*) t0)->f_label;
	l8 = concat_3(912u, l8, 447u);
	t0 = vader_front_comptime$vm_required(l4, l8);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_if(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_cond, l1);
	l3 = ((vader_struct_vader_front_comptime$EvalResult_t*) l2)->f_value;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2382u))) {
		t0 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_cond), 2656u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_front_comptime$BoolValue_t*) l2)->f_value;
	if (t1) {
		l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_then_block;
		l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_then_block)->f_span;
		t0 = vader_front_comptime$evaluate_block_value(l2, l3, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_else_branch;
	if (l3 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_span, 3104u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1895u)) {
		t0 = vader_front_comptime$evaluate_if(((vader_struct_toolchain_ast$IfElseIf_t*) l2)->f_branch, l1);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1894u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l3 = ((vader_struct_toolchain_ast$IfElseBlock_t*) l2)->f_block;
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) ((vader_struct_toolchain_ast$IfElseBlock_t*) l2)->f_block)->f_span;
	t0 = vader_front_comptime$evaluate_block_value(l3, l2, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_int_lit(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t l4 = 0;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_ast$int_literal_value(l0);
	t1 = vader_front_comptime$int_val(t0);
	l2 = vader_front_comptime$ok(t1);
	l3 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l0)->f_id;
	l4 = vader_front_comptime$resolved_primitive_name(l1, l3);
	t1 = vader_front_comptime$normalize_int_result(l2, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_intrinsic_call(void* l0, void* l1) {
	uint8_t l2;
	void* l3 = NULL;
	void* l5 = NULL;
	bool l4;
	vader_string_t l6 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_intrinsic;
	if (l2 == INT32_C(0)) {
		l3 = vader_front_comptime$intrinsic_size_of(l0, l1);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(1)) {
		l3 = vader_front_comptime$intrinsic_align_of(l0, l1);
	} else if (l2 == INT32_C(2)) {
		l3 = vader_front_comptime$intrinsic_type_name(l0, l1);
	} else if (l2 == INT32_C(3)) {
		l3 = vader_front_comptime$intrinsic_type_kind(l0, l1);
	} else if (l2 == INT32_C(4)) {
		l3 = vader_front_comptime$intrinsic_field_count(l0, l1);
	} else if (l2 == INT32_C(5)) {
		l3 = vader_front_comptime$intrinsic_variant_count(l0, l1);
	} else if (l2 == INT32_C(6)) {
		l3 = vader_front_comptime$intrinsic_field_index(l0, l1);
	} else if (l2 == INT32_C(7)) {
		l3 = vader_front_comptime$intrinsic_satisfies(l0, l1);
	} else {
		if (l2 == INT32_C(8)) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(9);
		}
		if (l4) {
			l3 = vader_front_comptime$intrinsic_integer_bound(l0, l1);
		} else {
			if (l2 == INT32_C(10)) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(11);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(12);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(13);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(14);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(15);
			}
			if (l4) {
				l4 = true;
			} else {
				l4 = l2 == INT32_C(16);
			}
			if (!(l4)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l5 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_span;
			l6 = toolchain_ast$intrinsic_name(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_intrinsic);
			l6 = concat_2(720u, l6);
			l3 = vader_front_comptime$vm_required(l5, l6);
		}
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_match(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l4, l5;
	vader_box_t l7 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u };
	void* gc_roots[8] = { &l7, &l0, &l1, &l2, &l3, &l6, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_binding == NULL)) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_span, 3332u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_scrutinee, l1);
	l3 = ((vader_struct_vader_front_comptime$EvalResult_t*) l2)->f_value;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	l3 = ((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_arms;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		if (!(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_guard == NULL)) {
			t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_span, 3330u);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = vader_front_comptime$pattern_holds(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_pattern, l2);
		if (l7.tag == 0u) {
			t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_span, 3334u);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = l7.payload.b;
		if (t1) {
			l8 = ((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_body;
			if (!((l8 != NULL && (((vader_obj_header_t*) l8)->type_index == 1852u || ((vader_obj_header_t*) l8)->type_index == 1855u || ((vader_obj_header_t*) l8)->type_index == 1856u || ((vader_obj_header_t*) l8)->type_index == 1857u || ((vader_obj_header_t*) l8)->type_index == 1860u || ((vader_obj_header_t*) l8)->type_index == 1861u || ((vader_obj_header_t*) l8)->type_index == 1862u || ((vader_obj_header_t*) l8)->type_index == 1877u || ((vader_obj_header_t*) l8)->type_index == 1885u || ((vader_obj_header_t*) l8)->type_index == 1886u || ((vader_obj_header_t*) l8)->type_index == 1887u || ((vader_obj_header_t*) l8)->type_index == 1890u || ((vader_obj_header_t*) l8)->type_index == 1892u || ((vader_obj_header_t*) l8)->type_index == 1893u || ((vader_obj_header_t*) l8)->type_index == 1896u || ((vader_obj_header_t*) l8)->type_index == 1901u || ((vader_obj_header_t*) l8)->type_index == 1903u || ((vader_obj_header_t*) l8)->type_index == 1904u || ((vader_obj_header_t*) l8)->type_index == 1907u || ((vader_obj_header_t*) l8)->type_index == 1912u || ((vader_obj_header_t*) l8)->type_index == 1916u || ((vader_obj_header_t*) l8)->type_index == 1922u || ((vader_obj_header_t*) l8)->type_index == 1927u || ((vader_obj_header_t*) l8)->type_index == 1930u || ((vader_obj_header_t*) l8)->type_index == 1935u || ((vader_obj_header_t*) l8)->type_index == 1946u)))) {
				t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$MatchArm_t*) l6)->f_span, 3331u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t0 = vader_front_comptime$evaluate_expr(l8, l1);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_span, 3335u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$evaluate_module_decls(void* l0, void* l1, void* l2, vader_string_t l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l35 = NULL;
	int64_t l9, l10;
	int32_t l18, l21, l31, l34;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 30u, .natoms = 1u };
	void* gc_roots[31] = {
		&l0, &l1, &l2, &l4, &l5, &l6, &l7, &l8, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l19,
		&l20, &l22, &l23, &l24, &l25, &l26, &l27, &l28, &l29, &l30, &l32, &l33, &l35, &t1, &l3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_typed;
	l7 = vader_front_comptime$module_context(l1, l4);
	l8 = l0;
	l9 = vader_array_length(((vader_array_t*) l8));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l10)
		l11 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l10);
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 1863u)) {
			l12 = l11;
			t0 = __lambda_vader_front_comptime_0(l12);
			if (t0) {
				l13 = l12;
				l14 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l6)->f_resolved;
				l15 = ((vader_struct_toolchain_ast$ConstDecl_t*) l13)->f_name_span;
				l16 = vader_front_resolver$symbol_declared_at(l14, l15);
				if (!(l16 == NULL)) {
					l17 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l4)->f_cycles;
					l18 = ((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_id;
					t0 = std_collections$Set$std_core$Contains$contains__i32(l17, l18);
					if (t0) {
						l10 = (l10 + INT64_C(1));
						VADER_POLL()
						continue;
					}
				}
				l19 = vader_front_comptime$evaluate_declared(l13, l16, l7);
				t0 = ((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_vm_required;
				if (t0) {
					if (!(l16 == NULL)) {
						l20 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l6)->f_decl_types;
						l21 = ((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_id;
						t1 = std_collections$Map$std_core$Index$at__i32__AnyObject(l20, l21);
						if ((t1 != NULL && ((vader_obj_header_t*) t1)->type_index == 2228u)) {
							l22 = ((vader_struct_toolchain_ast$ConstDecl_t*) l13)->f_span;
							l23 = toolchain_diagnostics$comptime_error((uint8_t) 0, l22, 2254u);
							vader_array_push_ref((vader_array_t*) l5, l23);
							l10 = (l10 + INT64_C(1));
							VADER_POLL()
							continue;
						}
						l24 = l16;
						l25 = vader_front_comptime$build_vm_required(l13, l24, l6, l3);
						if ((l25 != NULL && ((vader_obj_header_t*) l25)->type_index == 2399u)) {
							l26 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l2)->f_vm_required;
							l27 = l25;
							vader_array_push_ref((vader_array_t*) l26, l27);
							l10 = (l10 + INT64_C(1));
							VADER_POLL()
							continue;
						}
					}
					if (!(((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_diag == NULL)) {
						l28 = ((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_diag;
						vader_array_push_ref((vader_array_t*) l5, l28);
					}
					l10 = (l10 + INT64_C(1));
					VADER_POLL()
					continue;
				}
				l29 = ((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_value;
				if (!(l29 == NULL)) {
					if (!(l16 == NULL)) {
						l30 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_comptime_decls;
						l31 = ((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_id;
						l32 = l29;
						std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l30, l31, l32);
						l33 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_routes;
						l34 = ((vader_struct_vader_core_symbol$Symbol_t*) l16)->f_id;
						std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_comptime_ComptimeRoute(l33, l34, (uint8_t) 0);
					}
				}
				if (!(((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_diag == NULL)) {
					l35 = ((vader_struct_vader_front_comptime$EvalResult_t*) l19)->f_diag;
					vader_array_push_ref((vader_array_t*) l5, l35);
				}
			}
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_front_comptime$evaluate_named_constants__AnyObject(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	int64_t l9, l10, l13, l14, l15, l17;
	int32_t l19, l22, l25, l26;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 18u, .natoms = 1u };
	void* gc_roots[20] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l11, &l12, &l16, &l18, &l20, &l21, &l23,
		&l24, &t0, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a7_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a7_obj, 1546u);
	_a7_obj->f_ekeys = l5;
	_a7_obj->f_evals = l6;
	_a7_obj->f_index = l7;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a7_obj;
	vader_struct_std_collections$Set__i32_t* _a8_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a8_obj, 1771u);
	_a8_obj->f_inner = t0;
	l5 = (void*) _a8_obj;
	l6 = ((vader_struct_vader_front_typecheck$TypedProject_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) l0)->f_typed)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_evals;
	l9 = INT64_C(0);
	l10 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_size;
	while ((l9 < l10)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l9)
		t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l9];
		t2 = t1.payload.s;
		vader_array_t* _a10_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a10_slotarr, l9)
		t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l9);
		vader_fn_t* _a11_fnobj = (vader_fn_t*) l1;
		t1 = ((vader_fn_erased_sig_1_t) _a11_fnobj->code)(_a11_fnobj->env, vader_ref_box(t0));
		l6 = t1.payload.obj;
		l11 = ((vader_struct_std_collections$Map__i64__vader_core_symbol_Symbol_t*) l6)->f_ekeys;
		l12 = ((vader_struct_std_collections$Map__i64__vader_core_symbol_Symbol_t*) l6)->f_evals;
		l13 = INT64_C(0);
		l14 = ((vader_struct_std_collections$Map__i64__vader_core_symbol_Symbol_t*) l6)->f_size;
		while ((l13 < l14)) {
			vader_array_t* _a12_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l13)
			l15 = ((int64_t*) _a12_slotarr->buf->slots)[vader_array_offset(_a12_slotarr) + (size_t) l13];
			vader_array_t* _a13_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l13)
			l16 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l13);
			l17 = l15;
			l18 = l16;
			l19 = ((vader_struct_vader_core_symbol$Symbol_t*) l18)->f_id;
			l20 = std_collections$Map$std_core$Index$at__i32__AnyObject(l4, l19);
			if (l20 == NULL) {
				l22 = ((vader_struct_vader_core_symbol$Symbol_t*) l18)->f_id;
				t3 = std_collections$Set$std_core$Contains$contains__i32(l5, l22);
				if (!(t3)) {
					vader_fn_t* _a14_fnobj = (vader_fn_t*) l2;
					t1 = ((vader_fn_erased_sig_1_t) _a14_fnobj->code)(_a14_fnobj->env, vader_ref_box(l18));
					l24 = t1.payload.obj;
					if (l24 == NULL) {
						l25 = ((vader_struct_vader_core_symbol$Symbol_t*) l18)->f_id;
						std_collections$add__i32(l5, l25);
					} else {
						l23 = l24;
						l26 = ((vader_struct_vader_core_symbol$Symbol_t*) l18)->f_id;
						std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l4, l26, l23);
						std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l3, l17, l23);
					}
				}
			} else {
				l21 = l20;
				std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l3, l17, l21);
			}
			l13 = (l13 + INT64_C(1));
			VADER_POLL()
		}
		l9 = (l9 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$evaluate_null_lit(void* l0) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = (void*) &vader_data_41;
	vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	t1 = vader_front_comptime$ok(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_comptime$evaluate_project(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	int64_t l10, l11;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 2u };
	void* gc_roots[16] = {
		&t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l14, &l15, &t0, &l12, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_front_comptime$new_evaluated_project(l1);
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l4;
	_a3_obj->f_evals = l5;
	_a3_obj->f_index = l6;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(639u, 0u, VADER_ARRAY_KIND_REF, 2204u);
	l5 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l7 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l8 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a8_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a8_obj, 1546u);
	_a8_obj->f_ekeys = l6;
	_a8_obj->f_evals = l7;
	_a8_obj->f_index = l8;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a8_obj;
	vader_struct_std_collections$Set__i32_t* _a9_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a9_obj, 1771u);
	_a9_obj->f_inner = t0;
	l6 = (void*) _a9_obj;
	vader_array_t* _a10_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(432u, 0u, VADER_ARRAY_KIND_BOOL, 1166u);
	l8 = (void*) _a11_arr;
	vader_array_t* _a12_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l9 = (void*) _a12_arr;
	vader_struct_std_collections$Map__i32__bool_t* _a13_obj = (vader_struct_std_collections$Map__i32__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__bool_t));
	vader_obj_header_init(_a13_obj, 1546u);
	_a13_obj->f_ekeys = l7;
	_a13_obj->f_evals = l8;
	_a13_obj->f_index = l9;
	_a13_obj->f_mask = INT64_C(0);
	_a13_obj->f_grow_at = INT64_C(0);
	_a13_obj->f_size = INT64_C(0);
	_a13_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a13_obj;
	vader_struct_std_collections$Set__i32_t* _a14_obj = (vader_struct_std_collections$Set__i32_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__i32_t));
	vader_obj_header_init(_a14_obj, 1771u);
	_a14_obj->f_inner = t0;
	l7 = (void*) _a14_obj;
	vader_struct_vader_front_comptime$ProjectConstants_t* _a15_obj = (vader_struct_vader_front_comptime$ProjectConstants_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ProjectConstants_t));
	vader_obj_header_init(_a15_obj, 2395u);
	_a15_obj->f_typed = l1;
	_a15_obj->f_values = l4;
	_a15_obj->f_evaluating = l5;
	_a15_obj->f_faulted = l6;
	_a15_obj->f_cycles = l7;
	_a15_obj->f_steps = INT64_C(0);
	l4 = (void*) _a15_obj;
	vader_array_t* _a16_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l5 = (void*) _a16_arr;
	vader_array_t* _a17_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l6 = (void*) _a17_arr;
	vader_array_t* _a18_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l7 = (void*) _a18_arr;
	vader_struct_std_collections$Map__string__AnyObject___t* _a19_obj = (vader_struct_std_collections$Map__string__AnyObject___t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject___t));
	vader_obj_header_init(_a19_obj, 1647u);
	_a19_obj->f_ekeys = l5;
	_a19_obj->f_evals = l6;
	_a19_obj->f_index = l7;
	_a19_obj->f_mask = INT64_C(0);
	_a19_obj->f_grow_at = INT64_C(0);
	_a19_obj->f_size = INT64_C(0);
	_a19_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a19_obj;
	l6 = ((vader_struct_vader_front_typecheck$TypedProject_t*) l1)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_evals;
	l10 = INT64_C(0);
	l11 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_TypedProgram_t*) l6)->f_size;
	while ((l10 < l11)) {
		vader_array_t* _a20_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a20_slotarr, l10)
		t1 = vader_array_box_slots(_a20_slotarr->buf)[vader_array_offset(_a20_slotarr) + (size_t) l10];
		l12 = t1.payload.s;
		vader_array_t* _a21_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l10)
		l6 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l10);
		l13 = l12;
		l9 = vader_front_comptime$new_evaluated_program(l6);
		l14 = vader_front_comptime$lookup_module_decls(l0, l13);
		if (!(l14 == NULL)) {
			l15 = l14;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l5, l13, l15);
			vader_front_comptime$evaluate_module_decls(l14, l9, l3, l13, l4, l2);
		}
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_front_comptime$EvaluatedProject_t*) l3)->f_modules, l13, l9);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l3)->f_modules;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l6)->f_ekeys;
	l8 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l6)->f_evals;
	l10 = INT64_C(0);
	l11 = ((vader_struct_std_collections$Map__string__vader_front_comptime_EvaluatedProgram_t*) l6)->f_size;
	while ((l10 < l11)) {
		vader_array_t* _a22_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a22_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a22_slotarr, l10)
		t1 = vader_array_box_slots(_a22_slotarr->buf)[vader_array_offset(_a22_slotarr) + (size_t) l10];
		l12 = t1.payload.s;
		vader_array_t* _a23_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a23_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a23_slotarr, l10)
		l6 = vader_array_ref_load_obj(_a23_slotarr->buf, vader_array_offset(_a23_slotarr) + (size_t) l10);
		l13 = l12;
		l9 = l6;
		l14 = std_collections$Map$std_core$Index$at__string__AnyObject(l5, l13);
		if (!(l14 == NULL)) {
			vader_front_comptime$fold_plain_constants(l14, l9, l4, l2);
			vader_front_comptime$evaluate_assert_decls(l14, l9, l4, l2);
		}
		vader_front_comptime$evaluate_decorator_uses(l9, l4, l2);
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	vader_front_comptime$evaluate_extern_libraries(l4, l3, l2);
	vader_front_comptime$evaluate_extern_interfaces(l4, l3, l2);
	l4 = ((vader_struct_vader_front_comptime$EvaluatedProject_t*) l3)->f_libraries;
	vader_front_comptime$check_extern_headers(l0, l1, l4, l2);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_project_const(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int32_t l5, l14;
	int64_t l9, l10;
	vader_string_t l13 = 0;
	void* t0 = NULL;
	void* t2 = NULL;
	bool t1;
	vader_string_t t3 = 0;
	int64_t t4;
	vader_box_t t5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 2u };
	void* gc_roots[15] = {
		&t5, &l0, &l1, &l2, &l3, &l4, &l6, &l7, &l8, &l11, &l12, &t0, &t2, &l13, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_project;
	l4 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_values;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i32__AnyObject(l4, l5);
	if (!(l4 == NULL)) {
		t0 = vader_front_comptime$ok(l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_faulted;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	t1 = std_collections$Set$std_core$Contains$contains__i32(l4, l5);
	if (t1) {
		t0 = (void*) &vader_data_40;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_module;
	l6 = vader_front_comptime$declaring_context(t3, l1);
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = l6;
	l7 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l4)->f_typed)->f_const_decls;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l7 = std_collections$Map$std_core$Index$at__i32__AnyObject(l7, l5);
	if (l7 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l6 = l7;
	l7 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l4)->f_typed)->f_decl_types;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	t0 = std_collections$Map$std_core$Index$at__i32__AnyObject(l7, l5);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2228u)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l7 = vader_front_comptime$cycle_closed_by(((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_evaluating, l0);
	t4 = vader_array_length(((vader_array_t*) l7));
	if ((t4 > INT64_C(0))) {
		t4 = vader_array_length(((vader_array_t*) l7));
		vader_array_t* _a1_arr = vader_array_reserve(434u, (int64_t) t4, VADER_ARRAY_KIND_BOXED, 1168u);
		l8 = (void*) _a1_arr;
		l9 = vader_array_length(((vader_array_t*) l7));
		l10 = INT64_C(0);
		while ((l10 < l9)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l11 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l10);
			l12 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_cycles;
			l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_id;
			std_collections$add__i32(l12, l5);
			l13 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_name;
			vader_array_push_scalar((vader_array_t*) l8, vader_box_string(1168u, l13));
			l10 = (l10 + INT64_C(1));
			VADER_POLL()
		}
		l13 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_name;
		vader_array_push_scalar((vader_array_t*) l8, vader_box_string(1168u, l13));
		l7 = ((vader_struct_toolchain_ast$ConstDecl_t*) l6)->f_span;
		l13 = vader_front_comptime$display_cycle(l8);
		t0 = toolchain_diagnostics$comptime_error((uint8_t) 4, l7, l13);
		t2 = vader_front_comptime$fail(t0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_push_ref((vader_array_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_evaluating, l0);
	l4 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$ConstDecl_t*) l6)->f_value, l4);
	t5 = vader_array_remove_last((vader_array_t*) ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_evaluating);
	if (((vader_struct_vader_front_comptime$EvalResult_t*) l4)->f_value == NULL) {
		t0 = vader_front_comptime$fault_of(l4);
		if (!(t0 == NULL)) {
			l7 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_faulted;
			l14 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
			std_collections$add__i32(l7, l14);
		}
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l3)->f_values;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l0)->f_id;
	l6 = ((vader_struct_vader_front_comptime$EvalResult_t*) l4)->f_value;
	std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l3, l5, l6);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_seq_lit(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l4, l5, l14;
	vader_string_t l15 = 0;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 1u };
	void* gc_roots[15] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &t0, &t1, &l15,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(943u, 0u, VADER_ARRAY_KIND_REF, 3748u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1928u)) {
			l7 = vader_front_comptime$evaluate_spread(l6, l1);
			l9 = ((vader_struct_vader_front_comptime$EvalResult_t*) l7)->f_value;
			if (l9 == NULL) {
				{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l9;
			if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2380u)) {
				l10 = ((vader_struct_vader_front_comptime$ArrayValue_t*) l8)->f_elements;
				vader_array_push_all((vader_array_t*) l2, (vader_array_t*) l10);
			}
		} else {
			l11 = vader_front_comptime$evaluate_expr(l6, l1);
			l12 = ((vader_struct_vader_front_comptime$EvalResult_t*) l11)->f_value;
			if (l12 == NULL) {
				{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l12;
			vader_array_push_ref((vader_array_t*) l2, l13);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_expr_types;
	l4 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_id;
	l6 = std_collections$Map$std_core$Index$at__i64__AnyObject(l6, l4);
	if (l6 == NULL) {
		t0 = (void*) &vader_data_63;
		vader_array_t* _a2_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	} else {
		l3 = l6;
	}
	t0 = vader_core_types$tuple_backing(l3);
	if (t0 == NULL) {
		vader_struct_vader_front_comptime$ArrayValue_t* _a3_obj = (vader_struct_vader_front_comptime$ArrayValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ArrayValue_t));
		vader_obj_header_init(_a3_obj, 2380u);
		_a3_obj->f_elements = l2;
		_a3_obj->f_type = l3;
		t0 = (void*) _a3_obj;
		t1 = vader_front_comptime$ok(t0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a4_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l6 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l7 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l8 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1646u);
	_a7_obj->f_ekeys = l6;
	_a7_obj->f_evals = l7;
	_a7_obj->f_index = l8;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a7_obj;
	l4 = INT64_C(0);
	l5 = vader_array_length(((vader_array_t*) l2));
	while ((l4 < l5)) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l14 = INT64_C(0);
		l14 = std_core$write_string_at(l7, l14, 1386u);
		l14 = std_core$write_int(l7, l14, l4);
		l15 = std_core$finish_buffer(l7, l14);
		vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l4)
		l8 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l6, l15, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	vader_struct_vader_front_comptime$StructValue_t* _a9_obj = (vader_struct_vader_front_comptime$StructValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$StructValue_t));
	vader_obj_header_init(_a9_obj, 2397u);
	_a9_obj->f_type = l3;
	_a9_obj->f_fields = l6;
	t0 = (void*) _a9_obj;
	t1 = vader_front_comptime$ok(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_spread(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	int64_t l3, l7;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	void* t3 = NULL;
	bool t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 12u, .natoms = 1u };
	void* gc_roots[14] = {
		&t2, &l0, &l1, &l2, &l4, &l5, &l6, &l9, &l10, &l11, &l12, &t0, &t3, &l8,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_expr_types;
	l3 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, ((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_expr);
	l4 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l3);
	if (l4 == NULL) {
		t0 = (void*) &vader_data_63;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	} else {
		l2 = l4;
	}
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_walked_types;
	l3 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, ((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_expr);
	t1 = std_collections$Map$std_core$Contains$contains__i64__bool(l4, l3);
	if (t1) {
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2210u)) {
			vader_array_t* _a1_arr = vader_array_new(943u, 0u, VADER_ARRAY_KIND_REF, 3748u);
			l4 = (void*) _a1_arr;
			l5 = ((vader_struct_vader_core_types$EnumType_t*) l2)->f_indices;
			l6 = ((vader_struct_std_collections$Map__string__i64_t*) l5)->f_ekeys;
			l3 = INT64_C(0);
			l7 = ((vader_struct_std_collections$Map__string__i64_t*) l5)->f_size;
			while ((l3 < l7)) {
				vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
				t2 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l3];
				l8 = t2.payload.s;
				l5 = l2;
				l9 = ((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_span;
				l10 = vader_front_comptime$variant_value(l5, l8, l9);
				l11 = ((vader_struct_vader_front_comptime$EvalResult_t*) l10)->f_value;
				if (l11 == NULL) {
					{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l12 = l11;
				vader_array_push_ref((vader_array_t*) l4, l12);
				l3 = (l3 + INT64_C(1));
				VADER_POLL()
			}
			l5 = vader_core_types$mk_array(l2);
			vader_struct_vader_front_comptime$ArrayValue_t* _a3_obj = (vader_struct_vader_front_comptime$ArrayValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ArrayValue_t));
			vader_obj_header_init(_a3_obj, 2380u);
			_a3_obj->f_elements = l4;
			_a3_obj->f_type = l5;
			t0 = (void*) _a3_obj;
			t3 = vader_front_comptime$ok(t0);
			{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
		}
	} else {
		t0 = vader_core_types$array_backing(l2);
		if (!(t0 == NULL)) {
			t0 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_expr, l1);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$SeqSpread_t*) l0)->f_span, 3702u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_string_lit(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	vader_string_t l15 = 0;
	vader_string_t l16 = 0;
	void* t0 = NULL;
	void* t2 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 4u };
	void* gc_roots[18] = {
		&l0, &l1, &l2, &l3, &l6, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &t0, &t2, &l7, &l15, &l16,
		&t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	l3 = ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1932u)) {
			l7 = ((vader_struct_toolchain_ast$StringLitText_t*) l6)->f_value;
			std_string__builder$append(l2, l7);
		} else {
			if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1931u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l8 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$StringLitInterpolation_t*) l6)->f_expr, l1);
			l10 = ((vader_struct_vader_front_comptime$EvalResult_t*) l8)->f_value;
			if (l10 == NULL) {
				{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l9 = l10;
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2387u)) {
				l11 = l9;
				l12 = ((vader_struct_toolchain_ast$StringLitInterpolation_t*) l6)->f_expr;
				l13 = vader_front_comptime$display_enum(l11, l12, l1);
				l14 = ((vader_struct_vader_front_comptime$EvalResult_t*) l13)->f_value;
				if (l14 == NULL) {
					{ void* __vret = l13; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l15 = vader_front_comptime$interpolation_value(l14);
				std_string__builder$append(l2, l15);
				l5 = (l5 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			if ((l9 != NULL && (((vader_obj_header_t*) l9)->type_index == 2380u || ((vader_obj_header_t*) l9)->type_index == 2397u))) {
				t0 = vader_front_comptime$vm_required(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$StringLitInterpolation_t*) l6)->f_expr), 2366u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l16 = vader_front_comptime$interpolation_value(l9);
			std_string__builder$append(l2, l16);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l2);
	t0 = vader_front_comptime$string_val(t1);
	t2 = vader_front_comptime$ok(t0);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_struct_lit(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	int64_t l5, l6;
	vader_string_t l10 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l7, &l8, &l9, &t0, &l10 };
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
	l3 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_items;
	l5 = vader_array_length(((vader_array_t*) l3));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		l4 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l6);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1937u)) {
			t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$StructLitSpread_t*) l4)->f_span, 3772u);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$StructLitField_t*) l4)->f_value, l1);
		l9 = ((vader_struct_vader_front_comptime$EvalResult_t*) l7)->f_value;
		if (l9 == NULL) {
			{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l9;
		l10 = ((vader_struct_toolchain_ast$StructLitField_t*) l4)->f_name;
		std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l2, l10, l8);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_expr_types;
	l5 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_id;
	l4 = std_collections$Map$std_core$Index$at__i64__AnyObject(l4, l5);
	if (l4 == NULL) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_span, 3775u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	if (!((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2223u))) {
		t0 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_span, 3771u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_span;
	t0 = vader_front_comptime$complete_struct(l3, l2, l4, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_unary_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4;
	vader_string_t l5 = 0;
	uint8_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_front_comptime$evaluate_expr(((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_operand, l1);
	l3 = ((vader_struct_vader_front_comptime$EvalResult_t*) l2)->f_value;
	if (l3 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	l4 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_id;
	l5 = vader_front_comptime$resolved_primitive_name(l1, l4);
	l6 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_op;
	if (l6 == INT32_C(0)) {
		l3 = vader_front_comptime$unary_neg(l0, l2, l5);
		t0 = vader_front_comptime$normalize_int_result(l3, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l6 == INT32_C(1)) {
		l3 = vader_front_comptime$unary_not(l0, l2);
	} else {
		if (!(l6 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = vader_front_comptime$unary_bit_not(l0, l2);
	}
	t0 = vader_front_comptime$normalize_int_result(l3, l5);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$evaluate_with_arguments(void* l0, void* l1, void* l2, void* l3, void* l4) {
	int64_t l5, l6;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	uint64_t l8;
	int32_t l10;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &l9, &l11, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = INT64_C(0);
	l6 = vader_array_length(((vader_array_t*) l1));
	while ((l5 < l6)) {
		l7 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l3)->f_typed)->f_resolved)->f_idents;
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l8 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$FnParam_t*) t0)->f_span);
		l9 = std_collections$Map$std_core$Index$at__u64__AnyObject(l7, l8);
		if (l9 == NULL) {
			t0 = vader_front_comptime$vm_required(l4, 814u);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = ((vader_struct_vader_core_symbol$Symbol_t*) l9)->f_id;
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l11 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l2, l10, l11);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l9 = l3;
	l11 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l9)->f_typed;
	l5 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l9)->f_depth;
	l9 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l9)->f_project;
	vader_struct_vader_front_comptime$ComptimeContext_t* _a2_obj = (vader_struct_vader_front_comptime$ComptimeContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ComptimeContext_t));
	vader_obj_header_init(_a2_obj, 2385u);
	_a2_obj->f_typed = l11;
	_a2_obj->f_bindings = l2;
	_a2_obj->f_depth = l5;
	_a2_obj->f_project = l9;
	l7 = (void*) _a2_obj;
	t0 = vader_front_comptime$evaluate_fn_body(l0, l7, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$fail(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$EvalResult_t* _a0_obj = (vader_struct_vader_front_comptime$EvalResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EvalResult_t));
	vader_obj_header_init(_a0_obj, 2388u);
	_a0_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_diag = l0;
	_a0_obj->f_vm_required = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$fault_of(void* l0) {
	void* l1;
	void* l3;
	vader_string_t l2, l5;
	int64_t l4;
	bool t0;
	void* t1;
	l1 = ((vader_struct_vader_front_comptime$EvalResult_t*) l0)->f_diag;
	if (l1 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t0 = ((vader_struct_vader_front_comptime$EvalResult_t*) l0)->f_vm_required;
	if (t0) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_id;
	l3 = (void*) &vader_data_4;
	l4 = ((int64_t) (uint32_t) INT32_C(8));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l5 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t1)->f_id;
	if (l2 == l5) {
		return l1;
	}
	l2 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) ((vader_struct_toolchain_diagnostics$Diagnostic_t*) l1)->f_code)->f_id;
	l3 = (void*) &vader_data_4;
	l4 = ((int64_t) (uint32_t) INT32_C(2));
	vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
	l5 = ((vader_struct_toolchain_diagnostics$CodeInfo_t*) t1)->f_id;
	if (!(l2 == l5)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

static double vader_front_comptime$float_arith(uint8_t l0, double l1, double l2) {
	double l3;
	if (l0 == INT32_C(0)) {
		l3 = (l1 + l2);
		return l3;
	}
	if (l0 == INT32_C(1)) {
		l3 = (l1 - l2);
	} else if (l0 == INT32_C(2)) {
		l3 = (l1 * l2);
	} else if (l0 == INT32_C(3)) {
		l3 = l1 / l2;
	} else {
		l3 = 0.0;
	}
	return l3;
}

static bool vader_front_comptime$float_compare(double l0, double l1, uint8_t l2) {
	bool l3;
	if (l2 == INT32_C(0)) {
		l3 = l0 == l1;
		return l3;
	}
	if (l2 == INT32_C(1)) {
		l3 = l0 != l1;
	} else if (l2 == INT32_C(2)) {
		l3 = (l0 < l1);
	} else if (l2 == INT32_C(3)) {
		l3 = (l0 <= l1);
	} else if (l2 == INT32_C(4)) {
		l3 = (l0 > l1);
	} else {
		if (!(l2 == INT32_C(5))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = (l0 >= l1);
	}
	return l3;
}

void* vader_front_comptime$float_val_typed(double l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1 == 2881u)) {
		vader_struct_vader_front_comptime$FloatValue_t* _a0_obj = (vader_struct_vader_front_comptime$FloatValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$FloatValue_t));
		vader_obj_header_init(_a0_obj, 2391u);
		_a0_obj->f_value = l0;
		_a0_obj->f_type_name = l1;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_front_comptime$FloatValue_t* _a1_obj = (vader_struct_vader_front_comptime$FloatValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$FloatValue_t));
	vader_obj_header_init(_a1_obj, 2391u);
	_a1_obj->f_value = ((double) (float) ((float) (double) l0));
	_a1_obj->f_type_name = l1;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$fold_plain_constants(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l21 = NULL;
	void* l25 = NULL;
	void* l26 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l29 = NULL;
	void* l30 = NULL;
	void* l32 = NULL;
	int64_t l7, l8, l20, l22, l23;
	int32_t l16, l31, l33;
	vader_string_t l19 = 0;
	vader_string_t l24 = 0;
	bool t0;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 24u, .natoms = 2u };
	void* gc_roots[26] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l17, &l18,
		&l21, &l25, &l26, &l27, &l28, &l29, &l30, &l32, &l19, &l24,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_typed;
	l5 = vader_front_comptime$module_context(l1, l2);
	l6 = l0;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l8)
		l9 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l8);
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1863u)) {
			l10 = l9;
			t0 = toolchain_ast$is_comptime_const(l10);
			if (t0) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l12 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l4)->f_resolved;
			l13 = ((vader_struct_toolchain_ast$ConstDecl_t*) l10)->f_name_span;
			l14 = vader_front_resolver$symbol_declared_at(l12, l13);
			if (l14 == NULL) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l11 = l14;
			l15 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_comptime_decls;
			l16 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_id;
			t0 = std_collections$Map$std_core$Contains$contains__i32__AnyObject(l15, l16);
			if (t0) {
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			((vader_struct_vader_front_comptime$ProjectConstants_t*) l2)->f_steps = INT64_C(0);
			l17 = vader_front_comptime$evaluate_declared(l10, l11, l5);
			t1 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l2)->f_steps;
			if ((t1 > INT64_C(100000))) {
				l18 = ((vader_struct_toolchain_ast$ConstDecl_t*) l10)->f_name_span;
				l19 = ((vader_struct_toolchain_ast$ConstDecl_t*) l10)->f_name;
				l20 = (int64_t) vader_string_byte_len(l19);
				l21 = (void*) vader_buffer_new((size_t) (INT64_C(112) + l20));
				l22 = INT64_C(0);
				l22 = std_core$write_string_at(l21, l22, 1459u);
				l22 = std_core$write_string_at(l21, l22, l19);
				l22 = std_core$write_string_at(l21, l22, 1802u);
				l23 = ((vader_struct_vader_front_comptime$ProjectConstants_t*) l2)->f_steps;
				l22 = std_core$write_int(l21, l22, l23);
				l22 = std_core$write_string_at(l21, l22, 174u);
				l24 = std_core$finish_buffer(l21, l22);
				l25 = toolchain_diagnostics$warning((uint8_t) 18, l18, l24);
				vader_array_push_ref((vader_array_t*) l3, l25);
			}
			l27 = ((vader_struct_vader_front_comptime$EvalResult_t*) l17)->f_value;
			if (l27 == NULL) {
				l28 = vader_front_comptime$fault_of(l17);
				if (!(l28 == NULL)) {
					l29 = l28;
					vader_array_push_ref((vader_array_t*) l3, l29);
				}
				l8 = (l8 + INT64_C(1));
				VADER_POLL()
				continue;
			}
			l26 = l27;
			l30 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_comptime_decls;
			l31 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__AnyObject(l30, l31, l26);
			l32 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_routes;
			l33 = ((vader_struct_vader_core_symbol$Symbol_t*) l11)->f_id;
			std_collections$Map$std_core$IndexSet$set_at__i32__vader_front_comptime_ComptimeRoute(l32, l33, (uint8_t) 2);
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_front_comptime$folder_beside(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1 == 0u)) {
		t0 = vader_front_comptime$path_beside(l0, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 0u; }
}

static bool vader_front_comptime$has_uncomputed_argument(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l0)->f_written)->f_args;
	vader_struct___lambda_env_vader_front_comptime_10_t* _a0_obj = (vader_struct___lambda_env_vader_front_comptime_10_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_10_t));
	vader_obj_header_init(_a0_obj, 1260u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_vader_front_comptime_9(l3, l6);
		if (t0) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_front_comptime$has_union_operand(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	void* t0;
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l0)->f_typed)->f_expr_types;
	l3 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_left);
	t0 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l3);
	if ((t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2232u)) {
		return true;
	}
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l0)->f_typed)->f_expr_types;
	l3 = VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_id, ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_right);
	t0 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l3);
	return (t0 != NULL && ((vader_obj_header_t*) t0)->type_index == 2232u);
}

static int64_t vader_front_comptime$int_bits_of(vader_string_t l0) {
	void* l1;
	int64_t t0;
	l1 = vader_support_integer$machine_integer_named(l0);
	if (l1 == NULL) {
		return INT64_C(64);
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_bits;
	return t0;
}

static bool vader_front_comptime$int_compare(int64_t l0, int64_t l1, uint8_t l2) {
	bool l3;
	if (l2 == INT32_C(0)) {
		l3 = l0 == l1;
		return l3;
	}
	if (l2 == INT32_C(1)) {
		l3 = l0 != l1;
	} else if (l2 == INT32_C(2)) {
		l3 = (l0 < l1);
	} else if (l2 == INT32_C(3)) {
		l3 = (l0 <= l1);
	} else if (l2 == INT32_C(4)) {
		l3 = (l0 > l1);
	} else {
		if (!(l2 == INT32_C(5))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = (l0 >= l1);
	}
	return l3;
}

static vader_string_t vader_front_comptime$int_digits(void* l0) {
	void* l1 = NULL;
	int64_t l2, l4;
	uint64_t l3;
	vader_string_t t0 = 0;
	bool t1;
	int64_t t2, t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
	t1 = vader_core_types$is_unsigned_int_name(t0);
	if (!(t1)) {
		l1 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l2 = INT64_C(0);
		l4 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
		l2 = std_core$write_int(l1, l2, l4);
		t0 = std_core$finish_buffer(l1, l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l2 = INT64_C(0);
	t2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
	t3 = t2;
	l3 = (uint64_t) (int64_t) t3;
	l2 = std_core$write_unsigned(l1, l2, l3);
	t0 = std_core$finish_buffer(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$int_div_check(void* l0, void* l1, void* l2, vader_string_t l3) {
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u)) {
		t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
		if (t0 == INT64_C(0)) {
			t1 = vader_front_comptime$division_by_zero(l0, 601u);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = vader_front_comptime$arithmetic(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_front_comptime$arithmetic(l0, l1, l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$int_literal(void* l0, void* l1) {
	int64_t l2;
	uint64_t l3;
	int64_t t0, t4;
	vader_string_t t1 = 0;
	bool t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
	if ((t0 < INT64_C(0))) {
		t1 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
		t2 = std_string$starts_with(t1, 3964u);
		if (!(t2)) {
			l2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
			t0 = (INT64_C(0) - l2);
			l3 = (uint64_t) (int64_t) t0;
			vader_struct_toolchain_ast$IntLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$IntLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntLitExpr_t));
			vader_obj_header_init(_a0_obj, 1903u);
			_a0_obj->f_span = l1;
			_a0_obj->f_id = INT64_C(0);
			_a0_obj->f_value = l3;
			_a0_obj->f_negative = true;
			t3 = (void*) _a0_obj;
			{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
	t4 = t0;
	l3 = (uint64_t) (int64_t) t4;
	vader_struct_toolchain_ast$IntLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$IntLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntLitExpr_t));
	vader_obj_header_init(_a1_obj, 1903u);
	_a1_obj->f_span = l1;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_value = l3;
	_a1_obj->f_negative = false;
	t3 = (void*) _a1_obj;
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$int_mod_check(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u)) {
		t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
		if (t0 == INT64_C(0)) {
			t1 = vader_front_comptime$division_by_zero(l0, 401u);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = (void*) &vader_fn_static_vader_front_comptime$op_mod;
		t1 = vader_front_comptime$arithmetic_int(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (void*) &vader_fn_static_vader_front_comptime$op_mod;
	t1 = vader_front_comptime$arithmetic_int(l0, l1, l2, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$int_val(int64_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$IntValue_t* _a0_obj = (vader_struct_vader_front_comptime$IntValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$IntValue_t));
	vader_obj_header_init(_a0_obj, 2392u);
	_a0_obj->f_value = l0;
	_a0_obj->f_type_name = 3052u;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_comptime$int_val_typed(int64_t l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$IntValue_t* _a0_obj = (vader_struct_vader_front_comptime$IntValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$IntValue_t));
	vader_obj_header_init(_a0_obj, 2392u);
	_a0_obj->f_value = l0;
	_a0_obj->f_type_name = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_comptime$interpolation_value(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	int64_t l3;
	bool l4;
	uint32_t l5;
	double t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u)) {
		l1 = vader_front_comptime$int_digits(l0);
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2391u)) {
		t0 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_value;
		l1 = std_core$f64$Display$to_string(t0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2382u)) {
		l2 = (void*) vader_buffer_new((size_t) INT64_C(5));
		l3 = INT64_C(0);
		l4 = ((vader_struct_vader_front_comptime$BoolValue_t*) l0)->f_value;
		l3 = std_core$write_bool(l2, l3, l4);
		l1 = std_core$finish_buffer(l2, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2396u)) {
		l1 = ((vader_struct_vader_front_comptime$StringValue_t*) l0)->f_value;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2384u)) {
		l5 = ((vader_struct_vader_front_comptime$CharValue_t*) l0)->f_value;
		if ((l5 > INT32_C(55295))) {
			if ((l5 < INT32_C(57344))) {
				l4 = true;
			} else {
				l4 = (l5 > INT32_C(1114111));
			}
			if (l4) {
				vader_host_std_core$Runtime$panic(4222u);
				vader_unreachable("a no-return call returned");
			}
		}
		l1 = std_core$char$Display$to_string(((uint32_t) (uint32_t) l5));
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2394u)) {
		l1 = 3462u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2400u)) {
		l1 = 0u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2398u)) {
		l1 = vader_front_comptime$display_value(l0);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2380u || ((vader_obj_header_t*) l0)->type_index == 2387u || ((vader_obj_header_t*) l0)->type_index == 2397u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_front_comptime$display_value(l0);
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_align_of(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 2293u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$byte_align(l2);
	t1 = vader_front_comptime$int_val_typed(t0, 3073u);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_field_count(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 2930u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed;
	t0 = vader_front_comptime$type_field_count(l2, l3);
	t1 = vader_front_comptime$int_val_typed(t0, 3073u);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_field_index(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l7 = 0;
	vader_box_t l4 = vader_box_null();
	int32_t l6;
	int64_t l8;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[9] = { &l4, &l0, &l1, &l2, &l5, &t1, &t2, &l3, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(2)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 2933u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(1))
	t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(1));
	l4 = toolchain_ast$string_literal_text(t1);
	if (l4.tag == 0u) {
		t1 = vader_front_comptime$arg_error(l0, 2932u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4.payload.s;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2223u))) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_struct_fields;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l2)->f_symbol)->f_id;
	t1 = std_collections$Map$std_core$Index$at__i32__std_collections_Map_string__vader_front_typecheck_StructFieldInfo_(l5, l6);
	if (t1 == NULL) {
		l7 = vader_core_types$display_type(l2);
		l7 = concat_3(2934u, l7, 1751u);
		t1 = vader_front_comptime$arg_error(l0, l7);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l2)->f_symbol)->f_id;
	l8 = vader_front_typecheck$struct_field_index(l5, l6, l3);
	if (!((l8 < INT64_C(0)))) {
		t1 = vader_front_comptime$int_val_typed(l8, 3073u);
		t2 = vader_front_comptime$ok(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = (void*) &vader_data_44;
	vader_array_t* _a4_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
	t1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT64_C(0));
	t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_integer_bound(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l4 = 0;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	bool l7;
	int64_t l8;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l5, &l6, &t1, &t2, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_ast$intrinsic_name(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_intrinsic);
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l3 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l3 == NULL) {
		l4 = concat_2(l2, 646u);
		t1 = vader_front_comptime$arg_error(l0, l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2210u)) {
		l5 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_span;
		l4 = concat_3(720u, l2, 264u);
		t1 = vader_front_comptime$vm_required(l5, l4);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = vader_core_types$type_bounds(l3);
	if (l6 == NULL) {
		l4 = vader_core_types$display_type(l3);
		l2 = concat_4(l2, 640u, l4, 1570u);
		t1 = vader_front_comptime$arg_error(l0, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l6;
	l7 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_intrinsic == INT32_C(9);
	l8 = vader_core_types$integer_bound(l5, l7);
	t3 = vader_core_types$is_char(l3);
	if (!(t3)) {
		l2 = vader_core_types$representation_name(l3);
		t1 = vader_front_comptime$int_val_typed(l8, l2);
		t2 = vader_front_comptime$ok(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_front_comptime$CharValue_t* _a2_obj = (vader_struct_vader_front_comptime$CharValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$CharValue_t));
	vader_obj_header_init(_a2_obj, 2384u);
	_a2_obj->f_value = (uint32_t) (int32_t) ((int32_t) (int64_t) l8);
	t1 = (void*) _a2_obj;
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_satisfies(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	bool t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(2)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 3641u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(1))
	t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(1));
	l3 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l3 == NULL) {
		t1 = (void*) &vader_data_43;
		vader_array_t* _a3_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT64_C(0));
		t2 = vader_front_comptime$ok(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed;
	t3 = vader_front_typecheck$satisfies_trait(l2, l3, l4);
	t1 = vader_front_comptime$bool_value(t3);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_size_of(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 3685u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$byte_size(l2);
	t1 = vader_front_comptime$int_val_typed(t0, 3073u);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_type_kind(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 3952u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = vader_front_comptime$type_kind_label(l2);
	t1 = vader_front_comptime$string_val(t3);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_type_name(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &t2, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 3954u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = vader_core_types$display_type(l2);
	t1 = vader_front_comptime$string_val(t3);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$intrinsic_variant_count(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args));
	if (t0 != INT64_C(1)) {
		t1 = (void*) &vader_data_44;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_host___copy__vader_front_comptime_EvalResult(t1);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
	l2 = vader_front_comptime$resolve_type_arg(t1, l1);
	if (l2 == NULL) {
		t1 = vader_front_comptime$arg_error(l0, 4244u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_front_comptime$type_variant_count(l2);
	t1 = vader_front_comptime$int_val_typed(t0, 3073u);
	t2 = vader_front_comptime$ok(t1);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_comptime$is_arithmetic(uint8_t l0) {
	bool l1, l2;
	if (l0 == INT32_C(0)) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(1);
	}
	if (l1) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(2);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(3);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(4);
	}
	if (l2) {
		l1 = true;
		return l1;
	}
	if (l0 == INT32_C(5)) {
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
		l2 = l0 == INT32_C(23);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(24);
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l0 == INT32_C(25);
	}
	if (l2) {
		l1 = false;
	} else {
		if (l0 == INT32_C(10)) {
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
		if (l2) {
			l1 = false;
		} else {
			if (l0 == INT32_C(18)) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(19);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(20);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(21);
			}
			if (l2) {
				l2 = true;
			} else {
				l2 = l0 == INT32_C(22);
			}
			if (!(l2)) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			l1 = false;
		}
	}
	return l1;
}

static bool vader_front_comptime$is_computed(void* l0, void* l1) {
	void* l2;
	void* l4;
	uint64_t l3;
	int32_t l5;
	void* t0;
	l2 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_typed)->f_resolved)->f_idents;
	l3 = toolchain_span$Span$std_core$Hash$hash(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l0));
	l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l2, l3);
	if (l4 == NULL) {
		return true;
	}
	l2 = l4;
	l4 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l1)->f_comptime_decls;
	l5 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
	t0 = std_collections$Map$std_core$Index$at__i32__AnyObject(l4, l5);
	return !(t0 == NULL);
}

static bool vader_front_comptime$is_resolved(void* l0) {
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2233u))) {
		return true;
	}
	return false;
}

static void* vader_front_comptime$literal_of(void* l0, void* l1) {
	void* l2 = NULL;
	double l3;
	bool l4;
	uint32_t l5;
	vader_string_t l6 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u)) {
		l2 = vader_front_comptime$int_literal(l0, l1);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2391u)) {
		l3 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_value;
		vader_struct_toolchain_ast$FloatLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$FloatLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FloatLitExpr_t));
		vader_obj_header_init(_a0_obj, 1887u);
		_a0_obj->f_span = l1;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_value = l3;
		l2 = (void*) _a0_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2382u)) {
		l4 = ((vader_struct_vader_front_comptime$BoolValue_t*) l0)->f_value;
		vader_struct_toolchain_ast$BoolLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$BoolLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BoolLitExpr_t));
		vader_obj_header_init(_a1_obj, 1857u);
		_a1_obj->f_span = l1;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_value = l4;
		l2 = (void*) _a1_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2384u)) {
		l5 = ((vader_struct_vader_front_comptime$CharValue_t*) l0)->f_value;
		vader_struct_toolchain_ast$CharLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$CharLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CharLitExpr_t));
		vader_obj_header_init(_a2_obj, 1862u);
		_a2_obj->f_span = l1;
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_value = l5;
		l2 = (void*) _a2_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2396u)) {
		t0 = ((vader_struct_vader_front_comptime$StringValue_t*) l0)->f_value;
		l2 = vader_front_comptime$string_literal(t0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2394u)) {
		vader_struct_toolchain_ast$NullLitExpr_t* _a3_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
		vader_obj_header_init(_a3_obj, 1916u);
		_a3_obj->f_span = l1;
		_a3_obj->f_id = INT64_C(0);
		l2 = (void*) _a3_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2387u)) {
		l6 = ((vader_struct_vader_front_comptime$EnumValue_t*) l0)->f_variant;
		vader_struct_toolchain_ast$DotVariantExpr_t* _a4_obj = (vader_struct_toolchain_ast$DotVariantExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DotVariantExpr_t));
		vader_obj_header_init(_a4_obj, 1877u);
		_a4_obj->f_span = l1;
		_a4_obj->f_id = INT64_C(0);
		_a4_obj->f_variant = l6;
		_a4_obj->f_variant_span = l1;
		l2 = (void*) _a4_obj;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2380u)) {
		l2 = vader_front_comptime$array_literal(l0, l1);
	} else {
		if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2397u || ((vader_obj_header_t*) l0)->type_index == 2398u || ((vader_obj_header_t*) l0)->type_index == 2400u)))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = vader_box_obj(0u, NULL).payload.obj;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$lookup_module_decls(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_resolver$LoadedProject_t*) l0)->f_modules, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = ((vader_struct_vader_front_resolver$Module_t*) ((vader_struct_vader_front_resolver$LoadedModule_t*) l2)->f_module)->f_files;
	t0 = vader_array_length(((vader_array_t*) l2));
	if (!(t0 == INT64_C(0))) {
		t1 = vader_front_resolver$concat_file_decls(l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* vader_front_comptime$mask_shift_amount(void* l0, vader_string_t l1) {
	int64_t l2, l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_value;
	l3 = vader_front_comptime$shift_amount_mask(l1);
	l2 = (l2 & l3);
	l4 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
	t0 = vader_front_comptime$int_val_typed(l2, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$module_context(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_typed;
	l3 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_comptime_decls;
	vader_struct_vader_front_comptime$ComptimeContext_t* _a0_obj = (vader_struct_vader_front_comptime$ComptimeContext_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$ComptimeContext_t));
	vader_obj_header_init(_a0_obj, 2385u);
	_a0_obj->f_typed = l2;
	_a0_obj->f_bindings = l3;
	_a0_obj->f_depth = INT64_C(0);
	_a0_obj->f_project = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$namespace_member(void* l0, void* l1) {
	void* l2;
	void* l3;
	void* l4;
	uint64_t l5;
	int32_t l6;
	vader_string_t l7;
	void* t0;
	l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1893u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l3 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved;
	l4 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l3)->f_idents;
	l5 = toolchain_span$Span$std_core$Hash$hash(((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_span);
	l4 = std_collections$Map$std_core$Index$at__u64__AnyObject(l4, l5);
	if (l4 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = l4;
	l3 = ((vader_struct_vader_front_resolver$ResolvedModule_t*) l3)->f_namespace_member_symbols;
	l6 = ((vader_struct_vader_core_symbol$Symbol_t*) l2)->f_id;
	l3 = std_collections$Map$std_core$Index$at__i32__std_collections_Map_string__vader_core_symbol_Symbol_(l3, l6);
	if (l3 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l2 = l3;
	l7 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l2, l7);
	return t0;
}

static void* vader_front_comptime$new_evaluated_program(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__i32__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__i32__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1540u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(437u, 0u, VADER_ARRAY_KIND_U8, 1173u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l4 = (void*) _a6_arr;
	vader_struct_std_collections$Map__i32__vader_front_comptime_ComptimeRoute_t* _a7_obj = (vader_struct_std_collections$Map__i32__vader_front_comptime_ComptimeRoute_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i32__vader_front_comptime_ComptimeRoute_t));
	vader_obj_header_init(_a7_obj, 1575u);
	_a7_obj->f_ekeys = l2;
	_a7_obj->f_evals = l3;
	_a7_obj->f_index = l4;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(696u, 0u, VADER_ARRAY_KIND_REF, 2381u);
	l3 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a11_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a12_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a12_obj, 1599u);
	_a12_obj->f_ekeys = l4;
	_a12_obj->f_evals = l5;
	_a12_obj->f_index = l6;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a12_obj;
	vader_array_t* _a13_arr = vader_array_new(779u, 0u, VADER_ARRAY_KIND_REF, 2554u);
	l5 = (void*) _a13_arr;
	vader_struct_vader_front_comptime$EvaluatedProgram_t* _a14_obj = (vader_struct_vader_front_comptime$EvaluatedProgram_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EvaluatedProgram_t));
	vader_obj_header_init(_a14_obj, 2389u);
	_a14_obj->f_typed = l0;
	_a14_obj->f_comptime_decls = l1;
	_a14_obj->f_routes = l2;
	_a14_obj->f_asserts = l3;
	_a14_obj->f_decorator_values = l4;
	_a14_obj->f_awaiting_decorators = l5;
	t0 = (void*) _a14_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$new_evaluated_project(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1646u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l1 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(701u, 0u, VADER_ARRAY_KIND_REF, 2399u);
	l2 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l3 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l4 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l5 = (void*) _a7_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a8_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a8_obj, 1599u);
	_a8_obj->f_ekeys = l3;
	_a8_obj->f_evals = l4;
	_a8_obj->f_index = l5;
	_a8_obj->f_mask = INT64_C(0);
	_a8_obj->f_grow_at = INT64_C(0);
	_a8_obj->f_size = INT64_C(0);
	_a8_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a8_obj;
	vader_array_t* _a9_arr = vader_array_new(436u, 0u, VADER_ARRAY_KIND_I64, 1172u);
	l4 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(442u, 0u, VADER_ARRAY_KIND_REF, 1184u);
	l5 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(435u, 0u, VADER_ARRAY_KIND_I32, 1171u);
	l6 = (void*) _a11_arr;
	vader_struct_std_collections$Map__i64__AnyObject_t* _a12_obj = (vader_struct_std_collections$Map__i64__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__i64__AnyObject_t));
	vader_obj_header_init(_a12_obj, 1599u);
	_a12_obj->f_ekeys = l4;
	_a12_obj->f_evals = l5;
	_a12_obj->f_index = l6;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a12_obj;
	vader_struct_vader_front_comptime$EvaluatedProject_t* _a13_obj = (vader_struct_vader_front_comptime$EvaluatedProject_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EvaluatedProject_t));
	vader_obj_header_init(_a13_obj, 2390u);
	_a13_obj->f_typed = l0;
	_a13_obj->f_modules = l1;
	_a13_obj->f_vm_required = l2;
	_a13_obj->f_libraries = l3;
	_a13_obj->f_interfaces = l4;
	t0 = (void*) _a13_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$normalize_int_result(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t l4 = 0;
	int64_t t0;
	vader_string_t t1 = 0;
	void* t2 = NULL;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l2, &t2, &t3, &l1, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_comptime$EvalResult_t*) l0)->f_value;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2392u))) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_value;
	l3 = vader_front_comptime$wrap_to_width(t0, l1);
	t1 = ((vader_struct_vader_front_comptime$IntValue_t*) l2)->f_type_name;
	l4 = vader_front_comptime$result_type_name(t1, l1);
	t2 = vader_front_comptime$int_val_typed(l3, l4);
	t3 = vader_front_comptime$ok(t2);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_front_comptime$numbers_of_two_types(void* l0, void* l1) {
	vader_string_t l2, l3;
	vader_string_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u)) {
			t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
			if (t0 == 0u) {
				return true;
			}
			l2 = ((vader_struct_vader_front_comptime$IntValue_t*) l0)->f_type_name;
			l3 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
			return l2 != l3;
		}
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2391u)) {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2391u)) {
			t0 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_type_name;
			if (t0 == 0u) {
				return true;
			}
			l2 = ((vader_struct_vader_front_comptime$FloatValue_t*) l0)->f_type_name;
			l3 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_type_name;
			return l2 != l3;
		}
		return false;
	}
	return false;
}

static void* vader_front_comptime$ok(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$EvalResult_t* _a0_obj = (vader_struct_vader_front_comptime$EvalResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EvalResult_t));
	vader_obj_header_init(_a0_obj, 2388u);
	_a0_obj->f_value = l0;
	_a0_obj->f_diag = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_vm_required = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_front_comptime$op_add(int64_t l0, int64_t l1) {
	return (l0 + l1);
}

bool vader_front_comptime$op_and(bool l0, bool l1) {
	if (l0) {
		return l1;
	}
	return false;
}

int64_t vader_front_comptime$op_bit_and(int64_t l0, int64_t l1) {
	return (l0 & l1);
}

int64_t vader_front_comptime$op_bit_or(int64_t l0, int64_t l1) {
	return (l0 | l1);
}

int64_t vader_front_comptime$op_bit_xor(int64_t l0, int64_t l1) {
	return (l0 ^ l1);
}

static int64_t vader_front_comptime$op_div(int64_t l0, int64_t l1) {
	int64_t t0;
	t0 = vader_div_i64(l0, l1);
	return t0;
}

int64_t vader_front_comptime$op_mod(int64_t l0, int64_t l1) {
	int64_t t0;
	t0 = vader_mod_i64(l0, l1);
	return t0;
}

int64_t vader_front_comptime$op_mul(int64_t l0, int64_t l1) {
	return (l0 * l1);
}

bool vader_front_comptime$op_or(bool l0, bool l1) {
	if (l0) {
		return true;
	}
	return l1;
}

int64_t vader_front_comptime$op_shl(int64_t l0, int64_t l1) {
	return (l0 << (l1 & 63));
}

int64_t vader_front_comptime$op_shr(int64_t l0, int64_t l1) {
	return (l0 >> (l1 & 63));
}

int64_t vader_front_comptime$op_sub(int64_t l0, int64_t l1) {
	return (l0 - l1);
}

static vader_string_t vader_front_comptime$path_beside(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_front_resolver$join_path(l0, l1);
	t1 = std_path$to_path(t0);
	t0 = std_path$normalize(t1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_front_comptime$pattern_holds(void* l0, void* l1) {
	vader_string_t l2, l3;
	void* l4;
	int64_t l5, l6;
	vader_box_t l7;
	void* t0;
	bool t1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1950u)) {
		return vader_box_bool(1166u, true);
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1881u)) {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2387u))) {
			return vader_box_obj(0u, NULL);
		}
		l2 = ((vader_struct_vader_front_comptime$EnumValue_t*) l1)->f_variant;
		l3 = ((vader_struct_toolchain_ast$EnumVariantPattern_t*) l0)->f_variant;
		return vader_box_bool(1166u, l2 == l3);
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u))) {
		return vader_box_obj(0u, NULL);
	}
	l4 = ((vader_struct_toolchain_ast$OrPattern_t*) l0)->f_patterns;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		l7 = vader_front_comptime$pattern_holds(t0, l1);
		if (l7.tag == 0u) {
			return vader_box_obj(0u, NULL);
		}
		t1 = l7.payload.b;
		if (t1) {
			return vader_box_bool(1166u, true);
		}
		l6 = (l6 + INT64_C(1));
	}
	return vader_box_bool(1166u, false);
}

static void vader_front_comptime$record_decorator_value(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_front_comptime$decorator_value(l1, l2, l3);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = ((vader_struct_vader_front_comptime$EvaluatedProgram_t*) l0)->f_decorator_values;
	l6 = ((vader_struct_toolchain_ast$Decorator_t*) ((vader_struct_vader_front_typecheck$DecoratorUse_t*) l1)->f_written)->f_id;
	vader_struct_vader_front_comptime$DecoratorValue_t* _a0_obj = (vader_struct_vader_front_comptime$DecoratorValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$DecoratorValue_t));
	vader_obj_header_init(_a0_obj, 2386u);
	_a0_obj->f_use = l1;
	_a0_obj->f_value = l4;
	l4 = (void*) _a0_obj;
	std_collections$Map$std_core$IndexSet$set_at__i64__AnyObject(l5, l6, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_front_comptime$render_array(void* l0) {
	void* l1 = NULL;
	void* l7 = NULL;
	int64_t l2, l3, l5;
	bool l4;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l7, &t0, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	std_string__builder$append_char(l1, 91u);
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_front_comptime$ArrayValue_t*) l0)->f_elements));
	l3 = ((int64_t) 16);
	l4 = (l2 > l3);
	if (l4) {
		l3 = ((int64_t) 8);
	} else {
		l3 = l2;
	}
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		if ((l5 > INT64_C(0))) {
			std_string__builder$append(l1, 496u);
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_vader_front_comptime$ArrayValue_t*) l0)->f_elements);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l5);
		l6 = vader_front_comptime$display_value(t0);
		std_string__builder$append(l1, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (l4) {
		l7 = (void*) vader_buffer_new((size_t) INT64_C(35));
		l3 = INT64_C(0);
		l3 = std_core$write_string_at(l7, l3, 499u);
		l3 = std_core$write_int(l7, l3, l2);
		l3 = std_core$write_string_at(l7, l3, 164u);
		l6 = std_core$finish_buffer(l7, l3);
		std_string__builder$append(l1, l6);
	}
	std_string__builder$append_char(l1, 93u);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_comptime$render_struct(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l9 = 0;
	int64_t l4, l7;
	vader_box_t l8 = vader_box_null();
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[11] = { &l8, &t1, &l0, &l1, &l3, &l5, &l6, &t0, &l2, &l9, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1835u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = vader_core_types$display_type(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_type);
	std_string__builder$append(l1, l2);
	std_string__builder$append(l1, 339u);
	l3 = ((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields;
	l4 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_size;
	if ((INT64_C(0) < l4)) {
		l4 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_size;
	} else {
		l4 = INT64_C(0);
	}
	vader_array_t* _a2_arr = vader_array_reserve(434u, (int64_t) l4, VADER_ARRAY_KIND_BOXED, 1168u);
	l5 = (void*) _a2_arr;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_ekeys;
	l4 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__vader_front_comptime_ArrayValue___vader_front_comptime_BoolValue___vader_front_comptime_CharValue___vader_front_comptime_EnumValue___vader_front_comptime_FloatValue___vader_front_comptime_IntValue___vader_front_comptime_NullValue___vader_front_comptime_StringValue___vader_front_comptime_StructValue___vader_front_comptime_TypeValue___vader_front_comptime_VoidValue_t*) l3)->f_size;
	while ((l4 < l7)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l4)
		t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l4];
		l2 = t1.payload.s;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1168u, l2));
		l4 = (l4 + INT64_C(1));
	}
	l8 = std_core$$array$Into$into__string(l5);
	l3 = (void*) &vader_fn_static_std_string$compare_ascending;
	l3 = std_sort$sort__string(l8, l3);
	l4 = INT64_C(0);
	l7 = vader_array_length(((vader_array_t*) l3));
	while ((l4 < l7)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l4)
		t1 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l4];
		l2 = t1.payload.s;
		l6 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields, l2);
		if (l6 == NULL) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l5 = l6;
		if ((l4 > INT64_C(0))) {
			std_string__builder$append(l1, 496u);
		}
		std_string__builder$append_char(l1, 46u);
		std_string__builder$append(l1, l2);
		std_string__builder$append(l1, 118u);
		l9 = vader_front_comptime$display_value(l5);
		std_string__builder$append(l1, l9);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	std_string__builder$append(l1, 349u);
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_front_comptime$report_failure(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_comptime$EvalResult_t*) l0)->f_diag;
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_array_push_ref((vader_array_t*) l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_front_comptime$resolve_type_arg(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved;
	l3 = vader_front_comptime$diag_sink();
	l2 = vader_front_typecheck$type_from_expr(l0, l2, l3);
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2233u))) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

void* vader_front_comptime$resolved_interface(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 3u };
	void* gc_roots[6] = { &l2, &l0, &t0, &l1, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2397u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = vader_front_comptime$string_field(l0, 3514u);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = l2.payload.s;
	l2 = vader_front_comptime$string_field(l0, 3389u);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = l2.payload.s;
	l2 = vader_front_comptime$string_field(l0, 4246u);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l4 = l2.payload.s;
	vader_struct_std_core$WasmInterface_t* _a0_obj = (vader_struct_std_core$WasmInterface_t*) vader_gc_alloc(sizeof(vader_struct_std_core$WasmInterface_t));
	vader_obj_header_init(_a0_obj, 1791u);
	_a0_obj->f_package = l1;
	_a0_obj->f_name = l3;
	_a0_obj->f_version = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$resolved_library(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l5 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int64_t l11, l12;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 7u, .natoms = 5u };
	void* gc_roots[14] = {
		&l3, &t1, &l0, &l4, &l6, &l7, &l8, &l9, &l10, &l1, &l2, &l5, &l13, &l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2397u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = vader_front_comptime$string_field(l0, 3389u);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = l3.payload.s;
	l4 = vader_front_comptime$strings_field(l0, 3045u);
	if (l4 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l3 = vader_front_comptime$string_field(l0, 3130u);
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = l3.payload.s;
	l6 = vader_front_comptime$strings_field(l0, 2348u);
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l7 = vader_front_comptime$strings_field(l0, 3795u);
	if (l7 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l8 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields, 3270u);
	if (l8 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	if (!((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2380u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l5 = vader_front_comptime$folder_beside(l1, l5);
	vader_struct___lambda_env_vader_front_comptime_12_t* _a0_obj = (vader_struct___lambda_env_vader_front_comptime_12_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_front_comptime_12_t));
	vader_obj_header_init(_a0_obj, 1261u);
	_a0_obj->f_cap_0 = l1;
	l9 = (void*) _a0_obj;
	t0 = vader_array_length(((vader_array_t*) l6));
	vader_array_t* _a1_arr = vader_array_reserve(434u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1168u);
	l10 = (void*) _a1_arr;
	l11 = vader_array_length(((vader_array_t*) l6));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l12)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l12];
		l13 = t1.payload.s;
		l14 = __lambda_vader_front_comptime_11(l9, l13);
		vader_array_push_scalar((vader_array_t*) l10, vader_box_string(1168u, l14));
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a3_arr = vader_array_new(910u, 0u, VADER_ARRAY_KIND_BOXED, 3221u);
	l6 = (void*) _a3_arr;
	vader_struct_std_core$CLibrary_t* _a4_obj = (vader_struct_std_core$CLibrary_t*) vader_gc_alloc(sizeof(vader_struct_std_core$CLibrary_t));
	vader_obj_header_init(_a4_obj, 1782u);
	_a4_obj->f_name = l2;
	_a4_obj->f_headers = l4;
	_a4_obj->f_include = l5;
	_a4_obj->f_archives = l10;
	_a4_obj->f_system = l7;
	_a4_obj->f_link = l6;
	l4 = (void*) _a4_obj;
	l6 = ((vader_struct_vader_front_comptime$ArrayValue_t*) l8)->f_elements;
	l11 = vader_array_length(((vader_array_t*) l6));
	l12 = INT64_C(0);
	while ((l12 < l11)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l12)
		l7 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l12);
		t2 = vader_front_comptime$add_link_entry(l4, l7, l1);
		if (!(t2)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l12 = (l12 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_front_comptime$resolved_primitive_name(void* l0, int64_t l1) {
	void* l2;
	vader_string_t l3;
	l2 = std_collections$Map$std_core$Index$at__i64__AnyObject(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l0)->f_typed)->f_expr_types, l1);
	l3 = vader_core_types$primitive_name(l2);
	if (l3 != 0u) {
		return l3;
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2214u))) {
		return 0u;
	}
	return 3052u;
}

void vader_front_comptime$restore_written_arguments(void* l0) {
	void* l1;
	void* l4;
	void* l5;
	void* l6;
	int64_t l2, l3;
	l1 = l0;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l5 = ((vader_struct_vader_front_comptime$WrittenArguments_t*) l4)->f_written;
		l6 = ((vader_struct_vader_front_comptime$WrittenArguments_t*) l4)->f_args;
		VADER_SATB_REF((vader_struct_toolchain_ast$Decorator_t*) l5, ((vader_struct_toolchain_ast$Decorator_t*) l5)->f_args);
		((vader_struct_toolchain_ast$Decorator_t*) l5)->f_args = l6;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$Decorator_t*) l5);
		l3 = (l3 + INT64_C(1));
	}
	return;
}

static vader_string_t vader_front_comptime$result_type_name(vader_string_t l0, vader_string_t l1) {
	if (!(l1 != 0u)) {
		return l0;
	}
	return l1;
}

static bool vader_front_comptime$runs_an_impl(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	bool t0;
	void* t1;
	t0 = vader_front_comptime$is_arithmetic(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_op);
	if (!(t0)) {
		return false;
	}
	l2 = vader_front_typecheck$sites_of(((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_call_sites, (uint8_t) 1);
	l3 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_id;
	t1 = std_collections$Map$std_core$Index$at__i64__AnyObject(l2, l3);
	return (t1 != NULL && (((vader_obj_header_t*) t1)->type_index == 2545u || ((vader_obj_header_t*) t1)->type_index == 2557u || ((vader_obj_header_t*) t1)->type_index == 2559u || ((vader_obj_header_t*) t1)->type_index == 2621u));
}

static bool vader_front_comptime$same_kind(void* l0, void* l1) {
	bool l2;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2392u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u);
		return l2;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2391u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2391u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2382u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2382u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2384u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2384u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2396u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2396u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2394u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2394u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2400u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2400u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2380u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2380u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2397u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2397u);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2398u)) {
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2398u);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2387u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2387u);
	}
	return l2;
}

static bool vader_front_comptime$settles_alone(uint8_t l0, void* l1) {
	bool l2, l3;
	bool t0;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2382u)) {
		if (l0 == INT32_C(10)) {
			t0 = ((vader_struct_vader_front_comptime$BoolValue_t*) l1)->f_value;
			l2 = !(t0);
		} else {
			l2 = false;
		}
		if (l2) {
			l2 = true;
		} else {
			if (l0 == INT32_C(11)) {
				l3 = ((vader_struct_vader_front_comptime$BoolValue_t*) l1)->f_value;
			} else {
				l3 = false;
			}
			l2 = l3;
		}
		return l2;
	}
	return false;
}

static int64_t vader_front_comptime$shift_amount_mask(vader_string_t l0) {
	void* l1;
	int64_t t0;
	l1 = vader_support_integer$machine_integer_named(l0);
	if (l1 == NULL) {
		return INT64_C(63);
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l1)->f_bits;
	if (!((t0 <= INT64_C(32)))) {
		return INT64_C(63);
	}
	return INT64_C(31);
}

static int64_t vader_front_comptime$sign_extend(int64_t l0, int64_t l1) {
	int64_t l2, l3, l4;
	int64_t t0;
	l2 = (INT64_C(1) << (l1 & 63));
	l3 = vader_chk_sub(i64, l2, INT64_C(1));
	l3 = (l0 & l3);
	l4 = (l2 >> INT64_C(1));
	if (!((l3 & l4) != INT64_C(0))) {
		return l3;
	}
	t0 = vader_chk_sub(i64, l3, l2);
	return t0;
}

static vader_box_t vader_front_comptime$string_field(void* l0, vader_string_t l1) {
	void* l2;
	vader_string_t t0;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields, l1);
	if (l2 == NULL) {
		return vader_box_obj(0u, NULL);
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2396u))) {
		return vader_box_obj(0u, NULL);
	}
	t0 = ((vader_struct_vader_front_comptime$StringValue_t*) l2)->f_value;
	return vader_box_string(1168u, t0);
}

static void* vader_front_comptime$string_literal(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l1, &l2, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_ast$StringLitText_t* _a0_obj = (vader_struct_toolchain_ast$StringLitText_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StringLitText_t));
	vader_obj_header_init(_a0_obj, 1932u);
	_a0_obj->f_value = l0;
	_a0_obj->f_span = l1;
	_a0_obj->f_id = INT64_C(0);
	t0 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(921u, 1u, VADER_ARRAY_KIND_REF, 3371u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = t0;
	l2 = (void*) _a1_arr;
	vader_struct_toolchain_ast$StringLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$StringLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StringLitExpr_t));
	vader_obj_header_init(_a2_obj, 1930u);
	_a2_obj->f_span = l1;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_parts = l2;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_front_comptime$string_val(vader_string_t l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$StringValue_t* _a0_obj = (vader_struct_vader_front_comptime$StringValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$StringValue_t));
	vader_obj_header_init(_a0_obj, 2396u);
	_a0_obj->f_value = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$strings_field(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l6, &l1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_comptime$StructValue_t*) l0)->f_fields, l1);
	if (l2 == NULL) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2380u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	vader_array_t* _a0_arr = vader_array_new(434u, 0u, VADER_ARRAY_KIND_BOXED, 1168u);
	l3 = (void*) _a0_arr;
	l2 = ((vader_struct_vader_front_comptime$ArrayValue_t*) l2)->f_elements;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		if (!((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2396u))) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		l7 = ((vader_struct_vader_front_comptime$StringValue_t*) l6)->f_value;
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1168u, l7));
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_front_comptime$type_field_count(void* l0, void* l1) {
	void* l2;
	int32_t l3;
	int64_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2223u)) {
		l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) l1)->f_struct_fields;
		l3 = ((vader_struct_vader_core_symbol$Symbol_t*) ((vader_struct_vader_core_types$StructType_t*) l0)->f_symbol)->f_id;
		l2 = std_collections$Map$std_core$Index$at__i32__std_collections_Map_string__vader_front_typecheck_StructFieldInfo_(l2, l3);
		if (l2 == NULL) {
			return INT64_C(0);
		}
		t0 = std_collections$len__string__AnyObject(l2);
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2227u))) {
		return INT64_C(0);
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$TupleType_t*) l0)->f_elements));
	return t0;
}

static void* vader_front_comptime$type_from_expr_safe(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_front_typecheck$TypedProgram_t*) ((vader_struct_vader_front_comptime$ComptimeContext_t*) l1)->f_typed)->f_resolved;
	l3 = vader_front_comptime$diag_sink();
	l2 = vader_front_typecheck$type_from_expr(l0, l2, l3);
	t0 = vader_front_comptime$is_resolved(l2);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_front_comptime$type_kind_label(void* l0) {
	vader_string_t l1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 2219u || ((vader_obj_header_t*) l0)->type_index == 2220u))) {
		l1 = 3549u;
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2209u)) {
		l1 = vader_front_comptime$type_kind_label(((vader_struct_vader_core_types$DistinctType_t*) l0)->f_backing);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2223u)) {
		l1 = 3766u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2210u)) {
		l1 = 2792u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2232u)) {
		l1 = 3999u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2208u)) {
		l1 = 2361u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2227u)) {
		l1 = 3926u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2211u)) {
		l1 = 2949u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2226u)) {
		l1 = 3916u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2228u)) {
		l1 = 3936u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2229u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2215u)) {
		vader_core_types$leaked_infer_var(l0);
		vader_unreachable("a no-return call returned");
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2222u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2233u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2214u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2212u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2213u)) {
		l1 = 4002u;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2217u)) {
		l1 = 4002u;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2207u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2346u;
	}
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$type_mismatch(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span;
	t0 = toolchain_diagnostics$comptime_error((uint8_t) 3, l2, l1);
	t1 = vader_front_comptime$fail(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$type_val(void* l0) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_front_comptime$TypeValue_t* _a0_obj = (vader_struct_vader_front_comptime$TypeValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$TypeValue_t));
	vader_obj_header_init(_a0_obj, 2398u);
	_a0_obj->f_value = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_front_comptime$type_variant_count(void* l0) {
	int64_t t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2232u)) {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_types$UnionType_t*) l0)->f_variants));
		return t0;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2210u))) {
		return INT64_C(0);
	}
	t0 = std_collections$len__string__i64(((vader_struct_vader_core_types$EnumType_t*) l0)->f_indices);
	return t0;
}

static void* vader_front_comptime$unary_bit_not(void* l0, void* l1) {
	int64_t l2;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	void* t2 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &t0, &t2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u))) {
		t0 = vader_front_comptime$unary_type_mismatch(l0, 2093u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
	l2 = vader_front_comptime$bit_not_i64(t1);
	l3 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
	t0 = vader_front_comptime$int_val_typed(l2, l3);
	t2 = vader_front_comptime$ok(t0);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$unary_neg(void* l0, void* l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	int64_t l4, l6;
	bool l5;
	vader_box_t l7 = vader_box_null();
	double l8;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t3 = NULL;
	double t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 3u };
	void* gc_roots[8] = { &l7, &l0, &l1, &t1, &t3, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2392u)) {
		t0 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_type_name;
		l3 = vader_front_comptime$result_type_name(t0, l2);
		l4 = vader_front_comptime$int_bits_of(l3);
		l5 = vader_core_types$is_unsigned_int_name(l3);
		l6 = ((vader_struct_vader_front_comptime$IntValue_t*) l1)->f_value;
		l7 = vader_support_integer$checked_negation(l4, l5, l6);
		t1 = vader_front_comptime$checked_result(((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_span, l7, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2391u))) {
		t1 = vader_front_comptime$unary_type_mismatch(l0, 1918u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_value;
	l8 = -(t2);
	l3 = ((vader_struct_vader_front_comptime$FloatValue_t*) l1)->f_type_name;
	t1 = vader_front_comptime$float_val_typed(l8, l3);
	t3 = vader_front_comptime$ok(t1);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$unary_not(void* l0, void* l1) {
	void* t0 = NULL;
	void* t2 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2382u))) {
		t0 = vader_front_comptime$unary_type_mismatch(l0, 1849u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = ((vader_struct_vader_front_comptime$BoolValue_t*) l1)->f_value;
	if (!(t1)) {
		t0 = (void*) &vader_data_42;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
		t2 = vader_front_comptime$ok(t0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = (void*) &vader_data_43;
	vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	t2 = vader_front_comptime$ok(t0);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$unary_type_mismatch(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_span;
	t0 = toolchain_diagnostics$comptime_error((uint8_t) 3, l2, l1);
	t1 = vader_front_comptime$fail(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$value_arguments(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	int64_t l4, l8, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	bool l13;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 13u, .natoms = 2u };
	void* gc_roots[16] = {
		&t0, &l0, &l1, &l2, &l3, &l5, &l6, &l7, &l12, &l14, &l15, &l16, &l17, &l18, &l10, &l11,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(471u, 0u, VADER_ARRAY_KIND_REF, 1859u);
	l3 = (void*) _a0_arr;
	l4 = INT64_C(0);
	l5 = l2;
	l6 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l5)->f_ekeys;
	l7 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l5)->f_evals;
	l8 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__vader_front_typecheck_StructFieldInfo_t*) l5)->f_size;
	while ((l8 < l9)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8];
		l10 = t0.payload.s;
		vader_array_t* _a2_slotarr = ((vader_array_t*) l7);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l8)
		l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l8);
		l11 = l10;
		l12 = l5;
		l13 = ((vader_struct_toolchain_ast$StructField_t*) ((vader_struct_vader_front_typecheck$StructFieldInfo_t*) l12)->f_decl)->f_variadic;
		l14 = vader_front_comptime$written_span(l0, l11, l4, l13);
		t1 = ((vader_struct_toolchain_ast$StructField_t*) ((vader_struct_vader_front_typecheck$StructFieldInfo_t*) l12)->f_decl)->f_variadic;
		if (!(t1)) {
			l4 = vader_chk_add(i64, l4, INT64_C(1));
		}
		l15 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_front_comptime$StructValue_t*) l1)->f_fields, l11);
		if (!(l15 == NULL)) {
			l17 = vader_front_comptime$literal_of(l15, l14);
			if (!(l17 == NULL)) {
				l16 = l17;
				vader_struct_toolchain_ast$CallArg_t* _a3_obj = (vader_struct_toolchain_ast$CallArg_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallArg_t));
				vader_obj_header_init(_a3_obj, 1859u);
				_a3_obj->f_span = l14;
				_a3_obj->f_id = INT64_C(0);
				_a3_obj->f_name = vader_box_string(1168u, l11);
				_a3_obj->f_value = l16;
				_a3_obj->f_spread = false;
				_a3_obj->f_comptime_body = vader_box_obj(0u, NULL).payload.obj;
				l18 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l3, l18);
			}
		}
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$variant_equality(void* l0, bool l1, uint8_t l2) {
	void* l3 = NULL;
	bool l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2 == INT32_C(0)) {
		t0 = vader_front_comptime$bool_value(l1);
		l3 = vader_front_comptime$ok(t0);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(1)) {
		t0 = vader_front_comptime$bool_value(!(l1));
		l3 = vader_front_comptime$ok(t0);
	} else {
		if (l2 == INT32_C(2)) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(3);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(4);
		}
		if (l4) {
			l4 = true;
		} else {
			l4 = l2 == INT32_C(5);
		}
		if (!(l4)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = vader_front_comptime$vm_required(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_span, 3505u);
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$variant_value(void* l0, vader_string_t l1, void* l2) {
	int64_t l3;
	vader_box_t l4 = vader_box_null();
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l4, &l0, &l2, &t0, &t1, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_vader_core_types$EnumType_t*) l0)->f_data == NULL)) {
		t0 = vader_front_comptime$vm_required(l2, 4241u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = std_collections$Map$std_core$Index$at__string__i64(((vader_struct_vader_core_types$EnumType_t*) l0)->f_indices, l1);
	if (l4.tag == 0u) {
		t0 = vader_front_comptime$vm_required(l2, 4005u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((int64_t) l4.payload.i);
	vader_struct_vader_front_comptime$EnumValue_t* _a0_obj = (vader_struct_vader_front_comptime$EnumValue_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EnumValue_t));
	vader_obj_header_init(_a0_obj, 2387u);
	_a0_obj->f_enum_type = l0;
	_a0_obj->f_variant = l1;
	_a0_obj->f_value = l3;
	t0 = (void*) _a0_obj;
	t1 = vader_front_comptime$ok(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_front_comptime$vm_required(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_diagnostics$comptime_error((uint8_t) 0, l0, l1);
	vader_struct_vader_front_comptime$EvalResult_t* _a0_obj = (vader_struct_vader_front_comptime$EvalResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_front_comptime$EvalResult_t));
	vader_obj_header_init(_a0_obj, 2388u);
	_a0_obj->f_value = vader_box_obj(0u, NULL).payload.obj;
	_a0_obj->f_diag = l2;
	_a0_obj->f_vm_required = true;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t vader_front_comptime$wrap_to_width(int64_t l0, vader_string_t l1) {
	void* l2;
	int64_t l3, l4;
	int64_t t0;
	bool t1;
	l2 = vader_support_integer$machine_integer_named(l1);
	if (l2 == NULL) {
		return l0;
	}
	t0 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_bits;
	if (t0 == INT64_C(64)) {
		return l0;
	}
	t1 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_is_signed;
	if (!(t1)) {
		l3 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_bits;
		l4 = vader_chk_sub(i64, (INT64_C(1) << (l3 & 63)), INT64_C(1));
		return (l0 & l4);
	}
	l3 = ((vader_struct_vader_support_integer$MachineInteger_t*) l2)->f_bits;
	t0 = vader_front_comptime$sign_extend(l0, l3);
	return t0;
}

static void* vader_front_comptime$written_span(void* l0, vader_string_t l1, int64_t l2, bool l3) {
	void* l4;
	if (l3) {
		return ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_span;
	}
	l4 = toolchain_ast$argument_named(l0, l1, l2);
	if (l4 == NULL) {
		return ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_span;
	}
	return VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4);
}
