#include "bootstrap.split.h"

static bool __lambda_toolchain_parser_5(void* l0);
static void* toolchain_parser$advance(void* l0);
static bool toolchain_parser$allows_bare_lambda(void* l0);
static bool toolchain_parser$allows_struct_lit(void* l0);
static void* toolchain_parser$argument_span(void* l0, void* l1, vader_box_t l2, void* l3);
static bool toolchain_parser$at_compiler_decorator(void* l0, uint8_t l1);
static bool toolchain_parser$at_comptime(void* l0);
static bool toolchain_parser$at_top_level_start(void* l0);
static int32_t toolchain_parser$bracket_step(uint8_t l0);
static bool toolchain_parser$check(void* l0, uint8_t l1);
static bool toolchain_parser$check_at(void* l0, uint8_t l1, int32_t l2);
static bool toolchain_parser$check_closing_angle(void* l0);
static void toolchain_parser$check_default_only(void* l0, void* l1, int32_t l2, bool l3);
static void toolchain_parser$check_variadic_field(void* l0, void* l1, bool l2);
static void* toolchain_parser$compound_op(uint8_t l0);
static void* toolchain_parser$comptime_argument(void* l0, void* l1, vader_box_t l2);
static void* toolchain_parser$consume_closing_angle(void* l0);
static bool toolchain_parser$continues_with_member(void* l0, void* l1);
static void* toolchain_parser$declared_binding(void* l0);
static vader_string_t toolchain_parser$decorator_argument_name(vader_string_t l0, int32_t l1);
static vader_string_t toolchain_parser$default_only_hint(uint8_t l0);
static vader_string_t toolchain_parser$describe_token(void* l0);
static void* toolchain_parser$desugar_comptime_const(void* l0, void* l1, uint8_t l2, void* l3, void* l4);
static bool toolchain_parser$ends_a_value(uint8_t l0);
static bool toolchain_parser$ends_its_line(void* l0, int32_t l1);
static void toolchain_parser$error(void* l0, uint8_t l1, void* l2, vader_string_t l3);
static void* toolchain_parser$expect(void* l0, uint8_t l1, vader_string_t l2);
static void toolchain_parser$expect_entry_end(void* l0, vader_string_t l1, int64_t l2);
static void toolchain_parser$expect_line_end(void* l0, vader_string_t l1, int64_t l2);
static void* toolchain_parser$expect_string_literal(void* l0, vader_string_t l1);
static void* toolchain_parser$field_value(void* l0, void* l1, bool l2);
static void* toolchain_parser$finish_clause(void* l0, void* l1, void* l2, void* l3);
static bool toolchain_parser$generic_use_follows(void* l0, int32_t l1);
static void* toolchain_parser$header_at(void* l0);
static void* toolchain_parser$header_of(vader_string_t l0, void* l1, void* l2);
static void* toolchain_parser$ident_expr(void* l0, vader_string_t l1);
static void* toolchain_parser$infix_for(uint8_t l0);
static void* toolchain_parser$intrinsic_name_token(void* l0);
static bool toolchain_parser$is_angle_scan_bailout(uint8_t l0);
static vader_string_t toolchain_parser$is_binding_hint(void* l0, vader_string_t l1, bool l2);
static bool toolchain_parser$is_block_tail(void* l0);
static bool toolchain_parser$is_impl_decl(void* l0);
static bool toolchain_parser$is_literal_start(void* l0);
static bool toolchain_parser$is_match_decorator(vader_string_t l0);
static bool toolchain_parser$is_module_segment_continue(uint32_t l0);
static bool toolchain_parser$is_module_segment_start(uint32_t l0);
static bool toolchain_parser$is_number_token(void* l0);
static bool toolchain_parser$is_valid_module_name(vader_string_t l0);
static bool toolchain_parser$is_version_char(uint32_t l0);
static bool toolchain_parser$is_wit_word(vader_string_t l0);
static bool toolchain_parser$is_wit_word_part(vader_string_t l0);
static uint8_t toolchain_parser$kind_after_bracket_group(void* l0);
static void* toolchain_parser$lift_trailing_return(void* l0);
static bool toolchain_parser$looks_like_for_destructure(void* l0);
static void* toolchain_parser$mark(void* l0);
static void* toolchain_parser$match_kind(void* l0, uint8_t l1);
static void* toolchain_parser$match_or_peek(void* l0, uint8_t l1);
static void* toolchain_parser$match_scrutinee(void* l0, void* l1);
static void* toolchain_parser$missing_trait_name(void* l0);
static void* toolchain_parser$module_decorators(void* l0);
static void toolchain_parser$name_fallback(void* l0, void* l1);
static vader_string_t toolchain_parser$named_at_its_end(void* l0, void* l1);
static void* toolchain_parser$no_infix(void);
static void* toolchain_parser$number_literal(void* l0, void* l1, bool l2);
static void* toolchain_parser$opening_tokens(vader_string_t l0, vader_string_t l1);
static bool toolchain_parser$opens_array_suffix(void* l0);
static bool toolchain_parser$opens_pattern_lambda(void* l0);
static bool toolchain_parser$opens_variadic_field(void* l0);
static void* toolchain_parser$parse_angle_type_params(void* l0);
static void* toolchain_parser$parse_any_let(void* l0);
static void* toolchain_parser$parse_arguments(void* l0, bool l1);
static void* toolchain_parser$parse_arm_body(void* l0);
static void* toolchain_parser$parse_assert_decl(void* l0);
static void* toolchain_parser$parse_assign_target(void* l0);
static void* toolchain_parser$parse_block(void* l0);
static void* toolchain_parser$parse_bracket_primary(void* l0);
static void* toolchain_parser$parse_break(void* l0);
static void* toolchain_parser$parse_call_args(void* l0);
static void* toolchain_parser$parse_const_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_continue(void* l0);
static void* toolchain_parser$parse_decl(void* l0);
static void* toolchain_parser$parse_decorated_decl(void* l0, void* l1, uint8_t l2);
static void* toolchain_parser$parse_decorator(void* l0);
static void* toolchain_parser$parse_decorator_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_decorators(void* l0);
static void* toolchain_parser$parse_defer(void* l0);
static void* toolchain_parser$parse_destructure_assign(void* l0);
static void* toolchain_parser$parse_enum_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_expr(void* l0, int32_t l1);
static void* toolchain_parser$parse_fallback_body(void* l0);
static void* toolchain_parser$parse_fallback_chain(void* l0, void* l1);
static void* toolchain_parser$parse_fallback_clause(void* l0);
static void* toolchain_parser$parse_fn_body_tail(void* l0);
static void* toolchain_parser$parse_fn_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_fn_decl_inside_trait(void* l0);
static void* toolchain_parser$parse_fn_or_alias(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_fn_signature_params(void* l0);
static void* toolchain_parser$parse_fn_type(void* l0);
static void* toolchain_parser$parse_for(void* l0, vader_box_t l1, bool l2);
static void* toolchain_parser$parse_generic_use(void* l0, void* l1);
static void* toolchain_parser$parse_ident_or_struct_lit(void* l0);
static void* toolchain_parser$parse_if_expr(void* l0);
static void* toolchain_parser$parse_impl_decl(void* l0, void* l1);
static void* toolchain_parser$parse_import_decl(void* l0, void* l1);
static void* toolchain_parser$parse_import_name_list_rest(void* l0);
static void* toolchain_parser$parse_lambda(void* l0);
static void* toolchain_parser$parse_lambda_of_one_param(void* l0, void* l1);
static void* toolchain_parser$parse_lambda_without_fn(void* l0);
static void* toolchain_parser$parse_let(void* l0);
static void* toolchain_parser$parse_let_binding(void* l0);
static void* toolchain_parser$parse_lexed(void* l0, bool l1);
static void* toolchain_parser$parse_lhs_generic_alias_decl(void* l0, void* l1, uint8_t l2);
static void* toolchain_parser$parse_match_arm(void* l0);
static void* toolchain_parser$parse_match_declaration(void* l0);
static void* toolchain_parser$parse_match_expr(void* l0, bool l1, bool l2, void* l3);
static void* toolchain_parser$parse_named_decl(void* l0, void* l1, uint8_t l2);
static void* toolchain_parser$parse_named_import_decl(void* l0, void* l1, void* l2);
static void* toolchain_parser$parse_named_type(void* l0);
static void* toolchain_parser$parse_optional_module_decl(void* l0, void* l1);
static void* toolchain_parser$parse_paren(void* l0);
static void* toolchain_parser$parse_pattern(void* l0);
static void* toolchain_parser$parse_postfix(void* l0, void* l1, void* l2);
static void* toolchain_parser$parse_prefix(void* l0);
static void* toolchain_parser$parse_program(void* l0);
static void* toolchain_parser$parse_range_bound(void* l0);
static void* toolchain_parser$parse_range_type(void* l0);
static void* toolchain_parser$parse_return(void* l0);
static void* toolchain_parser$parse_sam_arrow_member(void* l0);
static void* toolchain_parser$parse_sam_block_member(void* l0);
static void* toolchain_parser$parse_seq_item(void* l0);
static void* toolchain_parser$parse_seq_lit(void* l0);
static void* toolchain_parser$parse_single_param_lambda_tail(void* l0, void* l1);
static void* toolchain_parser$parse_stmt(void* l0);
static void* toolchain_parser$parse_string_lit(void* l0);
static void* toolchain_parser$parse_struct_body(void* l0, void* l1, uint8_t l2, void* l3, void* l4, void* l5);
static void* toolchain_parser$parse_struct_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_struct_lit_fields(void* l0);
static void* toolchain_parser$parse_struct_pattern(void* l0);
static void* toolchain_parser$parse_struct_spread(void* l0, void* l1, int64_t l2);
static void* toolchain_parser$parse_trait_decl(void* l0, void* l1, uint8_t l2, void* l3);
static void* toolchain_parser$parse_tuple_binding(void* l0);
static void* toolchain_parser$parse_tuple_let(void* l0);
static void* toolchain_parser$parse_type(void* l0);
static void* toolchain_parser$parse_type_intersection(void* l0);
static void* toolchain_parser$parse_type_list_until_angle(void* l0);
static void* toolchain_parser$parse_type_postfix(void* l0);
static void* toolchain_parser$parse_type_primary(void* l0);
static void* toolchain_parser$parse_typed_const_decl(void* l0, void* l1, uint8_t l2);
static void* toolchain_parser$parse_typed_let(void* l0);
static void* toolchain_parser$parse_yield(void* l0);
static int64_t toolchain_parser$past_decorator(void* l0, int64_t l1);
static int64_t toolchain_parser$past_decorator_lines(void* l0, int64_t l1);
static void* toolchain_parser$peek(void* l0);
static void* toolchain_parser$peek_at(void* l0, int32_t l1);
static bool toolchain_parser$peek_is_classic_impl_body(void* l0);
static bool toolchain_parser$peek_is_lhs_generic_alias_head(void* l0);
static bool toolchain_parser$peek_lambda_without_fn(void* l0);
static vader_box_t toolchain_parser$place_text(void* l0);
static int32_t toolchain_parser$postfix_bp(uint8_t l0);
static void toolchain_parser$read_default_only(void* l0, uint8_t l1, int32_t l2, void* l3);
static bool toolchain_parser$refuses_assignment_after_else(void* l0, void* l1);
static void toolchain_parser$reject_alternative_bindings(void* l0, void* l1);
static void toolchain_parser$reject_as_binder(void* l0, uint8_t l1, void* l2);
static void toolchain_parser$reject_destructured_parameters(void* l0, void* l1);
static void toolchain_parser$reject_lambda_parameter_extras(void* l0, void* l1);
static void toolchain_parser$reject_mixed_entries(void* l0, void* l1);
static void toolchain_parser$reject_removed_const(void* l0);
static void toolchain_parser$reject_trait_member_defaults(void* l0, void* l1);
static void* toolchain_parser$reject_tuple_pattern(void* l0);
static void toolchain_parser$report_nesting_too_deep(void* l0, vader_string_t l1);
static void toolchain_parser$rewind(void* l0, void* l1);
static bool toolchain_parser$scan_angle_generic(void* l0, int32_t l1);
static void toolchain_parser$set_decl_doc(void* l0, void* l1);
static void toolchain_parser$skip_member_separator(void* l0, int64_t l1);
static void toolchain_parser$skip_newlines(void* l0);
static void* toolchain_parser$span_of(void* l0, void* l1, void* l2);
static bool toolchain_parser$starts_let(void* l0);
static vader_box_t toolchain_parser$static_assert_message(void* l0, void* l1);
static uint8_t toolchain_parser$suffix_kind(void* l0);
static int64_t toolchain_parser$suffix_length(void* l0);
static void toolchain_parser$sync_to_top_level(void* l0);
static void* toolchain_parser$take_doc(void* l0);
static void* toolchain_parser$through_comptime_helper(void* l0, void* l1, uint8_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7);
static void toolchain_parser$walk_assign_target(void* l0, void* l1);
static void toolchain_parser$walk_block(void* l0, void* l1);
static void toolchain_parser$walk_branch_body(void* l0, void* l1);
static void toolchain_parser$walk_decl(void* l0, void* l1);
static void toolchain_parser$walk_decorator(void* l0, void* l1);
static void toolchain_parser$walk_expr(void* l0, void* l1);
static void toolchain_parser$walk_fn_decl(void* l0, void* l1);
static void toolchain_parser$walk_fn_param(void* l0, void* l1);
static void toolchain_parser$walk_for_form(void* l0, void* l1);
static void toolchain_parser$walk_import_binding(void* l0, void* l1);
static void toolchain_parser$walk_let_binding(void* l0, void* l1);
static void toolchain_parser$walk_pattern(void* l0, void* l1);
static void toolchain_parser$walk_stmt(void* l0, void* l1);
static void toolchain_parser$walk_struct_lit_items(void* l0, void* l1);
static void toolchain_parser$walk_type_param(void* l0, void* l1);
static void* toolchain_parser$wrap_as_block(void* l0);

vader_box_t vader_fn_tramp___lambda_toolchain_parser_4(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_string(1153u, __lambda_toolchain_parser_4(a0.payload.s));
}

vader_fn_t vader_fn_static___lambda_toolchain_parser_4 = VADER_STATIC_FN(1008u, &vader_fn_tramp___lambda_toolchain_parser_4);

vader_box_t vader_fn_tramp___lambda_toolchain_parser_6(void* env, vader_box_t a0) {
	(void) env;
	return vader_box_string(1153u, __lambda_toolchain_parser_6(a0.payload.s));
}

vader_fn_t vader_fn_static___lambda_toolchain_parser_6 = VADER_STATIC_FN(1008u, &vader_fn_tramp___lambda_toolchain_parser_6);

vader_box_t vader_fn_lift___lambda_toolchain_parser_0(void* env, vader_box_t a0) {
	return vader_box_string(1153u, __lambda_toolchain_parser_0(env, a0.payload.s));
}

vader_box_t vader_fn_lift___lambda_toolchain_parser_2(void* env, vader_box_t a0) {
	return vader_box_string(1153u, __lambda_toolchain_parser_2(env, a0.payload.s));
}

vader_string_t __lambda_toolchain_parser_0(void* l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = toolchain_parser$is_binding_hint(((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) ((vader_struct___lambda_env_toolchain_parser_1_t*) l0)->f_cap_0.payload.obj)->f_value, l1, true);
	return t0;
}

vader_string_t __lambda_toolchain_parser_2(void* l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = toolchain_parser$is_binding_hint(((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) ((vader_struct___lambda_env_toolchain_parser_3_t*) l0)->f_cap_0.payload.obj)->f_value, l1, false);
	return t0;
}

vader_string_t __lambda_toolchain_parser_4(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_3(3414u, l0, 92u);
	return t0;
}

static bool __lambda_toolchain_parser_5(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_positional(l0);
	return !(t0);
}

vader_string_t __lambda_toolchain_parser_6(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_3(3415u, l0, 92u);
	return t0;
}

static void* toolchain_parser$advance(void* l0) {
	void* l1;
	int32_t l2, l3;
	int64_t t0;
	int32_t t1;
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half == NULL) {
		l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
		l3 = vader_chk_sub(i32, ((int32_t) (int64_t) t0), INT32_C(1));
		if ((l2 < l3)) {
			t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
			l2 = vader_chk_add(i32, t1, INT32_C(1));
			((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos = l2;
		}
	} else {
		VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half);
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half = vader_box_obj(0u, NULL).payload.obj;
		VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
	}
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	l3 = toolchain_parser$bracket_step(((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind);
	l2 = vader_chk_add(i32, l2, l3);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth = l2;
	return l1;
}

static bool toolchain_parser$allows_bare_lambda(void* l0) {
	int32_t l1, l2;
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_bare_lambda_at;
	return l1 != l2;
}

static bool toolchain_parser$allows_struct_lit(void* l0) {
	int32_t l1, l2;
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at;
	return l1 != l2;
}

static void* toolchain_parser$argument_span(void* l0, void* l1, vader_box_t l2, void* l3) {
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2.tag == 0u)) {
		l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t0 = toolchain_parser$span_of(l0, l1, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l3); vader_gc_top = gc_frame.prev; return __vret; }
}

void toolchain_parser$assign_program_ids(void* l0, void* l1) {
	int64_t l2, l5;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$Program_t*) l0)->f_id = l2;
	l3 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_module;
	if (!(l3 == NULL)) {
		l4 = l3;
		l2 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ModuleDecl_t*) l4)->f_id = l2;
		l3 = ((vader_struct_toolchain_ast$ModuleDecl_t*) l3)->f_decorators;
		l2 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l2)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			toolchain_parser$walk_decorator(t0, l1);
			l5 = (l5 + INT64_C(1));
		}
	}
	l3 = ((vader_struct_toolchain_ast$Program_t*) l0)->f_decls;
	l2 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		toolchain_parser$walk_decl(t0, l1);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool toolchain_parser$at_compiler_decorator(void* l0, uint8_t l1) {
	bool l2;
	bool t0;
	void* t1;
	vader_string_t t2;
	vader_box_t t3;
	t0 = toolchain_parser$check(l0, (uint8_t) 77);
	if (t0) {
		l2 = toolchain_parser$check_at(l0, (uint8_t) 2, INT32_C(1));
	} else {
		l2 = false;
	}
	if (l2) {
		t1 = toolchain_parser$peek_at(l0, INT32_C(1));
		t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
		t3 = toolchain_ast$compiler_decorator_named(t2);
		return vader_box_eq(t3, vader_box_i32(1120u, (int32_t)(uint32_t) l1));
	}
	return false;
}

static bool toolchain_parser$at_comptime(void* l0) {
	bool t0;
	t0 = toolchain_parser$at_compiler_decorator(l0, (uint8_t) 9);
	return t0;
}

static bool toolchain_parser$at_top_level_start(void* l0) {
	void* l1;
	void* l2;
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(28)) {
		return true;
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(30)) {
		return true;
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(2)) {
		l2 = toolchain_parser$peek_at(l0, INT32_C(1));
		if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind == INT32_C(70)) {
			return true;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind == INT32_C(14)) {
			return true;
		}
	}
	if (!(((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(77))) {
		return false;
	}
	return true;
}

static int32_t toolchain_parser$bracket_step(uint8_t l0) {
	if (l0 == INT32_C(78)) {
		return INT32_C(1);
	}
	if (l0 == INT32_C(80)) {
		return INT32_C(1);
	}
	if (l0 == INT32_C(82)) {
		return INT32_C(1);
	}
	if (l0 == INT32_C(9)) {
		return INT32_C(1);
	}
	if (l0 == INT32_C(79)) {
		return INT32_C(-1);
	}
	if (l0 == INT32_C(81)) {
		return INT32_C(-1);
	}
	if (l0 == INT32_C(83)) {
		return INT32_C(-1);
	}
	if (!(l0 == INT32_C(10))) {
		return INT32_C(0);
	}
	return INT32_C(-1);
}

static bool toolchain_parser$check(void* l0, uint8_t l1) {
	void* t0;
	t0 = toolchain_parser$peek(l0);
	return ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == l1;
}

static bool toolchain_parser$check_at(void* l0, uint8_t l1, int32_t l2) {
	void* t0;
	t0 = toolchain_parser$peek_at(l0, l2);
	return ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == l1;
}

static bool toolchain_parser$check_closing_angle(void* l0) {
	uint8_t l1;
	void* t0;
	if (!(((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half == NULL)) {
		return true;
	}
	t0 = toolchain_parser$peek(l0);
	l1 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
	if (l1 == INT32_C(54)) {
		return true;
	}
	return l1 == INT32_C(49);
}

static void toolchain_parser$check_default_only(void* l0, void* l1, int32_t l2, bool l3) {
	uint8_t l4;
	void* l5 = NULL;
	int32_t l6;
	vader_box_t l7 = vader_box_null();
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &l7, &l0, &l1, &l5, &t0, &l8, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1877u)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l3) {
		l5 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		l6 = vader_chk_add(i32, l2, INT32_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l6)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l6);
		t1 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_text;
		l7 = toolchain_ast$intrinsic_named(t1);
		if (l7.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l4 = ((uint8_t) l7.payload.i);
		l5 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
		l8 = toolchain_parser$default_only_hint(l4);
		toolchain_parser$error(l0, (uint8_t) 27, l5, l8);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$check_variadic_field(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2) {
		if ((((vader_struct_toolchain_ast$StructField_t*) l1)->f_ty != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$StructField_t*) l1)->f_ty)->type_index == 1825u)) {
			if (((vader_struct_toolchain_ast$StructField_t*) l1)->f_default == NULL) {
				t0 = toolchain_parser$check(l0, (uint8_t) 83);
				if (!(t0)) {
					l3 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_span;
					l4 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_name;
					l5 = concat_3(1933u, l4, 1533u);
					toolchain_parser$error(l0, (uint8_t) 25, l3, l5);
				}
			} else {
				l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$StructField_t*) l1)->f_default);
				l4 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_name;
				l5 = concat_3(1933u, l4, 1602u);
				toolchain_parser$error(l0, (uint8_t) 25, l3, l5);
			}
		} else {
			l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$BinaryExpr_t, f_span, ((vader_struct_toolchain_ast$StructField_t*) l1)->f_ty);
			l4 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_name;
			l4 = concat_3(1933u, l4, 1606u);
			toolchain_parser$error(l0, (uint8_t) 25, l3, l4);
		}
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_span;
	toolchain_parser$error(l0, (uint8_t) 25, l3, 3503u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* toolchain_parser$compound_op(uint8_t l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(62)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a0_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a0_obj, 1946u);
		_a0_obj->f_matched = true;
		_a0_obj->f_op = (uint8_t) 0;
		l1 = (void*) _a0_obj;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(63)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a1_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a1_obj, 1946u);
		_a1_obj->f_matched = true;
		_a1_obj->f_op = (uint8_t) 1;
		l1 = (void*) _a1_obj;
	} else if (l0 == INT32_C(64)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a2_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a2_obj, 1946u);
		_a2_obj->f_matched = true;
		_a2_obj->f_op = (uint8_t) 2;
		l1 = (void*) _a2_obj;
	} else if (l0 == INT32_C(65)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a3_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a3_obj, 1946u);
		_a3_obj->f_matched = true;
		_a3_obj->f_op = (uint8_t) 3;
		l1 = (void*) _a3_obj;
	} else if (l0 == INT32_C(66)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a4_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a4_obj, 1946u);
		_a4_obj->f_matched = true;
		_a4_obj->f_op = (uint8_t) 4;
		l1 = (void*) _a4_obj;
	} else if (l0 == INT32_C(67)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a5_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a5_obj, 1946u);
		_a5_obj->f_matched = true;
		_a5_obj->f_op = (uint8_t) 23;
		l1 = (void*) _a5_obj;
	} else if (l0 == INT32_C(68)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a6_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a6_obj, 1946u);
		_a6_obj->f_matched = true;
		_a6_obj->f_op = (uint8_t) 24;
		l1 = (void*) _a6_obj;
	} else if (l0 == INT32_C(69)) {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a7_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a7_obj, 1946u);
		_a7_obj->f_matched = true;
		_a7_obj->f_op = (uint8_t) 25;
		l1 = (void*) _a7_obj;
	} else {
		vader_struct_toolchain_parser$CompoundOpResult_t* _a8_obj = (vader_struct_toolchain_parser$CompoundOpResult_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CompoundOpResult_t));
		vader_obj_header_init(_a8_obj, 1946u);
		_a8_obj->f_matched = false;
		_a8_obj->f_op = (uint8_t) 0;
		l1 = (void*) _a8_obj;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$comptime_argument(void* l0, void* l1, vader_box_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	vader_string_t l6 = 0;
	int32_t l7;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &l2, &l0, &l1, &l3, &l4, &l5, &l8, &t2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$advance(l0);
	l4 = toolchain_parser$advance(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 82);
	if (t0) {
		l5 = toolchain_parser$parse_block(l0);
	} else {
		l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
	}
	l3 = toolchain_parser$span_of(l0, l3, l4);
	l6 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span)->f_start)->f_file;
	l7 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_computed_arguments;
	l6 = toolchain_parser$decorator_argument_name(l6, l7);
	t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_computed_arguments;
	l7 = vader_chk_add(i32, t1, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_computed_arguments = l7;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l8 = (void*) _a0_arr;
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
	l4 = toolchain_parser$through_comptime_helper(l0, l8, (uint8_t) 1, l6, l4, vader_box_obj(0u, NULL).payload.obj, l5, l3);
	((vader_struct_toolchain_ast$ConstDecl_t*) l4)->f_comptime_synthetic = true;
	vader_array_push_ref((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls, l4);
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l4 = toolchain_parser$span_of(l0, l1, l4);
	l3 = toolchain_parser$ident_expr(l3, l6);
	vader_struct_toolchain_ast$CallArg_t* _a1_obj = (vader_struct_toolchain_ast$CallArg_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallArg_t));
	vader_obj_header_init(_a1_obj, 1832u);
	_a1_obj->f_span = l4;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_name = l2;
	_a1_obj->f_value = l3;
	_a1_obj->f_spread = false;
	_a1_obj->f_comptime_body = l5;
	t2 = (void*) _a1_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$consume_closing_angle(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l7 = NULL;
	int32_t l3, l4;
	vader_string_t l5 = 0;
	int64_t l6;
	int64_t t0;
	int32_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l7, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half;
	if (!(l1 == NULL)) {
		VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half);
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half = vader_box_obj(0u, NULL).payload.obj;
		VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
		l2 = l1;
		VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half);
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half = l2;
		VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_at = l3;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(54)) {
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
		l4 = vader_chk_sub(i32, ((int32_t) (int64_t) t0), INT32_C(1));
		if ((l3 < l4)) {
			t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
			l3 = vader_chk_add(i32, t1, INT32_C(1));
			((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos = l3;
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(49))) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start)->f_file;
	t0 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start)->f_offset;
	l6 = vader_chk_add(i64, t0, INT64_C(1));
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start)->f_line;
	t1 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start)->f_column;
	l4 = vader_chk_add(i32, t1, INT32_C(1));
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = l5;
	_a0_obj->f_offset = l6;
	_a0_obj->f_line = l3;
	_a0_obj->f_column = l4;
	l2 = (void*) _a0_obj;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	_a1_obj->f_end = l2;
	l7 = (void*) _a1_obj;
	vader_struct_toolchain_lexer$Token_t* _a2_obj = (vader_struct_toolchain_lexer$Token_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_lexer$Token_t));
	vader_obj_header_init(_a2_obj, 1940u);
	_a2_obj->f_kind = (uint8_t) 54;
	_a2_obj->f_text = 715u;
	_a2_obj->f_span = l7;
	_a2_obj->f_value = vader_box_obj(0u, NULL);
	l7 = (void*) _a2_obj;
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a3_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a3_obj, 1976u);
	_a3_obj->f_start = l2;
	_a3_obj->f_end = l1;
	l1 = (void*) _a3_obj;
	vader_struct_toolchain_lexer$Token_t* _a4_obj = (vader_struct_toolchain_lexer$Token_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_lexer$Token_t));
	vader_obj_header_init(_a4_obj, 1940u);
	_a4_obj->f_kind = (uint8_t) 54;
	_a4_obj->f_text = 715u;
	_a4_obj->f_span = l1;
	_a4_obj->f_value = vader_box_obj(0u, NULL);
	l1 = (void*) _a4_obj;
	VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half = l1;
	VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
	l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l4 = vader_chk_sub(i32, ((int32_t) (int64_t) t0), INT32_C(1));
	if ((l3 < l4)) {
		t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		l3 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos = l3;
	}
	VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half = l7;
	VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
	l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_at = l3;
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$continues_with_member(void* l0, void* l1) {
	bool l2;
	int32_t l3, l4;
	void* t0;
	bool t1;
	t0 = toolchain_parser$peek_at(l0, INT32_C(1));
	if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(85)) {
		t0 = toolchain_parser$peek_at(l0, INT32_C(2));
		l2 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(2);
	} else {
		l2 = false;
	}
	if (l2) {
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
		l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_dot_continuation_at;
		l2 = l3 != l4;
	} else {
		l2 = false;
	}
	if (l2) {
		t1 = toolchain_parser$is_block_tail(l1);
		return !(t1);
	}
	return false;
}

static void* toolchain_parser$declared_binding(void* l0) {
	void* l1;
	if (l0 == NULL) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	l1 = ((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_binding;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1902u))) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	return l1;
}

static vader_string_t toolchain_parser$decorator_argument_name(vader_string_t l0, int32_t l1) {
	void* l2 = NULL;
	void* l8 = NULL;
	void* l16 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l11 = 0;
	vader_string_t l19 = 0;
	int64_t l4, l5, l9, l13, l17, l20;
	uint8_t l6;
	uint32_t l7, l14;
	uint64_t l10, l18;
	uint32_t l12;
	bool l15;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	int64_t t3;
	uint32_t t4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 5u };
	void* gc_roots[9] = { &l2, &l8, &l16, &t0, &l0, &l3, &l11, &l19, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l2 = (void*) _a1_obj;
	t1 = std_path$to_path(l0);
	l3 = std_path$name(t1);
	l4 = INT64_C(0);
	for (;;) {
		l5 = (int64_t) vader_string_byte_len(l3);
		if ((l4 < l5)) {
			l6 = vader_string_byte_at(l3, (size_t) l4);
			if ((l6 < INT32_C(128))) {
				l4 = vader_chk_add(i64, l4, INT64_C(1));
				l7 = ((uint32_t) (uint8_t) l6);
				t2 = std_char$is_alphanumeric(l7);
				if (t2) {
					std_string__builder$append_char(l2, l7);
				} else if (l7 == 95u) {
					std_string__builder$append(l2, 1408u);
				} else {
					l8 = (void*) vader_buffer_new((size_t) INT64_C(22));
					l9 = INT64_C(0);
					l9 = std_core$write_string_at(l8, l9, 1395u);
					t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) l7));
					l10 = (uint64_t) (int64_t) t3;
					l9 = std_core$write_unsigned(l8, l9, l10);
					l9 = std_core$write_string_at(l8, l9, 1395u);
					l11 = std_core$finish_buffer(l8, l9);
					std_string__builder$append(l2, l11);
				}
				VADER_POLL()
				continue;
			}
			std_core$decode_tail(l3, l6, l4, &t4, &t3);
			l20 = t3;
			l12 = t4;
			l13 = l20;
			l4 = vader_chk_add(i64, l4, l13);
			if ((l12 > INT32_C(55295))) {
				if ((l12 < INT32_C(57344))) {
					l15 = true;
				} else {
					l15 = (l12 > INT32_C(1114111));
				}
				if (l15) {
					vader_host_std_core$Runtime$panic(4243u);
					vader_unreachable("a no-return call returned");
				}
			}
			l14 = ((uint32_t) (uint32_t) l12);
			t2 = std_char$is_alphanumeric(l14);
			if (t2) {
				std_string__builder$append_char(l2, l14);
			} else if (l14 == 95u) {
				std_string__builder$append(l2, 1408u);
			} else {
				l16 = (void*) vader_buffer_new((size_t) INT64_C(22));
				l17 = INT64_C(0);
				l17 = std_core$write_string_at(l16, l17, 1395u);
				t3 = ((int64_t) (uint32_t) ((int32_t) (uint32_t) l14));
				l18 = (uint64_t) (int64_t) t3;
				l17 = std_core$write_unsigned(l16, l17, l18);
				l17 = std_core$write_string_at(l16, l17, 1395u);
				l19 = std_core$finish_buffer(l16, l17);
				std_string__builder$append(l2, l19);
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = std_string__builder$StringBuilder$std_core$Display$to_string(l2);
	l4 = (int64_t) vader_string_byte_len(l3);
	l2 = (void*) vader_buffer_new((size_t) (INT64_C(42) + l4));
	l4 = INT64_C(0);
	l4 = std_core$write_string_at(l2, l4, 1426u);
	l4 = std_core$write_string_at(l2, l4, l3);
	l4 = std_core$write_string_at(l2, l4, 1395u);
	l5 = ((int64_t) (int32_t) l1);
	l4 = std_core$write_int(l2, l4, l5);
	t1 = std_core$finish_buffer(l2, l4);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_parser$default_only_hint(uint8_t l0) {
	void* l1 = NULL;
	int64_t l2;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l1, &t0, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) &vader_data_49;
	l2 = ((int64_t) (uint8_t) l0);
	vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
	l3 = ((vader_struct_toolchain_ast$IntrinsicInfo_t*) t0)->f_default_form;
	t1 = concat_3(4346u, l3, 1468u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_parser$describe_token(void* l0) {
	vader_string_t l1 = 0;
	bool l2;
	vader_string_t t0 = 0;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(2)) {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_text;
		t0 = concat_3(1468u, l1, 1468u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(3)) {
		l2 = true;
	} else {
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(4);
	}
	if (l2) {
		t0 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_text;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(1)) {
		{ vader_gc_top = gc_frame.prev; return 3431u; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(0)) {
		{ vader_gc_top = gc_frame.prev; return 2799u; }
	}
	t0 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_text;
	t1 = std_core$is_empty_1(t0);
	if (!(t1)) {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_text;
		t0 = concat_3(1468u, l1, 1468u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_lexer$TokenKind$std_core$Display$to_string(((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$desugar_comptime_const(void* l0, void* l1, uint8_t l2, void* l3, void* l4) {
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l8 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l5, &l6, &l7, &t1, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = toolchain_parser$advance(l0);
	l6 = toolchain_parser$advance(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 82);
	if (t0) {
		l7 = toolchain_parser$parse_block(l0);
	} else {
		l7 = toolchain_parser$parse_expr(l0, INT32_C(0));
	}
	l5 = toolchain_parser$span_of(l0, l5, l6);
	l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l6 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	t1 = toolchain_parser$through_comptime_helper(l0, l1, l2, l8, l6, l4, l7, l5);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$ends_a_value(uint8_t l0) {
	bool l1;
	int32_t t0;
	t0 = toolchain_parser$bracket_step(l0);
	if ((t0 < INT32_C(0))) {
		l1 = true;
	} else {
		l1 = l0 == INT32_C(84);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(0);
}

static bool toolchain_parser$ends_its_line(void* l0, int32_t l1) {
	void* l2;
	int32_t l3, l4;
	void* t0;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
	l3 = vader_chk_add(i32, l1, INT32_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span)->f_start)->f_line;
	vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
	t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
	l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span)->f_end)->f_line;
	return (l3 > l4);
}

static void toolchain_parser$error(void* l0, uint8_t l1, void* l2, vader_string_t l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_depth_exceeded;
	if (!(t0)) {
		l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors;
		l5 = toolchain_diagnostics$parser_error(l1, l2, l3);
		vader_array_push_ref((vader_array_t*) l4, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* toolchain_parser$expect(void* l0, uint8_t l1, vader_string_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l3, &l4, &t1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, l1);
	if (!(t0)) {
		l3 = toolchain_parser$peek(l0);
		l4 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
		l5 = toolchain_parser$describe_token(l3);
		l5 = concat_5(2842u, l2, 69u, l5, 449u);
		toolchain_parser$error(l0, (uint8_t) 1, l4, l5);
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$advance(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_parser$expect_entry_end(void* l0, vader_string_t l1, int64_t l2) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 84);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	toolchain_parser$expect_line_end(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$expect_line_end(void* l0, vader_string_t l1, int64_t l2) {
	int32_t l3;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	int32_t t3;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l4, &l5, &t2, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 83);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 0);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
	if ((t1 > l2)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 1);
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t2 = toolchain_parser$peek_at(l0, INT32_C(-1));
	if (((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(1)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	t3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	l3 = vader_chk_sub(i32, t3, INT32_C(1));
	t0 = toolchain_parser$ends_its_line(l0, l3);
	if (!(t0)) {
		l4 = toolchain_parser$peek(l0);
		l5 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
		l6 = toolchain_parser$describe_token(l4);
		l6 = concat_4(l1, 172u, l6, 449u);
		toolchain_parser$error(l0, (uint8_t) 9, l5, l6);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* toolchain_parser$expect_string_literal(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	vader_string_t l4 = 0;
	vader_string_t l7 = 0;
	vader_box_t l6 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[10] = { &l6, &l0, &l2, &l3, &l5, &l8, &t1, &l1, &l4, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 6);
	if (!(t0)) {
		l2 = toolchain_parser$peek(l0);
		l3 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
		l4 = toolchain_parser$describe_token(l2);
		l4 = concat_5(2842u, l1, 69u, l4, 449u);
		toolchain_parser$error(l0, (uint8_t) 1, l3, l4);
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
		vader_struct_toolchain_parser$StringLitInfo_t* _a0_obj = (vader_struct_toolchain_parser$StringLitInfo_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$StringLitInfo_t));
		vader_obj_header_init(_a0_obj, 1955u);
		_a0_obj->f_text = 0u;
		_a0_obj->f_span = l2;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_parser$advance(l0);
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1808u);
	_a2_obj->f_parts = t1;
	l3 = (void*) _a2_obj;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 8);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l5 = toolchain_parser$advance(l0);
			if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(7)) {
				l6 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_value;
				if (l6.tag == 1153u) {
					l4 = l6.payload.s;
					std_string__builder$append(l3, l4);
				} else {
					l7 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
					std_string__builder$append(l3, l7);
				}
			}
			if (!(((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(9))) {
				VADER_POLL()
				continue;
			}
			l8 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_span;
			toolchain_parser$error(l0, (uint8_t) 0, l8, 3184u);
			for (;;) {
				t0 = toolchain_parser$check(l0, (uint8_t) 10);
				if (!(t0)) {
					t0 = toolchain_parser$check(l0, (uint8_t) 0);
					if (t0) break;
					toolchain_parser$advance(l0);
					continue;
				}
				break;
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	l5 = toolchain_parser$match_or_peek(l0, (uint8_t) 8);
	l4 = std_string__builder$StringBuilder$std_core$Display$to_string(l3);
	l2 = toolchain_parser$span_of(l0, l2, l5);
	vader_struct_toolchain_parser$StringLitInfo_t* _a3_obj = (vader_struct_toolchain_parser$StringLitInfo_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$StringLitInfo_t));
	vader_obj_header_init(_a3_obj, 1955u);
	_a3_obj->f_text = l4;
	_a3_obj->f_span = l2;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$field_value(void* l0, void* l1, bool l2) {
	void* l3 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l3, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2)) {
		toolchain_parser$expect(l0, (uint8_t) 61, 1958u);
		t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	t0 = toolchain_parser$ident_expr(l3, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$finish_clause(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	t0 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l4;
	_a0_obj->f_end = l5;
	l4 = (void*) _a0_obj;
	l5 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_struct_toolchain_ast$FallbackClause_t* _a1_obj = (vader_struct_toolchain_ast$FallbackClause_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FallbackClause_t));
	vader_obj_header_init(_a1_obj, 1857u);
	_a1_obj->f_span = l4;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_op_span = l5;
	_a1_obj->f_test = l2;
	_a1_obj->f_body = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$generic_use_follows(void* l0, int32_t l1) {
	int32_t l2, l4;
	void* l3;
	uint8_t l5;
	bool l6;
	int64_t t0;
	int32_t t1;
	void* t2;
	bool t3;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l2 = ((int32_t) (int64_t) t0);
	t1 = vader_chk_add(i32, l1, INT32_C(1));
	if ((t1 >= l2)) {
		return false;
	}
	l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
	l4 = vader_chk_add(i32, l1, INT32_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
	t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
	l5 = ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind;
	if (l5 == INT32_C(78)) {
		return true;
	}
	if (l5 == INT32_C(82)) {
		return true;
	}
	t3 = toolchain_parser$ends_a_value(l5);
	if (t3) {
		return true;
	}
	t3 = toolchain_parser$ends_its_line(l0, l1);
	if (t3) {
		return true;
	}
	if (l5 == INT32_C(50)) {
		return true;
	}
	if (l5 == INT32_C(51)) {
		return true;
	}
	if (l5 == INT32_C(58)) {
		return true;
	}
	if (l5 == INT32_C(59)) {
		return true;
	}
	if (l5 == INT32_C(85)) {
		t1 = vader_chk_add(i32, l1, INT32_C(2));
		l6 = (t1 < l2);
	} else {
		l6 = false;
	}
	if (l6) {
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		l2 = vader_chk_add(i32, l1, INT32_C(2));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
		return ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(2);
	}
	return false;
}

static void* toolchain_parser$header_at(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	int64_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_array_length(((vader_array_t*) l0));
	if ((t0 < INT64_C(3))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = toolchain_lexer$opens_module_line(l0, INT64_C(0));
	if (t1) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(2));
		if (((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(8)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(1));
			l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(2));
			t2 = toolchain_parser$header_of(0u, l1, l2);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = vader_array_length(((vader_array_t*) l0));
		if ((t0 < INT64_C(4))) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		vader_array_t* _a2_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(2));
		if (((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind != INT32_C(7)) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		vader_array_t* _a3_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t2 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(3));
		if (!(((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind != INT32_C(8))) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			t2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT32_C(2));
			l3 = ((vader_struct_toolchain_lexer$Token_t*) t2)->f_text;
			l1 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT32_C(1));
			l2 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) INT32_C(3));
			t2 = toolchain_parser$header_of(l3, l1, l2);
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* toolchain_parser$header_of(vader_string_t l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l1, &l2, &l3, &l4, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l3;
	_a0_obj->f_end = l4;
	l3 = (void*) _a0_obj;
	vader_struct_toolchain_parser$ModuleHeader_t* _a1_obj = (vader_struct_toolchain_parser$ModuleHeader_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$ModuleHeader_t));
	vader_obj_header_init(_a1_obj, 1950u);
	_a1_obj->f_name = l0;
	_a1_obj->f_name_span = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$ident_expr(void* l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_ast$IdentExpr_t* _a0_obj = (vader_struct_toolchain_ast$IdentExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IdentExpr_t));
	vader_obj_header_init(_a0_obj, 1866u);
	_a0_obj->f_span = l0;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l1;
	_a0_obj->f_implicit_dot = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$infix_for(uint8_t l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == INT32_C(59)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a0_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a0_obj, 1949u);
		_a0_obj->f_has = true;
		_a0_obj->f_left_bp = INT32_C(10);
		_a0_obj->f_right_bp = INT32_C(11);
		_a0_obj->f_op = (uint8_t) 11;
		_a0_obj->f_non_assoc = false;
		l1 = (void*) _a0_obj;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0 == INT32_C(58)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a1_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a1_obj, 1949u);
		_a1_obj->f_has = true;
		_a1_obj->f_left_bp = INT32_C(12);
		_a1_obj->f_right_bp = INT32_C(13);
		_a1_obj->f_op = (uint8_t) 10;
		_a1_obj->f_non_assoc = false;
		l1 = (void*) _a1_obj;
	} else if (l0 == INT32_C(50)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a2_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a2_obj, 1949u);
		_a2_obj->f_has = true;
		_a2_obj->f_left_bp = INT32_C(20);
		_a2_obj->f_right_bp = INT32_C(20);
		_a2_obj->f_op = (uint8_t) 12;
		_a2_obj->f_non_assoc = true;
		l1 = (void*) _a2_obj;
	} else if (l0 == INT32_C(51)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a3_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a3_obj, 1949u);
		_a3_obj->f_has = true;
		_a3_obj->f_left_bp = INT32_C(20);
		_a3_obj->f_right_bp = INT32_C(20);
		_a3_obj->f_op = (uint8_t) 13;
		_a3_obj->f_non_assoc = true;
		l1 = (void*) _a3_obj;
	} else if (l0 == INT32_C(56)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a4_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a4_obj, 1949u);
		_a4_obj->f_has = true;
		_a4_obj->f_left_bp = INT32_C(20);
		_a4_obj->f_right_bp = INT32_C(20);
		_a4_obj->f_op = (uint8_t) 21;
		_a4_obj->f_non_assoc = true;
		l1 = (void*) _a4_obj;
	} else if (l0 == INT32_C(57)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a5_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a5_obj, 1949u);
		_a5_obj->f_has = true;
		_a5_obj->f_left_bp = INT32_C(20);
		_a5_obj->f_right_bp = INT32_C(20);
		_a5_obj->f_op = (uint8_t) 22;
		_a5_obj->f_non_assoc = true;
		l1 = (void*) _a5_obj;
	} else if (l0 == INT32_C(52)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a6_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a6_obj, 1949u);
		_a6_obj->f_has = true;
		_a6_obj->f_left_bp = INT32_C(20);
		_a6_obj->f_right_bp = INT32_C(20);
		_a6_obj->f_op = (uint8_t) 14;
		_a6_obj->f_non_assoc = true;
		l1 = (void*) _a6_obj;
	} else if (l0 == INT32_C(53)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a7_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a7_obj, 1949u);
		_a7_obj->f_has = true;
		_a7_obj->f_left_bp = INT32_C(20);
		_a7_obj->f_right_bp = INT32_C(20);
		_a7_obj->f_op = (uint8_t) 15;
		_a7_obj->f_non_assoc = true;
		l1 = (void*) _a7_obj;
	} else if (l0 == INT32_C(54)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a8_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a8_obj, 1949u);
		_a8_obj->f_has = true;
		_a8_obj->f_left_bp = INT32_C(20);
		_a8_obj->f_right_bp = INT32_C(20);
		_a8_obj->f_op = (uint8_t) 16;
		_a8_obj->f_non_assoc = true;
		l1 = (void*) _a8_obj;
	} else if (l0 == INT32_C(55)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a9_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a9_obj, 1949u);
		_a9_obj->f_has = true;
		_a9_obj->f_left_bp = INT32_C(20);
		_a9_obj->f_right_bp = INT32_C(20);
		_a9_obj->f_op = (uint8_t) 17;
		_a9_obj->f_non_assoc = true;
		l1 = (void*) _a9_obj;
	} else if (l0 == INT32_C(20)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a10_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a10_obj, 1949u);
		_a10_obj->f_has = true;
		_a10_obj->f_left_bp = INT32_C(20);
		_a10_obj->f_right_bp = INT32_C(20);
		_a10_obj->f_op = (uint8_t) 18;
		_a10_obj->f_non_assoc = true;
		l1 = (void*) _a10_obj;
	} else if (l0 == INT32_C(22)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a11_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a11_obj, 1949u);
		_a11_obj->f_has = true;
		_a11_obj->f_left_bp = INT32_C(20);
		_a11_obj->f_right_bp = INT32_C(20);
		_a11_obj->f_op = (uint8_t) 19;
		_a11_obj->f_non_assoc = true;
		l1 = (void*) _a11_obj;
	} else if (l0 == INT32_C(72)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a12_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a12_obj, 1949u);
		_a12_obj->f_has = true;
		_a12_obj->f_left_bp = INT32_C(30);
		_a12_obj->f_right_bp = INT32_C(30);
		_a12_obj->f_op = (uint8_t) 14;
		_a12_obj->f_non_assoc = true;
		l1 = (void*) _a12_obj;
	} else if (l0 == INT32_C(73)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a13_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a13_obj, 1949u);
		_a13_obj->f_has = true;
		_a13_obj->f_left_bp = INT32_C(30);
		_a13_obj->f_right_bp = INT32_C(30);
		_a13_obj->f_op = (uint8_t) 15;
		_a13_obj->f_non_assoc = true;
		l1 = (void*) _a13_obj;
	} else if (l0 == INT32_C(74)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(45)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a14_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a14_obj, 1949u);
		_a14_obj->f_has = true;
		_a14_obj->f_left_bp = INT32_C(40);
		_a14_obj->f_right_bp = INT32_C(41);
		_a14_obj->f_op = (uint8_t) 8;
		_a14_obj->f_non_assoc = false;
		l1 = (void*) _a14_obj;
	} else if (l0 == INT32_C(46)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a15_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a15_obj, 1949u);
		_a15_obj->f_has = true;
		_a15_obj->f_left_bp = INT32_C(50);
		_a15_obj->f_right_bp = INT32_C(51);
		_a15_obj->f_op = (uint8_t) 9;
		_a15_obj->f_non_assoc = false;
		l1 = (void*) _a15_obj;
	} else if (l0 == INT32_C(44)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a16_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a16_obj, 1949u);
		_a16_obj->f_has = true;
		_a16_obj->f_left_bp = INT32_C(60);
		_a16_obj->f_right_bp = INT32_C(61);
		_a16_obj->f_op = (uint8_t) 7;
		_a16_obj->f_non_assoc = false;
		l1 = (void*) _a16_obj;
	} else if (l0 == INT32_C(48)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a17_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a17_obj, 1949u);
		_a17_obj->f_has = true;
		_a17_obj->f_left_bp = INT32_C(70);
		_a17_obj->f_right_bp = INT32_C(71);
		_a17_obj->f_op = (uint8_t) 5;
		_a17_obj->f_non_assoc = false;
		l1 = (void*) _a17_obj;
	} else if (l0 == INT32_C(49)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a18_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a18_obj, 1949u);
		_a18_obj->f_has = true;
		_a18_obj->f_left_bp = INT32_C(70);
		_a18_obj->f_right_bp = INT32_C(71);
		_a18_obj->f_op = (uint8_t) 6;
		_a18_obj->f_non_assoc = false;
		l1 = (void*) _a18_obj;
	} else if (l0 == INT32_C(36)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a19_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a19_obj, 1949u);
		_a19_obj->f_has = true;
		_a19_obj->f_left_bp = INT32_C(80);
		_a19_obj->f_right_bp = INT32_C(81);
		_a19_obj->f_op = (uint8_t) 0;
		_a19_obj->f_non_assoc = false;
		l1 = (void*) _a19_obj;
	} else if (l0 == INT32_C(37)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a20_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a20_obj, 1949u);
		_a20_obj->f_has = true;
		_a20_obj->f_left_bp = INT32_C(80);
		_a20_obj->f_right_bp = INT32_C(81);
		_a20_obj->f_op = (uint8_t) 1;
		_a20_obj->f_non_assoc = false;
		l1 = (void*) _a20_obj;
	} else if (l0 == INT32_C(38)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a21_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a21_obj, 1949u);
		_a21_obj->f_has = true;
		_a21_obj->f_left_bp = INT32_C(90);
		_a21_obj->f_right_bp = INT32_C(91);
		_a21_obj->f_op = (uint8_t) 2;
		_a21_obj->f_non_assoc = false;
		l1 = (void*) _a21_obj;
	} else if (l0 == INT32_C(39)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a22_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a22_obj, 1949u);
		_a22_obj->f_has = true;
		_a22_obj->f_left_bp = INT32_C(90);
		_a22_obj->f_right_bp = INT32_C(91);
		_a22_obj->f_op = (uint8_t) 3;
		_a22_obj->f_non_assoc = false;
		l1 = (void*) _a22_obj;
	} else if (l0 == INT32_C(40)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a23_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a23_obj, 1949u);
		_a23_obj->f_has = true;
		_a23_obj->f_left_bp = INT32_C(90);
		_a23_obj->f_right_bp = INT32_C(91);
		_a23_obj->f_op = (uint8_t) 4;
		_a23_obj->f_non_assoc = false;
		l1 = (void*) _a23_obj;
	} else if (l0 == INT32_C(41)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a24_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a24_obj, 1949u);
		_a24_obj->f_has = true;
		_a24_obj->f_left_bp = INT32_C(80);
		_a24_obj->f_right_bp = INT32_C(81);
		_a24_obj->f_op = (uint8_t) 23;
		_a24_obj->f_non_assoc = false;
		l1 = (void*) _a24_obj;
	} else if (l0 == INT32_C(42)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a25_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a25_obj, 1949u);
		_a25_obj->f_has = true;
		_a25_obj->f_left_bp = INT32_C(80);
		_a25_obj->f_right_bp = INT32_C(81);
		_a25_obj->f_op = (uint8_t) 24;
		_a25_obj->f_non_assoc = false;
		l1 = (void*) _a25_obj;
	} else if (l0 == INT32_C(43)) {
		vader_struct_toolchain_parser$InfixOpDescr_t* _a26_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
		vader_obj_header_init(_a26_obj, 1949u);
		_a26_obj->f_has = true;
		_a26_obj->f_left_bp = INT32_C(90);
		_a26_obj->f_right_bp = INT32_C(91);
		_a26_obj->f_op = (uint8_t) 25;
		_a26_obj->f_non_assoc = false;
		l1 = (void*) _a26_obj;
	} else if (l0 == INT32_C(0)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(1)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(2)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(3)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(4)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(5)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(6)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(7)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(8)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(9)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(10)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(47)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(60)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(61)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(62)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(63)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(64)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(65)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(66)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(67)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(68)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(69)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(70)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(71)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(75)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(76)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(77)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(78)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(79)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(80)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(81)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(82)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(83)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(84)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(85)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(86)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(11)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(12)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(13)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(14)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(15)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(16)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(17)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(18)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(19)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(21)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(23)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(24)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(25)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(26)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(27)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(28)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(29)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(30)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(31)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(32)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(33)) {
		l1 = toolchain_parser$no_infix();
	} else if (l0 == INT32_C(34)) {
		l1 = toolchain_parser$no_infix();
	} else {
		if (!(l0 == INT32_C(35))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = toolchain_parser$no_infix();
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$intrinsic_name_token(void* l0) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 16);
	if (!(t0)) {
		t1 = toolchain_parser$expect(l0, (uint8_t) 2, 2727u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$advance(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$is_angle_scan_bailout(uint8_t l0) {
	if (l0 == INT32_C(82)) {
		return true;
	}
	if (l0 == INT32_C(70)) {
		return true;
	}
	if (l0 == INT32_C(71)) {
		return true;
	}
	if (l0 == INT32_C(61)) {
		return true;
	}
	if (l0 == INT32_C(62)) {
		return true;
	}
	if (l0 == INT32_C(63)) {
		return true;
	}
	if (l0 == INT32_C(64)) {
		return true;
	}
	if (l0 == INT32_C(65)) {
		return true;
	}
	if (l0 == INT32_C(66)) {
		return true;
	}
	if (l0 == INT32_C(67)) {
		return true;
	}
	if (l0 == INT32_C(68)) {
		return true;
	}
	if (l0 == INT32_C(69)) {
		return true;
	}
	if (l0 == INT32_C(55)) {
		return true;
	}
	if (l0 == INT32_C(53)) {
		return true;
	}
	if (l0 == INT32_C(50)) {
		return true;
	}
	if (l0 == INT32_C(51)) {
		return true;
	}
	if (l0 == INT32_C(56)) {
		return true;
	}
	if (l0 == INT32_C(57)) {
		return true;
	}
	if (l0 == INT32_C(17)) {
		return true;
	}
	if (l0 == INT32_C(18)) {
		return true;
	}
	if (l0 == INT32_C(19)) {
		return true;
	}
	if (l0 == INT32_C(20)) {
		return true;
	}
	if (l0 == INT32_C(21)) {
		return true;
	}
	if (l0 == INT32_C(22)) {
		return true;
	}
	if (l0 == INT32_C(23)) {
		return true;
	}
	if (l0 == INT32_C(24)) {
		return true;
	}
	if (l0 == INT32_C(25)) {
		return true;
	}
	if (l0 == INT32_C(26)) {
		return true;
	}
	if (l0 == INT32_C(27)) {
		return true;
	}
	if (l0 == INT32_C(12)) {
		return true;
	}
	if (l0 == INT32_C(13)) {
		return true;
	}
	if (l0 == INT32_C(14)) {
		return true;
	}
	if (l0 == INT32_C(15)) {
		return true;
	}
	if (l0 == INT32_C(16)) {
		return true;
	}
	if (l0 == INT32_C(28)) {
		return true;
	}
	if (l0 == INT32_C(30)) {
		return true;
	}
	if (!(l0 == INT32_C(34))) {
		return false;
	}
	return true;
}

static vader_string_t toolchain_parser$is_binding_hint(void* l0, vader_string_t l1, bool l2) {
	vader_box_t l3 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 4u };
	void* gc_roots[6] = { &l3, &l0, &l1, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$place_text(l0);
	if (!(l3.tag == 0u)) {
		l4 = l3.payload.s;
		l5 = l3.payload.s;
		t0 = concat_7(1468u, l4, 1676u, l1, 1507u, l5, 1468u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l2)) {
		t0 = concat_5(2454u, l1, 93u, l1, 214u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_5(2454u, l1, 93u, l1, 57u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$is_block_tail(void* l0) {
	bool l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1869u)) {
		l1 = true;
	} else {
		l1 = (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1885u);
	}
	if (l1) {
		return true;
	}
	return (l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1829u);
}

bool toolchain_parser$is_compiler_decorator(void* l0) {
	vader_box_t t0;
	t0 = toolchain_ast$compiler_decorator_of(l0);
	return !(t0.tag == 0u);
}

static bool toolchain_parser$is_impl_decl(void* l0) {
	int32_t l1, l2, l3;
	void* l4;
	bool l5, l6, l7, l8;
	int64_t t0;
	l1 = INT32_C(0);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l2 = ((int32_t) (int64_t) t0);
	l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		l4 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(0)) {
			return false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(1)) {
			return false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(14)) {
			if (l1 == INT32_C(0)) {
				return true;
			}
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(78)) {
			l5 = true;
		} else {
			l5 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(80);
		}
		if (l5) {
			l6 = true;
		} else {
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(82);
		}
		if (l6) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(79)) {
			l7 = true;
		} else {
			l7 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(81);
		}
		if (l7) {
			l8 = true;
		} else {
			l8 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(83);
		}
		if (l8) {
			l1 = vader_chk_sub(i32, l1, INT32_C(1));
		}
		if ((l1 < INT32_C(0))) {
			return false;
		}
		l3 = (l3 + INT32_C(1));
	}
	return false;
}

static bool toolchain_parser$is_literal_start(void* l0) {
	bool l1;
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(3)) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(4);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(5);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(6);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(31);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(32);
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(33);
	}
	if (l1) {
		return true;
	}
	return ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(37);
}

static bool toolchain_parser$is_match_decorator(vader_string_t l0) {
	uint8_t l1;
	vader_box_t l2;
	l2 = toolchain_ast$compiler_decorator_named(l0);
	if (l2.tag == 0u) {
		return false;
	}
	l1 = ((uint8_t) l2.payload.i);
	if (l1 == INT32_C(18)) {
		return true;
	}
	return l1 == INT32_C(24);
}

static bool toolchain_parser$is_module_segment_continue(uint32_t l0) {
	bool l1;
	if ((97u <= l0)) {
		l1 = (l0 <= 122u);
	} else {
		l1 = false;
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = std_char$is_digit(l0);
	}
	if (l1) {
		return true;
	}
	return l0 == 95u;
}

static bool toolchain_parser$is_module_segment_start(uint32_t l0) {
	if ((97u <= l0)) {
		return (l0 <= 122u);
	}
	return false;
}

static bool toolchain_parser$is_number_token(void* l0) {
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(3)) {
		return true;
	}
	return ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(4);
}

static bool toolchain_parser$is_valid_module_name(vader_string_t l0) {
	bool l1, l10;
	vader_string_t l2;
	int64_t l3, l4, l8, l11;
	uint8_t l5;
	uint32_t l6, l9;
	uint32_t l7;
	bool t0;
	uint32_t t1;
	int64_t t2;
	l1 = true;
	l2 = l0;
	l3 = INT64_C(0);
	for (;;) {
		l4 = (int64_t) vader_string_byte_len(l2);
		if ((l3 < l4)) {
			l5 = vader_string_byte_at(l2, (size_t) l3);
			if ((l5 < INT32_C(128))) {
				l3 = vader_chk_add(i64, l3, INT64_C(1));
				l6 = ((uint32_t) (uint8_t) l5);
				if (l1) {
					t0 = toolchain_parser$is_module_segment_start(l6);
					if (!(t0)) {
						return false;
					}
					l1 = false;
				} else if (l6 == 47u) {
					l1 = true;
				} else {
					t0 = toolchain_parser$is_module_segment_continue(l6);
					if (!(t0)) {
						return false;
					}
				}
				continue;
			}
			std_core$decode_tail(l2, l5, l3, &t1, &t2);
			l11 = t2;
			l7 = t1;
			l8 = l11;
			l3 = vader_chk_add(i64, l3, l8);
			if ((l7 > INT32_C(55295))) {
				if ((l7 < INT32_C(57344))) {
					l10 = true;
				} else {
					l10 = (l7 > INT32_C(1114111));
				}
				if (l10) {
					vader_host_std_core$Runtime$panic(4243u);
					vader_unreachable("a no-return call returned");
				}
			}
			l9 = ((uint32_t) (uint32_t) l7);
			if (l1) {
				t0 = toolchain_parser$is_module_segment_start(l9);
				if (!(t0)) {
					return false;
				}
				l1 = false;
			} else if (l9 == 47u) {
				l1 = true;
			} else {
				t0 = toolchain_parser$is_module_segment_continue(l9);
				if (!(t0)) {
					return false;
				}
			}
			continue;
		}
		break;
	}
	return !(l1);
}

static bool toolchain_parser$is_version_char(uint32_t l0) {
	bool l1;
	bool t0;
	t0 = std_char$is_alphanumeric(l0);
	if (t0) {
		l1 = true;
	} else {
		l1 = l0 == 64u;
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == 46u;
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = l0 == 43u;
	}
	if (l1) {
		return true;
	}
	return l0 == 45u;
}

bool toolchain_parser$is_wit_interface_name(vader_string_t l0) {
	int64_t l1, l3;
	vader_box_t l2 = vader_box_null();
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	bool l7;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	bool t3;
	uint32_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u, .natoms = 4u };
	void* gc_roots[7] = { &l2, &t1, &l4, &l0, &l5, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_string$index_of(l0, 47u, INT64_C(0));
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l1 = ((int64_t) l2.payload.i);
	l2 = std_string$index_of(l0, 64u, INT64_C(0));
	if (l2.tag == 0u) {
		l3 = (int64_t) vader_string_byte_len(l0);
	} else {
		l3 = ((int64_t) l2.payload.i);
	}
	if ((l3 < l1)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	l4 = std_string$split(vader_string_byte_slice(l0, INT64_C(0), l1), 640u);
	l1 = vader_chk_add(i64, l1, INT64_C(1));
	l5 = vader_string_byte_slice(l0, l1, l3);
	l1 = (int64_t) vader_string_byte_len(l0);
	l6 = vader_string_byte_slice(l0, l3, l1);
	t0 = vader_array_length(((vader_array_t*) l4));
	if ((t0 >= INT64_C(2))) {
		l7 = false;
		l1 = vader_array_length(((vader_array_t*) l4));
		l3 = INT64_C(0);
		{
			for (;;) {
				if ((l3 < l1)) {
					vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
					VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
					t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
					t2 = t1.payload.s;
					t3 = toolchain_parser$is_wit_word(t2);
					if (t3) {
						l3 = (l3 + INT64_C(1));
						VADER_POLL()
						continue;
					}
					l7 = false;
					goto end_71;
				}
				break;
			}
			l7 = true;
		} end_71: ;
	} else {
		l7 = false;
	}
	if (l7) {
		l7 = toolchain_parser$is_wit_word(l5);
	} else {
		l7 = false;
	}
	if (l7) {
		l4 = std_string$chars(l6);
		l7 = false;
		{
			for (;;) {
				l2 = std_string$StringChars$std_core$Iterator$next(l4);
				if (!(l2.tag == 1762u)) {
					t4 = ((uint32_t) l2.payload.i);
					t3 = toolchain_parser$is_version_char(t4);
					if (t3) {
						continue;
					}
					l7 = false;
					goto end_117;
				}
				break;
			}
			l7 = true;
		} end_117: ;
		{ bool __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool toolchain_parser$is_wit_word(vader_string_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_box_t t0 = vader_box_null();
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &l1, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_string$split(l0, 545u);
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	for (;;) {
		if ((l3 < l2)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
			t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l3];
			t1 = t0.payload.s;
			t2 = toolchain_parser$is_wit_word_part(t1);
			if (t2) {
				l3 = (l3 + INT64_C(1));
				continue;
			}
			{ vader_gc_top = gc_frame.prev; return false; }
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return true; }
}

static bool toolchain_parser$is_wit_word_part(vader_string_t l0) {
	bool l1, l10;
	vader_string_t l2;
	int64_t l3, l4, l8, l11;
	uint8_t l5;
	uint32_t l6, l9;
	uint32_t l7;
	bool t0;
	uint32_t t1;
	int64_t t2;
	l1 = true;
	l2 = l0;
	l3 = INT64_C(0);
	for (;;) {
		l4 = (int64_t) vader_string_byte_len(l2);
		if ((l3 < l4)) {
			l5 = vader_string_byte_at(l2, (size_t) l3);
			if ((l5 < INT32_C(128))) {
				l3 = vader_chk_add(i64, l3, INT64_C(1));
				l6 = ((uint32_t) (uint8_t) l5);
				if (l1) {
					t0 = toolchain_parser$is_module_segment_start(l6);
					if (!(t0)) {
						return false;
					}
				}
				{
					if ((97u <= l6)) {
						if ((l6 <= 122u)) goto end_38;
					}
					t0 = std_char$is_digit(l6);
					if (!(t0)) {
						return false;
					}
				} end_38: ;
				l1 = false;
				continue;
			}
			std_core$decode_tail(l2, l5, l3, &t1, &t2);
			l11 = t2;
			l7 = t1;
			l8 = l11;
			l3 = vader_chk_add(i64, l3, l8);
			if ((l7 > INT32_C(55295))) {
				if ((l7 < INT32_C(57344))) {
					l10 = true;
				} else {
					l10 = (l7 > INT32_C(1114111));
				}
				if (l10) {
					vader_host_std_core$Runtime$panic(4243u);
					vader_unreachable("a no-return call returned");
				}
			}
			l9 = ((uint32_t) (uint32_t) l7);
			if (l1) {
				t0 = toolchain_parser$is_module_segment_start(l9);
				if (!(t0)) {
					return false;
				}
			}
			{
				if ((97u <= l9)) {
					if ((l9 <= 122u)) goto end_108;
				}
				t0 = std_char$is_digit(l9);
				if (!(t0)) {
					return false;
				}
			} end_108: ;
			l1 = false;
			continue;
		}
		break;
	}
	return !(l1);
}

static uint8_t toolchain_parser$kind_after_bracket_group(void* l0) {
	int32_t l1, l2, l3;
	uint8_t l4;
	int32_t t0;
	int64_t t1;
	void* t2;
	l1 = INT32_C(1);
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	l2 = vader_chk_add(i32, t0, INT32_C(1));
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l3 = ((int32_t) (int64_t) t1);
	while ((l2 < l3)) {
		if (!((l1 > INT32_C(0)))) {
			break;
		}
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
		l4 = ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind;
		if (l4 == INT32_C(0)) {
			return (uint8_t) 0;
		}
		if (l4 == INT32_C(80)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
		} else if (l4 == INT32_C(81)) {
			l1 = vader_chk_sub(i32, l1, INT32_C(1));
			if (l1 == INT32_C(0)) break;
		}
		l2 = vader_chk_add(i32, l2, INT32_C(1));
	}
	if (l1 != INT32_C(0)) {
		return (uint8_t) 0;
	}
	l1 = vader_chk_add(i32, l2, INT32_C(1));
	while ((l1 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l1)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l1);
		if (!(((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(1))) {
			break;
		}
		l1 = vader_chk_add(i32, l1, INT32_C(1));
	}
	if (!((l1 >= l3))) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l1)
		t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l1);
		return ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind;
	}
	return (uint8_t) 0;
}

static void* toolchain_parser$lift_trailing_return(void* l0) {
	int64_t l1, l3;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l2, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing == NULL)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts));
	if (l1 == INT64_C(0)) {
		{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts;
	l3 = vader_chk_sub(i64, l1, INT64_C(1));
	vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
	l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1899u)) {
		if (((vader_struct_toolchain_ast$ReturnStmt_t*) l2)->f_value == NULL) {
			{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_array_t* _a1_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
		l4 = (void*) _a1_arr;
		l3 = INT64_C(0);
		l1 = vader_chk_sub(i64, l1, INT64_C(1));
		while ((l3 < l1)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l3)
			l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l3);
			vader_array_push_ref((vader_array_t*) l4, l5);
			l3 = (l3 + INT64_C(1));
		}
		l5 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_span;
		l2 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l2)->f_value;
		vader_struct_toolchain_ast$BlockExpr_t* _a3_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
		vader_obj_header_init(_a3_obj, 1829u);
		_a3_obj->f_span = l5;
		_a3_obj->f_id = INT64_C(0);
		_a3_obj->f_stmts = l4;
		_a3_obj->f_trailing = l2;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$looks_like_for_destructure(void* l0) {
	int32_t l1, l2, l4;
	void* l3;
	bool t0;
	t0 = toolchain_parser$check(l0, (uint8_t) 80);
	if (!(t0)) {
		return false;
	}
	l1 = INT32_C(0);
	l2 = INT32_C(0);
	while (!((l2 > INT32_C(256)))) {
		l3 = toolchain_parser$peek_at(l0, l2);
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(0)) {
			return false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(80)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
		} else if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(81)) {
			l1 = vader_chk_sub(i32, l1, INT32_C(1));
			if (l1 == INT32_C(0)) {
				l4 = vader_chk_add(i32, l2, INT32_C(1));
				t0 = toolchain_parser$check_at(l0, (uint8_t) 22, l4);
				return t0;
			}
		}
		l2 = vader_chk_add(i32, l2, INT32_C(1));
	}
	return false;
}

static void* toolchain_parser$mark(void* l0) {
	int32_t l1, l4, l7, l8;
	int64_t l2, l3, l9;
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	l2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls));
	l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	l5 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half;
	l6 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half;
	l7 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_at;
	l8 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_computed_arguments;
	l9 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor;
	vader_struct_toolchain_parser$ParserMark_t* _a0_obj = (vader_struct_toolchain_parser$ParserMark_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$ParserMark_t));
	vader_obj_header_init(_a0_obj, 1954u);
	_a0_obj->f_pos = l1;
	_a0_obj->f_errors = l2;
	_a0_obj->f_pending_decls = l3;
	_a0_obj->f_bracket_depth = l4;
	_a0_obj->f_shr_pending_half = l5;
	_a0_obj->f_split_half = l6;
	_a0_obj->f_split_at = l7;
	_a0_obj->f_computed_arguments = l8;
	_a0_obj->f_doc_cursor = l9;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$match_kind(void* l0, uint8_t l1) {
	bool t0;
	void* t1;
	t0 = toolchain_parser$check(l0, l1);
	if (!(t0)) {
		return vader_box_obj(0u, NULL).payload.obj;
	}
	t1 = toolchain_parser$advance(l0);
	return t1;
}

static void* toolchain_parser$match_or_peek(void* l0, uint8_t l1) {
	void* l2;
	void* t0;
	l2 = toolchain_parser$match_kind(l0, l1);
	if (!(l2 == NULL)) {
		return l2;
	}
	t0 = toolchain_parser$peek(l0);
	return t0;
}

static void* toolchain_parser$match_scrutinee(void* l0, void* l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1 == NULL)) {
		{ void* __vret = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

int64_t toolchain_parser$mint(void* l0) {
	int64_t l1, l2;
	l1 = ((vader_struct_toolchain_parser$NodeIdFactory_t*) l0)->f_next;
	l2 = vader_chk_add(i64, l1, INT64_C(1));
	((vader_struct_toolchain_parser$NodeIdFactory_t*) l0)->f_next = l2;
	return l1;
}

static void* toolchain_parser$missing_trait_name(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$expect(l0, (uint8_t) 2, 3940u);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	t0 = toolchain_parser$ident_expr(l2, l3);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$module_decorators(void* l0) {
	bool l1;
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4;
	bool t0;
	int32_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l2, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 77);
	if (!(t0)) {
		l1 = true;
	} else {
		l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		l4 = ((int64_t) (int32_t) t1);
		l4 = toolchain_parser$past_decorator_lines(l3, l4);
		t0 = toolchain_lexer$opens_module_line(l2, l4);
		l1 = !(t0);
	}
	if (!(l1)) {
		t2 = toolchain_parser$parse_decorators(l0);
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	t2 = (void*) _a0_arr;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_parser$name_fallback(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1858u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_end;
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l2;
	_a0_obj->f_end = l3;
	l2 = (void*) _a0_obj;
	l3 = l0;
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	vader_struct_toolchain_ast$SimpleBinding_t* _a1_obj = (vader_struct_toolchain_ast$SimpleBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SimpleBinding_t));
	vader_obj_header_init(_a1_obj, 1902u);
	_a1_obj->f_span = l2;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_name = l4;
	_a1_obj->f_name_span = l2;
	l2 = (void*) _a1_obj;
	VADER_SATB_REF((vader_struct_toolchain_ast$FallbackExpr_t*) l3, ((vader_struct_toolchain_ast$FallbackExpr_t*) l3)->f_binding);
	((vader_struct_toolchain_ast$FallbackExpr_t*) l3)->f_binding = l2;
	VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FallbackExpr_t*) l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t toolchain_parser$named_at_its_end(void* l0, void* l1) {
	bool l2, l3;
	bool t0;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1881u)) {
		l2 = (((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value)->type_index == 1858u);
	} else {
		l2 = false;
	}
	if (l2) {
		l2 = true;
	} else {
		if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1855u)) {
			l3 = (((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_expr != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_expr)->type_index == 1858u);
		} else {
			l3 = false;
		}
		l2 = l3;
	}
	if (l2) {
		t0 = toolchain_parser$check(l0, (uint8_t) 82);
		if (t0) {
			return 3906u;
		}
		return 2244u;
	}
	return 2244u;
}

void* toolchain_parser$new_node_id_factory(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_parser$NodeIdFactory_t* _a0_obj = (vader_struct_toolchain_parser$NodeIdFactory_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$NodeIdFactory_t));
	vader_obj_header_init(_a0_obj, 1951u);
	_a0_obj->f_next = INT64_C(1);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$no_infix(void) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_parser$InfixOpDescr_t* _a0_obj = (vader_struct_toolchain_parser$InfixOpDescr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$InfixOpDescr_t));
	vader_obj_header_init(_a0_obj, 1949u);
	_a0_obj->f_has = false;
	_a0_obj->f_left_bp = INT32_C(0);
	_a0_obj->f_right_bp = INT32_C(0);
	_a0_obj->f_op = (uint8_t) 0;
	_a0_obj->f_non_assoc = false;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$number_literal(void* l0, void* l1, bool l2) {
	vader_box_t l3 = vader_box_null();
	double l4;
	uint64_t l5;
	int64_t l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l3, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_value;
	if (((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind == INT32_C(4)) {
		l4 = 0.0;
		if (l3.tag == 1163u) {
			l4 = ((double) l3.payload.f);
		}
		if (!(l2)) {
			vader_struct_toolchain_ast$FloatLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$FloatLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FloatLitExpr_t));
			vader_obj_header_init(_a0_obj, 1860u);
			_a0_obj->f_span = l1;
			_a0_obj->f_id = INT64_C(0);
			_a0_obj->f_value = l4;
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = -(l4);
		vader_struct_toolchain_ast$FloatLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$FloatLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FloatLitExpr_t));
		vader_obj_header_init(_a1_obj, 1860u);
		_a1_obj->f_span = l1;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_value = l4;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = (uint64_t) 0;
	if (l3.tag == 1161u) {
		l5 = ((uint64_t) l3.payload.i);
		l6 = INT64_C(0);
		vader_struct_toolchain_ast$IntLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$IntLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntLitExpr_t));
		vader_obj_header_init(_a2_obj, 1876u);
		_a2_obj->f_span = l1;
		_a2_obj->f_id = l6;
		_a2_obj->f_value = l5;
		_a2_obj->f_negative = l2;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = INT64_C(0);
	vader_struct_toolchain_ast$IntLitExpr_t* _a3_obj = (vader_struct_toolchain_ast$IntLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntLitExpr_t));
	vader_obj_header_init(_a3_obj, 1876u);
	_a3_obj->f_span = l1;
	_a3_obj->f_id = l6;
	_a3_obj->f_value = l5;
	_a3_obj->f_negative = l2;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$opening_tokens(vader_string_t l0, vader_string_t l1) {
	int32_t l2;
	int64_t l3, l5, l8, l9, l10, l11, l12;
	void* l4 = NULL;
	bool l6, l7;
	int64_t t0, t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l4, &t2, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = INT32_C(4);
	for (;;) {
		l3 = ((int64_t) (int32_t) l2);
		l4 = toolchain_lexer$tokenize_opening(l0, l1, l3);
		l5 = toolchain_parser$past_decorator_lines(l4, INT64_C(0));
		if ((l5 >= INT64_C(0))) {
			t0 = vader_array_length(((vader_array_t*) l4));
			t1 = vader_chk_sub(i64, t0, l5);
			if ((t1 >= INT64_C(4))) {
				l7 = true;
			} else {
				l8 = vader_array_length(((vader_array_t*) l4));
				l9 = ((int64_t) (int32_t) l2);
				l7 = (l8 < l9);
			}
			l6 = l7;
		} else {
			l6 = false;
		}
		if (l6) {
			l10 = vader_array_length(((vader_array_t*) l4));
			vader_array_t* _a0_arr = vader_array_slice((vader_array_t*) l4, (int64_t) l5, (int64_t) l10);
			t2 = (void*) _a0_arr;
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l11 = vader_array_length(((vader_array_t*) l4));
		l12 = ((int64_t) (int32_t) l2);
		if ((l11 < l12)) {
			vader_array_t* _a1_arr = vader_array_new(493u, 0u, VADER_ARRAY_KIND_REF, 1940u);
			t2 = (void*) _a1_arr;
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = vader_chk_mul(i32, l2, INT32_C(4));
		VADER_POLL()
		continue;
	}
	vader_gc_top = gc_frame.prev;
}

static bool toolchain_parser$opens_array_suffix(void* l0) {
	bool l1;
	bool t0;
	t0 = toolchain_parser$check_at(l0, (uint8_t) 81, INT32_C(1));
	if (t0) {
		return true;
	}
	t0 = toolchain_parser$check_at(l0, (uint8_t) 38, INT32_C(1));
	if (t0) {
		l1 = true;
	} else {
		l1 = toolchain_parser$check_at(l0, (uint8_t) 3, INT32_C(1));
	}
	if (l1) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 81, INT32_C(2));
		return t0;
	}
	return false;
}

static bool toolchain_parser$opens_pattern_lambda(void* l0) {
	uint8_t l1;
	void* t0;
	uint8_t t1;
	t0 = toolchain_parser$peek_at(l0, INT32_C(1));
	l1 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
	if (l1 != INT32_C(2)) {
		if (l1 != INT32_C(80)) {
			if (l1 != INT32_C(74)) {
				return false;
			}
		}
	}
	t1 = toolchain_parser$kind_after_bracket_group(l0);
	return t1 == INT32_C(75);
}

static bool toolchain_parser$opens_variadic_field(void* l0) {
	bool l1;
	bool t0;
	void* t1;
	t0 = toolchain_parser$check(l0, (uint8_t) 74);
	if (t0) {
		t1 = toolchain_parser$peek_at(l0, INT32_C(1));
		l1 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(2);
	} else {
		l1 = false;
	}
	if (l1) {
		t1 = toolchain_parser$peek_at(l0, INT32_C(2));
		return ((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(86);
	}
	return false;
}

bool toolchain_parser$opens_without_module(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	bool l3;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l2, &t1, &l0, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$opening_tokens(l0, l1);
	t0 = std_core$is_empty__toolchain_lexer_Token(l2);
	if (!(t0)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind != INT32_C(2)) {
			l3 = true;
		} else {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(0))
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(0));
			t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
			l3 = t2 != 3393u;
		}
		{ bool __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* toolchain_parser$parse_angle_type_params(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	vader_string_t l8 = 0;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l9, &t1, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 52);
	if (!(t0)) {
		vader_array_t* _a0_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
		t1 = (void*) _a0_arr;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$advance(l0);
	vader_array_t* _a1_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l1 = (void*) _a1_arr;
	toolchain_parser$skip_newlines(l0);
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 0);
		if (!(t0)) {
			t0 = toolchain_parser$check_closing_angle(l0);
			if (t0) break;
			t2 = vader_array_length(((vader_array_t*) l1));
			if ((t2 > INT64_C(0))) {
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
				if (t1 == NULL) break;
				toolchain_parser$skip_newlines(l0);
				t0 = toolchain_parser$check_closing_angle(l0);
				if (t0) break;
			}
			l2 = toolchain_parser$peek(l0);
			l3 = toolchain_parser$expect(l0, (uint8_t) 2, 3966u);
			l4 = vader_box_obj(0u, NULL).payload.obj;
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 86);
			if (!(t1 == NULL)) {
				toolchain_parser$skip_newlines(l0);
				l4 = toolchain_parser$parse_type(l0);
			}
			l5 = vader_box_obj(0u, NULL).payload.obj;
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 61);
			if (!(t1 == NULL)) {
				toolchain_parser$skip_newlines(l0);
				l5 = toolchain_parser$parse_type(l0);
			}
			l6 = toolchain_parser$peek_at(l0, INT32_C(-1));
			l7 = toolchain_parser$span_of(l0, l2, l6);
			l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
			vader_struct_toolchain_ast$TypeParam_t* _a2_obj = (vader_struct_toolchain_ast$TypeParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$TypeParam_t));
			vader_obj_header_init(_a2_obj, 1918u);
			_a2_obj->f_span = l7;
			_a2_obj->f_id = INT64_C(0);
			_a2_obj->f_name = l8;
			_a2_obj->f_bound = l4;
			_a2_obj->f_default = l5;
			l9 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l1, l9);
			VADER_POLL()
			continue;
		}
		break;
	}
	t0 = toolchain_parser$check_closing_angle(l0);
	if (t0) {
		toolchain_parser$consume_closing_angle(l0);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$expect(l0, (uint8_t) 54, 1961u);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_any_let(void* l0) {
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 80);
	if (t0) {
		t1 = toolchain_parser$parse_tuple_let(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check_at(l0, (uint8_t) 86, INT32_C(1));
	if (!(t0)) {
		t1 = toolchain_parser$parse_let(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$parse_typed_let(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_arguments(void* l0, bool l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool l3, l6;
	vader_box_t l5 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 1u };
	void* gc_roots[9] = { &l5, &l0, &l2, &l4, &l7, &l8, &l9, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(454u, 0u, VADER_ARRAY_KIND_REF, 1832u);
	l2 = (void*) _a0_arr;
	l3 = false;
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 79);
	if (t0) {
		vader_struct_toolchain_parser$CommaList__AnyObject_t* _a1_obj = (vader_struct_toolchain_parser$CommaList__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CommaList__AnyObject_t));
		vader_obj_header_init(_a1_obj, 1942u);
		_a1_obj->f_items = l2;
		_a1_obj->f_trailing_comma = false;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		toolchain_parser$skip_newlines(l0);
		t0 = toolchain_parser$check(l0, (uint8_t) 79);
		if (!(t0)) {
			l4 = toolchain_parser$peek(l0);
			l5 = vader_box_obj(0u, NULL);
			t0 = toolchain_parser$check(l0, (uint8_t) 2);
			if (t0) {
				t0 = toolchain_parser$check_at(l0, (uint8_t) 61, INT32_C(1));
				if (t0) {
					t1 = toolchain_parser$advance(l0);
					t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
					l5 = vader_box_string(1153u, t2);
					toolchain_parser$advance(l0);
				}
			}
			if (l1) {
				l6 = toolchain_parser$at_comptime(l0);
			} else {
				l6 = false;
			}
			if (l6) {
				l7 = toolchain_parser$comptime_argument(l0, l4, l5);
				vader_array_push_ref((vader_array_t*) l2, l7);
			} else {
				l8 = toolchain_parser$parse_expr(l0, INT32_C(0));
				t1 = toolchain_parser$argument_span(l0, l4, l5, l8);
				vader_struct_toolchain_ast$CallArg_t* _a2_obj = (vader_struct_toolchain_ast$CallArg_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallArg_t));
				vader_obj_header_init(_a2_obj, 1832u);
				_a2_obj->f_span = t1;
				_a2_obj->f_id = INT64_C(0);
				_a2_obj->f_name = l5;
				_a2_obj->f_value = l8;
				_a2_obj->f_spread = false;
				_a2_obj->f_comptime_body = vader_box_obj(0u, NULL).payload.obj;
				l9 = (void*) _a2_obj;
				vader_array_push_ref((vader_array_t*) l2, l9);
			}
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) break;
			toolchain_parser$skip_newlines(l0);
			l3 = toolchain_parser$check(l0, (uint8_t) 79);
			VADER_POLL()
			continue;
		}
		break;
	}
	vader_struct_toolchain_parser$CommaList__AnyObject_t* _a3_obj = (vader_struct_toolchain_parser$CommaList__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CommaList__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1942u);
	_a3_obj->f_items = l2;
	_a3_obj->f_trailing_comma = l3;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_arm_body(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$parse_stmt(l0);
	if (l1 == NULL) {
		t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1855u)) {
		{ void* __vret = ((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_expr; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1827u || ((vader_obj_header_t*) l1)->type_index == 1831u || ((vader_obj_header_t*) l1)->type_index == 1837u || ((vader_obj_header_t*) l1)->type_index == 1899u)))) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$DeferStmt_t, f_span, l1);
		toolchain_parser$error(l0, (uint8_t) 31, l2, 4336u);
		vader_struct_toolchain_ast$NullLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
		vader_obj_header_init(_a0_obj, 1889u);
		_a0_obj->f_span = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$DeferStmt_t, f_span, l1);
		_a0_obj->f_id = INT64_C(0);
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_assert_decl(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	bool l7;
	vader_box_t l8 = vader_box_null(), l9 = vader_box_null();
	int64_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 1u };
	void* gc_roots[9] = { &l8, &l9, &l0, &l1, &l2, &l5, &l6, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$parse_decorator(l0);
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if (!(((vader_struct_toolchain_ast$CallArg_t*) l5)->f_name.tag == 0u)) {
			l6 = ((vader_struct_toolchain_ast$CallArg_t*) l5)->f_span;
			toolchain_parser$error(l0, (uint8_t) 17, l6, 1966u);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	toolchain_parser$skip_newlines(l0);
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args));
	if ((t0 < INT64_C(1))) {
		l7 = true;
	} else {
		t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args));
		l7 = (t0 > INT64_C(2));
	}
	if (l7) {
		l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_span;
		toolchain_parser$error(l0, (uint8_t) 16, l2, 1964u);
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l8 = vader_box_obj(0u, NULL);
	l2 = vader_box_obj(0u, NULL).payload.obj;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args));
	if (t0 == INT64_C(2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, INT32_C(1))
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT32_C(1));
		l5 = ((vader_struct_toolchain_ast$CallArg_t*) t1)->f_value;
		l9 = toolchain_parser$static_assert_message(l0, l5);
		if (l9.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
		}
		t2 = l9.payload.s;
		l8 = vader_box_string(1153u, t2);
		vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, INT32_C(1))
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(1));
		l2 = ((vader_struct_toolchain_ast$CallArg_t*) t1)->f_span;
	}
	l5 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_span;
	vader_array_t* _a3_slotarr = ((vader_array_t*) ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args);
	VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a3_slotarr, INT32_C(0))
	t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0));
	l1 = ((vader_struct_toolchain_ast$CallArg_t*) t1)->f_value;
	vader_array_t* _a4_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l6 = (void*) _a4_arr;
	vader_struct_toolchain_ast$AssertDecl_t* _a5_obj = (vader_struct_toolchain_ast$AssertDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$AssertDecl_t));
	vader_obj_header_init(_a5_obj, 1826u);
	_a5_obj->f_span = l5;
	_a5_obj->f_id = INT64_C(0);
	_a5_obj->f_condition = l1;
	_a5_obj->f_message = l8;
	_a5_obj->f_message_span = l2;
	_a5_obj->f_decorators = l6;
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_assign_target(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 74);
	if (!(t0 == NULL)) {
		l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t0 = toolchain_parser$span_of(l0, l1, l3);
		vader_struct_toolchain_ast$RestTarget_t* _a0_obj = (vader_struct_toolchain_ast$RestTarget_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$RestTarget_t));
		vader_obj_header_init(_a0_obj, 1898u);
		_a0_obj->f_span = t0;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_place = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t1) {
		t0 = toolchain_parser$peek(l0);
		t2 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_text;
		if (t2 == 1395u) {
			t0 = toolchain_parser$advance(l0);
			vader_struct_toolchain_ast$WildcardTarget_t* _a1_obj = (vader_struct_toolchain_ast$WildcardTarget_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardTarget_t));
			vader_obj_header_init(_a1_obj, 1924u);
			_a1_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span;
			_a1_obj->f_id = INT64_C(0);
			t0 = (void*) _a1_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l1 = toolchain_parser$parse_expr(l0, INT32_C(0));
	vader_struct_toolchain_ast$PlaceTarget_t* _a2_obj = (vader_struct_toolchain_ast$PlaceTarget_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$PlaceTarget_t));
	vader_obj_header_init(_a2_obj, 1893u);
	_a2_obj->f_span = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_place = l1;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_block(void* l0) {
	void* l1 = NULL;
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
	int32_t l2;
	int64_t l5;
	vader_string_t l16 = 0;
	int32_t t0;
	bool t1;
	void* t2 = NULL;
	int64_t t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 15u, .natoms = 1u };
	void* gc_roots[17] = {
		&t4, &l0, &l1, &l3, &l4, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &t2, &l16,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$expect(l0, (uint8_t) 82, 2090u);
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l2 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	if ((t0 > INT32_C(256))) {
		t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
		l2 = vader_chk_sub(i32, t0, INT32_C(1));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
		toolchain_parser$report_nesting_too_deep(l0, 2464u);
		l2 = INT32_C(1);
		while ((l2 > INT32_C(0))) {
			t1 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t1) break;
			l3 = toolchain_parser$advance(l0);
			if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(82)) {
				l2 = vader_chk_add(i32, l2, INT32_C(1));
			}
			if (!(((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(83))) {
				continue;
			}
			l2 = vader_chk_sub(i32, l2, INT32_C(1));
		}
		l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l3 = toolchain_parser$span_of(l0, l1, l3);
		vader_array_t* _a0_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
		l4 = (void*) _a0_arr;
		vader_struct_toolchain_ast$BlockExpr_t* _a1_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
		vader_obj_header_init(_a1_obj, 1829u);
		_a1_obj->f_span = l3;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_stmts = l4;
		_a1_obj->f_trailing = vader_box_obj(0u, NULL).payload.obj;
		t2 = (void*) _a1_obj;
		{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a2_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
	l3 = (void*) _a2_arr;
	for (;;) {
		t1 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t1)) {
			t1 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t1) break;
			l5 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l4 = toolchain_parser$parse_stmt(l0);
			if (!(l4 == NULL)) {
				if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1881u)) {
					l6 = l4;
					vader_array_push_ref((vader_array_t*) l3, l6);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1827u)) {
					l7 = l4;
					vader_array_push_ref((vader_array_t*) l3, l7);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1844u)) {
					l8 = l4;
					vader_array_push_ref((vader_array_t*) l3, l8);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1855u)) {
					l9 = l4;
					vader_array_push_ref((vader_array_t*) l3, l9);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1899u)) {
					l10 = l4;
					vader_array_push_ref((vader_array_t*) l3, l10);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1925u)) {
					l11 = l4;
					vader_array_push_ref((vader_array_t*) l3, l11);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1864u)) {
					l12 = l4;
					vader_array_push_ref((vader_array_t*) l3, l12);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1831u)) {
					l13 = l4;
					vader_array_push_ref((vader_array_t*) l3, l13);
				} else if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1837u)) {
					l14 = l4;
					vader_array_push_ref((vader_array_t*) l3, l14);
				} else {
					if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1842u))) {
						vader_unreachable("non-exhaustive match (T3013 should have caught this)");
					}
					l15 = l4;
					vader_array_push_ref((vader_array_t*) l3, l15);
				}
			}
			l16 = toolchain_parser$named_at_its_end(l0, l4);
			toolchain_parser$expect_line_end(l0, l16, l5);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l4 = vader_box_obj(0u, NULL).payload.obj;
	t3 = vader_array_length(((vader_array_t*) l3));
	if ((t3 > INT64_C(0))) {
		t3 = vader_array_length(((vader_array_t*) l3));
		l5 = vader_chk_sub(i64, t3, INT64_C(1));
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l6 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1855u)) {
			t4 = vader_array_remove_last((vader_array_t*) l3);
			l4 = ((vader_struct_toolchain_ast$ExprStmt_t*) l6)->f_expr;
		}
	}
	l6 = toolchain_parser$expect(l0, (uint8_t) 83, 2096u);
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l2 = vader_chk_sub(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
	t2 = toolchain_parser$span_of(l0, l1, l6);
	vader_struct_toolchain_ast$BlockExpr_t* _a4_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
	vader_obj_header_init(_a4_obj, 1829u);
	_a4_obj->f_span = t2;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_stmts = l3;
	_a4_obj->f_trailing = l4;
	t2 = (void*) _a4_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_bracket_primary(void* l0) {
	bool l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$allows_bare_lambda(l0);
	if (!(t0)) {
		l1 = true;
	} else {
		t0 = toolchain_parser$opens_pattern_lambda(l0);
		l1 = !(t0);
	}
	if (!(l1)) {
		l2 = toolchain_parser$parse_tuple_binding(l0);
		toolchain_parser$skip_newlines(l0);
		l3 = ((vader_struct_toolchain_ast$TupleBinding_t*) l2)->f_span;
		l4 = ((vader_struct_toolchain_ast$TupleBinding_t*) l2)->f_span;
		vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
		l5 = (void*) _a0_arr;
		vader_struct_toolchain_ast$FnParam_t* _a1_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
		vader_obj_header_init(_a1_obj, 1862u);
		_a1_obj->f_span = l3;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_name = 1395u;
		_a1_obj->f_name_span = l4;
		_a1_obj->f_ty = vader_box_obj(0u, NULL).payload.obj;
		_a1_obj->f_default_value = vader_box_obj(0u, NULL).payload.obj;
		_a1_obj->f_variadic = false;
		_a1_obj->f_decorators = l5;
		_a1_obj->f_pattern = l2;
		l2 = (void*) _a1_obj;
		t1 = toolchain_parser$parse_lambda_of_one_param(l0, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$parse_seq_lit(l0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_break(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	vader_box_t l2 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l3, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = vader_box_obj(0u, NULL);
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t1 = toolchain_parser$advance(l0);
		t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
		l2 = vader_box_string(1153u, t2);
	}
	l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l3);
	vader_struct_toolchain_ast$BreakStmt_t* _a0_obj = (vader_struct_toolchain_ast$BreakStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BreakStmt_t));
	vader_obj_header_init(_a0_obj, 1831u);
	_a0_obj->f_span = t1;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_label = l2;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_call_args(void* l0) {
	void* t0;
	t0 = toolchain_parser$parse_arguments(l0, false);
	return t0;
}

void* toolchain_parser$parse_compiler_written(vader_string_t l0, vader_string_t l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_lexer$tokenize_compiler_written(l0, l1);
	t1 = toolchain_parser$parse_lexed(t0, false);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_const_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l4, &l5, &l7, &t1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$match_kind(l0, (uint8_t) 45);
	t0 = toolchain_parser$at_comptime(l0);
	if (!(t0)) {
		l4 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l5 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l5 = toolchain_parser$span_of(l0, l3, l5);
		l6 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
		l7 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
		vader_struct_toolchain_ast$ConstDecl_t* _a0_obj = (vader_struct_toolchain_ast$ConstDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ConstDecl_t));
		vader_obj_header_init(_a0_obj, 1836u);
		_a0_obj->f_span = l5;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_name = l6;
		_a0_obj->f_name_span = l7;
		_a0_obj->f_visibility = l2;
		_a0_obj->f_ty = vader_box_obj(0u, NULL).payload.obj;
		_a0_obj->f_value = l4;
		_a0_obj->f_decorators = l1;
		_a0_obj->f_comptime_body = vader_box_obj(0u, NULL).payload.obj;
		_a0_obj->f_comptime_synthetic = false;
		_a0_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$desugar_comptime_const(l0, l1, l2, l3, vader_box_obj(0u, NULL).payload.obj);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_continue(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	vader_box_t l2 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l0, &l1, &l3, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = vader_box_obj(0u, NULL);
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t1 = toolchain_parser$advance(l0);
		t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
		l2 = vader_box_string(1153u, t2);
	}
	l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l3);
	vader_struct_toolchain_ast$ContinueStmt_t* _a0_obj = (vader_struct_toolchain_ast$ContinueStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ContinueStmt_t));
	vader_obj_header_init(_a0_obj, 1837u);
	_a0_obj->f_span = t1;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_label = l2;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_decl(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	uint8_t l3;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$take_doc(l0);
	t0 = toolchain_parser$at_compiler_decorator(l0, (uint8_t) 2);
	if (t0) {
		t1 = toolchain_parser$parse_assert_decl(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_parser$parse_decorators(l0);
	l3 = (uint8_t) 1;
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 30);
	if (!(t1 == NULL)) {
		l3 = (uint8_t) 0;
	}
	l2 = toolchain_parser$parse_decorated_decl(l0, l2, l3);
	if (l2 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == NULL) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l2;
	toolchain_parser$set_decl_doc(l4, l1);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_decorated_decl(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &t1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 28);
	if (t0) {
		t1 = toolchain_parser$parse_import_decl(l0, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$is_impl_decl(l0);
	if (t0) {
		t1 = toolchain_parser$parse_impl_decl(l0, l1);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 52, INT32_C(1));
		if (t0) {
			t0 = toolchain_parser$peek_is_lhs_generic_alias_head(l0);
			if (t0) {
				t1 = toolchain_parser$parse_lhs_generic_alias_decl(l0, l1, l2);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 70, INT32_C(1));
		if (t0) {
			t1 = toolchain_parser$parse_named_decl(l0, l1, l2);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 86, INT32_C(1));
		if (t0) {
			t1 = toolchain_parser$parse_typed_const_decl(l0, l1, l2);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = toolchain_parser$peek(l0);
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	l5 = toolchain_parser$describe_token(l3);
	l5 = concat_2(3046u, l5);
	toolchain_parser$error(l0, (uint8_t) 4, l4, l5);
	toolchain_parser$sync_to_top_level(l0);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* toolchain_parser$parse_decorator(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	bool l6;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t3, &l0, &l1, &l2, &l3, &l4, &l7, &t1, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = toolchain_parser$expect(l0, (uint8_t) 2, 2727u);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	t0 = toolchain_parser$check(l0, (uint8_t) 85);
	if (t0) {
		t1 = toolchain_parser$peek_at(l0, INT32_C(1));
		if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(2)) {
			toolchain_parser$advance(l0);
			l4 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
			l5 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
			vader_struct_toolchain_ast$IdentExpr_t* _a0_obj = (vader_struct_toolchain_ast$IdentExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IdentExpr_t));
			vader_obj_header_init(_a0_obj, 1866u);
			_a0_obj->f_span = l4;
			_a0_obj->f_id = INT64_C(0);
			_a0_obj->f_name = l5;
			_a0_obj->f_implicit_dot = false;
			l3 = (void*) _a0_obj;
			l2 = toolchain_parser$advance(l0);
		}
	}
	vader_array_t* _a1_arr = vader_array_new(454u, 0u, VADER_ARRAY_KIND_REF, 1832u);
	t1 = (void*) _a1_arr;
	vader_struct_toolchain_parser$CommaList__AnyObject_t* _a2_obj = (vader_struct_toolchain_parser$CommaList__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CommaList__AnyObject_t));
	vader_obj_header_init(_a2_obj, 1942u);
	_a2_obj->f_items = t1;
	_a2_obj->f_trailing_comma = false;
	l4 = (void*) _a2_obj;
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 78);
	if (!(t1 == NULL)) {
		if (!(l3 == NULL)) {
			l6 = true;
		} else {
			t2 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
			t3 = toolchain_ast$compiler_decorator_named(t2);
			l6 = t3.tag == 0u;
		}
		l4 = toolchain_parser$parse_arguments(l0, l6);
		toolchain_parser$expect(l0, (uint8_t) 79, 1872u);
	}
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l1 = toolchain_parser$span_of(l0, l1, l7);
	l5 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
	l7 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l4)->f_items;
	l6 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l4)->f_trailing_comma;
	vader_struct_toolchain_ast$Decorator_t* _a3_obj = (vader_struct_toolchain_ast$Decorator_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Decorator_t));
	vader_obj_header_init(_a3_obj, 1838u);
	_a3_obj->f_span = l1;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_qualifier = l3;
	_a3_obj->f_name = l5;
	_a3_obj->f_name_span = l2;
	_a3_obj->f_args = l7;
	_a3_obj->f_trailing_comma = l6;
	_a3_obj->f_module_name = 0u;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_decorator_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l5, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	vader_array_t* _a0_arr = vader_array_new(454u, 0u, VADER_ARRAY_KIND_REF, 1832u);
	l4 = (void*) _a0_arr;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 78);
	if (!(t0 == NULL)) {
		t0 = toolchain_parser$parse_call_args(l0);
		l4 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) t0)->f_items;
		toolchain_parser$expect(l0, (uint8_t) 79, 1880u);
	}
	t1 = toolchain_parser$check(l0, (uint8_t) 52);
	if (t1) {
		t0 = toolchain_parser$peek(l0);
		l5 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span;
		l6 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
		l6 = concat_3(1468u, l6, 1468u);
		toolchain_parser$error(l0, (uint8_t) 24, l5, l6);
		toolchain_parser$parse_angle_type_params(l0);
		vader_array_t* _a1_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
		l5 = (void*) _a1_arr;
		t0 = toolchain_parser$parse_struct_body(l0, l1, l2, l3, l5, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a2_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l5 = (void*) _a2_arr;
	t0 = toolchain_parser$parse_struct_body(l0, l1, l2, l3, l5, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_decorators(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l1 = (void*) _a0_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 77);
		if (t0) {
			l2 = toolchain_parser$parse_decorator(l0);
			vader_array_push_ref((vader_array_t*) l1, l2);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_defer(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_struct_toolchain_ast$NullLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
	vader_obj_header_init(_a0_obj, 1889u);
	_a0_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	_a0_obj->f_id = INT64_C(0);
	l3 = (void*) _a0_obj;
	vader_struct_toolchain_ast$ExprStmt_t* _a1_obj = (vader_struct_toolchain_ast$ExprStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ExprStmt_t));
	vader_obj_header_init(_a1_obj, 1855u);
	_a1_obj->f_span = l2;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_expr = l3;
	t0 = (void*) _a1_obj;
	vader_struct_toolchain_ast$DeferStmtBody_t* _a2_obj = (vader_struct_toolchain_ast$DeferStmtBody_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DeferStmtBody_t));
	vader_obj_header_init(_a2_obj, 1843u);
	_a2_obj->f_stmt = t0;
	l2 = (void*) _a2_obj;
	t1 = toolchain_parser$check(l0, (uint8_t) 82);
	if (t1) {
		t0 = toolchain_parser$parse_block(l0);
		vader_struct_toolchain_ast$DeferBlockBody_t* _a3_obj = (vader_struct_toolchain_ast$DeferBlockBody_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DeferBlockBody_t));
		vader_obj_header_init(_a3_obj, 1841u);
		_a3_obj->f_block = t0;
		l2 = (void*) _a3_obj;
	} else {
		l3 = toolchain_parser$parse_stmt(l0);
		if (!(l3 == NULL)) {
			vader_struct_toolchain_ast$DeferStmtBody_t* _a4_obj = (vader_struct_toolchain_ast$DeferStmtBody_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DeferStmtBody_t));
			vader_obj_header_init(_a4_obj, 1843u);
			_a4_obj->f_stmt = l3;
			l2 = (void*) _a4_obj;
		}
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1843u)) {
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$AssignStmt_t, f_span, ((vader_struct_toolchain_ast$DeferStmtBody_t*) l2)->f_stmt);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1841u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) ((vader_struct_toolchain_ast$DeferBlockBody_t*) l2)->f_block)->f_span;
	}
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l3 = ((vader_struct_toolchain_span$Span_t*) l3)->f_end;
	vader_struct_toolchain_span$Span_t* _a5_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a5_obj, 1976u);
	_a5_obj->f_start = l1;
	_a5_obj->f_end = l3;
	t0 = (void*) _a5_obj;
	vader_struct_toolchain_ast$DeferStmt_t* _a6_obj = (vader_struct_toolchain_ast$DeferStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DeferStmt_t));
	vader_obj_header_init(_a6_obj, 1842u);
	_a6_obj->f_span = t0;
	_a6_obj->f_id = INT64_C(0);
	_a6_obj->f_body = l2;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_destructure_assign(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l7 = NULL;
	int64_t l4, l5, l6;
	bool t0;
	void* t1 = NULL;
	void* t3 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l7, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	vader_array_t* _a0_arr = vader_array_new(904u, 0u, VADER_ARRAY_KIND_REF, 3344u);
	l2 = (void*) _a0_arr;
	for (;;) {
		toolchain_parser$skip_newlines(l0);
		t0 = toolchain_parser$check(l0, (uint8_t) 81);
		if (!(t0)) {
			l3 = toolchain_parser$parse_assign_target(l0);
			vader_array_push_ref((vader_array_t*) l2, l3);
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) break;
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = toolchain_parser$expect(l0, (uint8_t) 81, 2034u);
	t2 = vader_array_length(((vader_array_t*) l2));
	if (t2 == INT64_C(0)) {
		l3 = toolchain_parser$span_of(l0, l1, l3);
		toolchain_parser$error(l0, (uint8_t) 12, l3, 2328u);
	}
	l4 = INT64_C(1);
	l5 = vader_array_length(((vader_array_t*) l2));
	while ((l4 < l5)) {
		l6 = vader_chk_sub(i64, l4, INT64_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l3 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1898u)) {
			l7 = ((vader_struct_toolchain_ast$RestTarget_t*) l3)->f_span;
			toolchain_parser$error(l0, (uint8_t) 21, l7, 0u);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t1 = toolchain_parser$peek(l0);
	t3 = toolchain_parser$compound_op(((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind);
	t0 = ((vader_struct_toolchain_parser$CompoundOpResult_t*) t3)->f_matched;
	if (t0) {
		l3 = toolchain_parser$advance(l0);
		l3 = toolchain_parser$span_of(l0, l1, l3);
		toolchain_parser$error(l0, (uint8_t) 18, l3, 2161u);
	} else {
		toolchain_parser$expect(l0, (uint8_t) 61, 1957u);
	}
	l3 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l7);
	vader_struct_toolchain_ast$DestructureAssignStmt_t* _a2_obj = (vader_struct_toolchain_ast$DestructureAssignStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DestructureAssignStmt_t));
	vader_obj_header_init(_a2_obj, 1844u);
	_a2_obj->f_span = t1;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_targets = l2;
	_a2_obj->f_value = l3;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_enum_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l23 = NULL;
	int64_t l6;
	vader_box_t l11 = vader_box_null(), l15 = vader_box_null();
	uint64_t l17;
	bool l18;
	vader_string_t l22 = 0;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 18u, .natoms = 1u };
	void* gc_roots[21] = {
		&l11, &l15, &l0, &l1, &l3, &l4, &l5, &l7, &l8, &l9, &l10, &l12, &l13, &l14, &l16, &l19,
		&l20, &l21, &l23, &t0, &l22,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l4 = (void*) _a0_arr;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 78);
	if (!(t0 == NULL)) {
		l5 = toolchain_parser$parse_type(l0);
		vader_array_push_ref((vader_array_t*) l4, l5);
		t0 = toolchain_parser$match_kind(l0, (uint8_t) 84);
		if (!(t0 == NULL)) {
			l5 = toolchain_parser$parse_type(l0);
			vader_array_push_ref((vader_array_t*) l4, l5);
		}
		toolchain_parser$expect(l0, (uint8_t) 79, 1873u);
	}
	toolchain_parser$expect(l0, (uint8_t) 82, 2091u);
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a1_arr = vader_array_new(462u, 0u, VADER_ARRAY_KIND_REF, 1853u);
	l5 = (void*) _a1_arr;
	for (;;) {
		t1 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t1)) {
			t1 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t1) break;
			l6 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l7 = toolchain_parser$take_doc(l0);
			l8 = toolchain_parser$parse_decorators(l0);
			l9 = toolchain_parser$expect(l0, (uint8_t) 2, 4259u);
			l10 = vader_box_obj(0u, NULL).payload.obj;
			t0 = toolchain_parser$match_kind(l0, (uint8_t) 82);
			if (!(t0 == NULL)) {
				t0 = toolchain_parser$parse_struct_lit_fields(l0);
				l10 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) t0)->f_items;
				toolchain_parser$expect(l0, (uint8_t) 83, 2105u);
			}
			l11 = vader_box_obj(0u, NULL);
			l12 = vader_box_obj(0u, NULL).payload.obj;
			t0 = toolchain_parser$match_kind(l0, (uint8_t) 61);
			if (!(t0 == NULL)) {
				l13 = toolchain_parser$match_kind(l0, (uint8_t) 37);
				l14 = toolchain_parser$expect(l0, (uint8_t) 3, 3171u);
				l15 = ((vader_struct_toolchain_lexer$Token_t*) l14)->f_value;
				if (l15.tag == 1161u) {
					l16 = ((vader_struct_toolchain_lexer$Token_t*) l14)->f_span;
					l17 = ((uint64_t) l15.payload.i);
					l18 = !(l13 == NULL);
					vader_struct_toolchain_ast$IntLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$IntLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntLitExpr_t));
					vader_obj_header_init(_a2_obj, 1876u);
					_a2_obj->f_span = l16;
					_a2_obj->f_id = INT64_C(0);
					_a2_obj->f_value = l17;
					_a2_obj->f_negative = l18;
					t0 = (void*) _a2_obj;
					t2 = toolchain_ast$int_literal_value(t0);
					l11 = vader_box_i64(1157u, t2);
				}
				l19 = l13;
				if (l19 == NULL) {
					l20 = l14;
				} else {
					l20 = l19;
				}
				l12 = toolchain_parser$span_of(l0, l20, l14);
			}
			l21 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span;
			l22 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_text;
			vader_struct_toolchain_ast$EnumVariant_t* _a3_obj = (vader_struct_toolchain_ast$EnumVariant_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$EnumVariant_t));
			vader_obj_header_init(_a3_obj, 1853u);
			_a3_obj->f_span = l21;
			_a3_obj->f_id = INT64_C(0);
			_a3_obj->f_name = l22;
			_a3_obj->f_value = l11;
			_a3_obj->f_value_span = l12;
			_a3_obj->f_data = l10;
			_a3_obj->f_doc = l7;
			_a3_obj->f_decorators = l8;
			l23 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l5, l23);
			t2 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			if ((t2 > l6)) {
				for (;;) {
					t1 = toolchain_parser$check(l0, (uint8_t) 84);
					if (!(t1)) {
						t1 = toolchain_parser$check(l0, (uint8_t) 1);
						if (t1) break;
						t1 = toolchain_parser$check(l0, (uint8_t) 83);
						if (t1) break;
						t1 = toolchain_parser$check(l0, (uint8_t) 0);
						if (t1) break;
						toolchain_parser$advance(l0);
						continue;
					}
					break;
				}
			}
			toolchain_parser$expect_entry_end(l0, 2288u, l6);
			toolchain_parser$match_kind(l0, (uint8_t) 84);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l7 = toolchain_parser$expect(l0, (uint8_t) 83, 2097u);
	l7 = toolchain_parser$span_of(l0, l3, l7);
	l22 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	vader_struct_toolchain_ast$EnumDecl_t* _a4_obj = (vader_struct_toolchain_ast$EnumDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$EnumDecl_t));
	vader_obj_header_init(_a4_obj, 1852u);
	_a4_obj->f_span = l7;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_name = l22;
	_a4_obj->f_name_span = l8;
	_a4_obj->f_visibility = l2;
	_a4_obj->f_header = l4;
	_a4_obj->f_variants = l5;
	_a4_obj->f_decorators = l1;
	_a4_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_expr(void* l0, int32_t l1) {
	int32_t l2, l6, l40, l44, l61;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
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
	void* l31 = NULL;
	void* l32 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	void* l35 = NULL;
	void* l36 = NULL;
	void* l37 = NULL;
	void* l38 = NULL;
	void* l41 = NULL;
	void* l45 = NULL;
	void* l47 = NULL;
	void* l48 = NULL;
	void* l49 = NULL;
	void* l51 = NULL;
	void* l52 = NULL;
	void* l53 = NULL;
	void* l54 = NULL;
	void* l55 = NULL;
	void* l56 = NULL;
	void* l58 = NULL;
	void* l59 = NULL;
	void* l60 = NULL;
	vader_box_t l4 = vader_box_null();
	bool l7, l10, l21, l39, l46, l50;
	vader_string_t l42 = 0;
	vader_string_t l43 = 0;
	uint8_t l57;
	int32_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 47u, .natoms = 2u };
	void* gc_roots[50] = {
		&l4, &l0, &l3, &l5, &l8, &l9, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l18, &l19, &l20,
		&l22, &l23, &l24, &l25, &l26, &l27, &l28, &l29, &l30, &l31, &l32, &l33, &l34, &l35, &l36,
		&l37, &l38, &l41, &l45, &l47, &l48, &l49, &l51, &l52, &l53, &l54, &l55, &l56, &l58, &l59,
		&l60, &t1, &l42, &l43,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l2 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	if ((t0 > INT32_C(256))) {
		t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
		l2 = vader_chk_sub(i32, t0, INT32_C(1));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
		t1 = toolchain_parser$peek(l0);
		l3 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
		toolchain_parser$report_nesting_too_deep(l0, 2887u);
		vader_struct_toolchain_ast$NullLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
		vader_obj_header_init(_a0_obj, 1889u);
		_a0_obj->f_span = l3;
		_a0_obj->f_id = INT64_C(0);
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$parse_prefix(l0);
	vader_struct_$Cell_1d5a2f94ab0d39fa_t* _a1_obj = (vader_struct_$Cell_1d5a2f94ab0d39fa_t*) vader_gc_alloc(sizeof(vader_struct_$Cell_1d5a2f94ab0d39fa_t));
	vader_obj_header_init(_a1_obj, 1174u);
	_a1_obj->f_value = t1;
	t1 = (void*) _a1_obj;
	l4 = vader_ref_box(t1);
	if ((((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value)->type_index == 1866u)) {
		t2 = toolchain_parser$allows_bare_lambda(l0);
		if (t2) {
			t2 = toolchain_parser$check(l0, (uint8_t) 75);
			if (t2) {
				l3 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
				l3 = toolchain_parser$parse_single_param_lambda_tail(l0, l3);
				VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
				((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l3;
				VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
			}
		}
	}
	l2 = INT32_C(-1);
	for (;;) {
		l3 = toolchain_parser$peek(l0);
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(1)) {
			t0 = toolchain_parser$postfix_bp((uint8_t) 85);
			if ((t0 >= l1)) {
				l5 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
				t2 = toolchain_parser$continues_with_member(l0, l5);
				if (t2) {
					toolchain_parser$advance(l0);
					VADER_POLL()
					continue;
				}
			}
		}
		l6 = toolchain_parser$postfix_bp(((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind);
		if ((l6 >= INT32_C(0))) {
			if ((l6 >= l1)) {
				if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(80)) {
					l7 = true;
				} else {
					l7 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(78);
				}
				if (l7) {
					t2 = toolchain_parser$is_block_tail(((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
					if (t2) break;
				}
				l8 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
				l9 = toolchain_parser$parse_postfix(l0, l8, l3);
				VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
				((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l9;
				VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
				l2 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(60)) {
			t1 = toolchain_parser$peek_at(l0, INT32_C(1));
			if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(22)) {
				if ((INT32_C(20) >= l1)) {
					l10 = l2 == INT32_C(20);
					if (l10) {
						l11 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
						toolchain_parser$error(l0, (uint8_t) 6, l11, 2614u);
					}
					l12 = toolchain_parser$advance(l0);
					l13 = toolchain_parser$advance(l0);
					l14 = toolchain_parser$parse_expr(l0, INT32_C(21));
					if (l10) {
						VADER_POLL()
						continue;
					}
					l15 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value))->f_start;
					l16 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l14))->f_end;
					vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
					vader_obj_header_init(_a2_obj, 1976u);
					_a2_obj->f_start = l15;
					_a2_obj->f_end = l16;
					l17 = (void*) _a2_obj;
					l18 = toolchain_parser$span_of(l0, l12, l13);
					l19 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
					vader_struct_toolchain_ast$BinaryExpr_t* _a3_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
					vader_obj_header_init(_a3_obj, 1828u);
					_a3_obj->f_span = l17;
					_a3_obj->f_id = INT64_C(0);
					_a3_obj->f_op = (uint8_t) 20;
					_a3_obj->f_op_span = l18;
					_a3_obj->f_left = l19;
					_a3_obj->f_right = l14;
					l20 = (void*) _a3_obj;
					VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
					((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l20;
					VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
					l2 = INT32_C(20);
					VADER_POLL()
					continue;
				}
			}
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(60)) {
			t1 = toolchain_parser$peek_at(l0, INT32_C(1));
			if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(20)) {
				if ((INT32_C(20) >= l1)) {
					l21 = l2 == INT32_C(20);
					if (l21) {
						l22 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
						toolchain_parser$error(l0, (uint8_t) 6, l22, 2615u);
					}
					l23 = toolchain_parser$advance(l0);
					l24 = toolchain_parser$advance(l0);
					l25 = toolchain_parser$parse_type(l0);
					if (l21) {
						VADER_POLL()
						continue;
					}
					vader_struct___lambda_env_toolchain_parser_1_t* _a4_obj = (vader_struct___lambda_env_toolchain_parser_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_parser_1_t));
					vader_obj_header_init(_a4_obj, 1215u);
					_a4_obj->f_cap_0 = l4;
					t1 = (void*) _a4_obj;
					vader_fn_t* _a5_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
					vader_obj_header_init(_a5_closure, 1008u);
					_a5_closure->code = (void*) &vader_fn_lift___lambda_toolchain_parser_0;
					_a5_closure->env = t1;
					l26 = (void*) _a5_closure;
					toolchain_parser$reject_as_binder(l0, (uint8_t) 19, l26);
					l27 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value))->f_start;
					l28 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l25))->f_end;
					vader_struct_toolchain_span$Span_t* _a6_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
					vader_obj_header_init(_a6_obj, 1976u);
					_a6_obj->f_start = l27;
					_a6_obj->f_end = l28;
					l29 = (void*) _a6_obj;
					l30 = toolchain_parser$span_of(l0, l23, l24);
					l31 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
					vader_struct_toolchain_ast$BinaryExpr_t* _a7_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
					vader_obj_header_init(_a7_obj, 1828u);
					_a7_obj->f_span = l29;
					_a7_obj->f_id = INT64_C(0);
					_a7_obj->f_op = (uint8_t) 18;
					_a7_obj->f_op_span = l30;
					_a7_obj->f_left = l31;
					_a7_obj->f_right = l25;
					l32 = (void*) _a7_obj;
					l33 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l23)->f_span)->f_start;
					l34 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l25))->f_end;
					vader_struct_toolchain_span$Span_t* _a8_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
					vader_obj_header_init(_a8_obj, 1976u);
					_a8_obj->f_start = l33;
					_a8_obj->f_end = l34;
					t1 = (void*) _a8_obj;
					vader_struct_toolchain_ast$UnaryExpr_t* _a9_obj = (vader_struct_toolchain_ast$UnaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$UnaryExpr_t));
					vader_obj_header_init(_a9_obj, 1919u);
					_a9_obj->f_span = t1;
					_a9_obj->f_id = INT64_C(0);
					_a9_obj->f_op = (uint8_t) 1;
					_a9_obj->f_operand = l32;
					l35 = (void*) _a9_obj;
					VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
					((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l35;
					VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
					l2 = INT32_C(20);
					VADER_POLL()
					continue;
				}
			}
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(18)) {
			if ((INT32_C(25) >= l1)) {
				l36 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
				l37 = toolchain_parser$parse_fallback_chain(l0, l36);
				VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
				((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l37;
				VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
				l2 = INT32_C(-1);
				VADER_POLL()
				continue;
			}
		}
		l38 = toolchain_parser$infix_for(((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind);
		t2 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_has;
		if (!(t2)) {
			break;
		}
		t0 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_left_bp;
		if (!((t0 >= l1))) {
			break;
		}
		t2 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_non_assoc;
		if (t2) {
			l40 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_left_bp;
			l39 = l2 == l40;
		} else {
			l39 = false;
		}
		if (l39) {
			l41 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
			l42 = toolchain_parser$describe_token(l3);
			l43 = concat_2(2613u, l42);
			toolchain_parser$error(l0, (uint8_t) 6, l41, l43);
		}
		toolchain_parser$advance(l0);
		t2 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_non_assoc;
		if (t2) {
			t0 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_right_bp;
			l44 = vader_chk_add(i32, t0, INT32_C(1));
		} else {
			l44 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_right_bp;
		}
		if (((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_op == INT32_C(18)) {
			l45 = toolchain_parser$parse_type(l0);
		} else {
			l45 = toolchain_parser$parse_expr(l0, l44);
		}
		if (l39) {
			VADER_POLL()
			continue;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(72)) {
			l46 = true;
		} else {
			l46 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(73);
		}
		if (l46) {
			l47 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value))->f_start;
			l48 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l45))->f_end;
			vader_struct_toolchain_span$Span_t* _a10_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a10_obj, 1976u);
			_a10_obj->f_start = l47;
			_a10_obj->f_end = l48;
			l49 = (void*) _a10_obj;
			l50 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(73);
			l51 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
			vader_struct_toolchain_ast$RangeExpr_t* _a11_obj = (vader_struct_toolchain_ast$RangeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$RangeExpr_t));
			vader_obj_header_init(_a11_obj, 1895u);
			_a11_obj->f_span = l49;
			_a11_obj->f_id = INT64_C(0);
			_a11_obj->f_inclusive = l50;
			_a11_obj->f_lower = l51;
			_a11_obj->f_upper = l45;
			l52 = (void*) _a11_obj;
			VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
			((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l52;
			VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
		} else {
			if (((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_op == INT32_C(18)) {
				vader_struct___lambda_env_toolchain_parser_3_t* _a12_obj = (vader_struct___lambda_env_toolchain_parser_3_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_parser_3_t));
				vader_obj_header_init(_a12_obj, 1216u);
				_a12_obj->f_cap_0 = l4;
				t1 = (void*) _a12_obj;
				vader_fn_t* _a13_closure = (vader_fn_t*) vader_gc_alloc(sizeof(vader_fn_t));
				vader_obj_header_init(_a13_closure, 1008u);
				_a13_closure->code = (void*) &vader_fn_lift___lambda_toolchain_parser_2;
				_a13_closure->env = t1;
				l53 = (void*) _a13_closure;
				toolchain_parser$reject_as_binder(l0, (uint8_t) 19, l53);
			}
			l54 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value))->f_start;
			l55 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l45))->f_end;
			vader_struct_toolchain_span$Span_t* _a14_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a14_obj, 1976u);
			_a14_obj->f_start = l54;
			_a14_obj->f_end = l55;
			l56 = (void*) _a14_obj;
			l57 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_op;
			l58 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
			l59 = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value;
			vader_struct_toolchain_ast$BinaryExpr_t* _a15_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
			vader_obj_header_init(_a15_obj, 1828u);
			_a15_obj->f_span = l56;
			_a15_obj->f_id = INT64_C(0);
			_a15_obj->f_op = l57;
			_a15_obj->f_op_span = l58;
			_a15_obj->f_left = l59;
			_a15_obj->f_right = l45;
			l60 = (void*) _a15_obj;
			VADER_SATB_REF((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj, ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value);
			((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value = l60;
			VADER_WRITE_BARRIER((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj);
		}
		t2 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_non_assoc;
		if (t2) {
			l61 = ((vader_struct_toolchain_parser$InfixOpDescr_t*) l38)->f_left_bp;
		} else {
			l61 = INT32_C(-1);
		}
		l2 = l61;
		VADER_POLL()
		continue;
	}
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l2 = vader_chk_sub(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l2;
	{ void* __vret = ((vader_struct_$Cell_1d5a2f94ab0d39fa_t*) l4.payload.obj)->f_value; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fallback_body(void* l0) {
	uint8_t l1;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$peek(l0);
	l1 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
	if (l1 == INT32_C(23)) {
		t0 = toolchain_parser$parse_return(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == INT32_C(26)) {
		t0 = toolchain_parser$parse_break(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l1 == INT32_C(27))) {
		t0 = toolchain_parser$parse_expr(l0, INT32_C(26));
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$parse_continue(l0);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fallback_chain(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(463u, 0u, VADER_ARRAY_KIND_REF, 1857u);
	l2 = (void*) _a0_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 18);
		if (t0) {
			l3 = toolchain_parser$parse_fallback_clause(l0);
			vader_array_push_ref((vader_array_t*) l2, l3);
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
	t1 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l3;
	_a1_obj->f_end = l4;
	t1 = (void*) _a1_obj;
	vader_struct_toolchain_ast$FallbackExpr_t* _a2_obj = (vader_struct_toolchain_ast$FallbackExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FallbackExpr_t));
	vader_obj_header_init(_a2_obj, 1858u);
	_a2_obj->f_span = t1;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_left = l1;
	_a2_obj->f_clauses = l2;
	_a2_obj->f_binding = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fallback_clause(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = vader_box_obj(0u, NULL).payload.obj;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 20);
	if (!(t0 == NULL)) {
		l2 = toolchain_parser$parse_type(l0);
	}
	if (!(l2 == NULL)) {
		l3 = true;
	} else {
		l3 = toolchain_parser$check(l0, (uint8_t) 82);
	}
	if (!(l3)) {
		l4 = toolchain_parser$parse_fallback_body(l0);
		t0 = toolchain_parser$finish_clause(l0, l1, vader_box_obj(0u, NULL).payload.obj, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = toolchain_parser$parse_block(l0);
	t0 = toolchain_parser$finish_clause(l0, l1, l2, l4);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fn_body_tail(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 61);
	if (t0) {
		toolchain_parser$advance(l0);
		l1 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
		vader_array_t* _a0_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
		l3 = (void*) _a0_arr;
		vader_struct_toolchain_ast$BlockExpr_t* _a1_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
		vader_obj_header_init(_a1_obj, 1829u);
		_a1_obj->f_span = l2;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_stmts = l3;
		_a1_obj->f_trailing = l1;
		t1 = (void*) _a1_obj;
		vader_struct_toolchain_parser$FnBodyTail_t* _a2_obj = (vader_struct_toolchain_parser$FnBodyTail_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$FnBodyTail_t));
		vader_obj_header_init(_a2_obj, 1947u);
		_a2_obj->f_body = t1;
		_a2_obj->f_is_expression_bodied = true;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 82);
	if (!(t0)) {
		vader_struct_toolchain_parser$FnBodyTail_t* _a3_obj = (vader_struct_toolchain_parser$FnBodyTail_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$FnBodyTail_t));
		vader_obj_header_init(_a3_obj, 1947u);
		_a3_obj->f_body = vader_box_obj(0u, NULL).payload.obj;
		_a3_obj->f_is_expression_bodied = false;
		t1 = (void*) _a3_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$parse_block(l0);
	vader_struct_toolchain_parser$FnBodyTail_t* _a4_obj = (vader_struct_toolchain_parser$FnBodyTail_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$FnBodyTail_t));
	vader_obj_header_init(_a4_obj, 1947u);
	_a4_obj->f_body = t1;
	_a4_obj->f_is_expression_bodied = false;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fn_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	vader_string_t l10 = 0;
	bool l15, l16;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 1u };
	void* gc_roots[15] = {
		&l0, &l1, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l11, &l12, &l13, &l14, &t0, &l10,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l4 = toolchain_parser$parse_angle_type_params(l0);
	l5 = toolchain_parser$parse_fn_signature_params(l0);
	l6 = ((vader_struct_toolchain_parser$FnSignature_t*) l5)->f_params;
	toolchain_parser$reject_destructured_parameters(l0, l6);
	l6 = vader_box_obj(0u, NULL).payload.obj;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l7 = (void*) _a0_arr;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 75);
	if (!(t0 == NULL)) {
		l7 = toolchain_parser$parse_decorators(l0);
		l6 = toolchain_parser$parse_type(l0);
	}
	l8 = toolchain_parser$parse_fn_body_tail(l0);
	l9 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l9 = toolchain_parser$span_of(l0, l3, l9);
	l10 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l11 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	l12 = ((vader_struct_toolchain_parser$FnSignature_t*) l5)->f_params;
	l13 = ((vader_struct_toolchain_parser$FnSignature_t*) l5)->f_span;
	l14 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l8)->f_body;
	l15 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l8)->f_is_expression_bodied;
	l16 = ((vader_struct_toolchain_parser$FnSignature_t*) l5)->f_trailing_comma;
	l5 = ((vader_struct_toolchain_parser$FnSignature_t*) l5)->f_ellipsis;
	vader_struct_toolchain_ast$FnDecl_t* _a1_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a1_obj, 1861u);
	_a1_obj->f_span = l9;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_name = l10;
	_a1_obj->f_name_span = l11;
	_a1_obj->f_visibility = l2;
	_a1_obj->f_type_params = l4;
	_a1_obj->f_params = l12;
	_a1_obj->f_params_span = l13;
	_a1_obj->f_return_type = l6;
	_a1_obj->f_result_decorators = l7;
	_a1_obj->f_body = l14;
	_a1_obj->f_decorators = l1;
	_a1_obj->f_sam_synthetic = false;
	_a1_obj->f_is_expression_bodied = l15;
	_a1_obj->f_materialized = false;
	_a1_obj->f_comptime_synthetic = false;
	_a1_obj->f_trailing_comma = l16;
	_a1_obj->f_ellipsis = l5;
	_a1_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_inherits = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fn_decl_inside_trait(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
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
	uint8_t l3;
	bool l4, l16;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 1u };
	void* gc_roots[15] = {
		&l0, &l1, &l2, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &t0, &l5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$take_doc(l0);
	l2 = toolchain_parser$parse_decorators(l0);
	l3 = (uint8_t) 1;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 30);
	if (!(t0 == NULL)) {
		l3 = (uint8_t) 0;
	}
	t1 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t1) {
		t0 = toolchain_parser$peek_at(l0, INT32_C(1));
		l4 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(70);
	} else {
		l4 = false;
	}
	if (l4) {
		t0 = toolchain_parser$peek_at(l0, INT32_C(2));
		l4 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(11);
	} else {
		l4 = false;
	}
	if (l4) {
		l6 = toolchain_parser$advance(l0);
		toolchain_parser$advance(l0);
		toolchain_parser$advance(l0);
		l7 = toolchain_parser$parse_angle_type_params(l0);
		l8 = toolchain_parser$parse_fn_signature_params(l0);
		l9 = ((vader_struct_toolchain_parser$FnSignature_t*) l8)->f_params;
		toolchain_parser$reject_destructured_parameters(l0, l9);
		l9 = vader_box_obj(0u, NULL).payload.obj;
		vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
		l10 = (void*) _a0_arr;
		t0 = toolchain_parser$match_kind(l0, (uint8_t) 75);
		if (!(t0 == NULL)) {
			l10 = toolchain_parser$parse_decorators(l0);
			l9 = toolchain_parser$parse_type(l0);
		}
		l11 = toolchain_parser$parse_fn_body_tail(l0);
		l12 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l12 = toolchain_parser$span_of(l0, l6, l12);
		l5 = ((vader_struct_toolchain_lexer$Token_t*) l6)->f_text;
		l6 = ((vader_struct_toolchain_lexer$Token_t*) l6)->f_span;
		l13 = ((vader_struct_toolchain_parser$FnSignature_t*) l8)->f_params;
		l14 = ((vader_struct_toolchain_parser$FnSignature_t*) l8)->f_span;
		l15 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l11)->f_body;
		l4 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l11)->f_is_expression_bodied;
		l16 = ((vader_struct_toolchain_parser$FnSignature_t*) l8)->f_trailing_comma;
		l8 = ((vader_struct_toolchain_parser$FnSignature_t*) l8)->f_ellipsis;
		vader_struct_toolchain_ast$FnDecl_t* _a1_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
		vader_obj_header_init(_a1_obj, 1861u);
		_a1_obj->f_span = l12;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_name = l5;
		_a1_obj->f_name_span = l6;
		_a1_obj->f_visibility = l3;
		_a1_obj->f_type_params = l7;
		_a1_obj->f_params = l13;
		_a1_obj->f_params_span = l14;
		_a1_obj->f_return_type = l9;
		_a1_obj->f_result_decorators = l10;
		_a1_obj->f_body = l15;
		_a1_obj->f_decorators = l2;
		_a1_obj->f_sam_synthetic = false;
		_a1_obj->f_is_expression_bodied = l4;
		_a1_obj->f_materialized = false;
		_a1_obj->f_comptime_synthetic = false;
		_a1_obj->f_trailing_comma = l16;
		_a1_obj->f_ellipsis = l8;
		_a1_obj->f_doc = l1;
		_a1_obj->f_inherits = vader_box_obj(0u, NULL).payload.obj;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(11)) {
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		toolchain_parser$error(l0, (uint8_t) 4, l2, 3943u);
	} else {
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l5 = toolchain_parser$describe_token(l1);
		l5 = concat_3(2871u, l5, 449u);
		toolchain_parser$error(l0, (uint8_t) 4, l2, l5);
	}
	for (;;) {
		t1 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t1)) {
			t1 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t1) break;
			t1 = toolchain_parser$check(l0, (uint8_t) 2);
			if (t1) {
				t0 = toolchain_parser$peek_at(l0, INT32_C(1));
				if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(70)) {
					t0 = toolchain_parser$peek_at(l0, INT32_C(2));
					if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(11)) break;
				}
			}
			toolchain_parser$advance(l0);
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
}

static void* toolchain_parser$parse_fn_or_alias(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	int64_t l7, l8;
	vader_string_t l10 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l3, &l4, &l5, &l6, &l9, &l11, &t1, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = toolchain_parser$mark(l0);
	l5 = toolchain_parser$parse_fn_decl(l0, l1, l2, l3);
	if (((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_body == NULL) {
		t0 = std_core$is_empty__toolchain_ast_TypeParam(((vader_struct_toolchain_ast$FnDecl_t*) l5)->f_type_params);
		if (t0) {
			t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bodies_given_later;
			if (t0) {
				{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t0 = toolchain_ast$has_compiler_decorator(l1, (uint8_t) 13);
			if (t0) {
				{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t0 = toolchain_ast$has_compiler_decorator(l1, (uint8_t) 22);
			if (t0) {
				{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
			}
			toolchain_parser$rewind(l0, l4);
			l6 = toolchain_parser$parse_fn_type(l0);
			l7 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l8 = ((vader_struct_toolchain_parser$ParserMark_t*) l4)->f_errors;
			if (!((l7 > l8))) {
				l9 = toolchain_parser$peek_at(l0, INT32_C(-1));
				l9 = toolchain_parser$span_of(l0, l3, l9);
				l10 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
				l11 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
				vader_struct_toolchain_ast$ConstDecl_t* _a0_obj = (vader_struct_toolchain_ast$ConstDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ConstDecl_t));
				vader_obj_header_init(_a0_obj, 1836u);
				_a0_obj->f_span = l9;
				_a0_obj->f_id = INT64_C(0);
				_a0_obj->f_name = l10;
				_a0_obj->f_name_span = l11;
				_a0_obj->f_visibility = l2;
				_a0_obj->f_ty = vader_box_obj(0u, NULL).payload.obj;
				_a0_obj->f_value = l6;
				_a0_obj->f_decorators = l1;
				_a0_obj->f_comptime_body = vader_box_obj(0u, NULL).payload.obj;
				_a0_obj->f_comptime_synthetic = false;
				_a0_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
				t1 = (void*) _a0_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			toolchain_parser$rewind(l0, l4);
			t1 = toolchain_parser$parse_fn_decl(l0, l1, l2, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fn_signature_params(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	void* l31 = NULL;
	void* l33 = NULL;
	void* l34 = NULL;
	bool l2, l5, l6, l7, l8, l15, l19, l21, l32;
	int64_t l12;
	vader_string_t l16 = 0;
	vader_string_t l25 = 0;
	vader_string_t l26 = 0;
	int32_t l29, l30;
	bool t0;
	void* t1 = NULL;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 21u, .natoms = 3u };
	void* gc_roots[24] = {
		&l0, &l1, &l3, &l4, &l9, &l10, &l11, &l13, &l14, &l17, &l18, &l20, &l22, &l23, &l24, &l27,
		&l28, &l31, &l33, &l34, &t1, &l16, &l25, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1862u);
	l1 = (void*) _a0_arr;
	l2 = false;
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = toolchain_parser$expect(l0, (uint8_t) 78, 1866u);
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 79);
	if (!(t0)) {
		l5 = true;
		for (;;) {
			toolchain_parser$skip_newlines(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 79);
			if (!(t0)) {
				t0 = toolchain_parser$check(l0, (uint8_t) 0);
				if (t0) break;
				if (!(l5)) {
					t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
					if (t1 == NULL) break;
					toolchain_parser$skip_newlines(l0);
					t0 = toolchain_parser$check(l0, (uint8_t) 79);
					if (t0) {
						l2 = true;
						break;
					}
				}
				l5 = false;
				t0 = toolchain_parser$check(l0, (uint8_t) 74);
				if (t0) {
					t0 = toolchain_parser$check_at(l0, (uint8_t) 84, INT32_C(1));
					if (t0) {
						l7 = true;
					} else {
						l7 = toolchain_parser$check_at(l0, (uint8_t) 79, INT32_C(1));
					}
					if (l7) {
						l8 = true;
					} else {
						l8 = toolchain_parser$check_at(l0, (uint8_t) 1, INT32_C(1));
					}
					l6 = l8;
				} else {
					l6 = false;
				}
				if (l6) {
					l9 = toolchain_parser$advance(l0);
					if (!(l3 == NULL)) {
						l10 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span;
						toolchain_parser$error(l0, (uint8_t) 1, l10, 2225u);
					}
					l11 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span;
					l12 = vader_array_length(((vader_array_t*) l1));
					vader_struct_toolchain_ast$Ellipsis_t* _a1_obj = (vader_struct_toolchain_ast$Ellipsis_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Ellipsis_t));
					vader_obj_header_init(_a1_obj, 1851u);
					_a1_obj->f_span = l11;
					_a1_obj->f_at = l12;
					l3 = (void*) _a1_obj;
					VADER_POLL()
					continue;
				}
				l13 = toolchain_parser$peek(l0);
				l14 = toolchain_parser$parse_decorators(l0);
				l15 = false;
				t0 = toolchain_parser$check(l0, (uint8_t) 85);
				if (t0) {
					t0 = toolchain_parser$check_at(l0, (uint8_t) 85, INT32_C(1));
					if (t0) {
						t0 = toolchain_parser$check_at(l0, (uint8_t) 85, INT32_C(2));
						if (t0) {
							toolchain_parser$advance(l0);
							toolchain_parser$advance(l0);
							toolchain_parser$advance(l0);
							l15 = true;
						}
					}
				}
				l16 = 1395u;
				t1 = toolchain_parser$peek(l0);
				l17 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
				l18 = vader_box_obj(0u, NULL).payload.obj;
				if (!(l15)) {
					l19 = toolchain_parser$check(l0, (uint8_t) 80);
				} else {
					l19 = false;
				}
				if (l19) {
					l20 = toolchain_parser$parse_tuple_binding(l0);
					l17 = ((vader_struct_toolchain_ast$TupleBinding_t*) l20)->f_span;
					l18 = l20;
				} else {
					t0 = toolchain_parser$check(l0, (uint8_t) 34);
					if (t0) {
						l21 = true;
					} else {
						l21 = toolchain_parser$check(l0, (uint8_t) 2);
					}
					if (l21) {
						l22 = toolchain_parser$advance(l0);
						l16 = ((vader_struct_toolchain_lexer$Token_t*) l22)->f_text;
						l17 = ((vader_struct_toolchain_lexer$Token_t*) l22)->f_span;
					} else {
						l23 = toolchain_parser$peek(l0);
						l24 = ((vader_struct_toolchain_lexer$Token_t*) l23)->f_span;
						l25 = toolchain_parser$describe_token(l23);
						l26 = concat_3(2872u, l25, 449u);
						toolchain_parser$error(l0, (uint8_t) 1, l24, l26);
						for (;;) {
							t0 = toolchain_parser$check(l0, (uint8_t) 84);
							if (!(t0)) {
								t0 = toolchain_parser$check(l0, (uint8_t) 79);
								if (t0) break;
								t0 = toolchain_parser$check(l0, (uint8_t) 0);
								if (t0) break;
								toolchain_parser$advance(l0);
								continue;
							}
							break;
						}
						VADER_POLL()
						continue;
					}
				}
				l27 = vader_box_obj(0u, NULL).payload.obj;
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 86);
				if (!(t1 == NULL)) {
					toolchain_parser$skip_newlines(l0);
					l27 = toolchain_parser$parse_type(l0);
				}
				l28 = vader_box_obj(0u, NULL).payload.obj;
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 61);
				if (!(t1 == NULL)) {
					l29 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at;
					l30 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
					((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at = l30;
					l31 = toolchain_parser$parse_expr(l0, INT32_C(0));
					t2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at;
					l32 = t2 != l30;
					((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at = l29;
					toolchain_parser$check_default_only(l0, l31, l30, l32);
					l28 = l31;
				}
				l33 = toolchain_parser$peek_at(l0, INT32_C(-1));
				t1 = toolchain_parser$span_of(l0, l13, l33);
				vader_struct_toolchain_ast$FnParam_t* _a2_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
				vader_obj_header_init(_a2_obj, 1862u);
				_a2_obj->f_span = t1;
				_a2_obj->f_id = INT64_C(0);
				_a2_obj->f_name = l16;
				_a2_obj->f_name_span = l17;
				_a2_obj->f_ty = l27;
				_a2_obj->f_default_value = l28;
				_a2_obj->f_variadic = l15;
				_a2_obj->f_decorators = l14;
				_a2_obj->f_pattern = l18;
				l34 = (void*) _a2_obj;
				vader_array_push_ref((vader_array_t*) l1, l34);
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	l9 = toolchain_parser$expect(l0, (uint8_t) 79, 1877u);
	l4 = toolchain_parser$span_of(l0, l4, l9);
	vader_struct_toolchain_parser$FnSignature_t* _a3_obj = (vader_struct_toolchain_parser$FnSignature_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$FnSignature_t));
	vader_obj_header_init(_a3_obj, 1948u);
	_a3_obj->f_params = l1;
	_a3_obj->f_span = l4;
	_a3_obj->f_trailing_comma = l2;
	_a3_obj->f_ellipsis = l3;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_fn_type(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	toolchain_parser$expect(l0, (uint8_t) 78, 1865u);
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l2 = (void*) _a0_arr;
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 79);
	if (!(t0)) {
		for (;;) {
			toolchain_parser$skip_newlines(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 79);
			if (!(t0)) {
				l3 = toolchain_parser$parse_type(l0);
				vader_array_push_ref((vader_array_t*) l2, l3);
				toolchain_parser$skip_newlines(l0);
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
				if (t1 == NULL) break;
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	toolchain_parser$expect(l0, (uint8_t) 79, 1874u);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 75);
	if (!(t1 == NULL)) {
		l3 = toolchain_parser$parse_type(l0);
	}
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l4);
	vader_struct_toolchain_ast$FnTypeExpr_t* _a1_obj = (vader_struct_toolchain_ast$FnTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnTypeExpr_t));
	vader_obj_header_init(_a1_obj, 1863u);
	_a1_obj->f_span = t1;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_params = l2;
	_a1_obj->f_return_type = l3;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_for(void* l0, vader_box_t l1, bool l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t l7, l8;
	vader_string_t l11 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[10] = { &l1, &l0, &l3, &l4, &l5, &l6, &l9, &l10, &t1, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$advance(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 82);
	if (t0) {
		l4 = toolchain_parser$parse_block(l0);
		l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_start;
		l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l4)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a0_obj, 1976u);
		_a0_obj->f_start = l5;
		_a0_obj->f_end = l6;
		l5 = (void*) _a0_obj;
		t1 = (void*) &vader_data_128;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
		vader_struct_toolchain_ast$ForStmt_t* _a2_obj = (vader_struct_toolchain_ast$ForStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ForStmt_t));
		vader_obj_header_init(_a2_obj, 1864u);
		_a2_obj->f_span = l5;
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_label = l1;
		_a2_obj->f_form = l6;
		_a2_obj->f_body = l4;
		_a2_obj->f_is_comptime = l2;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at;
	l8 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l8;
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 22, INT32_C(1));
		if (t0) {
			l4 = toolchain_parser$advance(l0);
			toolchain_parser$advance(l0);
			l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
			((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l7;
			l6 = toolchain_parser$parse_block(l0);
			l9 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_start;
			l10 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l6)->f_span)->f_end;
			vader_struct_toolchain_span$Span_t* _a3_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a3_obj, 1976u);
			_a3_obj->f_start = l9;
			_a3_obj->f_end = l10;
			l9 = (void*) _a3_obj;
			l11 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			l4 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
			vader_struct_toolchain_ast$NamedVar_t* _a4_obj = (vader_struct_toolchain_ast$NamedVar_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NamedVar_t));
			vader_obj_header_init(_a4_obj, 1888u);
			_a4_obj->f_name = l11;
			_a4_obj->f_span = l4;
			t1 = (void*) _a4_obj;
			vader_struct_toolchain_ast$InFor_t* _a5_obj = (vader_struct_toolchain_ast$InFor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$InFor_t));
			vader_obj_header_init(_a5_obj, 1873u);
			_a5_obj->f_loop_var = t1;
			_a5_obj->f_iter = l5;
			l4 = (void*) _a5_obj;
			vader_struct_toolchain_ast$ForStmt_t* _a6_obj = (vader_struct_toolchain_ast$ForStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ForStmt_t));
			vader_obj_header_init(_a6_obj, 1864u);
			_a6_obj->f_span = l9;
			_a6_obj->f_id = INT64_C(0);
			_a6_obj->f_label = l1;
			_a6_obj->f_form = l4;
			_a6_obj->f_body = l6;
			_a6_obj->f_is_comptime = l2;
			t1 = (void*) _a6_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = toolchain_parser$looks_like_for_destructure(l0);
	if (t0) {
		l4 = toolchain_parser$parse_let_binding(l0);
		toolchain_parser$expect(l0, (uint8_t) 22, 2060u);
		l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l7;
		l6 = toolchain_parser$parse_block(l0);
		l9 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_start;
		l10 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l6)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a7_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a7_obj, 1976u);
		_a7_obj->f_start = l9;
		_a7_obj->f_end = l10;
		l9 = (void*) _a7_obj;
		vader_struct_toolchain_ast$DestructureVar_t* _a8_obj = (vader_struct_toolchain_ast$DestructureVar_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DestructureVar_t));
		vader_obj_header_init(_a8_obj, 1846u);
		_a8_obj->f_pattern = l4;
		t1 = (void*) _a8_obj;
		vader_struct_toolchain_ast$InFor_t* _a9_obj = (vader_struct_toolchain_ast$InFor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$InFor_t));
		vader_obj_header_init(_a9_obj, 1873u);
		_a9_obj->f_loop_var = t1;
		_a9_obj->f_iter = l5;
		l4 = (void*) _a9_obj;
		vader_struct_toolchain_ast$ForStmt_t* _a10_obj = (vader_struct_toolchain_ast$ForStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ForStmt_t));
		vader_obj_header_init(_a10_obj, 1864u);
		_a10_obj->f_span = l9;
		_a10_obj->f_id = INT64_C(0);
		_a10_obj->f_label = l1;
		_a10_obj->f_form = l4;
		_a10_obj->f_body = l6;
		_a10_obj->f_is_comptime = l2;
		t1 = (void*) _a10_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = toolchain_parser$parse_expr(l0, INT32_C(0));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l7;
	l5 = toolchain_parser$parse_block(l0);
	if (!((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1895u))) {
		l9 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_start;
		l10 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l5)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a11_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a11_obj, 1976u);
		_a11_obj->f_start = l9;
		_a11_obj->f_end = l10;
		l9 = (void*) _a11_obj;
		vader_struct_toolchain_ast$WhileFor_t* _a12_obj = (vader_struct_toolchain_ast$WhileFor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WhileFor_t));
		vader_obj_header_init(_a12_obj, 1920u);
		_a12_obj->f_cond = l4;
		l10 = (void*) _a12_obj;
		vader_struct_toolchain_ast$ForStmt_t* _a13_obj = (vader_struct_toolchain_ast$ForStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ForStmt_t));
		vader_obj_header_init(_a13_obj, 1864u);
		_a13_obj->f_span = l9;
		_a13_obj->f_id = INT64_C(0);
		_a13_obj->f_label = l1;
		_a13_obj->f_form = l10;
		_a13_obj->f_body = l5;
		_a13_obj->f_is_comptime = l2;
		t1 = (void*) _a13_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_start;
	l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l5)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a14_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a14_obj, 1976u);
	_a14_obj->f_start = l3;
	_a14_obj->f_end = l6;
	l3 = (void*) _a14_obj;
	t1 = (void*) &vader_data_95;
	vader_array_t* _a15_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
	l6 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) INT64_C(0));
	vader_struct_toolchain_ast$InFor_t* _a16_obj = (vader_struct_toolchain_ast$InFor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$InFor_t));
	vader_obj_header_init(_a16_obj, 1873u);
	_a16_obj->f_loop_var = l6;
	_a16_obj->f_iter = l4;
	l4 = (void*) _a16_obj;
	vader_struct_toolchain_ast$ForStmt_t* _a17_obj = (vader_struct_toolchain_ast$ForStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ForStmt_t));
	vader_obj_header_init(_a17_obj, 1864u);
	_a17_obj->f_span = l3;
	_a17_obj->f_id = INT64_C(0);
	_a17_obj->f_label = l1;
	_a17_obj->f_form = l4;
	_a17_obj->f_body = l5;
	_a17_obj->f_is_comptime = l2;
	t1 = (void*) _a17_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_generic_use(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l2 = toolchain_parser$parse_type_list_until_angle(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 78);
	if (t0) {
		toolchain_parser$advance(l0);
		l3 = toolchain_parser$parse_call_args(l0);
		l4 = toolchain_parser$expect(l0, (uint8_t) 79, 1876u);
		l5 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
		l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a0_obj, 1976u);
		_a0_obj->f_start = l5;
		_a0_obj->f_end = l4;
		l4 = (void*) _a0_obj;
		l5 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l3)->f_items;
		l6 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l3)->f_trailing_comma;
		vader_struct_toolchain_ast$CallExpr_t* _a1_obj = (vader_struct_toolchain_ast$CallExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallExpr_t));
		vader_obj_header_init(_a1_obj, 1833u);
		_a1_obj->f_span = l4;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_callee = l1;
		_a1_obj->f_type_args = l2;
		_a1_obj->f_args = l5;
		_a1_obj->f_written_args = vader_box_obj(0u, NULL).payload.obj;
		_a1_obj->f_trailing_comma = l6;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
	t1 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a2_obj, 1976u);
	_a2_obj->f_start = l3;
	_a2_obj->f_end = l4;
	t1 = (void*) _a2_obj;
	vader_struct_toolchain_ast$GenericInstExpr_t* _a3_obj = (vader_struct_toolchain_ast$GenericInstExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$GenericInstExpr_t));
	vader_obj_header_init(_a3_obj, 1865u);
	_a3_obj->f_span = t1;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_callee = l1;
	_a3_obj->f_type_args = l2;
	l2 = (void*) _a3_obj;
	t0 = toolchain_parser$allows_struct_lit(l0);
	if (t0) {
		t0 = toolchain_parser$check(l0, (uint8_t) 82);
		if (t0) {
			toolchain_parser$advance(l0);
			l3 = toolchain_parser$parse_struct_lit_fields(l0);
			l4 = toolchain_parser$expect(l0, (uint8_t) 83, 2102u);
			l5 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
			l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span)->f_end;
			vader_struct_toolchain_span$Span_t* _a4_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a4_obj, 1976u);
			_a4_obj->f_start = l5;
			_a4_obj->f_end = l4;
			l4 = (void*) _a4_obj;
			l5 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l3)->f_items;
			l6 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l3)->f_trailing_comma;
			vader_struct_toolchain_ast$StructLitExpr_t* _a5_obj = (vader_struct_toolchain_ast$StructLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitExpr_t));
			vader_obj_header_init(_a5_obj, 1908u);
			_a5_obj->f_span = l4;
			_a5_obj->f_id = INT64_C(0);
			_a5_obj->f_type_name = l2;
			_a5_obj->f_items = l5;
			_a5_obj->f_trailing_comma = l6;
			t1 = (void*) _a5_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_ident_or_struct_lit(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l2;
	vader_string_t l4 = 0;
	bool l8;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l5, &l6, &l7, &t1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	t0 = toolchain_parser$scan_angle_generic(l0, l2);
	if (t0) {
		l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
		l3 = toolchain_parser$ident_expr(l3, l4);
		t1 = toolchain_parser$parse_generic_use(l0, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$allows_struct_lit(l0);
	if (t0) {
		t0 = toolchain_parser$check(l0, (uint8_t) 82);
		if (t0) {
			toolchain_parser$advance(l0);
			l3 = toolchain_parser$parse_struct_lit_fields(l0);
			l5 = toolchain_parser$expect(l0, (uint8_t) 83, 2102u);
			l5 = toolchain_parser$span_of(l0, l1, l5);
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
			l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
			l6 = toolchain_parser$ident_expr(l6, l4);
			l7 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l3)->f_items;
			l8 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l3)->f_trailing_comma;
			vader_struct_toolchain_ast$StructLitExpr_t* _a0_obj = (vader_struct_toolchain_ast$StructLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitExpr_t));
			vader_obj_header_init(_a0_obj, 1908u);
			_a0_obj->f_span = l5;
			_a0_obj->f_id = INT64_C(0);
			_a0_obj->f_type_name = l6;
			_a0_obj->f_items = l7;
			_a0_obj->f_trailing_comma = l8;
			t1 = (void*) _a0_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	t1 = toolchain_parser$ident_expr(l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_if_expr(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int32_t l2, l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l4, &l5, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at;
	l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l3;
	l4 = toolchain_parser$parse_expr(l0, INT32_C(0));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l2;
	l5 = toolchain_parser$parse_block(l0);
	l6 = vader_box_obj(0u, NULL).payload.obj;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 18);
	if (!(t0 == NULL)) {
		toolchain_parser$skip_newlines(l0);
		t1 = toolchain_parser$check(l0, (uint8_t) 17);
		if (t1) {
			t0 = toolchain_parser$parse_if_expr(l0);
			vader_struct_toolchain_ast$IfElseIf_t* _a0_obj = (vader_struct_toolchain_ast$IfElseIf_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IfElseIf_t));
			vader_obj_header_init(_a0_obj, 1868u);
			_a0_obj->f_branch = t0;
			l6 = (void*) _a0_obj;
		} else {
			t0 = toolchain_parser$parse_block(l0);
			vader_struct_toolchain_ast$IfElseBlock_t* _a1_obj = (vader_struct_toolchain_ast$IfElseBlock_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IfElseBlock_t));
			vader_obj_header_init(_a1_obj, 1867u);
			_a1_obj->f_block = t0;
			l6 = (void*) _a1_obj;
		}
	}
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1868u)) {
		l7 = ((vader_struct_toolchain_ast$IfExpr_t*) ((vader_struct_toolchain_ast$IfElseIf_t*) l6)->f_branch)->f_span;
	} else if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 1867u)) {
		l7 = ((vader_struct_toolchain_ast$BlockExpr_t*) ((vader_struct_toolchain_ast$IfElseBlock_t*) l6)->f_block)->f_span;
	} else {
		if (!(l6 == NULL)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l7 = ((vader_struct_toolchain_ast$BlockExpr_t*) l5)->f_span;
	}
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l7 = ((vader_struct_toolchain_span$Span_t*) l7)->f_end;
	vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a2_obj, 1976u);
	_a2_obj->f_start = l1;
	_a2_obj->f_end = l7;
	t0 = (void*) _a2_obj;
	vader_struct_toolchain_ast$IfExpr_t* _a3_obj = (vader_struct_toolchain_ast$IfExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IfExpr_t));
	vader_obj_header_init(_a3_obj, 1869u);
	_a3_obj->f_span = t0;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_cond = l4;
	_a3_obj->f_then_block = l5;
	_a3_obj->f_else_branch = l6;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_impl_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	void* l14 = NULL;
	bool l9;
	int64_t l10;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 12u, .natoms = 2u };
	void* gc_roots[14] = {
		&l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l11, &l14, &t1, &l12, &l13,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$peek(l0);
	l3 = toolchain_parser$parse_type(l0);
	toolchain_parser$expect(l0, (uint8_t) 14, 2057u);
	vader_array_t* _a0_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l4 = (void*) _a0_arr;
	t0 = toolchain_parser$check(l0, (uint8_t) 52);
	if (t0) {
		l4 = toolchain_parser$parse_angle_type_params(l0);
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		l5 = toolchain_parser$parse_named_type(l0);
	} else {
		l5 = toolchain_parser$missing_trait_name(l0);
	}
	vader_array_t* _a1_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l6 = (void*) _a1_arr;
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$check(l0, (uint8_t) 75);
	if (t0) {
		l8 = toolchain_parser$parse_sam_arrow_member(l0);
		vader_array_push_ref((vader_array_t*) l6, l8);
		l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	} else {
		t0 = toolchain_parser$check(l0, (uint8_t) 82);
		if (t0) {
			l9 = toolchain_parser$peek_is_classic_impl_body(l0);
		} else {
			l9 = false;
		}
		if (l9) {
			toolchain_parser$advance(l0);
			toolchain_parser$skip_newlines(l0);
			for (;;) {
				t0 = toolchain_parser$check(l0, (uint8_t) 83);
				if (!(t0)) {
					t0 = toolchain_parser$check(l0, (uint8_t) 0);
					if (t0) break;
					l10 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
					l8 = toolchain_parser$parse_fn_decl_inside_trait(l0);
					if (!(l8 == NULL)) {
						if (((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_body == NULL) {
							t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bodies_given_later;
							if (!(t0)) {
								l11 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name_span;
								l12 = ((vader_struct_toolchain_ast$FnDecl_t*) l8)->f_name;
								l13 = concat_3(1468u, l12, 1468u);
								toolchain_parser$error(l0, (uint8_t) 26, l11, l13);
							}
						}
						l14 = l8;
						vader_array_push_ref((vader_array_t*) l6, l14);
					}
					toolchain_parser$expect_line_end(l0, 2211u, l10);
					toolchain_parser$skip_newlines(l0);
					VADER_POLL()
					continue;
				}
				break;
			}
			l7 = toolchain_parser$expect(l0, (uint8_t) 83, 2098u);
		} else {
			t0 = toolchain_parser$check(l0, (uint8_t) 82);
			if (t0) {
				l8 = toolchain_parser$parse_sam_block_member(l0);
				vader_array_push_ref((vader_array_t*) l6, l8);
				l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
			} else {
				l8 = toolchain_parser$peek(l0);
				l11 = ((vader_struct_toolchain_lexer$Token_t*) l8)->f_span;
				l12 = toolchain_parser$describe_token(l8);
				l12 = concat_3(2847u, l12, 449u);
				toolchain_parser$error(l0, (uint8_t) 4, l11, l12);
				l7 = l8;
			}
		}
	}
	t1 = toolchain_parser$span_of(l0, l2, l7);
	vader_struct_toolchain_ast$ImplDecl_t* _a2_obj = (vader_struct_toolchain_ast$ImplDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ImplDecl_t));
	vader_obj_header_init(_a2_obj, 1870u);
	_a2_obj->f_span = t1;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_type_params = l4;
	_a2_obj->f_for_type = l3;
	_a2_obj->f_implemented = l5;
	_a2_obj->f_members = l6;
	_a2_obj->f_decorators = l1;
	_a2_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_import_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	bool l8;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &l7, &t1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$advance(l0);
	l3 = toolchain_parser$expect_string_literal(l0, 3135u);
	t0 = toolchain_parser$check(l0, (uint8_t) 29);
	if (t0) {
		t1 = toolchain_parser$peek(l0);
		l4 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
		toolchain_parser$error(l0, (uint8_t) 4, l4, 3851u);
		toolchain_parser$advance(l0);
		t0 = toolchain_parser$check(l0, (uint8_t) 2);
		if (t0) {
			toolchain_parser$advance(l0);
		}
	}
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 82);
	if (!(t1 == NULL)) {
		l4 = toolchain_parser$parse_import_name_list_rest(l0);
		l5 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l5 = toolchain_parser$span_of(l0, l2, l5);
		l6 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
		l7 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_ImportName_t*) l4)->f_items;
		l8 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_ImportName_t*) l4)->f_trailing_comma;
		vader_struct_toolchain_ast$DestructureImport_t* _a0_obj = (vader_struct_toolchain_ast$DestructureImport_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DestructureImport_t));
		vader_obj_header_init(_a0_obj, 1845u);
		_a0_obj->f_names = l7;
		_a0_obj->f_trailing_comma = l8;
		l4 = (void*) _a0_obj;
		vader_struct_toolchain_ast$ImportDecl_t* _a1_obj = (vader_struct_toolchain_ast$ImportDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ImportDecl_t));
		vader_obj_header_init(_a1_obj, 1871u);
		_a1_obj->f_span = l5;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_path = l6;
		_a1_obj->f_binding = l4;
		_a1_obj->f_decorators = l1;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l2 = toolchain_parser$span_of(l0, l2, l4);
	l6 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
	t1 = (void*) &vader_data_127;
	vader_array_t* _a2_slotarr = ((vader_array_t*) t1);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	l3 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT64_C(0));
	vader_struct_toolchain_ast$ImportDecl_t* _a3_obj = (vader_struct_toolchain_ast$ImportDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ImportDecl_t));
	vader_obj_header_init(_a3_obj, 1871u);
	_a3_obj->f_span = l2;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_path = l6;
	_a3_obj->f_binding = l3;
	_a3_obj->f_decorators = l1;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_import_name_list_rest(void* l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool l2, l3;
	vader_box_t l5 = vader_box_null();
	vader_string_t l6 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &l5, &l0, &l1, &l4, &l7, &l8, &l9, &t1, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(467u, 0u, VADER_ARRAY_KIND_REF, 1872u);
	l1 = (void*) _a0_arr;
	l2 = false;
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 83);
	if (!(t0)) {
		l3 = true;
		for (;;) {
			if (!(l3)) {
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
				if (t1 == NULL) break;
			}
			l3 = false;
			toolchain_parser$skip_newlines(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 83);
			if (t0) {
				l2 = true;
				break;
			}
			l4 = toolchain_parser$expect(l0, (uint8_t) 2, 3139u);
			l5 = vader_box_obj(0u, NULL);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 29);
			if (!(t1 == NULL)) {
				t1 = toolchain_parser$expect(l0, (uint8_t) 2, 2307u);
				t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
				l5 = vader_box_string(1153u, t2);
			}
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
			l8 = toolchain_parser$span_of(l0, l4, l7);
			vader_struct_toolchain_ast$ImportName_t* _a1_obj = (vader_struct_toolchain_ast$ImportName_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ImportName_t));
			vader_obj_header_init(_a1_obj, 1872u);
			_a1_obj->f_name = l6;
			_a1_obj->f_alias = l5;
			_a1_obj->f_span = l8;
			_a1_obj->f_id = INT64_C(0);
			l9 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l1, l9);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
	}
	toolchain_parser$skip_newlines(l0);
	toolchain_parser$expect(l0, (uint8_t) 83, 2099u);
	vader_struct_toolchain_parser$CommaList__AnyObject_t* _a2_obj = (vader_struct_toolchain_parser$CommaList__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CommaList__AnyObject_t));
	vader_obj_header_init(_a2_obj, 1942u);
	_a2_obj->f_items = l1;
	_a2_obj->f_trailing_comma = l2;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_lambda(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	bool l8, l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = toolchain_parser$parse_fn_signature_params(l0);
	toolchain_parser$reject_lambda_parameter_extras(l0, l2);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 75);
	if (!(t0 == NULL)) {
		l3 = toolchain_parser$parse_type(l0);
	}
	l4 = toolchain_parser$parse_fn_body_tail(l0);
	l6 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l4)->f_body;
	if (l6 == NULL) {
		l5 = toolchain_parser$parse_block(l0);
	} else {
		l5 = l6;
	}
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l5)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l1;
	_a0_obj->f_end = l6;
	l1 = (void*) _a0_obj;
	l6 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_params;
	l7 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_span;
	l8 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_trailing_comma;
	l9 = ((vader_struct_toolchain_parser$FnBodyTail_t*) l4)->f_is_expression_bodied;
	vader_struct_toolchain_ast$LambdaExpr_t* _a1_obj = (vader_struct_toolchain_ast$LambdaExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LambdaExpr_t));
	vader_obj_header_init(_a1_obj, 1880u);
	_a1_obj->f_span = l1;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_params = l6;
	_a1_obj->f_params_span = l7;
	_a1_obj->f_return_type = l3;
	_a1_obj->f_body = l5;
	_a1_obj->f_trailing_comma = l8;
	_a1_obj->f_is_expression_bodied = l9;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_lambda_of_one_param(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l2 = toolchain_parser$wrap_as_block(t0);
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_span)->f_start;
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l2)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l3;
	_a0_obj->f_end = l4;
	l3 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(465u, 1u, VADER_ARRAY_KIND_REF, 1862u);
	((void**) _a1_arr->buf->slots)[vader_array_offset(_a1_arr) + 0u] = l1;
	l4 = (void*) _a1_arr;
	l5 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_span;
	vader_struct_toolchain_ast$LambdaExpr_t* _a2_obj = (vader_struct_toolchain_ast$LambdaExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LambdaExpr_t));
	vader_obj_header_init(_a2_obj, 1880u);
	_a2_obj->f_span = l3;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_params = l4;
	_a2_obj->f_params_span = l5;
	_a2_obj->f_return_type = vader_box_obj(0u, NULL).payload.obj;
	_a2_obj->f_body = l2;
	_a2_obj->f_trailing_comma = false;
	_a2_obj->f_is_expression_bodied = false;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_lambda_without_fn(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	l2 = toolchain_parser$parse_fn_signature_params(l0);
	toolchain_parser$reject_lambda_parameter_extras(l0, l2);
	toolchain_parser$expect(l0, (uint8_t) 75, 1928u);
	t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l3 = toolchain_parser$wrap_as_block(t0);
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_ast$BlockExpr_t*) l3)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l1;
	_a0_obj->f_end = l4;
	l1 = (void*) _a0_obj;
	l4 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_params;
	l5 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_span;
	l6 = ((vader_struct_toolchain_parser$FnSignature_t*) l2)->f_trailing_comma;
	vader_struct_toolchain_ast$LambdaExpr_t* _a1_obj = (vader_struct_toolchain_ast$LambdaExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LambdaExpr_t));
	vader_obj_header_init(_a1_obj, 1880u);
	_a1_obj->f_span = l1;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_params = l4;
	_a1_obj->f_params_span = l5;
	_a1_obj->f_return_type = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_body = l3;
	_a1_obj->f_trailing_comma = l6;
	_a1_obj->f_is_expression_bodied = false;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_let(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	bool l2;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l3, &l4, &l6, &t0, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	t0 = toolchain_parser$advance(l0);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(71);
	l3 = toolchain_parser$parse_expr(l0, INT32_C(0));
	toolchain_parser$name_fallback(l3, l1);
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l5 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	l6 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_struct_toolchain_ast$SimpleBinding_t* _a0_obj = (vader_struct_toolchain_ast$SimpleBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SimpleBinding_t));
	vader_obj_header_init(_a0_obj, 1902u);
	_a0_obj->f_span = l4;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l5;
	_a0_obj->f_name_span = l6;
	l4 = (void*) _a0_obj;
	l6 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$span_of(l0, l1, l6);
	vader_struct_toolchain_ast$LetStmt_t* _a1_obj = (vader_struct_toolchain_ast$LetStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LetStmt_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_span = t0;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_mutable = l2;
	_a1_obj->f_binding = l4;
	_a1_obj->f_ty = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_value = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_let_binding(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t1, &l3, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 80);
	if (t0) {
		t1 = toolchain_parser$parse_tuple_binding(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t1 = toolchain_parser$peek(l0);
		t2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_text;
		if (t2 == 1395u) {
			t1 = toolchain_parser$advance(l0);
			vader_struct_toolchain_ast$WildcardBinding_t* _a0_obj = (vader_struct_toolchain_ast$WildcardBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardBinding_t));
			vader_obj_header_init(_a0_obj, 1921u);
			_a0_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
			_a0_obj->f_id = INT64_C(0);
			t1 = (void*) _a0_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l1 = toolchain_parser$expect(l0, (uint8_t) 2, 2457u);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	l1 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_struct_toolchain_ast$SimpleBinding_t* _a1_obj = (vader_struct_toolchain_ast$SimpleBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SimpleBinding_t));
	vader_obj_header_init(_a1_obj, 1902u);
	_a1_obj->f_span = l2;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_name = l3;
	_a1_obj->f_name_span = l1;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_lexed(void* l0, bool l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l4, &l5, &l6, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_tokens;
	l3 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_file;
	l4 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_errors;
	vader_array_t* _a0_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
	l5 = (void*) _a0_arr;
	l6 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_doc_runs;
	vader_struct_toolchain_parser$Parser_t* _a1_obj = (vader_struct_toolchain_parser$Parser_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$Parser_t));
	vader_obj_header_init(_a1_obj, 1953u);
	_a1_obj->f_tokens = l2;
	_a1_obj->f_file = l3;
	_a1_obj->f_pos = INT32_C(0);
	_a1_obj->f_errors = l4;
	_a1_obj->f_bracket_depth = INT32_C(0);
	_a1_obj->f_no_struct_lit_at = INT32_C(-1);
	_a1_obj->f_no_bare_lambda_at = INT32_C(-1);
	_a1_obj->f_no_dot_continuation_at = INT32_C(-1);
	_a1_obj->f_default_only_at = INT32_C(-1);
	_a1_obj->f_shr_pending_half = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_split_half = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_split_at = INT32_C(-1);
	_a1_obj->f_pending_decls = l5;
	_a1_obj->f_computed_arguments = INT32_C(0);
	_a1_obj->f_expr_depth = INT32_C(0);
	_a1_obj->f_depth_exceeded = false;
	_a1_obj->f_doc_runs = l6;
	_a1_obj->f_doc_cursor = INT64_C(0);
	_a1_obj->f_bodies_given_later = l1;
	l2 = (void*) _a1_obj;
	l4 = toolchain_parser$parse_program(l2);
	l5 = toolchain_parser$new_node_id_factory();
	toolchain_parser$assign_program_ids(l4, l5);
	l5 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_tokens;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l2)->f_errors;
	l6 = ((vader_struct_toolchain_lexer$LexedSource_t*) l0)->f_comments;
	vader_struct_toolchain_parser$ParsedSource_t* _a2_obj = (vader_struct_toolchain_parser$ParsedSource_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$ParsedSource_t));
	vader_obj_header_init(_a2_obj, 1952u);
	_a2_obj->f_program = l4;
	_a2_obj->f_tokens = l5;
	_a2_obj->f_errors = l2;
	_a2_obj->f_comments = l6;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_lhs_generic_alias_decl(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l7 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l4, &l5, &l6, &t1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$advance(l0);
	l4 = toolchain_parser$parse_angle_type_params(l0);
	toolchain_parser$advance(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 11);
	if (t0) {
		l5 = toolchain_parser$parse_fn_type(l0);
	} else {
		l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
	}
	l6 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l6 = toolchain_parser$span_of(l0, l3, l6);
	l7 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	vader_struct_toolchain_ast$TypeAliasDecl_t* _a0_obj = (vader_struct_toolchain_ast$TypeAliasDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$TypeAliasDecl_t));
	vader_obj_header_init(_a0_obj, 1917u);
	_a0_obj->f_span = l6;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l7;
	_a0_obj->f_name_span = l3;
	_a0_obj->f_visibility = l2;
	_a0_obj->f_type_params = l4;
	_a0_obj->f_aliased = l5;
	_a0_obj->f_decorators = l1;
	_a0_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_match_arm(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	int32_t l8, l9;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	l2 = toolchain_parser$parse_pattern(l0);
	l3 = l2;
	t0 = toolchain_parser$check(l0, (uint8_t) 45);
	if (t0) {
		vader_array_t* _a0_arr = vader_array_new(903u, 1u, VADER_ARRAY_KIND_REF, 3316u);
		((void**) _a0_arr->buf->slots)[vader_array_offset(_a0_arr) + 0u] = l2;
		l2 = (void*) _a0_arr;
		for (;;) {
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 45);
			if (!(t1 == NULL)) {
				toolchain_parser$skip_newlines(l0);
				l4 = toolchain_parser$parse_pattern(l0);
				vader_array_push_ref((vader_array_t*) l2, l4);
				VADER_POLL()
				continue;
			}
			break;
		}
		l4 = l2;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
			toolchain_parser$reject_alternative_bindings(l0, l7);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t1 = toolchain_parser$span_of(l0, l1, l4);
		vader_struct_toolchain_ast$OrPattern_t* _a2_obj = (vader_struct_toolchain_ast$OrPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$OrPattern_t));
		vader_obj_header_init(_a2_obj, 1890u);
		_a2_obj->f_span = t1;
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_patterns = l2;
		l3 = (void*) _a2_obj;
	}
	l2 = vader_box_obj(0u, NULL).payload.obj;
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 17);
	if (!(t1 == NULL)) {
		l8 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_bare_lambda_at;
		l9 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_bare_lambda_at = l9;
		l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_bare_lambda_at = l8;
	}
	toolchain_parser$expect(l0, (uint8_t) 75, 1929u);
	l4 = toolchain_parser$parse_arm_body(l0);
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l7 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4))->f_end;
	vader_struct_toolchain_span$Span_t* _a3_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a3_obj, 1976u);
	_a3_obj->f_start = l1;
	_a3_obj->f_end = l7;
	t1 = (void*) _a3_obj;
	vader_struct_toolchain_ast$MatchArm_t* _a4_obj = (vader_struct_toolchain_ast$MatchArm_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$MatchArm_t));
	vader_obj_header_init(_a4_obj, 1884u);
	_a4_obj->f_span = t1;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_pattern = l3;
	_a4_obj->f_guard = l2;
	_a4_obj->f_body = l4;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_match_declaration(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$starts_let(l0);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l1 = toolchain_parser$parse_any_let(l0);
	l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_binding;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1902u)) {
		t0 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_mutable;
		if (t0) {
			l3 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_span;
			l4 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l2)->f_name;
			l4 = concat_3(4334u, l4, 92u);
			toolchain_parser$error(l0, (uint8_t) 22, l3, l4);
		} else if (!(((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_ty == NULL)) {
			l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_ty);
			l4 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l2)->f_name;
			l4 = concat_3(2760u, l4, 92u);
			toolchain_parser$error(l0, (uint8_t) 22, l3, l4);
		}
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_span;
	toolchain_parser$error(l0, (uint8_t) 22, l2, 2453u);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_match_expr(void* l0, bool l1, bool l2, void* l3) {
	int32_t l4, l5;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l9;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u };
	void* gc_roots[8] = { &l0, &l3, &l6, &l7, &l8, &l10, &l11, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at;
	l5 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l5;
	l6 = toolchain_parser$parse_match_declaration(l0);
	l7 = toolchain_parser$match_scrutinee(l0, l6);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_struct_lit_at = l4;
	l8 = (void*) &vader_fn_static___lambda_toolchain_parser_4;
	toolchain_parser$reject_as_binder(l0, (uint8_t) 22, l8);
	toolchain_parser$expect(l0, (uint8_t) 82, 2092u);
	l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_dot_continuation_at;
	l5 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_dot_continuation_at = l5;
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a0_arr = vader_array_new(474u, 0u, VADER_ARRAY_KIND_REF, 1884u);
	l8 = (void*) _a0_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l9 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l10 = toolchain_parser$parse_match_arm(l0);
			vader_array_push_ref((vader_array_t*) l8, l10);
			toolchain_parser$expect_entry_end(l0, 2322u, l9);
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) {
				VADER_POLL()
				continue;
			}
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_no_dot_continuation_at = l4;
	l10 = toolchain_parser$expect(l0, (uint8_t) 83, 2100u);
	l11 = ((vader_struct_toolchain_span$Span_t*) l3)->f_start;
	l10 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l10)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a1_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a1_obj, 1976u);
	_a1_obj->f_start = l11;
	_a1_obj->f_end = l10;
	l10 = (void*) _a1_obj;
	l6 = toolchain_parser$declared_binding(l6);
	vader_struct_toolchain_ast$MatchExpr_t* _a2_obj = (vader_struct_toolchain_ast$MatchExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$MatchExpr_t));
	vader_obj_header_init(_a2_obj, 1885u);
	_a2_obj->f_span = l10;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_scrutinee = l7;
	_a2_obj->f_arms = l8;
	_a2_obj->f_partial = l1;
	_a2_obj->f_unreachable = l2;
	_a2_obj->f_binding = l6;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_parser$parse_module_header(vader_string_t l0, vader_string_t l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$opening_tokens(l0, l1);
	t1 = toolchain_parser$header_at(t0);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_named_decl(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$advance(l0);
	toolchain_parser$advance(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 11);
	if (t0) {
		t1 = toolchain_parser$parse_fn_or_alias(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 12);
	if (t0) {
		t1 = toolchain_parser$parse_struct_decl(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 16);
	if (t0) {
		t1 = toolchain_parser$parse_decorator_decl(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 15);
	if (t0) {
		t1 = toolchain_parser$parse_enum_decl(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 13);
	if (t0) {
		t1 = toolchain_parser$parse_trait_decl(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 28);
	if (!(t0)) {
		t1 = toolchain_parser$parse_const_decl(l0, l1, l2, l3);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$parse_named_import_decl(l0, l1, l3);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_named_import_decl(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t1, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l3 = toolchain_parser$expect_string_literal(l0, 3135u);
	l4 = toolchain_parser$match_kind(l0, (uint8_t) 82);
	if (!(l4 == NULL)) {
		l4 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
		toolchain_parser$error(l0, (uint8_t) 4, l4, 3895u);
		toolchain_parser$parse_import_name_list_rest(l0);
	}
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l4 = toolchain_parser$span_of(l0, l2, l4);
	l5 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
	t0 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
	vader_struct_toolchain_ast$NamedNamespaceImport_t* _a0_obj = (vader_struct_toolchain_ast$NamedNamespaceImport_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NamedNamespaceImport_t));
	vader_obj_header_init(_a0_obj, 1887u);
	_a0_obj->f_name = t0;
	l3 = (void*) _a0_obj;
	vader_struct_toolchain_ast$ImportDecl_t* _a1_obj = (vader_struct_toolchain_ast$ImportDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ImportDecl_t));
	vader_obj_header_init(_a1_obj, 1871u);
	_a1_obj->f_span = l4;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_path = l5;
	_a1_obj->f_binding = l3;
	_a1_obj->f_decorators = l1;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_named_type(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_string_t l3 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l4, &l5, &l6, &l7, &l8, &t1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	l2 = toolchain_parser$ident_expr(l2, l3);
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 85);
		if (t0) {
			toolchain_parser$advance(l0);
			l4 = toolchain_parser$expect(l0, (uint8_t) 2, 2942u);
			l5 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l2))->f_start;
			l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span)->f_end;
			vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a0_obj, 1976u);
			_a0_obj->f_start = l5;
			_a0_obj->f_end = l6;
			l7 = (void*) _a0_obj;
			l3 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			l8 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
			vader_struct_toolchain_ast$FieldExpr_t* _a1_obj = (vader_struct_toolchain_ast$FieldExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FieldExpr_t));
			vader_obj_header_init(_a1_obj, 1859u);
			_a1_obj->f_span = l7;
			_a1_obj->f_id = INT64_C(0);
			_a1_obj->f_target = l2;
			_a1_obj->f_field = l3;
			_a1_obj->f_field_span = l8;
			_a1_obj->f_is_numeric = false;
			l2 = (void*) _a1_obj;
			VADER_POLL()
			continue;
		}
		break;
	}
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 52);
	if (!(t1 == NULL)) {
		l4 = toolchain_parser$parse_type_list_until_angle(l0);
		l5 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t1 = toolchain_parser$span_of(l0, l1, l5);
		vader_struct_toolchain_ast$GenericInstExpr_t* _a2_obj = (vader_struct_toolchain_ast$GenericInstExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$GenericInstExpr_t));
		vader_obj_header_init(_a2_obj, 1865u);
		_a2_obj->f_span = t1;
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_callee = l2;
		_a2_obj->f_type_args = l4;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_optional_module_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &t2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind != INT32_C(2)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t0 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
	if (t0 != 3393u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	t1 = toolchain_parser$check_at(l0, (uint8_t) 6, INT32_C(1));
	if (!(t1)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL).payload.obj; }
	}
	l2 = toolchain_parser$advance(l0);
	l3 = toolchain_parser$expect_string_literal(l0, 3396u);
	t0 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
	t1 = toolchain_parser$is_valid_module_name(t0);
	if (!(t1)) {
		t0 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
		t1 = toolchain_parser$is_wit_interface_name(t0);
		if (!(t1)) {
			l4 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_span;
			toolchain_parser$error(l0, (uint8_t) 14, l4, 0u);
		}
	}
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l2 = toolchain_parser$span_of(l0, l2, l4);
	l5 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_text;
	l3 = ((vader_struct_toolchain_parser$StringLitInfo_t*) l3)->f_span;
	vader_struct_toolchain_ast$ModuleDecl_t* _a0_obj = (vader_struct_toolchain_ast$ModuleDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ModuleDecl_t));
	vader_obj_header_init(_a0_obj, 1886u);
	_a0_obj->f_span = l2;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l5;
	_a0_obj->f_name_span = l3;
	_a0_obj->f_decorators = l1;
	t2 = (void*) _a0_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_paren(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	toolchain_parser$skip_newlines(l0);
	l1 = toolchain_parser$parse_expr(l0, INT32_C(0));
	toolchain_parser$skip_newlines(l0);
	toolchain_parser$expect(l0, (uint8_t) 79, 1878u);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_pattern(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	bool l6;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l4, &l7, &t0, &l5, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(85)) {
		toolchain_parser$advance(l0);
		l2 = toolchain_parser$expect(l0, (uint8_t) 2, 4260u);
		l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
		l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a0_obj, 1976u);
		_a0_obj->f_start = l3;
		_a0_obj->f_end = l4;
		l3 = (void*) _a0_obj;
		l5 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
		vader_struct_toolchain_ast$EnumVariantPattern_t* _a1_obj = (vader_struct_toolchain_ast$EnumVariantPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$EnumVariantPattern_t));
		vader_obj_header_init(_a1_obj, 1854u);
		_a1_obj->f_span = l3;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_variant = l5;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(20)) {
		toolchain_parser$advance(l0);
		t1 = toolchain_parser$check(l0, (uint8_t) 85);
		if (t1) {
			l3 = toolchain_parser$advance(l0);
			l4 = toolchain_parser$expect(l0, (uint8_t) 2, 4260u);
			l3 = toolchain_parser$span_of(l0, l3, l4);
			l5 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			vader_struct_toolchain_ast$IdentExpr_t* _a2_obj = (vader_struct_toolchain_ast$IdentExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IdentExpr_t));
			vader_obj_header_init(_a2_obj, 1866u);
			_a2_obj->f_span = l3;
			_a2_obj->f_id = INT64_C(0);
			_a2_obj->f_name = l5;
			_a2_obj->f_implicit_dot = true;
			l2 = (void*) _a2_obj;
		} else {
			l2 = toolchain_parser$parse_type(l0);
		}
		l3 = vader_box_obj(0u, NULL).payload.obj;
		t1 = toolchain_parser$check(l0, (uint8_t) 82);
		if (t1) {
			l3 = toolchain_parser$parse_struct_pattern(l0);
		}
		l4 = (void*) &vader_fn_static___lambda_toolchain_parser_6;
		toolchain_parser$reject_as_binder(l0, (uint8_t) 20, l4);
		l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t0 = toolchain_parser$span_of(l0, l1, l4);
		vader_struct_toolchain_ast$IsPattern_t* _a3_obj = (vader_struct_toolchain_ast$IsPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IsPattern_t));
		vader_obj_header_init(_a3_obj, 1879u);
		_a3_obj->f_span = t0;
		_a3_obj->f_id = INT64_C(0);
		_a3_obj->f_ty = l2;
		_a3_obj->f_inner = l3;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(2)) {
		t2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
		if (t2 == 1395u) {
			toolchain_parser$advance(l0);
			vader_struct_toolchain_ast$WildcardPattern_t* _a4_obj = (vader_struct_toolchain_ast$WildcardPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardPattern_t));
			vader_obj_header_init(_a4_obj, 1923u);
			_a4_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
			_a4_obj->f_id = INT64_C(0);
			t0 = (void*) _a4_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(2)) {
		toolchain_parser$advance(l0);
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l5 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
		l5 = concat_3(4333u, l5, 92u);
		toolchain_parser$error(l0, (uint8_t) 20, l2, l5);
		vader_struct_toolchain_ast$WildcardPattern_t* _a5_obj = (vader_struct_toolchain_ast$WildcardPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardPattern_t));
		vader_obj_header_init(_a5_obj, 1923u);
		_a5_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a5_obj->f_id = INT64_C(0);
		t0 = (void*) _a5_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(80)) {
		t0 = toolchain_parser$reject_tuple_pattern(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$is_literal_start(l1);
	if (!(t1)) {
		l7 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l5 = toolchain_parser$describe_token(l1);
		l5 = concat_2(3046u, l5);
		toolchain_parser$error(l0, (uint8_t) 5, l7, l5);
		toolchain_parser$advance(l0);
		vader_struct_toolchain_ast$WildcardPattern_t* _a6_obj = (vader_struct_toolchain_ast$WildcardPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardPattern_t));
		vader_obj_header_init(_a6_obj, 1923u);
		_a6_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a6_obj->f_id = INT64_C(0);
		t0 = (void*) _a6_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_parser$parse_prefix(l0);
	t1 = toolchain_parser$check(l0, (uint8_t) 73);
	if (t1) {
		l6 = true;
	} else {
		l6 = toolchain_parser$check(l0, (uint8_t) 72);
	}
	if (!(l6)) {
		l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t0 = toolchain_parser$span_of(l0, l1, l7);
		vader_struct_toolchain_ast$LiteralPattern_t* _a7_obj = (vader_struct_toolchain_ast$LiteralPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LiteralPattern_t));
		vader_obj_header_init(_a7_obj, 1883u);
		_a7_obj->f_span = t0;
		_a7_obj->f_id = INT64_C(0);
		_a7_obj->f_value = l2;
		t0 = (void*) _a7_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = toolchain_parser$check(l0, (uint8_t) 73);
	toolchain_parser$advance(l0);
	l3 = toolchain_parser$parse_prefix(l0);
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$span_of(l0, l1, l4);
	vader_struct_toolchain_ast$RangePattern_t* _a8_obj = (vader_struct_toolchain_ast$RangePattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$RangePattern_t));
	vader_obj_header_init(_a8_obj, 1896u);
	_a8_obj->f_span = t0;
	_a8_obj->f_id = INT64_C(0);
	_a8_obj->f_inclusive = l6;
	_a8_obj->f_lower = l2;
	_a8_obj->f_upper = l3;
	t0 = (void*) _a8_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_postfix(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l14 = NULL;
	vader_string_t l6 = 0;
	int32_t l7;
	bool l9, l10;
	int64_t l11, l13;
	uint8_t l12;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 1u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l14, &t1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind == INT32_C(85)) {
		toolchain_parser$advance(l0);
		t0 = toolchain_parser$check(l0, (uint8_t) 3);
		if (t0) {
			l3 = toolchain_parser$advance(l0);
			l4 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
			l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_end;
			vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a0_obj, 1976u);
			_a0_obj->f_start = l4;
			_a0_obj->f_end = l5;
			l4 = (void*) _a0_obj;
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
			l3 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
			vader_struct_toolchain_ast$FieldExpr_t* _a1_obj = (vader_struct_toolchain_ast$FieldExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FieldExpr_t));
			vader_obj_header_init(_a1_obj, 1859u);
			_a1_obj->f_span = l4;
			_a1_obj->f_id = INT64_C(0);
			_a1_obj->f_target = l1;
			_a1_obj->f_field = l6;
			_a1_obj->f_field_span = l3;
			_a1_obj->f_is_numeric = true;
			t1 = (void*) _a1_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = toolchain_parser$expect(l0, (uint8_t) 2, 2941u);
		l4 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
		l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a2_obj, 1976u);
		_a2_obj->f_start = l4;
		_a2_obj->f_end = l5;
		l4 = (void*) _a2_obj;
		l6 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
		l3 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
		vader_struct_toolchain_ast$FieldExpr_t* _a3_obj = (vader_struct_toolchain_ast$FieldExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FieldExpr_t));
		vader_obj_header_init(_a3_obj, 1859u);
		_a3_obj->f_span = l4;
		_a3_obj->f_id = INT64_C(0);
		_a3_obj->f_target = l1;
		_a3_obj->f_field = l6;
		_a3_obj->f_field_span = l3;
		_a3_obj->f_is_numeric = false;
		l3 = (void*) _a3_obj;
		l7 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		t0 = toolchain_parser$scan_angle_generic(l0, l7);
		if (t0) {
			t1 = toolchain_parser$parse_generic_use(l0, l3);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = toolchain_parser$allows_struct_lit(l0);
		if (t0) {
			t0 = toolchain_parser$check(l0, (uint8_t) 82);
			if (t0) {
				toolchain_parser$advance(l0);
				l4 = toolchain_parser$parse_struct_lit_fields(l0);
				l5 = toolchain_parser$expect(l0, (uint8_t) 83, 2102u);
				l8 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
				l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l5)->f_span)->f_end;
				vader_struct_toolchain_span$Span_t* _a4_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
				vader_obj_header_init(_a4_obj, 1976u);
				_a4_obj->f_start = l8;
				_a4_obj->f_end = l5;
				l5 = (void*) _a4_obj;
				l8 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l4)->f_items;
				l9 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread_t*) l4)->f_trailing_comma;
				vader_struct_toolchain_ast$StructLitExpr_t* _a5_obj = (vader_struct_toolchain_ast$StructLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitExpr_t));
				vader_obj_header_init(_a5_obj, 1908u);
				_a5_obj->f_span = l5;
				_a5_obj->f_id = INT64_C(0);
				_a5_obj->f_type_name = l3;
				_a5_obj->f_items = l8;
				_a5_obj->f_trailing_comma = l9;
				t1 = (void*) _a5_obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
		}
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind == INT32_C(78)) {
		toolchain_parser$advance(l0);
		l3 = toolchain_parser$parse_call_args(l0);
		toolchain_parser$expect(l0, (uint8_t) 79, 1876u);
		l4 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
		t1 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a6_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a6_obj, 1976u);
		_a6_obj->f_start = l4;
		_a6_obj->f_end = l5;
		l4 = (void*) _a6_obj;
		vader_array_t* _a7_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
		l5 = (void*) _a7_arr;
		l8 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l3)->f_items;
		l9 = ((vader_struct_toolchain_parser$CommaList__toolchain_ast_CallArg_t*) l3)->f_trailing_comma;
		vader_struct_toolchain_ast$CallExpr_t* _a8_obj = (vader_struct_toolchain_ast$CallExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallExpr_t));
		vader_obj_header_init(_a8_obj, 1833u);
		_a8_obj->f_span = l4;
		_a8_obj->f_id = INT64_C(0);
		_a8_obj->f_callee = l1;
		_a8_obj->f_type_args = l5;
		_a8_obj->f_args = l8;
		_a8_obj->f_written_args = vader_box_obj(0u, NULL).payload.obj;
		_a8_obj->f_trailing_comma = l9;
		t1 = (void*) _a8_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check_at(l0, (uint8_t) 38, INT32_C(1));
	if (t0) {
		l9 = toolchain_parser$check_at(l0, (uint8_t) 81, INT32_C(2));
	} else {
		l9 = false;
	}
	if (l9) {
		l10 = true;
	} else {
		l10 = toolchain_parser$check_at(l0, (uint8_t) 81, INT32_C(1));
	}
	if (!(l10)) {
		toolchain_parser$advance(l0);
		l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
		toolchain_parser$expect(l0, (uint8_t) 81, 2035u);
		l8 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
		t1 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l14 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span)->f_end;
		vader_struct_toolchain_span$Span_t* _a9_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a9_obj, 1976u);
		_a9_obj->f_start = l8;
		_a9_obj->f_end = l14;
		t1 = (void*) _a9_obj;
		vader_struct_toolchain_ast$IndexExpr_t* _a10_obj = (vader_struct_toolchain_ast$IndexExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IndexExpr_t));
		vader_obj_header_init(_a10_obj, 1874u);
		_a10_obj->f_span = t1;
		_a10_obj->f_id = INT64_C(0);
		_a10_obj->f_target = l1;
		_a10_obj->f_index = l5;
		t1 = (void*) _a10_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$advance(l0);
	if (l9) {
		toolchain_parser$advance(l0);
	}
	l3 = toolchain_parser$advance(l0);
	l4 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a11_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a11_obj, 1976u);
	_a11_obj->f_start = l4;
	_a11_obj->f_end = l3;
	l3 = (void*) _a11_obj;
	l11 = INT64_C(0);
	if (l9) {
		l12 = (uint8_t) 1;
		l13 = INT64_C(0);
		vader_struct_toolchain_ast$ArrayTypeExpr_t* _a12_obj = (vader_struct_toolchain_ast$ArrayTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ArrayTypeExpr_t));
		vader_obj_header_init(_a12_obj, 1825u);
		_a12_obj->f_span = l3;
		_a12_obj->f_id = l11;
		_a12_obj->f_element = l1;
		_a12_obj->f_kind = l12;
		_a12_obj->f_length = l13;
		t1 = (void*) _a12_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = (uint8_t) 0;
	l13 = INT64_C(0);
	vader_struct_toolchain_ast$ArrayTypeExpr_t* _a13_obj = (vader_struct_toolchain_ast$ArrayTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ArrayTypeExpr_t));
	vader_obj_header_init(_a13_obj, 1825u);
	_a13_obj->f_span = l3;
	_a13_obj->f_id = l11;
	_a13_obj->f_element = l1;
	_a13_obj->f_kind = l12;
	_a13_obj->f_length = l13;
	t1 = (void*) _a13_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_prefix(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l15 = NULL;
	void* l19 = NULL;
	int64_t l3, l4;
	uint32_t l7;
	vader_box_t l8 = vader_box_null(), l14 = vader_box_null();
	bool l9, l13, l16, l17, l18;
	uint8_t l10;
	int32_t l11;
	vader_string_t l12 = 0;
	vader_string_t l20 = 0;
	bool t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	vader_box_t t3 = vader_box_null();
	uint8_t t4;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[14] = {
		&l8, &l14, &t3, &l0, &l1, &l2, &l5, &l6, &l15, &l19, &t1, &l12, &l20, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	t0 = toolchain_parser$is_number_token(l1);
	if (t0) {
		toolchain_parser$advance(l0);
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		t1 = toolchain_parser$number_literal(l1, l2, false);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(37)) {
		l2 = toolchain_parser$peek_at(l0, INT32_C(1));
		t0 = toolchain_parser$is_number_token(l2);
		if (t0) {
			l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_start)->f_offset;
			l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_end)->f_offset;
			if (l3 == l4) {
				toolchain_parser$advance(l0);
				toolchain_parser$advance(l0);
				l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
				l6 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_end;
				vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
				vader_obj_header_init(_a0_obj, 1976u);
				_a0_obj->f_start = l5;
				_a0_obj->f_end = l6;
				l5 = (void*) _a0_obj;
				t1 = toolchain_parser$number_literal(l2, l5, true);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(5)) {
		toolchain_parser$advance(l0);
		l7 = (uint32_t) 0;
		l8 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_value;
		if (l8.tag == 1160u) {
			l7 = ((uint32_t) l8.payload.i);
		}
		vader_struct_toolchain_ast$CharLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$CharLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CharLitExpr_t));
		vader_obj_header_init(_a1_obj, 1835u);
		_a1_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_value = l7;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(31)) {
		toolchain_parser$advance(l0);
		vader_struct_toolchain_ast$BoolLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$BoolLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BoolLitExpr_t));
		vader_obj_header_init(_a2_obj, 1830u);
		_a2_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_value = true;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(32)) {
		toolchain_parser$advance(l0);
		vader_struct_toolchain_ast$BoolLitExpr_t* _a3_obj = (vader_struct_toolchain_ast$BoolLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BoolLitExpr_t));
		vader_obj_header_init(_a3_obj, 1830u);
		_a3_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a3_obj->f_id = INT64_C(0);
		_a3_obj->f_value = false;
		t1 = (void*) _a3_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(33)) {
		toolchain_parser$advance(l0);
		vader_struct_toolchain_ast$NullLitExpr_t* _a4_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
		vader_obj_header_init(_a4_obj, 1889u);
		_a4_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a4_obj->f_id = INT64_C(0);
		t1 = (void*) _a4_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(6)) {
		t1 = toolchain_parser$parse_string_lit(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(2)) {
		t1 = toolchain_parser$parse_ident_or_struct_lit(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(78)) {
		t0 = toolchain_parser$allows_bare_lambda(l0);
		if (t0) {
			t0 = toolchain_parser$peek_lambda_without_fn(l0);
			if (t0) {
				t1 = toolchain_parser$parse_lambda_without_fn(l0);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t1 = toolchain_parser$parse_paren(l0);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = toolchain_parser$parse_paren(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(80)) {
		t1 = toolchain_parser$parse_bracket_primary(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(82)) {
		t1 = toolchain_parser$parse_block(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(37)) {
		l9 = true;
	} else {
		l9 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(60);
	}
	if (l9) {
		l9 = true;
	} else {
		l9 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(47);
	}
	if (l9) {
		toolchain_parser$advance(l0);
		l10 = (uint8_t) 0;
		if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(60)) {
			l10 = (uint8_t) 1;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(47)) {
			l10 = (uint8_t) 2;
		}
		l2 = toolchain_parser$parse_expr(l0, INT32_C(95));
		l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
		l6 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l2))->f_end;
		vader_struct_toolchain_span$Span_t* _a5_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
		vader_obj_header_init(_a5_obj, 1976u);
		_a5_obj->f_start = l5;
		_a5_obj->f_end = l6;
		t1 = (void*) _a5_obj;
		vader_struct_toolchain_ast$UnaryExpr_t* _a6_obj = (vader_struct_toolchain_ast$UnaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$UnaryExpr_t));
		vader_obj_header_init(_a6_obj, 1919u);
		_a6_obj->f_span = t1;
		_a6_obj->f_id = INT64_C(0);
		_a6_obj->f_op = l10;
		_a6_obj->f_operand = l2;
		t1 = (void*) _a6_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(17)) {
		t1 = toolchain_parser$parse_if_expr(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(19)) {
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		t1 = toolchain_parser$parse_match_expr(l0, false, false, l2);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(11)) {
		t1 = toolchain_parser$parse_lambda(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(34)) {
		toolchain_parser$advance(l0);
		t1 = toolchain_parser$ident_expr(((vader_struct_toolchain_lexer$Token_t*) l1)->f_span, 3668u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(77)) {
		l11 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
		l2 = toolchain_parser$advance(l0);
		l5 = toolchain_parser$intrinsic_name_token(l0);
		t2 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
		t0 = toolchain_parser$is_match_decorator(t2);
		if (t0) {
			t0 = toolchain_parser$check(l0, (uint8_t) 19);
			if (!(t0)) {
				l6 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_span;
				l12 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
				l12 = concat_3(1962u, l12, 1745u);
				toolchain_parser$error(l0, (uint8_t) 8, l6, l12);
			}
			t2 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
			t3 = toolchain_ast$compiler_decorator_named(t2);
			l9 = vader_box_eq(t3, vader_box_i32(1120u, INT32_C(18)));
			l13 = !(l9);
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
			t1 = toolchain_parser$parse_match_expr(l0, l9, l13, l6);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
		l8 = toolchain_ast$intrinsic_named(t2);
		l14 = l8;
		if (l8.tag == 0u) {
			l6 = toolchain_parser$span_of(l0, l2, l5);
			l12 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
			l12 = concat_3(1962u, l12, 1705u);
			toolchain_parser$error(l0, (uint8_t) 8, l6, l12);
			t0 = toolchain_parser$check(l0, (uint8_t) 78);
			if (t0) {
				toolchain_parser$advance(l0);
				for (;;) {
					t0 = toolchain_parser$check(l0, (uint8_t) 79);
					if (!(t0)) {
						t0 = toolchain_parser$check(l0, (uint8_t) 0);
						if (t0) break;
						toolchain_parser$advance(l0);
						continue;
					}
					break;
				}
				t0 = toolchain_parser$check(l0, (uint8_t) 79);
				if (t0) {
					toolchain_parser$advance(l0);
				}
			}
			t1 = toolchain_parser$span_of(l0, l2, l5);
			vader_struct_toolchain_ast$NullLitExpr_t* _a7_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
			vader_obj_header_init(_a7_obj, 1889u);
			_a7_obj->f_span = t1;
			_a7_obj->f_id = INT64_C(0);
			t1 = (void*) _a7_obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		if (!(l8.tag == 1121u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t4 = ((uint8_t) l14.payload.i);
		t0 = toolchain_ast$is_default_only(t4);
		if (t0) {
			l10 = ((uint8_t) l14.payload.i);
			l6 = toolchain_parser$span_of(l0, l2, l5);
			toolchain_parser$read_default_only(l0, l10, l11, l6);
		}
		l12 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
		l12 = concat_3(1864u, l12, 1468u);
		toolchain_parser$expect(l0, (uint8_t) 78, l12);
		vader_array_t* _a8_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
		l6 = (void*) _a8_arr;
		toolchain_parser$skip_newlines(l0);
		l9 = false;
		t0 = toolchain_parser$check(l0, (uint8_t) 79);
		if (!(t0)) {
			for (;;) {
				toolchain_parser$skip_newlines(l0);
				t0 = toolchain_parser$check(l0, (uint8_t) 79);
				if (!(t0)) {
					l3 = vader_array_length(((vader_array_t*) l6));
					t4 = ((uint8_t) l14.payload.i);
					l10 = toolchain_ast$arg_kind(t4, l3);
					if (l10 == INT32_C(0)) {
						l13 = true;
					} else {
						l13 = l10 == INT32_C(5);
					}
					if (l13) {
						l15 = toolchain_parser$parse_type(l0);
						vader_array_push_ref((vader_array_t*) l6, l15);
					} else {
						if (l10 == INT32_C(1)) {
							l16 = true;
						} else {
							l16 = l10 == INT32_C(2);
						}
						if (l16) {
							l17 = true;
						} else {
							l17 = l10 == INT32_C(3);
						}
						if (l17) {
							l18 = true;
						} else {
							l18 = l10 == INT32_C(4);
						}
						if (!(l18)) {
							vader_unreachable("non-exhaustive match (T3013 should have caught this)");
						}
						l19 = toolchain_parser$parse_expr(l0, INT32_C(0));
						vader_array_push_ref((vader_array_t*) l6, l19);
					}
					toolchain_parser$skip_newlines(l0);
					t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
					if (t1 == NULL) break;
					toolchain_parser$skip_newlines(l0);
					l9 = toolchain_parser$check(l0, (uint8_t) 79);
					VADER_POLL()
					continue;
				}
				break;
			}
		}
		l12 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_text;
		l12 = concat_3(1875u, l12, 438u);
		l15 = toolchain_parser$expect(l0, (uint8_t) 79, l12);
		l2 = toolchain_parser$span_of(l0, l2, l15);
		l10 = ((uint8_t) l14.payload.i);
		l5 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_span;
		vader_struct_toolchain_ast$IntrinsicCallExpr_t* _a9_obj = (vader_struct_toolchain_ast$IntrinsicCallExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$IntrinsicCallExpr_t));
		vader_obj_header_init(_a9_obj, 1877u);
		_a9_obj->f_span = l2;
		_a9_obj->f_id = INT64_C(0);
		_a9_obj->f_intrinsic = l10;
		_a9_obj->f_name_span = l5;
		_a9_obj->f_args = l6;
		_a9_obj->f_trailing_comma = l9;
		t1 = (void*) _a9_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(85))) {
		l6 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l20 = toolchain_parser$describe_token(l1);
		l20 = concat_2(3046u, l20);
		toolchain_parser$error(l0, (uint8_t) 2, l6, l20);
		toolchain_parser$advance(l0);
		vader_struct_toolchain_ast$NullLitExpr_t* _a10_obj = (vader_struct_toolchain_ast$NullLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$NullLitExpr_t));
		vader_obj_header_init(_a10_obj, 1889u);
		_a10_obj->f_span = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		_a10_obj->f_id = INT64_C(0);
		t1 = (void*) _a10_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$advance(l0);
	l2 = toolchain_parser$expect(l0, (uint8_t) 2, 4260u);
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a11_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a11_obj, 1976u);
	_a11_obj->f_start = l1;
	_a11_obj->f_end = l5;
	l1 = (void*) _a11_obj;
	l12 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_text;
	l2 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
	vader_struct_toolchain_ast$DotVariantExpr_t* _a12_obj = (vader_struct_toolchain_ast$DotVariantExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$DotVariantExpr_t));
	vader_obj_header_init(_a12_obj, 1850u);
	_a12_obj->f_span = l1;
	_a12_obj->f_id = INT64_C(0);
	_a12_obj->f_variant = l12;
	_a12_obj->f_variant_span = l2;
	t1 = (void*) _a12_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_program(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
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
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	int64_t l3, l7, l8;
	vader_string_t l20 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 18u, .natoms = 1u };
	void* gc_roots[19] = {
		&l0, &l1, &l2, &l4, &l5, &l6, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l18,
		&l19, &t2, &l20,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	vader_array_t* _a0_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
	l2 = (void*) _a0_arr;
	toolchain_parser$skip_newlines(l0);
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
	l4 = toolchain_parser$module_decorators(l0);
	l4 = toolchain_parser$parse_optional_module_decl(l0, l4);
	if (!(l4 == NULL)) {
		toolchain_parser$expect_line_end(l0, 3852u, l3);
	}
	toolchain_parser$skip_newlines(l0);
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 0);
		if (!(t0)) {
			l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l5 = toolchain_parser$parse_decl(l0);
			t1 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls));
			if ((t1 > INT64_C(0))) {
				l6 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls;
				l7 = vader_array_length(((vader_array_t*) l6));
				l8 = INT64_C(0);
				while ((l8 < l7)) {
					vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
					vader_array_push_ref((vader_array_t*) l2, l9);
					l8 = (l8 + INT64_C(1));
				}
				vader_array_t* _a2_arr = vader_array_new(900u, 0u, VADER_ARRAY_KIND_REF, 3266u);
				l10 = (void*) _a2_arr;
				VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls);
				((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls = l10;
				VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
			}
			if (l5 == NULL) {
				toolchain_parser$advance(l0);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1871u)) {
				l11 = l5;
				vader_array_push_ref((vader_array_t*) l2, l11);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1861u)) {
				l12 = l5;
				vader_array_push_ref((vader_array_t*) l2, l12);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1906u)) {
				l13 = l5;
				vader_array_push_ref((vader_array_t*) l2, l13);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1852u)) {
				l14 = l5;
				vader_array_push_ref((vader_array_t*) l2, l14);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1915u)) {
				l15 = l5;
				vader_array_push_ref((vader_array_t*) l2, l15);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1870u)) {
				l16 = l5;
				vader_array_push_ref((vader_array_t*) l2, l16);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1917u)) {
				l17 = l5;
				vader_array_push_ref((vader_array_t*) l2, l17);
			} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1836u)) {
				l18 = l5;
				vader_array_push_ref((vader_array_t*) l2, l18);
			} else {
				if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1826u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l19 = l5;
				vader_array_push_ref((vader_array_t*) l2, l19);
			}
			toolchain_parser$expect_line_end(l0, 2151u, l3);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l5 = toolchain_parser$peek(l0);
	l20 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_file;
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l5)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a3_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a3_obj, 1976u);
	_a3_obj->f_start = l1;
	_a3_obj->f_end = l5;
	l1 = (void*) _a3_obj;
	vader_struct_toolchain_ast$Program_t* _a4_obj = (vader_struct_toolchain_ast$Program_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$Program_t));
	vader_obj_header_init(_a4_obj, 1894u);
	_a4_obj->f_file = l20;
	_a4_obj->f_span = l1;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_module = l4;
	_a4_obj->f_decls = l2;
	t2 = (void*) _a4_obj;
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_range_bound(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	bool l5;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$match_kind(l0, (uint8_t) 37);
	l2 = toolchain_parser$expect(l0, (uint8_t) 3, 3172u);
	l3 = l1;
	if (l3 == NULL) {
		l4 = l2;
	} else {
		l4 = l3;
	}
	l3 = toolchain_parser$span_of(l0, l4, l2);
	l5 = !(l1 == NULL);
	t0 = toolchain_parser$number_literal(l2, l3, l5);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_range_type(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	bool l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l5, &l6, &t0, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$parse_range_bound(l0);
	l2 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind != INT32_C(73)) {
		if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind != INT32_C(72)) {
			l3 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span;
			l4 = toolchain_parser$describe_token(l2);
			l4 = concat_2(2237u, l4);
			toolchain_parser$error(l0, (uint8_t) 3, l3, l4);
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	toolchain_parser$advance(l0);
	l3 = toolchain_parser$parse_range_bound(l0);
	l5 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
	l6 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l3))->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l5;
	_a0_obj->f_end = l6;
	l5 = (void*) _a0_obj;
	l7 = ((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind == INT32_C(73);
	vader_struct_toolchain_ast$RangeExpr_t* _a1_obj = (vader_struct_toolchain_ast$RangeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$RangeExpr_t));
	vader_obj_header_init(_a1_obj, 1895u);
	_a1_obj->f_span = l5;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_inclusive = l7;
	_a1_obj->f_lower = l1;
	_a1_obj->f_upper = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_return(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = vader_box_obj(0u, NULL).payload.obj;
	t0 = toolchain_parser$check(l0, (uint8_t) 82);
	if (t0) {
		t0 = toolchain_parser$allows_struct_lit(l0);
		l3 = !(t0);
	} else {
		l3 = false;
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 1);
	if (!(t0)) {
		t0 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (!(t0)) {
				if (!(l3)) {
					l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
				}
			}
		}
	}
	l4 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l4);
	vader_struct_toolchain_ast$ReturnStmt_t* _a0_obj = (vader_struct_toolchain_ast$ReturnStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ReturnStmt_t));
	vader_obj_header_init(_a0_obj, 1899u);
	_a0_obj->f_span = t1;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_value = l2;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_sam_arrow_member(void* l0) {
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
	l1 = toolchain_parser$expect(l0, (uint8_t) 75, 1930u);
	l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l3 = toolchain_parser$span_of(l0, l1, l3);
	vader_array_t* _a0_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
	l4 = (void*) _a0_arr;
	vader_struct_toolchain_ast$BlockExpr_t* _a1_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
	vader_obj_header_init(_a1_obj, 1829u);
	_a1_obj->f_span = l3;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_stmts = l4;
	_a1_obj->f_trailing = l2;
	l2 = (void*) _a1_obj;
	l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_array_t* _a2_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l5 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1862u);
	l6 = (void*) _a3_arr;
	l1 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_array_t* _a4_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l7 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l8 = (void*) _a5_arr;
	vader_struct_toolchain_ast$FnDecl_t* _a6_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a6_obj, 1861u);
	_a6_obj->f_span = l3;
	_a6_obj->f_id = INT64_C(0);
	_a6_obj->f_name = 0u;
	_a6_obj->f_name_span = l4;
	_a6_obj->f_visibility = (uint8_t) 0;
	_a6_obj->f_type_params = l5;
	_a6_obj->f_params = l6;
	_a6_obj->f_params_span = l1;
	_a6_obj->f_return_type = vader_box_obj(0u, NULL).payload.obj;
	_a6_obj->f_result_decorators = l7;
	_a6_obj->f_body = l2;
	_a6_obj->f_decorators = l8;
	_a6_obj->f_sam_synthetic = true;
	_a6_obj->f_is_expression_bodied = false;
	_a6_obj->f_materialized = false;
	_a6_obj->f_comptime_synthetic = false;
	_a6_obj->f_trailing_comma = false;
	_a6_obj->f_ellipsis = vader_box_obj(0u, NULL).payload.obj;
	_a6_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	_a6_obj->f_inherits = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a6_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_sam_block_member(void* l0) {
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
	l1 = toolchain_parser$parse_block(l0);
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span;
	vader_array_t* _a0_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l4 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1862u);
	l5 = (void*) _a1_arr;
	l6 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span;
	vader_array_t* _a2_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l7 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l8 = (void*) _a3_arr;
	vader_struct_toolchain_ast$FnDecl_t* _a4_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a4_obj, 1861u);
	_a4_obj->f_span = l2;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_name = 0u;
	_a4_obj->f_name_span = l3;
	_a4_obj->f_visibility = (uint8_t) 0;
	_a4_obj->f_type_params = l4;
	_a4_obj->f_params = l5;
	_a4_obj->f_params_span = l6;
	_a4_obj->f_return_type = vader_box_obj(0u, NULL).payload.obj;
	_a4_obj->f_result_decorators = l7;
	_a4_obj->f_body = l1;
	_a4_obj->f_decorators = l8;
	_a4_obj->f_sam_synthetic = true;
	_a4_obj->f_is_expression_bodied = false;
	_a4_obj->f_materialized = false;
	_a4_obj->f_comptime_synthetic = false;
	_a4_obj->f_trailing_comma = false;
	_a4_obj->f_ellipsis = vader_box_obj(0u, NULL).payload.obj;
	_a4_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	_a4_obj->f_inherits = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_seq_item(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 74);
	if (!(t0 == NULL)) {
		l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t0 = toolchain_parser$span_of(l0, l1, l3);
		vader_struct_toolchain_ast$SeqSpread_t* _a0_obj = (vader_struct_toolchain_ast$SeqSpread_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqSpread_t));
		vader_obj_header_init(_a0_obj, 1901u);
		_a0_obj->f_span = t0;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_expr = l2;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$parse_expr(l0, INT32_C(0));
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_seq_lit(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l4, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	vader_array_t* _a0_arr = vader_array_new(898u, 0u, VADER_ARRAY_KIND_REF, 3227u);
	l2 = (void*) _a0_arr;
	l3 = false;
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 81);
	if (!(t0)) {
		for (;;) {
			toolchain_parser$skip_newlines(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 81);
			if (!(t0)) {
				l4 = toolchain_parser$parse_seq_item(l0);
				vader_array_push_ref((vader_array_t*) l2, l4);
				toolchain_parser$skip_newlines(l0);
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
				if (t1 == NULL) break;
				toolchain_parser$skip_newlines(l0);
				l3 = toolchain_parser$check(l0, (uint8_t) 81);
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	l4 = toolchain_parser$expect(l0, (uint8_t) 81, 2036u);
	t1 = toolchain_parser$span_of(l0, l1, l4);
	vader_struct_toolchain_ast$SeqLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$SeqLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqLitExpr_t));
	vader_obj_header_init(_a1_obj, 1900u);
	_a1_obj->f_span = t1;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_elements = l2;
	_a1_obj->f_trailing_comma = l3;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_single_param_lambda_tail(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l4, &l5, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
	vader_array_t* _a0_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l5 = (void*) _a0_arr;
	vader_struct_toolchain_ast$FnParam_t* _a1_obj = (vader_struct_toolchain_ast$FnParam_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnParam_t));
	vader_obj_header_init(_a1_obj, 1862u);
	_a1_obj->f_span = l2;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_name = l3;
	_a1_obj->f_name_span = l4;
	_a1_obj->f_ty = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_default_value = vader_box_obj(0u, NULL).payload.obj;
	_a1_obj->f_variadic = false;
	_a1_obj->f_decorators = l5;
	_a1_obj->f_pattern = vader_box_obj(0u, NULL).payload.obj;
	l2 = (void*) _a1_obj;
	t0 = toolchain_parser$parse_lambda_of_one_param(l0, l2);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_parser$parse_source(vader_string_t l0, vader_string_t l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_lexer$tokenize(l0, l1);
	t1 = toolchain_parser$parse_lexed(t0, false);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_parser$parse_source_with_docs(vader_string_t l0, vader_string_t l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_lexer$tokenize_with_docs(l0, l1);
	t1 = toolchain_parser$parse_lexed(t0, false);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_parser$parse_stage_written(vader_string_t l0, vader_string_t l1) {
	void* t0 = NULL;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &t0, &t1, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_lexer$tokenize_compiler_written(l0, l1);
	t1 = toolchain_parser$parse_lexed(t0, true);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_stmt(void* l0) {
	void* l1 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l2 = 0;
	uint8_t l3;
	bool l4;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l5, &l6, &l7, &l8, &l9, &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 23);
	if (t0) {
		t1 = toolchain_parser$parse_return(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 24);
	if (t0) {
		t1 = toolchain_parser$parse_yield(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 21);
	if (t0) {
		t1 = toolchain_parser$parse_for(l0, vader_box_obj(0u, NULL), false);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$at_comptime(l0);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 21, INT32_C(2));
		if (t0) {
			toolchain_parser$advance(l0);
			toolchain_parser$advance(l0);
			t1 = toolchain_parser$parse_for(l0, vader_box_obj(0u, NULL), true);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 26);
	if (t0) {
		t1 = toolchain_parser$parse_break(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 27);
	if (t0) {
		t1 = toolchain_parser$parse_continue(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 25);
	if (t0) {
		t1 = toolchain_parser$parse_defer(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 86, INT32_C(1));
		if (t0) {
			t0 = toolchain_parser$check_at(l0, (uint8_t) 21, INT32_C(2));
			if (t0) {
				l1 = toolchain_parser$advance(l0);
				toolchain_parser$advance(l0);
				l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
				t1 = toolchain_parser$parse_for(l0, vader_box_string(1153u, l2), false);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
	}
	t0 = toolchain_parser$starts_let(l0);
	if (t0) {
		t1 = toolchain_parser$parse_any_let(l0);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 80);
	if (t0) {
		l3 = toolchain_parser$kind_after_bracket_group(l0);
		if (l3 == INT32_C(61)) {
			l4 = true;
		} else {
			t1 = toolchain_parser$compound_op(l3);
			l4 = ((vader_struct_toolchain_parser$CompoundOpResult_t*) t1)->f_matched;
		}
		if (l4) {
			t1 = toolchain_parser$parse_destructure_assign(l0);
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
	}
	l1 = toolchain_parser$peek(l0);
	l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
	t0 = toolchain_parser$refuses_assignment_after_else(l0, l5);
	if (t0) {
		toolchain_parser$advance(l0);
		toolchain_parser$parse_expr(l0, INT32_C(0));
		vader_struct_toolchain_ast$ExprStmt_t* _a0_obj = (vader_struct_toolchain_ast$ExprStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ExprStmt_t));
		vader_obj_header_init(_a0_obj, 1855u);
		_a0_obj->f_span = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l5);
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_expr = l5;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$match_kind(l0, (uint8_t) 61);
	if (!(t1 == NULL)) {
		l6 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
		t1 = toolchain_parser$span_of(l0, l1, l7);
		vader_struct_toolchain_ast$AssignStmt_t* _a1_obj = (vader_struct_toolchain_ast$AssignStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$AssignStmt_t));
		vader_obj_header_init(_a1_obj, 1827u);
		_a1_obj->f_span = t1;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_target = l5;
		_a1_obj->f_value = l6;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$peek(l0);
	l6 = toolchain_parser$compound_op(((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind);
	t0 = ((vader_struct_toolchain_parser$CompoundOpResult_t*) l6)->f_matched;
	if (!(t0)) {
		vader_struct_toolchain_ast$ExprStmt_t* _a2_obj = (vader_struct_toolchain_ast$ExprStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ExprStmt_t));
		vader_obj_header_init(_a2_obj, 1855u);
		_a2_obj->f_span = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l5);
		_a2_obj->f_id = INT64_C(0);
		_a2_obj->f_expr = l5;
		t1 = (void*) _a2_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = toolchain_parser$advance(l0);
	l8 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l9 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l1 = toolchain_parser$span_of(l0, l1, l9);
	l3 = ((vader_struct_toolchain_parser$CompoundOpResult_t*) l6)->f_op;
	l6 = ((vader_struct_toolchain_lexer$Token_t*) l7)->f_span;
	vader_struct_toolchain_ast$BinaryExpr_t* _a3_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
	vader_obj_header_init(_a3_obj, 1828u);
	_a3_obj->f_span = l1;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_op = l3;
	_a3_obj->f_op_span = l6;
	_a3_obj->f_left = l5;
	_a3_obj->f_right = l8;
	l6 = (void*) _a3_obj;
	vader_struct_toolchain_ast$AssignStmt_t* _a4_obj = (vader_struct_toolchain_ast$AssignStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$AssignStmt_t));
	vader_obj_header_init(_a4_obj, 1827u);
	_a4_obj->f_span = l1;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_target = l5;
	_a4_obj->f_value = l6;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_string_lit(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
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
	vader_string_t l4 = 0;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 16u, .natoms = 1u };
	void* gc_roots[19] = {
		&l5, &l6, &l0, &l1, &l2, &l3, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&t1, &l4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	vader_array_t* _a0_arr = vader_array_new(906u, 0u, VADER_ARRAY_KIND_REF, 3349u);
	l2 = (void*) _a0_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 8);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l3 = toolchain_parser$peek(l0);
			if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(7)) {
				toolchain_parser$advance(l0);
				l5 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_value;
				l6 = l5;
				if (l5.tag == 1153u) {
					l4 = l6.payload.s;
				} else {
					l4 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
				}
				l7 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
				vader_struct_toolchain_ast$StringLitText_t* _a1_obj = (vader_struct_toolchain_ast$StringLitText_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StringLitText_t));
				vader_obj_header_init(_a1_obj, 1905u);
				_a1_obj->f_value = l4;
				_a1_obj->f_span = l7;
				_a1_obj->f_id = INT64_C(0);
				l8 = (void*) _a1_obj;
				vader_array_push_ref((vader_array_t*) l2, l8);
				VADER_POLL()
				continue;
			}
			if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(9)) {
				l9 = toolchain_parser$advance(l0);
				l10 = toolchain_parser$parse_expr(l0, INT32_C(0));
				l11 = toolchain_parser$match_kind(l0, (uint8_t) 10);
				if (l11 == NULL) {
					l12 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l10);
				} else {
					l12 = ((vader_struct_toolchain_lexer$Token_t*) l11)->f_span;
				}
				l13 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span)->f_start;
				l14 = ((vader_struct_toolchain_span$Span_t*) l12)->f_end;
				vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
				vader_obj_header_init(_a2_obj, 1976u);
				_a2_obj->f_start = l13;
				_a2_obj->f_end = l14;
				l15 = (void*) _a2_obj;
				vader_struct_toolchain_ast$StringLitInterpolation_t* _a3_obj = (vader_struct_toolchain_ast$StringLitInterpolation_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StringLitInterpolation_t));
				vader_obj_header_init(_a3_obj, 1904u);
				_a3_obj->f_expr = l10;
				_a3_obj->f_span = l15;
				_a3_obj->f_id = INT64_C(0);
				l16 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l2, l16);
				VADER_POLL()
				continue;
			}
			l17 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
			toolchain_parser$error(l0, (uint8_t) 0, l17, 3163u);
			toolchain_parser$advance(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = toolchain_parser$match_or_peek(l0, (uint8_t) 8);
	t1 = toolchain_parser$span_of(l0, l1, l3);
	vader_struct_toolchain_ast$StringLitExpr_t* _a4_obj = (vader_struct_toolchain_ast$StringLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StringLitExpr_t));
	vader_obj_header_init(_a4_obj, 1903u);
	_a4_obj->f_span = t1;
	_a4_obj->f_id = INT64_C(0);
	_a4_obj->f_parts = l2;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_struct_body(void* l0, void* l1, uint8_t l2, void* l3, void* l4, void* l5) {
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	void* l23 = NULL;
	void* l24 = NULL;
	void* l25 = NULL;
	void* l27 = NULL;
	void* l28 = NULL;
	int64_t l8, l12, l17, l18;
	bool l11, l29;
	uint8_t l14;
	vader_string_t l26 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 22u, .natoms = 1u };
	void* gc_roots[23] = {
		&l0, &l1, &l3, &l4, &l5, &l6, &l7, &l9, &l10, &l13, &l15, &l16, &l19, &l20, &l21, &l22,
		&l23, &l24, &l25, &l27, &l28, &t1, &l26,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$expect(l0, (uint8_t) 82, 2093u);
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a0_arr = vader_array_new(477u, 0u, VADER_ARRAY_KIND_REF, 1907u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(480u, 0u, VADER_ARRAY_KIND_REF, 1913u);
	l7 = (void*) _a1_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l8 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l9 = toolchain_parser$take_doc(l0);
			l10 = toolchain_parser$parse_decorators(l0);
			l11 = toolchain_parser$opens_variadic_field(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 74);
			if (t0) {
				if (!(l11)) {
					l12 = vader_array_length(((vader_array_t*) l6));
					l13 = toolchain_parser$parse_struct_spread(l0, l10, l12);
					vader_array_push_ref((vader_array_t*) l7, l13);
					toolchain_parser$skip_member_separator(l0, l8);
					VADER_POLL()
					continue;
				}
			}
			l14 = (uint8_t) 0;
			vader_array_t* _a2_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
			l15 = (void*) _a2_arr;
			l16 = l10;
			l17 = vader_array_length(((vader_array_t*) l16));
			l18 = INT64_C(0);
			while ((l18 < l17)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l16);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				l19 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l18);
				t0 = toolchain_ast$is_compiler(l19, (uint8_t) 15);
				if (t0) {
					l14 = (uint8_t) 1;
				} else {
					vader_array_push_ref((vader_array_t*) l15, l19);
				}
				l18 = (l18 + INT64_C(1));
			}
			l20 = toolchain_parser$peek(l0);
			if (l11) {
				toolchain_parser$advance(l0);
			}
			l21 = toolchain_parser$expect(l0, (uint8_t) 2, 2940u);
			toolchain_parser$expect(l0, (uint8_t) 86, 1953u);
			l22 = toolchain_parser$parse_type(l0);
			l23 = vader_box_obj(0u, NULL).payload.obj;
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 61);
			if (!(t1 == NULL)) {
				toolchain_parser$skip_newlines(l0);
				l23 = toolchain_parser$parse_expr(l0, INT32_C(0));
			}
			l24 = toolchain_parser$peek_at(l0, INT32_C(-1));
			l25 = toolchain_parser$span_of(l0, l20, l24);
			l26 = ((vader_struct_toolchain_lexer$Token_t*) l21)->f_text;
			l27 = ((vader_struct_toolchain_lexer$Token_t*) l21)->f_span;
			vader_struct_toolchain_ast$StructField_t* _a4_obj = (vader_struct_toolchain_ast$StructField_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructField_t));
			vader_obj_header_init(_a4_obj, 1907u);
			_a4_obj->f_span = l25;
			_a4_obj->f_id = INT64_C(0);
			_a4_obj->f_name = l26;
			_a4_obj->f_name_span = l27;
			_a4_obj->f_ty = l22;
			_a4_obj->f_visibility = l14;
			_a4_obj->f_default = l23;
			_a4_obj->f_doc = l9;
			_a4_obj->f_decorators = l15;
			_a4_obj->f_variadic = l11;
			l28 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l6, l28);
			toolchain_parser$skip_member_separator(l0, l8);
			if (!(l11)) {
				VADER_POLL()
				continue;
			}
			l29 = !(l5 == NULL);
			toolchain_parser$check_variadic_field(l0, l28, l29);
			VADER_POLL()
			continue;
		}
		break;
	}
	l9 = toolchain_parser$expect(l0, (uint8_t) 83, 2101u);
	l9 = toolchain_parser$span_of(l0, l3, l9);
	l26 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l10 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	vader_struct_toolchain_ast$StructDecl_t* _a5_obj = (vader_struct_toolchain_ast$StructDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructDecl_t));
	vader_obj_header_init(_a5_obj, 1906u);
	_a5_obj->f_span = l9;
	_a5_obj->f_id = INT64_C(0);
	_a5_obj->f_name = l26;
	_a5_obj->f_name_span = l10;
	_a5_obj->f_visibility = l2;
	_a5_obj->f_type_params = l4;
	_a5_obj->f_fields = l6;
	_a5_obj->f_spreads = l7;
	_a5_obj->f_decorators = l1;
	_a5_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	_a5_obj->f_decorator_args = l5;
	t1 = (void*) _a5_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_struct_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l4 = toolchain_parser$parse_angle_type_params(l0);
	t0 = toolchain_parser$parse_struct_body(l0, l1, l2, l3, l4, vader_box_obj(0u, NULL).payload.obj);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_struct_lit_fields(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l22 = NULL;
	bool l2, l7, l8, l13, l15;
	vader_string_t l19 = 0;
	uint8_t l21;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 17u, .natoms = 1u };
	void* gc_roots[18] = {
		&l0, &l1, &l3, &l4, &l5, &l6, &l9, &l10, &l11, &l12, &l14, &l16, &l17, &l18, &l20, &l22,
		&t1, &l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(908u, 0u, VADER_ARRAY_KIND_REF, 3352u);
	l1 = (void*) _a0_arr;
	l2 = false;
	toolchain_parser$skip_newlines(l0);
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l3 = toolchain_parser$peek(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 74);
			if (t1 == NULL) {
				t0 = toolchain_parser$check(l0, (uint8_t) 85);
				if (!(t0)) {
					t0 = toolchain_parser$check(l0, (uint8_t) 2);
					if (t0) {
						l8 = toolchain_parser$check_at(l0, (uint8_t) 61, INT32_C(1));
					} else {
						l8 = false;
					}
					l7 = !(l8);
				} else {
					l7 = false;
				}
				if (l7) {
					l9 = toolchain_parser$parse_expr(l0, INT32_C(0));
					l10 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l9);
					l11 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l9);
					vader_struct_toolchain_ast$StructLitField_t* _a1_obj = (vader_struct_toolchain_ast$StructLitField_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitField_t));
					vader_obj_header_init(_a1_obj, 1909u);
					_a1_obj->f_span = l10;
					_a1_obj->f_id = INT64_C(0);
					_a1_obj->f_name = 0u;
					_a1_obj->f_name_span = l11;
					_a1_obj->f_value = l9;
					_a1_obj->f_form = (uint8_t) 2;
					l12 = (void*) _a1_obj;
					vader_array_push_ref((vader_array_t*) l1, l12);
				} else {
					l13 = toolchain_parser$check(l0, (uint8_t) 85);
					toolchain_parser$expect(l0, (uint8_t) 85, 1940u);
					if (l13) {
						t0 = toolchain_parser$check(l0, (uint8_t) 2);
						if (!(t0)) {
							toolchain_parser$expect(l0, (uint8_t) 2, 3791u);
							break;
						}
					}
					l14 = toolchain_parser$expect(l0, (uint8_t) 2, 3791u);
					t0 = toolchain_parser$check(l0, (uint8_t) 61);
					l15 = !(t0);
					l16 = toolchain_parser$field_value(l0, l14, l15);
					l17 = toolchain_parser$peek_at(l0, INT32_C(-1));
					l18 = toolchain_parser$span_of(l0, l3, l17);
					l19 = ((vader_struct_toolchain_lexer$Token_t*) l14)->f_text;
					l20 = ((vader_struct_toolchain_lexer$Token_t*) l14)->f_span;
					if (l15) {
						l21 = (uint8_t) 1;
					} else {
						l21 = (uint8_t) 0;
					}
					vader_struct_toolchain_ast$StructLitField_t* _a2_obj = (vader_struct_toolchain_ast$StructLitField_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitField_t));
					vader_obj_header_init(_a2_obj, 1909u);
					_a2_obj->f_span = l18;
					_a2_obj->f_id = INT64_C(0);
					_a2_obj->f_name = l19;
					_a2_obj->f_name_span = l20;
					_a2_obj->f_value = l16;
					_a2_obj->f_form = l21;
					l22 = (void*) _a2_obj;
					vader_array_push_ref((vader_array_t*) l1, l22);
				}
			} else {
				l4 = toolchain_parser$parse_expr(l0, INT32_C(0));
				l5 = toolchain_parser$peek_at(l0, INT32_C(-1));
				t1 = toolchain_parser$span_of(l0, l3, l5);
				vader_struct_toolchain_ast$StructLitSpread_t* _a3_obj = (vader_struct_toolchain_ast$StructLitSpread_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructLitSpread_t));
				vader_obj_header_init(_a3_obj, 1910u);
				_a3_obj->f_span = t1;
				_a3_obj->f_id = INT64_C(0);
				_a3_obj->f_expr = l4;
				l6 = (void*) _a3_obj;
				vader_array_push_ref((vader_array_t*) l1, l6);
			}
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) break;
			toolchain_parser$skip_newlines(l0);
			l2 = toolchain_parser$check(l0, (uint8_t) 83);
			VADER_POLL()
			continue;
		}
		break;
	}
	toolchain_parser$skip_newlines(l0);
	toolchain_parser$reject_mixed_entries(l0, l1);
	vader_struct_toolchain_parser$CommaList__AnyObject_t* _a4_obj = (vader_struct_toolchain_parser$CommaList__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_parser$CommaList__AnyObject_t));
	vader_obj_header_init(_a4_obj, 1942u);
	_a4_obj->f_items = l1;
	_a4_obj->f_trailing_comma = l2;
	t1 = (void*) _a4_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_struct_pattern(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	vader_string_t l5 = 0;
	vader_string_t l10 = 0;
	vader_string_t l14 = 0;
	bool l8;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 3u };
	void* gc_roots[17] = {
		&l0, &l1, &l2, &l3, &l4, &l6, &l7, &l9, &l11, &l12, &l13, &l15, &l16, &t1, &l5, &l10, &l14,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$expect(l0, (uint8_t) 82, 2094u);
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a0_arr = vader_array_new(479u, 0u, VADER_ARRAY_KIND_REF, 1912u);
	l2 = (void*) _a0_arr;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			l3 = toolchain_parser$peek(l0);
			l4 = toolchain_parser$expect(l0, (uint8_t) 2, 2943u);
			l5 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
			vader_struct_toolchain_ast$PatternBinding_t* _a1_obj = (vader_struct_toolchain_ast$PatternBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$PatternBinding_t));
			vader_obj_header_init(_a1_obj, 1891u);
			_a1_obj->f_name = l5;
			_a1_obj->f_span = l6;
			_a1_obj->f_id = INT64_C(0);
			l7 = (void*) _a1_obj;
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 86);
			if (!(t1 == NULL)) {
				t0 = toolchain_parser$check(l0, (uint8_t) 2);
				if (t0) {
					t1 = toolchain_parser$peek_at(l0, INT32_C(1));
					t0 = toolchain_parser$is_literal_start(t1);
					l8 = !(t0);
				} else {
					l8 = false;
				}
				if (l8) {
					l9 = toolchain_parser$advance(l0);
					l10 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_text;
					l11 = ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span;
					vader_struct_toolchain_ast$PatternBinding_t* _a2_obj = (vader_struct_toolchain_ast$PatternBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$PatternBinding_t));
					vader_obj_header_init(_a2_obj, 1891u);
					_a2_obj->f_name = l10;
					_a2_obj->f_span = l11;
					_a2_obj->f_id = INT64_C(0);
					l7 = (void*) _a2_obj;
				} else {
					t1 = toolchain_parser$parse_expr(l0, INT32_C(0));
					vader_struct_toolchain_ast$PatternLiteral_t* _a3_obj = (vader_struct_toolchain_ast$PatternLiteral_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$PatternLiteral_t));
					vader_obj_header_init(_a3_obj, 1892u);
					_a3_obj->f_value = t1;
					l7 = (void*) _a3_obj;
				}
			}
			l12 = toolchain_parser$peek_at(l0, INT32_C(-1));
			l13 = toolchain_parser$span_of(l0, l3, l12);
			l14 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
			l15 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
			vader_struct_toolchain_ast$StructPatternField_t* _a4_obj = (vader_struct_toolchain_ast$StructPatternField_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructPatternField_t));
			vader_obj_header_init(_a4_obj, 1912u);
			_a4_obj->f_span = l13;
			_a4_obj->f_id = INT64_C(0);
			_a4_obj->f_name = l14;
			_a4_obj->f_name_span = l15;
			_a4_obj->f_value = l7;
			l16 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l2, l16);
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) break;
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l3 = toolchain_parser$expect(l0, (uint8_t) 83, 2103u);
	l1 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a5_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a5_obj, 1976u);
	_a5_obj->f_start = l1;
	_a5_obj->f_end = l3;
	t1 = (void*) _a5_obj;
	vader_struct_toolchain_ast$StructPattern_t* _a6_obj = (vader_struct_toolchain_ast$StructPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructPattern_t));
	vader_obj_header_init(_a6_obj, 1911u);
	_a6_obj->f_span = t1;
	_a6_obj->f_id = INT64_C(0);
	_a6_obj->f_fields = l2;
	t1 = (void*) _a6_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_struct_spread(void* l0, void* l1, int64_t l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l3, &l6, &l7, &t0, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = ((vader_struct_toolchain_ast$Decorator_t*) l6)->f_span;
		l8 = ((vader_struct_toolchain_ast$Decorator_t*) l6)->f_name;
		l9 = concat_3(1962u, l8, 1541u);
		toolchain_parser$error(l0, (uint8_t) 8, l7, l9);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l3 = toolchain_parser$advance(l0);
	l6 = toolchain_parser$parse_type(l0);
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$span_of(l0, l3, l7);
	vader_struct_toolchain_ast$StructSpread_t* _a1_obj = (vader_struct_toolchain_ast$StructSpread_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$StructSpread_t));
	vader_obj_header_init(_a1_obj, 1913u);
	_a1_obj->f_span = t0;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_base = l6;
	_a1_obj->f_at = l2;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_trait_decl(void* l0, void* l1, uint8_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	vader_string_t l8 = 0;
	int64_t l10;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l3, &l4, &l5, &l6, &l7, &l9, &l11, &t0, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_parser$advance(l0);
	l4 = toolchain_parser$parse_angle_type_params(l0);
	l5 = vader_box_obj(0u, NULL).payload.obj;
	vader_array_t* _a0_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l6 = (void*) _a0_arr;
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 61);
	if (!(t0 == NULL)) {
		l5 = toolchain_parser$parse_type(l0);
		l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l7 = toolchain_parser$span_of(l0, l3, l7);
		l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
		l9 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
		vader_struct_toolchain_ast$TraitDecl_t* _a1_obj = (vader_struct_toolchain_ast$TraitDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$TraitDecl_t));
		vader_obj_header_init(_a1_obj, 1915u);
		_a1_obj->f_span = l7;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_name = l8;
		_a1_obj->f_name_span = l9;
		_a1_obj->f_visibility = l2;
		_a1_obj->f_type_params = l4;
		_a1_obj->f_requires = l5;
		_a1_obj->f_members = l6;
		_a1_obj->f_decorators = l1;
		_a1_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$match_kind(l0, (uint8_t) 86);
	if (!(t0 == NULL)) {
		l5 = toolchain_parser$parse_type(l0);
	}
	toolchain_parser$expect(l0, (uint8_t) 82, 2095u);
	toolchain_parser$skip_newlines(l0);
	for (;;) {
		t1 = toolchain_parser$check(l0, (uint8_t) 83);
		if (!(t1)) {
			t1 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t1) break;
			l10 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
			l7 = toolchain_parser$parse_fn_decl_inside_trait(l0);
			if (!(l7 == NULL)) {
				l9 = l7;
				toolchain_parser$reject_trait_member_defaults(l0, l9);
				l11 = l7;
				vader_array_push_ref((vader_array_t*) l6, l11);
			}
			toolchain_parser$expect_line_end(l0, 2211u, l10);
			toolchain_parser$skip_newlines(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	l7 = toolchain_parser$expect(l0, (uint8_t) 83, 2104u);
	l7 = toolchain_parser$span_of(l0, l3, l7);
	l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
	l9 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
	vader_struct_toolchain_ast$TraitDecl_t* _a2_obj = (vader_struct_toolchain_ast$TraitDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$TraitDecl_t));
	vader_obj_header_init(_a2_obj, 1915u);
	_a2_obj->f_span = l7;
	_a2_obj->f_id = INT64_C(0);
	_a2_obj->f_name = l8;
	_a2_obj->f_name_span = l9;
	_a2_obj->f_visibility = l2;
	_a2_obj->f_type_params = l4;
	_a2_obj->f_requires = l5;
	_a2_obj->f_members = l6;
	_a2_obj->f_decorators = l1;
	_a2_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_tuple_binding(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	vader_string_t l6 = 0;
	int64_t l10, l11, l12;
	bool t0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l3, &l4, &l5, &l7, &l8, &l9, &t1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	toolchain_parser$skip_newlines(l0);
	vader_array_t* _a0_arr = vader_array_new(905u, 0u, VADER_ARRAY_KIND_REF, 3347u);
	l2 = (void*) _a0_arr;
	t0 = toolchain_parser$check(l0, (uint8_t) 81);
	if (!(t0)) {
		for (;;) {
			toolchain_parser$skip_newlines(l0);
			t0 = toolchain_parser$check(l0, (uint8_t) 81);
			if (!(t0)) {
				l3 = toolchain_parser$peek(l0);
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 74);
				if (t1 == NULL) {
					l9 = toolchain_parser$parse_let_binding(l0);
					vader_array_push_ref((vader_array_t*) l2, l9);
				} else {
					l4 = toolchain_parser$expect(l0, (uint8_t) 2, 3410u);
					l5 = toolchain_parser$span_of(l0, l3, l4);
					l6 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
					l7 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
					vader_struct_toolchain_ast$RestBinding_t* _a1_obj = (vader_struct_toolchain_ast$RestBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$RestBinding_t));
					vader_obj_header_init(_a1_obj, 1897u);
					_a1_obj->f_span = l5;
					_a1_obj->f_id = INT64_C(0);
					_a1_obj->f_name = l6;
					_a1_obj->f_name_span = l7;
					l8 = (void*) _a1_obj;
					vader_array_push_ref((vader_array_t*) l2, l8);
				}
				toolchain_parser$skip_newlines(l0);
				t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
				if (t1 == NULL) break;
				toolchain_parser$skip_newlines(l0);
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	l3 = toolchain_parser$expect(l0, (uint8_t) 81, 2033u);
	t2 = vader_array_length(((vader_array_t*) l2));
	if ((t2 < INT64_C(2))) {
		l4 = toolchain_parser$span_of(l0, l1, l3);
		toolchain_parser$error(l0, (uint8_t) 12, l4, 2152u);
	}
	l10 = INT64_C(1);
	l11 = vader_array_length(((vader_array_t*) l2));
	while ((l10 < l11)) {
		l12 = vader_chk_sub(i64, l10, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		l4 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l12);
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1897u)) {
			l5 = ((vader_struct_toolchain_ast$RestBinding_t*) l4)->f_span;
			toolchain_parser$error(l0, (uint8_t) 21, l5, 0u);
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	t1 = toolchain_parser$span_of(l0, l1, l3);
	vader_struct_toolchain_ast$TupleBinding_t* _a3_obj = (vader_struct_toolchain_ast$TupleBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$TupleBinding_t));
	vader_obj_header_init(_a3_obj, 1916u);
	_a3_obj->f_span = t1;
	_a3_obj->f_id = INT64_C(0);
	_a3_obj->f_elements = l2;
	t1 = (void*) _a3_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_tuple_let(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	bool l4, l6;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l5, &l7, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	l2 = toolchain_parser$parse_let_binding(l0);
	l3 = vader_box_obj(0u, NULL).payload.obj;
	l4 = true;
	t0 = toolchain_parser$check(l0, (uint8_t) 86);
	if (t0) {
		toolchain_parser$advance(l0);
		l3 = toolchain_parser$parse_type(l0);
		t1 = toolchain_parser$peek(l0);
		if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind == INT32_C(86)) {
			toolchain_parser$advance(l0);
			l4 = false;
		} else {
			toolchain_parser$expect(l0, (uint8_t) 61, 1959u);
		}
	} else {
		l5 = toolchain_parser$peek(l0);
		if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(70)) {
			l6 = true;
		} else {
			l6 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(71);
		}
		if (l6) {
			toolchain_parser$advance(l0);
			l4 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(71);
		} else {
			toolchain_parser$expect(l0, (uint8_t) 71, 1952u);
		}
	}
	l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t1 = toolchain_parser$span_of(l0, l1, l7);
	vader_struct_toolchain_ast$LetStmt_t* _a0_obj = (vader_struct_toolchain_ast$LetStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LetStmt_t));
	vader_obj_header_init(_a0_obj, 1881u);
	_a0_obj->f_span = t1;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_mutable = l4;
	_a0_obj->f_binding = l2;
	_a0_obj->f_ty = l3;
	_a0_obj->f_value = l5;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_type(void* l0) {
	int32_t l1;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	int32_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 11u };
	void* gc_roots[11] = { &l0, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &l10, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l1 = vader_chk_add(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l1;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	if ((t0 > INT32_C(256))) {
		t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
		l1 = vader_chk_sub(i32, t0, INT32_C(1));
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l1;
		t1 = toolchain_parser$peek(l0);
		l2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
		toolchain_parser$report_nesting_too_deep(l0, 3958u);
		t1 = toolchain_parser$ident_expr(l2, 725u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$match_kind(l0, (uint8_t) 45);
	toolchain_parser$reject_removed_const(l0);
	l2 = toolchain_parser$parse_type_intersection(l0);
	t2 = toolchain_parser$check(l0, (uint8_t) 45);
	if (t2) {
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l2);
		for (;;) {
			t2 = toolchain_parser$check(l0, (uint8_t) 45);
			if (t2) {
				l4 = toolchain_parser$advance(l0);
				toolchain_parser$reject_removed_const(l0);
				l5 = toolchain_parser$parse_type_intersection(l0);
				l6 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l5);
				l7 = ((vader_struct_toolchain_span$Span_t*) l3)->f_start;
				l8 = ((vader_struct_toolchain_span$Span_t*) l6)->f_end;
				vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
				vader_obj_header_init(_a0_obj, 1976u);
				_a0_obj->f_start = l7;
				_a0_obj->f_end = l8;
				l9 = (void*) _a0_obj;
				l10 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_span;
				vader_struct_toolchain_ast$BinaryExpr_t* _a1_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
				vader_obj_header_init(_a1_obj, 1828u);
				_a1_obj->f_span = l9;
				_a1_obj->f_id = INT64_C(0);
				_a1_obj->f_op = (uint8_t) 8;
				_a1_obj->f_op_span = l10;
				_a1_obj->f_left = l2;
				_a1_obj->f_right = l5;
				l2 = (void*) _a1_obj;
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth;
	l1 = vader_chk_sub(i32, t0, INT32_C(1));
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_expr_depth = l1;
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_type_intersection(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u };
	void* gc_roots[10] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$parse_type_postfix(l0);
	t0 = toolchain_parser$check(l0, (uint8_t) 44);
	if (t0) {
		l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
		for (;;) {
			t0 = toolchain_parser$check(l0, (uint8_t) 44);
			if (t0) {
				l3 = toolchain_parser$advance(l0);
				l4 = toolchain_parser$parse_type_postfix(l0);
				l5 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l4);
				l6 = ((vader_struct_toolchain_span$Span_t*) l2)->f_start;
				l7 = ((vader_struct_toolchain_span$Span_t*) l5)->f_end;
				vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
				vader_obj_header_init(_a0_obj, 1976u);
				_a0_obj->f_start = l6;
				_a0_obj->f_end = l7;
				l8 = (void*) _a0_obj;
				l9 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
				vader_struct_toolchain_ast$BinaryExpr_t* _a1_obj = (vader_struct_toolchain_ast$BinaryExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BinaryExpr_t));
				vader_obj_header_init(_a1_obj, 1828u);
				_a1_obj->f_span = l8;
				_a1_obj->f_id = INT64_C(0);
				_a1_obj->f_op = (uint8_t) 7;
				_a1_obj->f_op_span = l9;
				_a1_obj->f_left = l1;
				_a1_obj->f_right = l4;
				l1 = (void*) _a1_obj;
				VADER_POLL()
				continue;
			}
			break;
		}
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_type_list_until_angle(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l1 = (void*) _a0_arr;
	toolchain_parser$skip_newlines(l0);
	t0 = toolchain_parser$check_closing_angle(l0);
	if (t0) {
		toolchain_parser$consume_closing_angle(l0);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		toolchain_parser$skip_newlines(l0);
		t0 = toolchain_parser$check_closing_angle(l0);
		if (!(t0)) {
			l2 = toolchain_parser$parse_type(l0);
			vader_array_push_ref((vader_array_t*) l1, l2);
			toolchain_parser$skip_newlines(l0);
			t1 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (t1 == NULL) break;
			VADER_POLL()
			continue;
		}
		break;
	}
	t0 = toolchain_parser$check_closing_angle(l0);
	if (t0) {
		toolchain_parser$consume_closing_angle(l0);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	toolchain_parser$expect(l0, (uint8_t) 54, 1960u);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_type_postfix(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	uint8_t l7;
	int64_t l8;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$parse_type_primary(l0);
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 80);
		if (t0) {
			t0 = toolchain_parser$opens_array_suffix(l0);
			if (!(t0)) {
				break;
			}
			toolchain_parser$advance(l0);
			l2 = toolchain_parser$peek(l0);
			if (((vader_struct_toolchain_lexer$Token_t*) l2)->f_kind != INT32_C(81)) {
				toolchain_parser$advance(l0);
			}
			l3 = toolchain_parser$advance(l0);
			l4 = ((vader_struct_toolchain_span$Span_t*) VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1))->f_start;
			l5 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span)->f_end;
			vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
			vader_obj_header_init(_a0_obj, 1976u);
			_a0_obj->f_start = l4;
			_a0_obj->f_end = l5;
			l6 = (void*) _a0_obj;
			l7 = toolchain_parser$suffix_kind(l2);
			l8 = toolchain_parser$suffix_length(l2);
			vader_struct_toolchain_ast$ArrayTypeExpr_t* _a1_obj = (vader_struct_toolchain_ast$ArrayTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ArrayTypeExpr_t));
			vader_obj_header_init(_a1_obj, 1825u);
			_a1_obj->f_span = l6;
			_a1_obj->f_id = INT64_C(0);
			_a1_obj->f_element = l1;
			_a1_obj->f_kind = l7;
			_a1_obj->f_length = l8;
			l1 = (void*) _a1_obj;
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_type_primary(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	bool l6, l7;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0, &l8 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(11)) {
		t0 = toolchain_parser$parse_fn_type(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(78)) {
		toolchain_parser$advance(l0);
		toolchain_parser$skip_newlines(l0);
		l2 = toolchain_parser$parse_type(l0);
		toolchain_parser$skip_newlines(l0);
		toolchain_parser$expect(l0, (uint8_t) 79, 1879u);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(80)) {
		l2 = toolchain_parser$advance(l0);
		vader_array_t* _a0_arr = vader_array_new(898u, 0u, VADER_ARRAY_KIND_REF, 3227u);
		l3 = (void*) _a0_arr;
		toolchain_parser$skip_newlines(l0);
		t1 = toolchain_parser$check(l0, (uint8_t) 81);
		if (t1) {
			l4 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
			toolchain_parser$error(l0, (uint8_t) 3, l4, 2795u);
			l4 = toolchain_parser$advance(l0);
			t0 = toolchain_parser$span_of(l0, l2, l4);
			vader_struct_toolchain_ast$SeqLitExpr_t* _a1_obj = (vader_struct_toolchain_ast$SeqLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqLitExpr_t));
			vader_obj_header_init(_a1_obj, 1900u);
			_a1_obj->f_span = t0;
			_a1_obj->f_id = INT64_C(0);
			_a1_obj->f_elements = l3;
			_a1_obj->f_trailing_comma = false;
			t0 = (void*) _a1_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = toolchain_parser$parse_type(l0);
		vader_array_push_ref((vader_array_t*) l3, l4);
		toolchain_parser$skip_newlines(l0);
		for (;;) {
			t0 = toolchain_parser$match_kind(l0, (uint8_t) 84);
			if (!(t0 == NULL)) {
				toolchain_parser$skip_newlines(l0);
				t1 = toolchain_parser$check(l0, (uint8_t) 81);
				if (t1) break;
				l4 = toolchain_parser$parse_type(l0);
				vader_array_push_ref((vader_array_t*) l3, l4);
				toolchain_parser$skip_newlines(l0);
				VADER_POLL()
				continue;
			}
			break;
		}
		l4 = toolchain_parser$expect(l0, (uint8_t) 81, 2032u);
		t2 = vader_array_length(((vader_array_t*) l3));
		if (!(t2 == INT64_C(1))) {
			t0 = toolchain_parser$span_of(l0, l2, l4);
			vader_struct_toolchain_ast$SeqLitExpr_t* _a2_obj = (vader_struct_toolchain_ast$SeqLitExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SeqLitExpr_t));
			vader_obj_header_init(_a2_obj, 1900u);
			_a2_obj->f_span = t0;
			_a2_obj->f_id = INT64_C(0);
			_a2_obj->f_elements = l3;
			_a2_obj->f_trailing_comma = false;
			t0 = (void*) _a2_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = toolchain_parser$span_of(l0, l2, l4);
		toolchain_parser$error(l0, (uint8_t) 10, l5, 4064u);
		l2 = toolchain_parser$span_of(l0, l2, l4);
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) INT32_C(0));
		l3 = toolchain_ast$seq_item_expr(t0);
		vader_struct_toolchain_ast$ArrayTypeExpr_t* _a4_obj = (vader_struct_toolchain_ast$ArrayTypeExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ArrayTypeExpr_t));
		vader_obj_header_init(_a4_obj, 1825u);
		_a4_obj->f_span = l2;
		_a4_obj->f_id = INT64_C(0);
		_a4_obj->f_element = l3;
		_a4_obj->f_kind = (uint8_t) 0;
		_a4_obj->f_length = INT64_C(0);
		t0 = (void*) _a4_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(33)) {
		toolchain_parser$advance(l0);
		t0 = toolchain_parser$ident_expr(((vader_struct_toolchain_lexer$Token_t*) l1)->f_span, 3483u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(2)) {
		t0 = toolchain_parser$parse_named_type(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(3)) {
		l6 = true;
	} else {
		if (((vader_struct_toolchain_lexer$Token_t*) l1)->f_kind == INT32_C(37)) {
			t0 = toolchain_parser$peek_at(l0, INT32_C(1));
			l7 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(3);
		} else {
			l7 = false;
		}
		l6 = l7;
	}
	if (!(l6)) {
		l2 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
		l8 = toolchain_parser$describe_token(l1);
		l8 = concat_2(3046u, l8);
		toolchain_parser$error(l0, (uint8_t) 3, l2, l8);
		toolchain_parser$advance(l0);
		t0 = toolchain_parser$ident_expr(((vader_struct_toolchain_lexer$Token_t*) l1)->f_span, 725u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_parser$parse_range_type(l0);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_typed_const_decl(void* l0, void* l1, uint8_t l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	vader_string_t l7 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 8u, .natoms = 1u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l5, &l6, &l8, &t1, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$advance(l0);
	toolchain_parser$advance(l0);
	l4 = toolchain_parser$parse_type(l0);
	toolchain_parser$expect(l0, (uint8_t) 86, 1954u);
	t0 = toolchain_parser$at_comptime(l0);
	if (!(t0)) {
		l5 = toolchain_parser$parse_expr(l0, INT32_C(0));
		l6 = toolchain_parser$peek_at(l0, INT32_C(-1));
		l6 = toolchain_parser$span_of(l0, l3, l6);
		l7 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_text;
		l8 = ((vader_struct_toolchain_lexer$Token_t*) l3)->f_span;
		vader_struct_toolchain_ast$ConstDecl_t* _a0_obj = (vader_struct_toolchain_ast$ConstDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ConstDecl_t));
		vader_obj_header_init(_a0_obj, 1836u);
		_a0_obj->f_span = l6;
		_a0_obj->f_id = INT64_C(0);
		_a0_obj->f_name = l7;
		_a0_obj->f_name_span = l8;
		_a0_obj->f_visibility = l2;
		_a0_obj->f_ty = l4;
		_a0_obj->f_value = l5;
		_a0_obj->f_decorators = l1;
		_a0_obj->f_comptime_body = vader_box_obj(0u, NULL).payload.obj;
		_a0_obj->f_comptime_synthetic = false;
		_a0_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = toolchain_parser$desugar_comptime_const(l0, l1, l2, l3, l4);
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_typed_let(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	bool l4;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l3, &l5, &l7, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	toolchain_parser$advance(l0);
	l2 = toolchain_parser$parse_type(l0);
	l3 = toolchain_parser$peek(l0);
	l4 = true;
	if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(86)) {
		toolchain_parser$advance(l0);
		l4 = false;
	} else {
		toolchain_parser$expect(l0, (uint8_t) 61, 1959u);
	}
	l3 = toolchain_parser$parse_expr(l0, INT32_C(0));
	toolchain_parser$name_fallback(l3, l1);
	l5 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	l6 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_text;
	l7 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	vader_struct_toolchain_ast$SimpleBinding_t* _a0_obj = (vader_struct_toolchain_ast$SimpleBinding_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$SimpleBinding_t));
	vader_obj_header_init(_a0_obj, 1902u);
	_a0_obj->f_span = l5;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_name = l6;
	_a0_obj->f_name_span = l7;
	l5 = (void*) _a0_obj;
	l7 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$span_of(l0, l1, l7);
	vader_struct_toolchain_ast$LetStmt_t* _a1_obj = (vader_struct_toolchain_ast$LetStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$LetStmt_t));
	vader_obj_header_init(_a1_obj, 1881u);
	_a1_obj->f_span = t0;
	_a1_obj->f_id = INT64_C(0);
	_a1_obj->f_mutable = l4;
	_a1_obj->f_binding = l5;
	_a1_obj->f_ty = l2;
	_a1_obj->f_value = l3;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_parser$parse_yield(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = toolchain_parser$parse_expr(l0, INT32_C(0));
	l3 = toolchain_parser$peek_at(l0, INT32_C(-1));
	t0 = toolchain_parser$span_of(l0, l1, l3);
	vader_struct_toolchain_ast$YieldStmt_t* _a0_obj = (vader_struct_toolchain_ast$YieldStmt_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$YieldStmt_t));
	vader_obj_header_init(_a0_obj, 1925u);
	_a0_obj->f_span = t0;
	_a0_obj->f_id = INT64_C(0);
	_a0_obj->f_value = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t toolchain_parser$past_decorator(void* l0, int64_t l1) {
	int32_t l2;
	int64_t l3, l4;
	uint8_t l5;
	bool l6, l7, l8, l9;
	void* t0;
	l2 = INT32_C(0);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l0));
	while ((l3 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l3)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		l5 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
		if (l5 == INT32_C(78)) {
			l6 = true;
		} else {
			l6 = l5 == INT32_C(80);
		}
		if (l6) {
			l7 = true;
		} else {
			l7 = l5 == INT32_C(82);
		}
		if (l7) {
			l2 = vader_chk_add(i32, l2, INT32_C(1));
		} else {
			if (l5 == INT32_C(79)) {
				l8 = true;
			} else {
				l8 = l5 == INT32_C(81);
			}
			if (l8) {
				l9 = true;
			} else {
				l9 = l5 == INT32_C(83);
			}
			if (l9) {
				l2 = vader_chk_sub(i32, l2, INT32_C(1));
			} else if (l5 == INT32_C(1)) {
				if (l2 == INT32_C(0)) {
					return l3;
				}
			}
		}
		l3 = (l3 + INT64_C(1));
	}
	return INT64_C(-1);
}

static int64_t toolchain_parser$past_decorator_lines(void* l0, int64_t l1) {
	int64_t l2, l3;
	uint8_t l4;
	void* t0;
	l2 = l1;
	for (;;) {
		l3 = vader_array_length(((vader_array_t*) l0));
		if ((l2 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l0);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l2)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l2);
			l4 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
			if (l4 == INT32_C(1)) {
				l2 = vader_chk_add(i64, l2, INT64_C(1));
				continue;
			}
			if (!(l4 == INT32_C(77))) {
				return l2;
			}
			l2 = toolchain_parser$past_decorator(l0, l2);
			if (!((l2 < INT64_C(0)))) {
				continue;
			}
			return INT64_C(-1);
		}
		break;
	}
	return l2;
}

static void* toolchain_parser$peek(void* l0) {
	void* l1;
	void* l3;
	int32_t l2, l4;
	int64_t t0;
	int32_t t1;
	void* t2;
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half;
	if (!(l1 == NULL)) {
		return l1;
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l2 = ((int32_t) (int64_t) t0);
	t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	if (!((t1 < l2))) {
		l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		l4 = vader_chk_sub(i32, l2, INT32_C(1));
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		return t2;
	}
	l1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
	VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l2)
	t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l2);
	return t2;
}

static void* toolchain_parser$peek_at(void* l0, int32_t l1) {
	void* l2;
	int32_t l3, l4;
	int64_t t0;
	int32_t t1;
	void* t2;
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half;
	if (l1 == INT32_C(-1)) {
		if (!(l2 == NULL)) {
			l3 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
			l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_at;
			if (l3 == l4) {
				return l2;
			}
		}
	}
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l3 = ((int32_t) (int64_t) t0);
	t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	l4 = vader_chk_add(i32, t1, l1);
	if ((l4 < INT32_C(0))) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, INT32_C(0))
		t2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT32_C(0));
		return t2;
	}
	if (!((l4 < l3))) {
		l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
		l3 = vader_chk_sub(i32, l3, INT32_C(1));
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l3)
		t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l3);
		return t2;
	}
	vader_array_t* _a2_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
	VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
	t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
	return t2;
}

static bool toolchain_parser$peek_is_classic_impl_body(void* l0) {
	int32_t l1, l4;
	bool l2;
	uint8_t l3, l5;
	void* t0;
	l1 = INT32_C(1);
	for (;;) {
		t0 = toolchain_parser$peek_at(l0, l1);
		if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(1)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
			continue;
		}
		break;
	}
	t0 = toolchain_parser$peek_at(l0, l1);
	if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(83)) {
		return true;
	}
	l2 = true;
	while (l2) {
		t0 = toolchain_parser$peek_at(l0, l1);
		l3 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
		if (l3 == INT32_C(77)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
			t0 = toolchain_parser$peek_at(l0, l1);
			if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(2)) {
				l1 = vader_chk_add(i32, l1, INT32_C(1));
			}
			t0 = toolchain_parser$peek_at(l0, l1);
			if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(78)) {
				l4 = INT32_C(1);
				l1 = vader_chk_add(i32, l1, INT32_C(1));
				while ((l4 > INT32_C(0))) {
					t0 = toolchain_parser$peek_at(l0, l1);
					if (!(((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind != INT32_C(0))) {
						break;
					}
					t0 = toolchain_parser$peek_at(l0, l1);
					l5 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
					if (l5 == INT32_C(78)) {
						l4 = vader_chk_add(i32, l4, INT32_C(1));
					}
					if (l5 == INT32_C(79)) {
						l4 = vader_chk_sub(i32, l4, INT32_C(1));
					}
					l1 = vader_chk_add(i32, l1, INT32_C(1));
				}
			}
			for (;;) {
				t0 = toolchain_parser$peek_at(l0, l1);
				if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(1)) {
					l1 = vader_chk_add(i32, l1, INT32_C(1));
					continue;
				}
				break;
			}
			continue;
		}
		if (l3 == INT32_C(30)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
			for (;;) {
				t0 = toolchain_parser$peek_at(l0, l1);
				if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(1)) {
					l1 = vader_chk_add(i32, l1, INT32_C(1));
					continue;
				}
				break;
			}
		} else {
			l2 = false;
		}
	}
	t0 = toolchain_parser$peek_at(l0, l1);
	if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(2)) {
		l4 = vader_chk_add(i32, l1, INT32_C(1));
		t0 = toolchain_parser$peek_at(l0, l4);
		l2 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(70);
	} else {
		l2 = false;
	}
	if (l2) {
		l1 = vader_chk_add(i32, l1, INT32_C(2));
		t0 = toolchain_parser$peek_at(l0, l1);
		return ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(11);
	}
	return false;
}

static bool toolchain_parser$peek_is_lhs_generic_alias_head(void* l0) {
	int32_t l1, l2, l3, l4, l9, l12;
	void* l5;
	void* l8;
	void* l11;
	bool l6, l7, l10, l13, l14, l15, l16;
	int64_t t0;
	int32_t t1;
	void* t2;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l1 = ((int32_t) (int64_t) t0);
	l2 = INT32_C(1);
	l3 = INT32_C(0);
	t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
	l4 = vader_chk_add(i32, t1, INT32_C(2));
	while ((l4 < l1)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(0)) {
			return false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(1)) {
			return false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(52)) {
			l6 = l3 == INT32_C(0);
		} else {
			l6 = false;
		}
		if (l6) {
			l2 = vader_chk_add(i32, l2, INT32_C(1));
		} else {
			if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(54)) {
				l7 = l3 == INT32_C(0);
			} else {
				l7 = false;
			}
			if (l7) {
				l2 = vader_chk_sub(i32, l2, INT32_C(1));
				if (l2 == INT32_C(0)) {
					t1 = vader_chk_add(i32, l4, INT32_C(1));
					if (!((t1 < l1))) {
						return false;
					}
					l8 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
					l9 = vader_chk_add(i32, l4, INT32_C(1));
					vader_array_t* _a1_slotarr = ((vader_array_t*) l8);
					VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
					VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
					t2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l9);
					return ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(70);
				}
			} else {
				if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(49)) {
					l10 = l3 == INT32_C(0);
				} else {
					l10 = false;
				}
				if (l10) {
					l2 = vader_chk_sub(i32, l2, INT32_C(2));
					if (l2 == INT32_C(0)) {
						t1 = vader_chk_add(i32, l4, INT32_C(1));
						if (!((t1 < l1))) {
							return false;
						}
						l11 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens;
						l12 = vader_chk_add(i32, l4, INT32_C(1));
						vader_array_t* _a2_slotarr = ((vader_array_t*) l11);
						VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
						VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l12)
						t2 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l12);
						return ((vader_struct_toolchain_lexer$Token_t*) t2)->f_kind == INT32_C(70);
					}
					if ((l2 < INT32_C(0))) {
						return false;
					}
				} else {
					if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(78)) {
						l13 = true;
					} else {
						l13 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(80);
					}
					if (l13) {
						l14 = true;
					} else {
						l14 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(82);
					}
					if (l14) {
						l3 = vader_chk_add(i32, l3, INT32_C(1));
					} else {
						if (((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(79)) {
							l15 = true;
						} else {
							l15 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(81);
						}
						if (l15) {
							l16 = true;
						} else {
							l16 = ((vader_struct_toolchain_lexer$Token_t*) l5)->f_kind == INT32_C(83);
						}
						if (l16) {
							l3 = vader_chk_sub(i32, l3, INT32_C(1));
							if ((l3 < INT32_C(0))) {
								return false;
							}
						}
					}
				}
			}
		}
		l4 = (l4 + INT32_C(1));
	}
	return false;
}

static bool toolchain_parser$peek_lambda_without_fn(void* l0) {
	int32_t l1, l2;
	uint8_t l3;
	void* t0;
	t0 = toolchain_parser$peek(l0);
	if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind != INT32_C(78)) {
		return false;
	}
	l1 = INT32_C(1);
	l2 = INT32_C(1);
	while ((l1 > INT32_C(0))) {
		t0 = toolchain_parser$peek_at(l0, l2);
		l3 = ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind;
		if (l3 == INT32_C(0)) {
			return false;
		}
		if (l3 == INT32_C(78)) {
			l1 = vader_chk_add(i32, l1, INT32_C(1));
		} else if (l3 == INT32_C(79)) {
			l1 = vader_chk_sub(i32, l1, INT32_C(1));
			if (l1 == INT32_C(0)) break;
		}
		l2 = vader_chk_add(i32, l2, INT32_C(1));
	}
	l2 = vader_chk_add(i32, l2, INT32_C(1));
	for (;;) {
		t0 = toolchain_parser$peek_at(l0, l2);
		if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(1)) {
			l2 = vader_chk_add(i32, l2, INT32_C(1));
			continue;
		}
		break;
	}
	t0 = toolchain_parser$peek_at(l0, l2);
	return ((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind == INT32_C(75);
}

static vader_box_t toolchain_parser$place_text(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l3 = 0;
	vader_box_t l2 = vader_box_null();
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 3u };
	void* gc_roots[5] = { &l2, &l0, &l1, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		t0 = ((vader_struct_toolchain_ast$IdentExpr_t*) l0)->f_name;
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u))) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l2 = toolchain_parser$place_text(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target);
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l1 = l2.payload.s;
	l3 = ((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_field;
	t0 = concat_3(l1, 558u, l3);
	{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static int32_t toolchain_parser$postfix_bp(uint8_t l0) {
	int32_t l1;
	if (l0 == INT32_C(78)) {
		l1 = INT32_C(100);
		return l1;
	}
	if (l0 == INT32_C(80)) {
		l1 = INT32_C(100);
	} else if (l0 == INT32_C(85)) {
		l1 = INT32_C(100);
	} else if (l0 == INT32_C(35)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(0)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(1)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(2)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(3)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(4)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(5)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(6)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(7)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(8)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(9)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(10)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(36)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(37)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(38)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(39)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(40)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(41)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(42)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(43)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(44)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(45)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(46)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(47)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(48)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(49)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(50)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(51)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(56)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(57)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(52)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(53)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(54)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(55)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(58)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(59)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(60)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(61)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(62)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(63)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(64)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(65)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(66)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(67)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(68)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(69)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(70)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(71)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(72)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(73)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(74)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(75)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(76)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(77)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(79)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(81)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(82)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(83)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(84)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(86)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(11)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(12)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(13)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(14)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(15)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(16)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(17)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(18)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(19)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(20)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(21)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(22)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(23)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(24)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(25)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(26)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(27)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(28)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(29)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(30)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(31)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(32)) {
		l1 = INT32_C(-1);
	} else if (l0 == INT32_C(33)) {
		l1 = INT32_C(-1);
	} else {
		if (!(l0 == INT32_C(34))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = INT32_C(-1);
	}
	return l1;
}

static void toolchain_parser$read_default_only(void* l0, uint8_t l1, int32_t l2, void* l3) {
	int32_t l4;
	vader_string_t l5 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at;
	if (!(l2 != l4)) {
		((vader_struct_toolchain_parser$Parser_t*) l0)->f_default_only_at = INT32_C(-1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l5 = toolchain_parser$default_only_hint(l1);
	toolchain_parser$error(l0, (uint8_t) 27, l3, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static bool toolchain_parser$refuses_assignment_after_else(void* l0, void* l1) {
	void* l2 = NULL;
	bool t0;
	void* t1 = NULL;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1858u))) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 61);
	if (!(t0)) {
		t1 = toolchain_parser$peek(l0);
		t2 = toolchain_parser$compound_op(((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind);
		t0 = ((vader_struct_toolchain_parser$CompoundOpResult_t*) t2)->f_matched;
		if (!(t0)) {
			{ vader_gc_top = gc_frame.prev; return false; }
		}
	}
	t1 = toolchain_parser$peek(l0);
	l2 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
	toolchain_parser$error(l0, (uint8_t) 23, l2, 2140u);
	{ vader_gc_top = gc_frame.prev; return true; }
}

static void toolchain_parser$reject_alternative_bindings(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 3u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1879u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_inner;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1911u))) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_ast$StructPattern_t*) l2)->f_fields;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		if ((((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_value != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_value)->type_index == 1891u)) {
			l6 = ((vader_struct_toolchain_ast$PatternBinding_t*) ((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_value)->f_span;
			l7 = ((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_name;
			t0 = concat_3(2320u, l7, 1469u);
			l8 = concat_2(t0, 3929u);
			toolchain_parser$error(l0, (uint8_t) 20, l6, l8);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_as_binder(void* l0, uint8_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[7] = { &t1, &l0, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_parser$match_kind(l0, (uint8_t) 29);
	if (l3 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l4 = toolchain_parser$expect(l0, (uint8_t) 2, 2456u);
	if (((vader_struct_toolchain_lexer$Token_t*) l4)->f_kind == INT32_C(2)) {
		l3 = toolchain_parser$span_of(l0, l3, l4);
		t0 = ((vader_struct_toolchain_lexer$Token_t*) l4)->f_text;
		vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
		t1 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_box_string(1153u, t0));
		l5 = t1.payload.s;
		toolchain_parser$error(l0, l1, l3, l5);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_destructured_parameters(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l6, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l5 = ((vader_struct_toolchain_ast$FnParam_t*) t0)->f_pattern;
		if (l5 == NULL) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = ((vader_struct_toolchain_ast$TupleBinding_t*) l5)->f_span;
		toolchain_parser$error(l0, (uint8_t) 30, l6, 3413u);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_lambda_parameter_extras(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	int64_t l3, l4, l7, l8;
	vader_string_t l11 = 0;
	vader_string_t l12 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l5, &l6, &l9, &l10, &l13, &l14, &l11, &l12 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_parser$FnSignature_t*) l1)->f_ellipsis;
	if (!(l2 == NULL)) {
		l2 = ((vader_struct_toolchain_ast$Ellipsis_t*) l2)->f_span;
		toolchain_parser$error(l0, (uint8_t) 1, l2, 2201u);
	}
	l2 = ((vader_struct_toolchain_parser$FnSignature_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_decorators;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
			l9 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			l10 = ((vader_struct_toolchain_ast$Decorator_t*) l9)->f_span;
			l11 = ((vader_struct_toolchain_ast$Decorator_t*) l9)->f_name;
			l12 = concat_3(1962u, l11, 1542u);
			toolchain_parser$error(l0, (uint8_t) 8, l10, l12);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l13 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_default_value;
		if (!(l13 == NULL)) {
			l14 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l13);
			toolchain_parser$error(l0, (uint8_t) 28, l14, 2136u);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_mixed_entries(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	bool l3;
	int64_t l4, l5;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l6, &l7, &l8, &t0, &l9, &l10 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	l3 = false;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	{
		while ((l5 < l4)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t1 = toolchain_ast$is_positional(t0);
			if (t1) {
				l3 = true;
				goto end_9;
			}
			l5 = (l5 + INT64_C(1));
		}
		l3 = false;
	} end_9: ;
	if (!(l3)) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l6 = l1;
	l7 = vader_box_obj(0u, NULL).payload.obj;
	l4 = vader_array_length(((vader_array_t*) l6));
	l5 = INT64_C(0);
	{
		while ((l5 < l4)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l8 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
			t1 = __lambda_toolchain_parser_5(l8);
			if (t1) {
				l7 = l8;
				goto end_48;
			}
			l5 = (l5 + INT64_C(1));
		}
		l7 = vader_box_obj(0u, NULL).payload.obj;
	} end_48: ;
	l6 = l7;
	if (l6 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l6;
	l9 = 3411u;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1909u)) {
		if (((vader_struct_toolchain_ast$StructLitField_t*) l2)->f_form == INT32_C(1)) {
			l10 = ((vader_struct_toolchain_ast$StructLitField_t*) l2)->f_name;
			l10 = concat_3(1932u, l10, 1748u);
			l9 = concat_4(l9, 104u, l10, 531u);
		}
	}
	l6 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors;
	l2 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$StructLitField_t, f_span, l2);
	l2 = toolchain_diagnostics$parser_error((uint8_t) 32, l2, l9);
	vader_array_push_ref((vader_array_t*) l6, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_removed_const(void* l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$match_kind(l0, (uint8_t) 35);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l1 = ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span;
	toolchain_parser$error(l0, (uint8_t) 13, l1, 2274u);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$reject_trait_member_defaults(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 2u };
	void* gc_roots[8] = { &l0, &l1, &l2, &l5, &l6, &l7, &l8, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_default_value;
		if (!(l6 == NULL)) {
			l7 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l6);
			l8 = ((vader_struct_toolchain_ast$FnParam_t*) l5)->f_name;
			l9 = concat_3(3037u, l8, 1730u);
			toolchain_parser$error(l0, (uint8_t) 29, l7, l9);
		}
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* toolchain_parser$reject_tuple_pattern(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	int32_t l2;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_parser$advance(l0);
	l2 = INT32_C(1);
	l3 = l1;
	while ((l2 > INT32_C(0))) {
		t0 = toolchain_parser$check(l0, (uint8_t) 0);
		if (t0) break;
		l3 = toolchain_parser$advance(l0);
		if (((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(80)) {
			l2 = vader_chk_add(i32, l2, INT32_C(1));
		}
		if (!(((vader_struct_toolchain_lexer$Token_t*) l3)->f_kind == INT32_C(81))) {
			continue;
		}
		l2 = vader_chk_sub(i32, l2, INT32_C(1));
	}
	l1 = toolchain_parser$span_of(l0, l1, l3);
	toolchain_parser$error(l0, (uint8_t) 11, l1, 3843u);
	vader_struct_toolchain_ast$WildcardPattern_t* _a0_obj = (vader_struct_toolchain_ast$WildcardPattern_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$WildcardPattern_t));
	vader_obj_header_init(_a0_obj, 1923u);
	_a0_obj->f_span = l1;
	_a0_obj->f_id = INT64_C(0);
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_parser$report_nesting_too_deep(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	vader_string_t l4 = 0;
	int64_t l5;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 2u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l6, &t1, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_depth_exceeded;
	if (t0) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors;
	t1 = toolchain_parser$peek(l0);
	l3 = ((vader_struct_toolchain_lexer$Token_t*) t1)->f_span;
	l4 = l1;
	l5 = (int64_t) vader_string_byte_len(l4);
	l6 = (void*) vader_buffer_new((size_t) (INT64_C(50) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l6, l5, l4);
	l5 = std_core$write_string_at(l6, l5, 260u);
	l5 = std_core$write_int(l6, l5, INT64_C(256));
	l5 = std_core$write_string_at(l6, l5, 244u);
	l4 = std_core$finish_buffer(l6, l5);
	l3 = toolchain_diagnostics$parser_error((uint8_t) 15, l3, l4);
	vader_array_push_ref((vader_array_t*) l2, l3);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_depth_exceeded = true;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 1);
		if (!(t0)) {
			t0 = toolchain_parser$check(l0, (uint8_t) 0);
			if (t0) break;
			toolchain_parser$advance(l0);
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$rewind(void* l0, void* l1) {
	int32_t l2;
	int64_t l3, l4;
	void* l5;
	vader_box_t t0;
	l2 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_pos;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos = l2;
	for (;;) {
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors));
		l4 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_errors;
		if ((l3 > l4)) {
			t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_errors);
			continue;
		}
		break;
	}
	for (;;) {
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls));
		l4 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_pending_decls;
		if ((l3 > l4)) {
			t0 = vader_array_remove_last((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls);
			continue;
		}
		break;
	}
	l2 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_bracket_depth;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_bracket_depth = l2;
	l5 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_shr_pending_half;
	VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_shr_pending_half = l5;
	VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
	l5 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_split_half;
	VADER_SATB_REF((vader_struct_toolchain_parser$Parser_t*) l0, ((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half);
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_half = l5;
	VADER_WRITE_BARRIER((vader_struct_toolchain_parser$Parser_t*) l0);
	l2 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_split_at;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_split_at = l2;
	l2 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_computed_arguments;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_computed_arguments = l2;
	l3 = ((vader_struct_toolchain_parser$ParserMark_t*) l1)->f_doc_cursor;
	((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor = l3;
	return;
}

static bool toolchain_parser$scan_angle_generic(void* l0, int32_t l1) {
	int32_t l2, l3, l4, l5, l6;
	void* l7;
	bool l8;
	int64_t t0;
	void* t1;
	bool t2;
	t0 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens));
	l2 = ((int32_t) (int64_t) t0);
	if ((l1 >= l2)) {
		return false;
	}
	vader_array_t* _a0_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
	VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
	VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l1)
	t1 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l1);
	if (((vader_struct_toolchain_lexer$Token_t*) t1)->f_kind != INT32_C(52)) {
		return false;
	}
	l3 = INT32_C(1);
	l4 = INT32_C(0);
	l5 = INT32_C(0);
	l6 = vader_chk_add(i32, l1, INT32_C(1));
	while ((l6 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_tokens);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(0)) {
			return false;
		}
		if (l4 == INT32_C(0)) {
			l8 = l5 == INT32_C(0);
		} else {
			l8 = false;
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(1)) {
			if (l8) {
				return false;
			}
		}
		if (l8) {
			t2 = toolchain_parser$is_angle_scan_bailout(((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind);
			if (t2) {
				return false;
			}
		}
		if (l8) {
			if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(52)) {
				l3 = vader_chk_add(i32, l3, INT32_C(1));
			} else if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(54)) {
				l3 = vader_chk_sub(i32, l3, INT32_C(1));
				if (l3 == INT32_C(0)) {
					t2 = toolchain_parser$generic_use_follows(l0, l6);
					return t2;
				}
			} else if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(49)) {
				l3 = vader_chk_sub(i32, l3, INT32_C(2));
				if (l3 == INT32_C(0)) {
					t2 = toolchain_parser$generic_use_follows(l0, l6);
					return t2;
				}
				if ((l3 < INT32_C(0))) {
					return false;
				}
			}
		}
		if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(78)) {
			l4 = vader_chk_add(i32, l4, INT32_C(1));
		} else if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(79)) {
			if (l4 == INT32_C(0)) {
				return false;
			}
			l4 = vader_chk_sub(i32, l4, INT32_C(1));
		} else if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(80)) {
			l5 = vader_chk_add(i32, l5, INT32_C(1));
		} else if (((vader_struct_toolchain_lexer$Token_t*) l7)->f_kind == INT32_C(81)) {
			if (l5 == INT32_C(0)) {
				return false;
			}
			l5 = vader_chk_sub(i32, l5, INT32_C(1));
		}
		l6 = (l6 + INT32_C(1));
	}
	return false;
}

static void toolchain_parser$set_decl_doc(void* l0, void* l1) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$FnDecl_t*) l0, ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$FnDecl_t*) l0);
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1906u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$StructDecl_t*) l0, ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$StructDecl_t*) l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1852u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$EnumDecl_t*) l0, ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$EnumDecl_t*) l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1915u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$TraitDecl_t*) l0, ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$TraitDecl_t*) l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$ImplDecl_t*) l0, ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$ImplDecl_t*) l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0, ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		VADER_SATB_REF((vader_struct_toolchain_ast$ConstDecl_t*) l0, ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_doc);
		((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_doc = l1;
		VADER_WRITE_BARRIER((vader_struct_toolchain_ast$ConstDecl_t*) l0);
	} else if (!((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1826u || ((vader_obj_header_t*) l0)->type_index == 1871u)))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	return;
}

static void toolchain_parser$skip_member_separator(void* l0, int64_t l1) {
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$check(l0, (uint8_t) 83);
	if (!(t0)) {
		toolchain_parser$expect_entry_end(l0, 2168u, l1);
		toolchain_parser$match_kind(l0, (uint8_t) 84);
		toolchain_parser$skip_newlines(l0);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$skip_newlines(void* l0) {
	int32_t l1;
	bool t0;
	int32_t t1;
	for (;;) {
		t0 = toolchain_parser$check(l0, (uint8_t) 1);
		if (t0) {
			t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos;
			l1 = vader_chk_add(i32, t1, INT32_C(1));
			((vader_struct_toolchain_parser$Parser_t*) l0)->f_pos = l1;
			continue;
		}
		break;
	}
	return;
}

static void* toolchain_parser$span_of(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l1)->f_span)->f_start;
	l4 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l2)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l3;
	_a0_obj->f_end = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool toolchain_parser$starts_let(void* l0) {
	uint8_t l1;
	bool l2;
	bool t0;
	t0 = toolchain_parser$check(l0, (uint8_t) 80);
	if (t0) {
		l1 = toolchain_parser$kind_after_bracket_group(l0);
		if (l1 == INT32_C(70)) {
			l2 = true;
		} else {
			l2 = l1 == INT32_C(71);
		}
		if (l2) {
			return true;
		}
		return l1 == INT32_C(86);
	}
	t0 = toolchain_parser$check(l0, (uint8_t) 2);
	if (t0) {
		t0 = toolchain_parser$check_at(l0, (uint8_t) 70, INT32_C(1));
		if (t0) {
			l2 = true;
		} else {
			l2 = toolchain_parser$check_at(l0, (uint8_t) 71, INT32_C(1));
		}
		if (l2) {
			l2 = true;
		} else {
			l2 = toolchain_parser$check_at(l0, (uint8_t) 86, INT32_C(1));
		}
		return l2;
	}
	return false;
}

static vader_box_t toolchain_parser$static_assert_message(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l2, &l0, &l1, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_ast$string_literal_text(l1);
	if (l2.tag == 0u) {
		l3 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l1);
		toolchain_parser$error(l0, (uint8_t) 17, l3, 1965u);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t toolchain_parser$suffix_kind(void* l0) {
	uint8_t l1, l2;
	l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_kind;
	if (l1 == INT32_C(38)) {
		l2 = (uint8_t) 1;
		return l2;
	}
	if (l1 == INT32_C(3)) {
		l2 = (uint8_t) 2;
	} else {
		l2 = (uint8_t) 0;
	}
	return l2;
}

static int64_t toolchain_parser$suffix_length(void* l0) {
	vader_box_t l1;
	uint64_t t0;
	l1 = ((vader_struct_toolchain_lexer$Token_t*) l0)->f_value;
	if (!(l1.tag == 1161u)) {
		return INT64_C(0);
	}
	t0 = ((uint64_t) l1.payload.i);
	return ((int64_t) (uint64_t) t0);
}

static void toolchain_parser$sync_to_top_level(void* l0) {
	void* t0;
	bool t1;
	for (;;) {
		t0 = toolchain_parser$peek(l0);
		if (((vader_struct_toolchain_lexer$Token_t*) t0)->f_kind != INT32_C(0)) {
			t1 = toolchain_parser$at_top_level_start(l0);
			if (t1) break;
			toolchain_parser$advance(l0);
			continue;
		}
		break;
	}
	return;
}

static void* toolchain_parser$take_doc(void* l0) {
	int64_t l1, l2, l3, l5, l7;
	void* l4;
	void* l6;
	void* t0;
	int64_t t1;
	t0 = toolchain_parser$peek(l0);
	l1 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) t0)->f_span)->f_start)->f_offset;
	for (;;) {
		l2 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor;
		l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_runs));
		if ((l2 < l3)) {
			l4 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_runs;
			l5 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor;
			vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
			l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
			t1 = ((vader_struct_toolchain_lexer$DocRun_t*) l6)->f_followed_by;
			if ((t1 > l1)) {
				return vader_box_obj(0u, NULL).payload.obj;
			}
			t1 = ((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor;
			l7 = vader_chk_add(i64, t1, INT64_C(1));
			((vader_struct_toolchain_parser$Parser_t*) l0)->f_doc_cursor = l7;
			t1 = ((vader_struct_toolchain_lexer$DocRun_t*) l6)->f_followed_by;
			if (!(t1 == l1)) {
				continue;
			}
			return ((vader_struct_toolchain_lexer$DocRun_t*) l6)->f_doc;
		}
		break;
	}
	return vader_box_obj(0u, NULL).payload.obj;
}

static void* toolchain_parser$through_comptime_helper(void* l0, void* l1, uint8_t l2, vader_string_t l3, void* l4, void* l5, void* l6, void* l7) {
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l15 = NULL;
	vader_string_t l10 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 14u, .natoms = 2u };
	void* gc_roots[16] = {
		&l0, &l1, &l4, &l5, &l6, &l7, &l8, &l9, &l11, &l12, &l13, &l14, &l15, &t0, &l3, &l10,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = toolchain_parser$wrap_as_block(l6);
	l8 = toolchain_parser$lift_trailing_return(t0);
	l9 = toolchain_parser$peek_at(l0, INT32_C(-1));
	l10 = concat_2(1422u, l3);
	l11 = ((vader_struct_toolchain_span$Span_t*) l7)->f_start;
	l12 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l11;
	_a0_obj->f_end = l12;
	l11 = (void*) _a0_obj;
	vader_array_t* _a1_arr = vader_array_new(483u, 0u, VADER_ARRAY_KIND_REF, 1918u);
	l12 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(465u, 0u, VADER_ARRAY_KIND_REF, 1862u);
	l13 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l14 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(457u, 0u, VADER_ARRAY_KIND_REF, 1838u);
	l15 = (void*) _a4_arr;
	vader_struct_toolchain_ast$FnDecl_t* _a5_obj = (vader_struct_toolchain_ast$FnDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$FnDecl_t));
	vader_obj_header_init(_a5_obj, 1861u);
	_a5_obj->f_span = l11;
	_a5_obj->f_id = INT64_C(0);
	_a5_obj->f_name = l10;
	_a5_obj->f_name_span = l7;
	_a5_obj->f_visibility = (uint8_t) 1;
	_a5_obj->f_type_params = l12;
	_a5_obj->f_params = l13;
	_a5_obj->f_params_span = l7;
	_a5_obj->f_return_type = l5;
	_a5_obj->f_result_decorators = l14;
	_a5_obj->f_body = l8;
	_a5_obj->f_decorators = l15;
	_a5_obj->f_sam_synthetic = false;
	_a5_obj->f_is_expression_bodied = true;
	_a5_obj->f_materialized = false;
	_a5_obj->f_comptime_synthetic = true;
	_a5_obj->f_trailing_comma = false;
	_a5_obj->f_ellipsis = vader_box_obj(0u, NULL).payload.obj;
	_a5_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	_a5_obj->f_inherits = vader_box_obj(0u, NULL).payload.obj;
	l8 = (void*) _a5_obj;
	vader_array_push_ref((vader_array_t*) ((vader_struct_toolchain_parser$Parser_t*) l0)->f_pending_decls, l8);
	l8 = toolchain_parser$ident_expr(l4, l10);
	vader_array_t* _a6_arr = vader_array_new(899u, 0u, VADER_ARRAY_KIND_REF, 3229u);
	l12 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(454u, 0u, VADER_ARRAY_KIND_REF, 1832u);
	l13 = (void*) _a7_arr;
	vader_struct_toolchain_ast$CallExpr_t* _a8_obj = (vader_struct_toolchain_ast$CallExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$CallExpr_t));
	vader_obj_header_init(_a8_obj, 1833u);
	_a8_obj->f_span = l11;
	_a8_obj->f_id = INT64_C(0);
	_a8_obj->f_callee = l8;
	_a8_obj->f_type_args = l12;
	_a8_obj->f_args = l13;
	_a8_obj->f_written_args = vader_box_obj(0u, NULL).payload.obj;
	_a8_obj->f_trailing_comma = false;
	l8 = (void*) _a8_obj;
	l11 = ((vader_struct_toolchain_span$Span_t*) l4)->f_start;
	l9 = ((vader_struct_toolchain_span$Span_t*) ((vader_struct_toolchain_lexer$Token_t*) l9)->f_span)->f_end;
	vader_struct_toolchain_span$Span_t* _a9_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a9_obj, 1976u);
	_a9_obj->f_start = l11;
	_a9_obj->f_end = l9;
	t0 = (void*) _a9_obj;
	vader_struct_toolchain_ast$ConstDecl_t* _a10_obj = (vader_struct_toolchain_ast$ConstDecl_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$ConstDecl_t));
	vader_obj_header_init(_a10_obj, 1836u);
	_a10_obj->f_span = t0;
	_a10_obj->f_id = INT64_C(0);
	_a10_obj->f_name = l3;
	_a10_obj->f_name_span = l4;
	_a10_obj->f_visibility = l2;
	_a10_obj->f_ty = l5;
	_a10_obj->f_value = l8;
	_a10_obj->f_decorators = l1;
	_a10_obj->f_comptime_body = l6;
	_a10_obj->f_comptime_synthetic = false;
	_a10_obj->f_doc = vader_box_obj(0u, NULL).payload.obj;
	t0 = (void*) _a10_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void toolchain_parser$walk_assign_target(void* l0, void* l1) {
	void* l2;
	int64_t l3;
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1893u || ((vader_obj_header_t*) l0)->type_index == 1898u))) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$PlaceTarget_t, f_id, l2) = l3;
		toolchain_parser$walk_expr(VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$PlaceTarget_t, f_place, l0), l1);
		return;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1924u))) {
		vader_unreachable("non-exhaustive match (T3013 should have caught this)");
	}
	l2 = l0;
	l3 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$WildcardTarget_t*) l2)->f_id = l3;
	return;
}

static void toolchain_parser$walk_block(void* l0, void* l1) {
	int64_t l2, l4;
	void* l3;
	void* t0;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_id = l2;
	l3 = ((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_stmts;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		toolchain_parser$walk_stmt(t0, l1);
		l4 = (l4 + INT64_C(1));
	}
	if (((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing == NULL) {
		return;
	}
	toolchain_parser$walk_expr(((vader_struct_toolchain_ast$BlockExpr_t*) l0)->f_trailing, l1);
	return;
}

static void toolchain_parser$walk_branch_body(void* l0, void* l1) {
	if ((l0 != NULL && (((vader_obj_header_t*) l0)->type_index == 1825u || ((vader_obj_header_t*) l0)->type_index == 1828u || ((vader_obj_header_t*) l0)->type_index == 1829u || ((vader_obj_header_t*) l0)->type_index == 1830u || ((vader_obj_header_t*) l0)->type_index == 1833u || ((vader_obj_header_t*) l0)->type_index == 1834u || ((vader_obj_header_t*) l0)->type_index == 1835u || ((vader_obj_header_t*) l0)->type_index == 1850u || ((vader_obj_header_t*) l0)->type_index == 1858u || ((vader_obj_header_t*) l0)->type_index == 1859u || ((vader_obj_header_t*) l0)->type_index == 1860u || ((vader_obj_header_t*) l0)->type_index == 1863u || ((vader_obj_header_t*) l0)->type_index == 1865u || ((vader_obj_header_t*) l0)->type_index == 1866u || ((vader_obj_header_t*) l0)->type_index == 1869u || ((vader_obj_header_t*) l0)->type_index == 1874u || ((vader_obj_header_t*) l0)->type_index == 1876u || ((vader_obj_header_t*) l0)->type_index == 1877u || ((vader_obj_header_t*) l0)->type_index == 1880u || ((vader_obj_header_t*) l0)->type_index == 1885u || ((vader_obj_header_t*) l0)->type_index == 1889u || ((vader_obj_header_t*) l0)->type_index == 1895u || ((vader_obj_header_t*) l0)->type_index == 1900u || ((vader_obj_header_t*) l0)->type_index == 1903u || ((vader_obj_header_t*) l0)->type_index == 1908u || ((vader_obj_header_t*) l0)->type_index == 1919u))) {
		toolchain_parser$walk_expr(l0, l1);
		return;
	}
	toolchain_parser$walk_stmt(l0, l1);
	return;
}

static void toolchain_parser$walk_decl(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	int64_t l3, l4, l6, l8, l9;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l5, &l7, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1871u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ImportDecl_t*) l2)->f_id = l3;
		toolchain_parser$walk_import_binding(((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_binding, l1);
		l2 = ((vader_struct_toolchain_ast$ImportDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u)) {
		toolchain_parser$walk_fn_decl(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1906u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$StructDecl_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_type_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			toolchain_parser$walk_type_param(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$StructField_t*) l5)->f_id = l6;
			l7 = ((vader_struct_toolchain_ast$StructField_t*) l5)->f_decorators;
			l8 = vader_array_length(((vader_array_t*) l7));
			l9 = INT64_C(0);
			while ((l9 < l8)) {
				vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
				t0 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l9);
				toolchain_parser$walk_decorator(t0, l1);
				l9 = (l9 + INT64_C(1));
			}
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructField_t*) l5)->f_ty, l1);
			if (!(((vader_struct_toolchain_ast$StructField_t*) l5)->f_default == NULL)) {
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructField_t*) l5)->f_default, l1);
			}
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_spreads;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$StructSpread_t*) l5)->f_id = l6;
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructSpread_t*) l5)->f_base, l1);
			l4 = (l4 + INT64_C(1));
		}
		l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorator_args;
		if (l5 == NULL) {
			vader_array_t* _a5_arr = vader_array_new(454u, 0u, VADER_ARRAY_KIND_REF, 1832u);
			l2 = (void*) _a5_arr;
		} else {
			l2 = l5;
		}
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			l5 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$CallArg_t*) l5)->f_id = l6;
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CallArg_t*) l5)->f_value, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1852u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$EnumDecl_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_header;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_variants;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			l5 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_id = l6;
			if (!(((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_data == NULL)) {
				toolchain_parser$walk_struct_lit_items(((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_data, l1);
			}
			l7 = ((vader_struct_toolchain_ast$EnumVariant_t*) l5)->f_decorators;
			l8 = vader_array_length(((vader_array_t*) l7));
			l9 = INT64_C(0);
			while ((l9 < l8)) {
				vader_array_t* _a10_slotarr = ((vader_array_t*) l7);
				VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
				t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l9);
				toolchain_parser$walk_decorator(t0, l1);
				l9 = (l9 + INT64_C(1));
			}
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
		l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			t0 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1915u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$TraitDecl_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_type_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a12_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
			t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l4);
			toolchain_parser$walk_type_param(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		if (!(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_requires == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_requires, l1);
		}
		l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_members;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a13_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l4);
			toolchain_parser$walk_fn_decl(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a14_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a14_slotarr)
			t0 = vader_array_ref_load_obj(_a14_slotarr->buf, vader_array_offset(_a14_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1870u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ImplDecl_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_type_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a15_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a15_slotarr)
			t0 = vader_array_ref_load_obj(_a15_slotarr->buf, vader_array_offset(_a15_slotarr) + (size_t) l4);
			toolchain_parser$walk_type_param(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_for_type, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_implemented, l1);
		l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_members;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a16_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a16_slotarr)
			t0 = vader_array_ref_load_obj(_a16_slotarr->buf, vader_array_offset(_a16_slotarr) + (size_t) l4);
			toolchain_parser$walk_fn_decl(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a17_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
			t0 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1917u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$TypeAliasDecl_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_type_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a18_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
			t0 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l4);
			toolchain_parser$walk_type_param(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_aliased, l1);
		l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a19_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
			t0 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1836u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ConstDecl_t*) l2)->f_id = l3;
		if (!(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_ty == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_ty, l1);
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_value, l1);
		l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a20_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a20_slotarr)
			t0 = vader_array_ref_load_obj(_a20_slotarr->buf, vader_array_offset(_a20_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1826u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$AssertDecl_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_condition, l1);
		l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l0)->f_decorators;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a21_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
			t0 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l4);
			toolchain_parser$walk_decorator(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_parser$walk_decorator(void* l0, void* l1) {
	int64_t l2, l4, l6;
	void* l3;
	void* l5;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$Decorator_t*) l0)->f_id = l2;
	if (!(((vader_struct_toolchain_ast$Decorator_t*) l0)->f_qualifier == NULL)) {
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$Decorator_t*) l0)->f_qualifier, l1);
	}
	l3 = ((vader_struct_toolchain_ast$Decorator_t*) l0)->f_args;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$CallArg_t*) l5)->f_id = l6;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CallArg_t*) l5)->f_value, l1);
		l4 = (l4 + INT64_C(1));
	}
	return;
}

static void toolchain_parser$walk_expr(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l6;
	void* l8;
	int64_t l3, l4, l7, l9;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1876u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IntLitExpr_t*) l2)->f_id = l3;
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1860u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$FloatLitExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1830u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$BoolLitExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1889u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$NullLitExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1835u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$CharLitExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1903u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$StringLitExpr_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$StringLitExpr_t*) l0)->f_parts;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1905u)) {
				l6 = l5;
				l7 = toolchain_parser$mint(l1);
				((vader_struct_toolchain_ast$StringLitText_t*) l6)->f_id = l7;
			} else {
				if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1904u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				l8 = l5;
				l9 = toolchain_parser$mint(l1);
				((vader_struct_toolchain_ast$StringLitInterpolation_t*) l8)->f_id = l9;
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StringLitInterpolation_t*) l5)->f_expr, l1);
			}
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1866u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IdentExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1833u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$CallExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_callee, l1);
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_type_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			l5 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
			l7 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$CallArg_t*) l5)->f_id = l7;
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CallArg_t*) l5)->f_value, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1859u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$FieldExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FieldExpr_t*) l0)->f_target, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1874u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IndexExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_target, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$IndexExpr_t*) l0)->f_index, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1919u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$UnaryExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$UnaryExpr_t*) l0)->f_operand, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1828u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$BinaryExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_left, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$BinaryExpr_t*) l0)->f_right, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1858u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$FallbackExpr_t*) l2)->f_id = l3;
		if (!(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_binding == NULL)) {
			toolchain_parser$walk_let_binding(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_binding, l1);
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_left, l1);
		l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l0)->f_clauses;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l5 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l4);
			l7 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_id = l7;
			if (!(((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_test == NULL)) {
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_test, l1);
			}
			toolchain_parser$walk_branch_body(((vader_struct_toolchain_ast$FallbackClause_t*) l5)->f_body, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1869u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IfExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_cond, l1);
		toolchain_parser$walk_block(((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_then_block, l1);
		l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l0)->f_else_branch;
		l5 = l2;
		if (!(l2 == NULL)) {
			if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1868u)) {
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$IfElseIf_t*) l5)->f_branch, l1);
			} else {
				if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1867u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				toolchain_parser$walk_block(((vader_struct_toolchain_ast$IfElseBlock_t*) l5)->f_block, l1);
			}
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1885u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$MatchExpr_t*) l2)->f_id = l3;
		if (!(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_binding == NULL)) {
			toolchain_parser$walk_let_binding(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_binding, l1);
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_scrutinee, l1);
		l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l0)->f_arms;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a4_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
			l5 = vader_array_ref_load_obj(_a4_slotarr->buf, vader_array_offset(_a4_slotarr) + (size_t) l4);
			l7 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_id = l7;
			toolchain_parser$walk_pattern(((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_pattern, l1);
			if (!(((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_guard == NULL)) {
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_guard, l1);
			}
			toolchain_parser$walk_branch_body(((vader_struct_toolchain_ast$MatchArm_t*) l5)->f_body, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1829u)) {
		toolchain_parser$walk_block(l0, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1880u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$LambdaExpr_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			t0 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l4);
			toolchain_parser$walk_fn_param(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		if (!(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_return_type == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_return_type, l1);
		}
		toolchain_parser$walk_block(((vader_struct_toolchain_ast$LambdaExpr_t*) l0)->f_body, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1908u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$StructLitExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_type_name, l1);
		toolchain_parser$walk_struct_lit_items(((vader_struct_toolchain_ast$StructLitExpr_t*) l0)->f_items, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1900u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$SeqLitExpr_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			l5 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l4);
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1901u)) {
				l6 = l5;
				l7 = toolchain_parser$mint(l1);
				((vader_struct_toolchain_ast$SeqSpread_t*) l6)->f_id = l7;
			}
			t0 = toolchain_ast$seq_item_expr(l5);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1895u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$RangeExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_lower, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$RangeExpr_t*) l0)->f_upper, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1834u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$CastExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_target, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$CastExpr_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1865u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$GenericInstExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_callee, l1);
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l0)->f_type_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			t0 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l4);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1877u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l0)->f_args;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l4);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1850u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$DotVariantExpr_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1863u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$FnTypeExpr_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_params;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a9_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
			t0 = vader_array_ref_load_obj(_a9_slotarr->buf, vader_array_offset(_a9_slotarr) + (size_t) l4);
			toolchain_parser$walk_expr(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		if (!(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FnTypeExpr_t*) l0)->f_return_type, l1);
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1825u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l0)->f_element, l1);
	}
	return;
}

static void toolchain_parser$walk_fn_decl(void* l0, void* l1) {
	int64_t l2, l4;
	void* l3;
	void* t0;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_id = l2;
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_decorators;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		toolchain_parser$walk_decorator(t0, l1);
		l4 = (l4 + INT64_C(1));
	}
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_type_params;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		toolchain_parser$walk_type_param(t0, l1);
		l4 = (l4 + INT64_C(1));
	}
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_params;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t0 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		toolchain_parser$walk_fn_param(t0, l1);
		l4 = (l4 + INT64_C(1));
	}
	if (!(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type == NULL)) {
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_return_type, l1);
	}
	if (((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body == NULL) {
		return;
	}
	toolchain_parser$walk_block(((vader_struct_toolchain_ast$FnDecl_t*) l0)->f_body, l1);
	return;
}

static void toolchain_parser$walk_fn_param(void* l0, void* l1) {
	int64_t l2, l4;
	void* l3;
	void* t0;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$FnParam_t*) l0)->f_id = l2;
	if (!(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_pattern == NULL)) {
		toolchain_parser$walk_let_binding(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_pattern, l1);
	}
	if (!(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_ty == NULL)) {
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_ty, l1);
	}
	if (!(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value == NULL)) {
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$FnParam_t*) l0)->f_default_value, l1);
	}
	l3 = ((vader_struct_toolchain_ast$FnParam_t*) l0)->f_decorators;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		toolchain_parser$walk_decorator(t0, l1);
		l4 = (l4 + INT64_C(1));
	}
	return;
}

static void toolchain_parser$walk_for_form(void* l0, void* l1) {
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1875u)) {
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1920u)) {
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$WhileFor_t*) l0)->f_cond, l1);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1873u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		if ((((vader_struct_toolchain_ast$InFor_t*) l0)->f_loop_var != NULL && ((vader_obj_header_t*) ((vader_struct_toolchain_ast$InFor_t*) l0)->f_loop_var)->type_index == 1846u)) {
			toolchain_parser$walk_let_binding(((vader_struct_toolchain_ast$DestructureVar_t*) ((vader_struct_toolchain_ast$InFor_t*) l0)->f_loop_var)->f_pattern, l1);
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$InFor_t*) l0)->f_iter, l1);
	}
	return;
}

static void toolchain_parser$walk_import_binding(void* l0, void* l1) {
	void* l2;
	void* l5;
	int64_t l3, l4, l6;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1887u)) {
		return;
	}
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1922u))) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1845u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$DestructureImport_t*) l0)->f_names;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$ImportName_t*) l5)->f_id = l6;
			l4 = (l4 + INT64_C(1));
		}
	}
	return;
}

static void toolchain_parser$walk_let_binding(void* l0, void* l1) {
	void* l2;
	int64_t l3, l4;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1902u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$SimpleBinding_t*) l2)->f_id = l3;
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1921u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$WildcardBinding_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1897u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$RestBinding_t*) l2)->f_id = l3;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1916u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$TupleBinding_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			toolchain_parser$walk_let_binding(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	}
	return;
}

static void toolchain_parser$walk_pattern(void* l0, void* l1) {
	void* l2;
	void* l5;
	void* l7;
	void* l8;
	void* l9;
	int64_t l3, l4, l6, l10;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1879u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$IsPattern_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_ty, l1);
		if (!(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_inner == NULL)) {
			toolchain_parser$walk_pattern(((vader_struct_toolchain_ast$IsPattern_t*) l0)->f_inner, l1);
		}
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1911u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$StructPattern_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$StructPattern_t*) l0)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			l6 = toolchain_parser$mint(l1);
			((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_id = l6;
			l7 = ((vader_struct_toolchain_ast$StructPatternField_t*) l5)->f_value;
			l8 = l7;
			if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1891u)) {
				l9 = l8;
				l10 = toolchain_parser$mint(l1);
				((vader_struct_toolchain_ast$PatternBinding_t*) l9)->f_id = l10;
			} else {
				if (!((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1892u))) {
					vader_unreachable("non-exhaustive match (T3013 should have caught this)");
				}
				toolchain_parser$walk_expr(((vader_struct_toolchain_ast$PatternLiteral_t*) l8)->f_value, l1);
			}
			l4 = (l4 + INT64_C(1));
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1923u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$WildcardPattern_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1854u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$EnumVariantPattern_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1883u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$LiteralPattern_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$LiteralPattern_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1896u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$RangePattern_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_lower, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$RangePattern_t*) l0)->f_upper, l1);
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1890u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$OrPattern_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$OrPattern_t*) l0)->f_patterns;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			toolchain_parser$walk_pattern(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
	}
	return;
}

static void toolchain_parser$walk_stmt(void* l0, void* l1) {
	void* l2;
	void* l5;
	int64_t l3, l4;
	void* t0;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1881u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$LetStmt_t*) l2)->f_id = l3;
		toolchain_parser$walk_let_binding(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_binding, l1);
		if (!(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_ty, l1);
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$LetStmt_t*) l0)->f_value, l1);
		return;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1827u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$AssignStmt_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_target, l1);
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$AssignStmt_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1844u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_targets;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			toolchain_parser$walk_assign_target(t0, l1);
			l4 = (l4 + INT64_C(1));
		}
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1855u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ExprStmt_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ExprStmt_t*) l0)->f_expr, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1899u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ReturnStmt_t*) l2)->f_id = l3;
		if (!(((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value == NULL)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$ReturnStmt_t*) l0)->f_value, l1);
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1925u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$YieldStmt_t*) l2)->f_id = l3;
		toolchain_parser$walk_expr(((vader_struct_toolchain_ast$YieldStmt_t*) l0)->f_value, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1864u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ForStmt_t*) l2)->f_id = l3;
		toolchain_parser$walk_for_form(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_form, l1);
		toolchain_parser$walk_block(((vader_struct_toolchain_ast$ForStmt_t*) l0)->f_body, l1);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1831u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$BreakStmt_t*) l2)->f_id = l3;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1837u)) {
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$ContinueStmt_t*) l2)->f_id = l3;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1842u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l0;
		l3 = toolchain_parser$mint(l1);
		((vader_struct_toolchain_ast$DeferStmt_t*) l2)->f_id = l3;
		l2 = ((vader_struct_toolchain_ast$DeferStmt_t*) l0)->f_body;
		l5 = l2;
		if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1843u)) {
			toolchain_parser$walk_stmt(((vader_struct_toolchain_ast$DeferStmtBody_t*) l5)->f_stmt, l1);
		} else {
			if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1841u))) {
				vader_unreachable("non-exhaustive match (T3013 should have caught this)");
			}
			toolchain_parser$walk_block(((vader_struct_toolchain_ast$DeferBlockBody_t*) l5)->f_block, l1);
		}
	}
	return;
}

static void toolchain_parser$walk_struct_lit_items(void* l0, void* l1) {
	void* l2;
	void* l5;
	int64_t l3, l4, l6;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l5 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
		l6 = toolchain_parser$mint(l1);
		VADER_UNION_FIELD(int64_t, vader_struct_toolchain_ast$StructLitField_t, f_id, l5) = l6;
		if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1909u)) {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructLitField_t*) l5)->f_value, l1);
		} else {
			toolchain_parser$walk_expr(((vader_struct_toolchain_ast$StructLitSpread_t*) l5)->f_expr, l1);
		}
		l4 = (l4 + INT64_C(1));
	}
	return;
}

static void toolchain_parser$walk_type_param(void* l0, void* l1) {
	int64_t l2;
	l2 = toolchain_parser$mint(l1);
	((vader_struct_toolchain_ast$TypeParam_t*) l0)->f_id = l2;
	if (((vader_struct_toolchain_ast$TypeParam_t*) l0)->f_bound == NULL) {
		return;
	}
	toolchain_parser$walk_expr(((vader_struct_toolchain_ast$TypeParam_t*) l0)->f_bound, l1);
	return;
}

static void* toolchain_parser$wrap_as_block(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1829u))) {
		l1 = VADER_UNION_FIELD(void*, vader_struct_toolchain_ast$ArrayTypeExpr_t, f_span, l0);
		vader_array_t* _a0_arr = vader_array_new(901u, 0u, VADER_ARRAY_KIND_REF, 3278u);
		l2 = (void*) _a0_arr;
		l3 = l0;
		vader_struct_toolchain_ast$BlockExpr_t* _a1_obj = (vader_struct_toolchain_ast$BlockExpr_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_ast$BlockExpr_t));
		vader_obj_header_init(_a1_obj, 1829u);
		_a1_obj->f_span = l1;
		_a1_obj->f_id = INT64_C(0);
		_a1_obj->f_stmts = l2;
		_a1_obj->f_trailing = l3;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}
