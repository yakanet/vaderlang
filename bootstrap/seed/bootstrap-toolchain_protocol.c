#include "bootstrap.split.h"

static vader_string_t __lambda_toolchain_protocol_0(void* l0, vader_string_t l1);
static bool __lambda_toolchain_protocol_2(void* l0);
static vader_string_t toolchain_protocol$array_kind_tag(uint8_t l0);
static void* toolchain_protocol$past_last_field(void* l0);
static void* toolchain_protocol$read_body(void* l0);
static void* toolchain_protocol$read_configure(void* l0);
static vader_box_t toolchain_protocol$read_count(void* l0);
static void* toolchain_protocol$read_doc_query(void* l0);
static void* toolchain_protocol$read_driver_frame(void* l0, vader_string_t l1);
static void* toolchain_protocol$read_emit_module(void* l0);
static vader_box_t toolchain_protocol$read_field(void* l0);
static void* toolchain_protocol$read_generated(void* l0);
static void* toolchain_protocol$read_givens(void* l0);
static vader_box_t toolchain_protocol$read_i32(void* l0);
static vader_box_t toolchain_protocol$read_integer(void* l0);
static void* toolchain_protocol$read_place(void* l0, vader_string_t l1);
static void* toolchain_protocol$read_position(void* l0);
static void* toolchain_protocol$read_report(void* l0);
static void* toolchain_protocol$read_reports(void* l0);
static void* toolchain_protocol$read_span_1(void* l0);
static void* toolchain_protocol$read_specs(void* l0);
static void* toolchain_protocol$read_strings(void* l0);
static vader_string_t toolchain_protocol$struct_lit_form_tag(uint8_t l0);
static void toolchain_protocol$write_alias(void* l0, void* l1);
static void toolchain_protocol$write_assert(void* l0, void* l1);
static void toolchain_protocol$write_block(void* l0, void* l1);
static void toolchain_protocol$write_block_body(void* l0, void* l1);
static void toolchain_protocol$write_branch_result(void* l0, void* l1);
static void toolchain_protocol$write_const(void* l0, void* l1);
static void toolchain_protocol$write_declarations(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_decorators(void* l0, void* l1);
static void toolchain_protocol$write_defer_body(void* l0, void* l1);
static void toolchain_protocol$write_doc(void* l0, void* l1);
static void toolchain_protocol$write_enum(void* l0, void* l1);
static void toolchain_protocol$write_exprs(void* l0, void* l1);
static void toolchain_protocol$write_fallback_body(void* l0, void* l1);
static void toolchain_protocol$write_field(void* l0, vader_string_t l1);
static void toolchain_protocol$write_flag(void* l0, bool l1);
static void toolchain_protocol$write_fn(void* l0, void* l1);
static void toolchain_protocol$write_for_form(void* l0, void* l1);
static void toolchain_protocol$write_form(void* l0, vader_string_t l1, void* l2);
static void toolchain_protocol$write_head(void* l0, void* l1, vader_string_t l2, void* l3, uint8_t l4, void* l5);
static void toolchain_protocol$write_if_body(void* l0, void* l1);
static void toolchain_protocol$write_impl(void* l0, void* l1);
static void toolchain_protocol$write_import(void* l0, void* l1);
static void toolchain_protocol$write_integer(void* l0, int64_t l1);
static void toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_SeqSpread___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_AssertDecl___toolchain_ast_ConstDecl___toolchain_ast_EnumDecl___toolchain_ast_FnDecl___toolchain_ast_ImplDecl___toolchain_ast_ImportDecl___toolchain_ast_StructDecl___toolchain_ast_TraitDecl___toolchain_ast_TypeAliasDecl(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_AssignStmt___toolchain_ast_BreakStmt___toolchain_ast_ContinueStmt___toolchain_ast_DeferStmt___toolchain_ast_DestructureAssignStmt___toolchain_ast_ExprStmt___toolchain_ast_ForStmt___toolchain_ast_LetStmt___toolchain_ast_ReturnStmt___toolchain_ast_YieldStmt(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_CallArg(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_Decorator(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_EnumVariant(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_EnumVariantPattern___toolchain_ast_IsPattern___toolchain_ast_LiteralPattern___toolchain_ast_OrPattern___toolchain_ast_RangePattern___toolchain_ast_StructPattern___toolchain_ast_WildcardPattern(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_FallbackClause(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_FnDecl(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_FnParam(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_ImportName(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_MatchArm(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_PlaceTarget___toolchain_ast_RestTarget___toolchain_ast_WildcardTarget(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_RestBinding___toolchain_ast_SimpleBinding___toolchain_ast_TupleBinding___toolchain_ast_WildcardBinding(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_StructField(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_StructPatternField(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_StructSpread(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_list__toolchain_ast_TypeParam(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_loop_var(void* l0, void* l1);
static void toolchain_protocol$write_match_body(void* l0, void* l1);
static void toolchain_protocol$write_members(void* l0, void* l1);
static void toolchain_protocol$write_module(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_optional__AnyObject(void* l0, void* l1, void* l2);
static void toolchain_protocol$write_optional_binding(void* l0, void* l1);
static void toolchain_protocol$write_optional_expr(void* l0, void* l1);
static void toolchain_protocol$write_optional_field(void* l0, vader_box_t l1);
static void toolchain_protocol$write_optional_integer(void* l0, vader_box_t l1);
static void toolchain_protocol$write_optional_pattern(void* l0, void* l1);
static void toolchain_protocol$write_optional_span(void* l0, void* l1);
static void toolchain_protocol$write_params(void* l0, void* l1);
static void toolchain_protocol$write_pattern_field_value(void* l0, void* l1);
static void toolchain_protocol$write_place(void* l0, void* l1);
static void toolchain_protocol$write_position(void* l0, void* l1);
static void toolchain_protocol$write_span_1(void* l0, void* l1);
static void toolchain_protocol$write_string_parts(void* l0, void* l1);
static void toolchain_protocol$write_strings(void* l0, void* l1);
static void toolchain_protocol$write_struct(void* l0, void* l1);
static void toolchain_protocol$write_trait(void* l0, void* l1);
static void toolchain_protocol$write_type_params(void* l0, void* l1);

vader_box_t vader_fn_tramp_toolchain_protocol$write_binding(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_binding(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_binding = VADER_STATIC_FN(1065u, &vader_fn_tramp_toolchain_protocol$write_binding);

vader_box_t vader_fn_tramp_toolchain_protocol$write_call_arg(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_call_arg(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_call_arg = VADER_STATIC_FN(1042u, &vader_fn_tramp_toolchain_protocol$write_call_arg);

vader_box_t vader_fn_tramp_toolchain_protocol$write_call_args(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_call_args(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_call_args = VADER_STATIC_FN(1039u, &vader_fn_tramp_toolchain_protocol$write_call_args);

vader_box_t vader_fn_tramp_toolchain_protocol$write_decl(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_decl(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_decl = VADER_STATIC_FN(1061u, &vader_fn_tramp_toolchain_protocol$write_decl);

vader_box_t vader_fn_tramp_toolchain_protocol$write_decorator(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_decorator(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_decorator = VADER_STATIC_FN(1043u, &vader_fn_tramp_toolchain_protocol$write_decorator);

vader_box_t vader_fn_tramp_toolchain_protocol$write_ellipsis(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_ellipsis(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_ellipsis = VADER_STATIC_FN(1044u, &vader_fn_tramp_toolchain_protocol$write_ellipsis);

vader_box_t vader_fn_tramp_toolchain_protocol$write_expr(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_expr(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_expr = VADER_STATIC_FN(1060u, &vader_fn_tramp_toolchain_protocol$write_expr);

vader_box_t vader_fn_tramp_toolchain_protocol$write_fallback_clause(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_fallback_clause(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_fallback_clause = VADER_STATIC_FN(1046u, &vader_fn_tramp_toolchain_protocol$write_fallback_clause);

vader_box_t vader_fn_tramp_toolchain_protocol$write_function(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_function(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_function = VADER_STATIC_FN(1047u, &vader_fn_tramp_toolchain_protocol$write_function);

vader_box_t vader_fn_tramp_toolchain_protocol$write_import_name(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_import_name(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_import_name = VADER_STATIC_FN(1050u, &vader_fn_tramp_toolchain_protocol$write_import_name);

vader_box_t vader_fn_tramp_toolchain_protocol$write_match_arm(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_match_arm(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_match_arm = VADER_STATIC_FN(1051u, &vader_fn_tramp_toolchain_protocol$write_match_arm);

vader_box_t vader_fn_tramp_toolchain_protocol$write_param(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_param(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_param = VADER_STATIC_FN(1048u, &vader_fn_tramp_toolchain_protocol$write_param);

vader_box_t vader_fn_tramp_toolchain_protocol$write_parameter_pattern(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_parameter_pattern(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_parameter_pattern = VADER_STATIC_FN(1056u, &vader_fn_tramp_toolchain_protocol$write_parameter_pattern);

vader_box_t vader_fn_tramp_toolchain_protocol$write_pattern(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_pattern(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_pattern = VADER_STATIC_FN(1063u, &vader_fn_tramp_toolchain_protocol$write_pattern);

vader_box_t vader_fn_tramp_toolchain_protocol$write_qualifier(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_qualifier(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_qualifier = VADER_STATIC_FN(1049u, &vader_fn_tramp_toolchain_protocol$write_qualifier);

vader_box_t vader_fn_tramp_toolchain_protocol$write_sequence_item(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_sequence_item(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_sequence_item = VADER_STATIC_FN(1059u, &vader_fn_tramp_toolchain_protocol$write_sequence_item);

vader_box_t vader_fn_tramp_toolchain_protocol$write_simple_binding(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_simple_binding(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_simple_binding = VADER_STATIC_FN(1052u, &vader_fn_tramp_toolchain_protocol$write_simple_binding);

vader_box_t vader_fn_tramp_toolchain_protocol$write_span(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_span(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_span = VADER_STATIC_FN(1058u, &vader_fn_tramp_toolchain_protocol$write_span);

vader_box_t vader_fn_tramp_toolchain_protocol$write_spread(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_spread(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_spread = VADER_STATIC_FN(1055u, &vader_fn_tramp_toolchain_protocol$write_spread);

vader_box_t vader_fn_tramp_toolchain_protocol$write_stmt(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_stmt(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_stmt = VADER_STATIC_FN(1062u, &vader_fn_tramp_toolchain_protocol$write_stmt);

vader_box_t vader_fn_tramp_toolchain_protocol$write_string_part(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_string_part(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_string_part = VADER_STATIC_FN(1066u, &vader_fn_tramp_toolchain_protocol$write_string_part);

vader_box_t vader_fn_tramp_toolchain_protocol$write_struct_field(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_struct_field(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_struct_field = VADER_STATIC_FN(1053u, &vader_fn_tramp_toolchain_protocol$write_struct_field);

vader_box_t vader_fn_tramp_toolchain_protocol$write_struct_item(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_struct_item(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_struct_item = VADER_STATIC_FN(1067u, &vader_fn_tramp_toolchain_protocol$write_struct_item);

vader_box_t vader_fn_tramp_toolchain_protocol$write_struct_items(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_struct_items(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_struct_items = VADER_STATIC_FN(1040u, &vader_fn_tramp_toolchain_protocol$write_struct_items);

vader_box_t vader_fn_tramp_toolchain_protocol$write_struct_pattern_field(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_struct_pattern_field(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_struct_pattern_field = VADER_STATIC_FN(1054u, &vader_fn_tramp_toolchain_protocol$write_struct_pattern_field);

vader_box_t vader_fn_tramp_toolchain_protocol$write_target(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_target(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_target = VADER_STATIC_FN(1064u, &vader_fn_tramp_toolchain_protocol$write_target);

vader_box_t vader_fn_tramp_toolchain_protocol$write_type_param(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_type_param(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_type_param = VADER_STATIC_FN(1057u, &vader_fn_tramp_toolchain_protocol$write_type_param);

vader_box_t vader_fn_tramp_toolchain_protocol$write_variant(void* env, vader_box_t a0, vader_box_t a1) {
	(void) env;
	toolchain_protocol$write_variant(a0.payload.obj, a1.payload.obj);
	return vader_box_obj(1154u, NULL);
}

vader_fn_t vader_fn_static_toolchain_protocol$write_variant = VADER_STATIC_FN(1045u, &vader_fn_tramp_toolchain_protocol$write_variant);

static vader_string_t __lambda_toolchain_protocol_0(void* l0, vader_string_t l1) {
	vader_box_t l2;
	vader_string_t t0;
	l2 = std_collections$Map$std_core$Index$at__string__string(((vader_struct___lambda_env_toolchain_protocol_1_t*) l0)->f_cap_0, l1);
	if (l2.tag == 0u) {
		return l1;
	}
	t0 = l2.payload.s;
	return t0;
}

static bool __lambda_toolchain_protocol_2(void* l0) {
	bool t0;
	t0 = toolchain_ast$is_compiler_made(l0);
	return !(t0);
}

static vader_string_t toolchain_protocol$array_kind_tag(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3712u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2766u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 2963u;
	}
	return l1;
}

bool toolchain_protocol$crosses(void* l0) {
	bool l1;
	bool t0;
	t0 = toolchain_ast$is_comptime_made(l0);
	if (!(t0)) {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1861u))) {
			l1 = true;
		} else {
			t0 = toolchain_ast$is_compiler_made(l0);
			l1 = !(t0);
		}
		return l1;
	}
	return false;
}

void* toolchain_protocol$decode_driver_frame(vader_string_t l0) {
	void* l1 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	int64_t l7, l8;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[8] = { &l3, &l4, &l1, &l5, &l6, &t0, &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_protocol$FieldReader_t* _a0_obj = (vader_struct_toolchain_protocol$FieldReader_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$FieldReader_t));
	vader_obj_header_init(_a0_obj, 1965u);
	_a0_obj->f_payload = l0;
	_a0_obj->f_at = INT64_C(0);
	l1 = (void*) _a0_obj;
	l3 = toolchain_protocol$read_field(l1);
	l4 = l3;
	if (l3.tag == 1969u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3.payload.s;
	l5 = toolchain_protocol$read_driver_frame(l1, l2);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 1969u)) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((vader_struct_toolchain_protocol$FieldReader_t*) l1)->f_at;
	l8 = (int64_t) vader_string_byte_len(l0);
	if (!((l7 < l8))) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_protocol$past_last_field(l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_protocol$decode_stage_plan(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	int64_t l6, l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l1, &l2, &l3, &l4, &l5, &t0, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_toolchain_protocol$FieldReader_t* _a0_obj = (vader_struct_toolchain_protocol$FieldReader_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$FieldReader_t));
	vader_obj_header_init(_a0_obj, 1965u);
	_a0_obj->f_payload = l0;
	_a0_obj->f_at = INT64_C(0);
	l1 = (void*) _a0_obj;
	l2 = toolchain_protocol$read_specs(l1);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1969u)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = toolchain_protocol$read_strings(l1);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1969u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	l6 = ((vader_struct_toolchain_protocol$FieldReader_t*) l1)->f_at;
	l7 = (int64_t) vader_string_byte_len(l0);
	if (!((l6 < l7))) {
		vader_struct_toolchain_protocol$StagePlan_t* _a1_obj = (vader_struct_toolchain_protocol$StagePlan_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$StagePlan_t));
		vader_obj_header_init(_a1_obj, 1972u);
		_a1_obj->f_sources = l2;
		_a1_obj->f_bodies = l3;
		t0 = (void*) _a1_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = toolchain_protocol$past_last_field(l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$past_last_field(void* l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = (void*) vader_buffer_new((size_t) INT64_C(67));
	l2 = INT64_C(0);
	l2 = std_core$write_string_at(l1, l2, 3878u);
	l3 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
	l2 = std_core$write_int(l1, l2, l3);
	t0 = std_core$finish_buffer(l1, l2);
	vader_struct_toolchain_protocol$ProtocolError_t* _a0_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
	vader_obj_header_init(_a0_obj, 1969u);
	_a0_obj->f_msg = t0;
	t1 = (void*) _a0_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_body(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[7] = { &l2, &l3, &l0, &l4, &l5, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l4 = toolchain_protocol$read_reports(l0);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1969u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_toolchain_protocol$BodyFrame_t* _a0_obj = (vader_struct_toolchain_protocol$BodyFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$BodyFrame_t));
	vader_obj_header_init(_a0_obj, 1957u);
	_a0_obj->f_text = l1;
	_a0_obj->f_reports = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_configure(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null();
	int64_t l4, l6;
	void* l5 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	void* l14 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	bool l15;
	uint8_t l18;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 9u, .natoms = 4u };
	void* gc_roots[17] = {
		&l2, &l3, &l9, &l10, &l0, &l5, &l11, &l12, &l13, &l14, &l16, &l17, &t0, &l1, &l7, &l8, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(495u, 0u, VADER_ARRAY_KIND_REF, 1956u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	while ((l6 < l4)) {
		l2 = toolchain_protocol$read_field(l0);
		l3 = l2;
		if (l2.tag == 1969u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l2.payload.s;
		l9 = toolchain_protocol$read_field(l0);
		l10 = l9;
		if (l9.tag == 1969u) {
			t0 = l10.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l9.payload.s;
		vader_struct_toolchain_project$ManifestEntry_t* _a1_obj = (vader_struct_toolchain_project$ManifestEntry_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_project$ManifestEntry_t));
		vader_obj_header_init(_a1_obj, 1956u);
		_a1_obj->f_name = l7;
		_a1_obj->f_path = l8;
		l11 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l5, l11);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l12 = toolchain_protocol$read_strings(l0);
	l13 = l12;
	if ((l12 != NULL && ((vader_obj_header_t*) l12)->type_index == 1969u)) {
		{ void* __vret = l13; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l11 = l12;
	l13 = toolchain_protocol$read_strings(l0);
	l14 = l13;
	if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 1969u)) {
		{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l12 = l13;
	l2 = toolchain_protocol$read_integer(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) l2.payload.i);
	if ((l4 < INT64_C(0))) {
		l15 = true;
	} else {
		l15 = (l4 > INT64_C(1));
	}
	if (l15) {
		l13 = (void*) vader_buffer_new((size_t) INT64_C(39));
		l6 = INT64_C(0);
		l6 = std_core$write_int(l13, l6, l4);
		l6 = std_core$write_string_at(l13, l6, 229u);
		t1 = std_core$finish_buffer(l13, l6);
		vader_struct_toolchain_protocol$ProtocolError_t* _a2_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
		vader_obj_header_init(_a2_obj, 1969u);
		_a2_obj->f_msg = t1;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = l2.payload.s;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l2.payload.s;
	l14 = toolchain_protocol$read_specs(l0);
	l16 = l14;
	if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 1969u)) {
		{ void* __vret = l16; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l13 = l14;
	l16 = toolchain_protocol$read_strings(l0);
	l17 = l16;
	if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 1969u)) {
		{ void* __vret = l17; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l14 = l16;
	t2 = (((int32_t) (int64_t) l4) & INT32_C(255));
	l18 = (uint8_t) (int32_t) t2;
	vader_struct_toolchain_protocol$ConfigureFrame_t* _a3_obj = (vader_struct_toolchain_protocol$ConfigureFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ConfigureFrame_t));
	vader_obj_header_init(_a3_obj, 1960u);
	_a3_obj->f_fingerprint = l1;
	_a3_obj->f_entries = l5;
	_a3_obj->f_include_paths = l11;
	_a3_obj->f_assets = l12;
	_a3_obj->f_target = l18;
	_a3_obj->f_cc = l7;
	_a3_obj->f_ldflags = l8;
	_a3_obj->f_stages = l13;
	_a3_obj->f_bodies = l14;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t toolchain_protocol$read_count(void* l0) {
	int64_t l1, l5;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l3, &l0, &l4, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_integer(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	if (!((l1 < INT64_C(0)))) {
		{ vader_box_t __vret = vader_box_i64(1157u, l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = (void*) vader_buffer_new((size_t) INT64_C(39));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l4, l5, 2203u);
	l5 = std_core$write_int(l4, l5, l1);
	l5 = std_core$write_string_at(l4, l5, 242u);
	t1 = std_core$finish_buffer(l4, l5);
	vader_struct_toolchain_protocol$ProtocolError_t* _a0_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
	vader_obj_header_init(_a0_obj, 1969u);
	_a0_obj->f_msg = t1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_doc_query(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_protocol$read_span_1(l0);
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1969u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_toolchain_protocol$DocQueryFrame_t* _a0_obj = (vader_struct_toolchain_protocol$DocQueryFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$DocQueryFrame_t));
	vader_obj_header_init(_a0_obj, 1963u);
	_a0_obj->f_span = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_driver_frame(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == 2676u) {
		l2 = toolchain_protocol$read_configure(l0);
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == 2794u) {
		l2 = toolchain_protocol$read_emit_module(l0);
	} else if (l1 == 3623u) {
		l2 = toolchain_protocol$read_report(l0);
	} else if (l1 == 2755u) {
		l2 = toolchain_protocol$read_doc_query(l0);
	} else if (l1 == 3432u) {
		t0 = (void*) &vader_data_129;
		vader_array_t* _a0_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		l2 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) INT64_C(0));
	} else if (l1 == 3760u) {
		t0 = (void*) &vader_data_130;
		vader_array_t* _a1_slotarr = ((vader_array_t*) t0);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l2 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) INT64_C(0));
	} else if (l1 == 3025u) {
		l2 = toolchain_protocol$read_generated(l0);
	} else if (l1 == 2468u) {
		l2 = toolchain_protocol$read_body(l0);
	} else {
		t1 = concat_3(1468u, l1, 1685u);
		vader_struct_toolchain_protocol$ProtocolError_t* _a2_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
		vader_obj_header_init(_a2_obj, 1969u);
		_a2_obj->f_msg = t1;
		l2 = (void*) _a2_obj;
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_emit_module(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l4 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l2, &l3, &l0, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l2.payload.s;
	vader_struct_toolchain_protocol$EmitModuleFrame_t* _a0_obj = (vader_struct_toolchain_protocol$EmitModuleFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$EmitModuleFrame_t));
	vader_obj_header_init(_a0_obj, 1964u);
	_a0_obj->f_name = l1;
	_a0_obj->f_source = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t toolchain_protocol$read_field(void* l0) {
	int64_t l1, l5, l6, l7;
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null();
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[6] = { &l3, &l0, &l4, &t1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_payload;
	l1 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
	l3 = std_string$index_of(l2, 58u, l1);
	if (l3.tag == 0u) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(50));
		l5 = INT64_C(0);
		l5 = std_core$write_string_at(l4, l5, 2162u);
		l6 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
		l5 = std_core$write_int(l4, l5, l6);
		l5 = std_core$write_string_at(l4, l5, 196u);
		t0 = std_core$finish_buffer(l4, l5);
		vader_struct_toolchain_protocol$ProtocolError_t* _a0_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
		vader_obj_header_init(_a0_obj, 1969u);
		_a0_obj->f_msg = t0;
		t1 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l3.payload.i);
	l2 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_payload;
	l6 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
	l3 = std_numbers$parse_int_in_base(vader_string_byte_slice(l2, l6, l1), INT32_C(10));
	if (l3.tag == 1806u) {
		l4 = (void*) vader_buffer_new((size_t) INT64_C(50));
		l6 = INT64_C(0);
		l6 = std_core$write_string_at(l4, l6, 2162u);
		l7 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
		l6 = std_core$write_int(l4, l6, l7);
		l6 = std_core$write_string_at(l4, l6, 196u);
		t0 = std_core$finish_buffer(l4, l6);
		vader_struct_toolchain_protocol$ProtocolError_t* _a1_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
		vader_obj_header_init(_a1_obj, 1969u);
		_a1_obj->f_msg = t0;
		t1 = (void*) _a1_obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int64_t) l3.payload.i);
	l1 = vader_chk_add(i64, l1, INT64_C(1));
	l5 = vader_chk_add(i64, l1, l5);
	t0 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_payload;
	l6 = (int64_t) vader_string_byte_len(t0);
	if (!((l5 > l6))) {
		((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at = l5;
		t0 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_payload;
		{ vader_box_t __vret = vader_box_string(1153u, vader_string_byte_slice(t0, l1, l5)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = (void*) vader_buffer_new((size_t) INT64_C(67));
	l1 = INT64_C(0);
	l1 = std_core$write_string_at(l4, l1, 2162u);
	l5 = ((vader_struct_toolchain_protocol$FieldReader_t*) l0)->f_at;
	l1 = std_core$write_int(l4, l1, l5);
	l1 = std_core$write_string_at(l4, l1, 299u);
	t0 = std_core$finish_buffer(l4, l1);
	vader_struct_toolchain_protocol$ProtocolError_t* _a2_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
	vader_obj_header_init(_a2_obj, 1969u);
	_a2_obj->f_msg = t0;
	t1 = (void*) _a2_obj;
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_generated(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	int64_t l4, l6, l10;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[11] = { &l2, &l3, &l0, &l5, &l7, &l8, &l9, &l11, &l12, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(499u, 0u, VADER_ARRAY_KIND_REF, 1976u);
	l5 = (void*) _a0_arr;
	l6 = INT64_C(0);
	while ((l6 < l4)) {
		l8 = toolchain_protocol$read_span_1(l0);
		l9 = l8;
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1969u)) {
			{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l8;
		vader_array_push_ref((vader_array_t*) l5, l7);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((int64_t) l2.payload.i);
	vader_array_t* _a1_arr = vader_array_new(500u, 0u, VADER_ARRAY_KIND_REF, 1983u);
	l7 = (void*) _a1_arr;
	l6 = INT64_C(0);
	while ((l6 < l4)) {
		l2 = toolchain_protocol$read_count(l0);
		l3 = l2;
		if (l2.tag == 1969u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = ((int64_t) l2.payload.i);
		l9 = toolchain_protocol$read_span_1(l0);
		l11 = l9;
		if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1969u)) {
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l9;
		vader_struct_toolchain_stage$LineAnchor_t* _a2_obj = (vader_struct_toolchain_stage$LineAnchor_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$LineAnchor_t));
		vader_obj_header_init(_a2_obj, 1983u);
		_a2_obj->f_line = l10;
		_a2_obj->f_span = l8;
		l12 = (void*) _a2_obj;
		vader_array_push_ref((vader_array_t*) l7, l12);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l9 = toolchain_protocol$read_reports(l0);
	l11 = l9;
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 1969u)) {
		{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l8 = l9;
	vader_struct_toolchain_protocol$GeneratedFrame_t* _a3_obj = (vader_struct_toolchain_protocol$GeneratedFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$GeneratedFrame_t));
	vader_obj_header_init(_a3_obj, 1966u);
	_a3_obj->f_text = l1;
	_a3_obj->f_anchors = l5;
	_a3_obj->f_lines = l7;
	_a3_obj->f_reports = l8;
	t0 = (void*) _a3_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_givens(void* l0) {
	int64_t l1, l5;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l13 = vader_box_null(), l14 = vader_box_null(), l16 = vader_box_null(), l17 = vader_box_null();
	void* l4 = NULL;
	void* l11 = NULL;
	void* l18 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l12 = 0;
	vader_string_t l15 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	uint8_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 9u, .nraw = 5u, .natoms = 5u };
	void* gc_roots[19] = {
		&l2, &l3, &l8, &l9, &l10, &l13, &l14, &l16, &l17, &l0, &l4, &l11, &l18, &t0, &l6, &l7, &l12,
		&l15, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(909u, 0u, VADER_ARRAY_KIND_REF, 3376u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		l2 = toolchain_protocol$read_field(l0);
		l3 = l2;
		if (l2.tag == 1969u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l2.payload.s;
		if (l6 == 2654u) {
			l8 = toolchain_protocol$read_field(l0);
			l9 = l8;
			if (l8.tag == 1969u) {
				t0 = l9.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = l8.payload.s;
			l10 = toolchain_ast$compiler_decorator_named(l7);
			if (l10.tag == 0u) {
				t1 = concat_3(1962u, l7, 1684u);
				vader_struct_toolchain_protocol$ProtocolError_t* _a1_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
				vader_obj_header_init(_a1_obj, 1969u);
				_a1_obj->f_msg = t1;
				t0 = (void*) _a1_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = ((uint8_t) l10.payload.i);
			vader_struct_toolchain_stage$DecoratedWith_t* _a2_obj = (vader_struct_toolchain_stage$DecoratedWith_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratedWith_t));
			vader_obj_header_init(_a2_obj, 1980u);
			_a2_obj->f_marker = t2;
			l11 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l4, l11);
		} else {
			if (!(l6 == 2723u)) {
				t1 = concat_3(1468u, l6, 1683u);
				vader_struct_toolchain_protocol$ProtocolError_t* _a3_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
				vader_obj_header_init(_a3_obj, 1969u);
				_a3_obj->f_msg = t1;
				t0 = (void*) _a3_obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = toolchain_protocol$read_field(l0);
			l14 = l13;
			if (l13.tag == 1969u) {
				t0 = l14.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l12 = l13.payload.s;
			l16 = toolchain_protocol$read_field(l0);
			l17 = l16;
			if (l16.tag == 1969u) {
				t0 = l17.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l15 = l16.payload.s;
			vader_struct_toolchain_stage$DecoratorOrigin_t* _a4_obj = (vader_struct_toolchain_stage$DecoratorOrigin_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$DecoratorOrigin_t));
			vader_obj_header_init(_a4_obj, 1981u);
			_a4_obj->f_module = l12;
			_a4_obj->f_name = l15;
			l18 = (void*) _a4_obj;
			vader_array_push_ref((vader_array_t*) l4, l18);
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t toolchain_protocol$read_i32(void* l0) {
	int64_t l1, l6;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	bool l4;
	void* l5 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l3, &l0, &l5, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_integer(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	if ((l1 < INT64_C(-2147483648))) {
		l4 = true;
	} else {
		l4 = (l1 > INT64_C(2147483647));
	}
	if (!(l4)) {
		{ vader_box_t __vret = vader_box_i32(1156u, ((int32_t) (int64_t) l1)); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = (void*) vader_buffer_new((size_t) INT64_C(42));
	l6 = INT64_C(0);
	l6 = std_core$write_int(l5, l6, l1);
	l6 = std_core$write_string_at(l5, l6, 164u);
	t1 = std_core$finish_buffer(l5, l6);
	vader_struct_toolchain_protocol$ProtocolError_t* _a0_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
	vader_obj_header_init(_a0_obj, 1969u);
	_a0_obj->f_msg = t1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t toolchain_protocol$read_integer(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l2, &l3, &l0, &t0, &l1, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l2 = std_string$parse_int(l1);
	if (l2.tag == 1806u) {
		t1 = concat_3(1468u, l1, 1688u);
		vader_struct_toolchain_protocol$ProtocolError_t* _a0_obj = (vader_struct_toolchain_protocol$ProtocolError_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ProtocolError_t));
		vader_obj_header_init(_a0_obj, 1969u);
		_a0_obj->f_msg = t1;
		t0 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = ((int64_t) l2.payload.i);
	{ vader_box_t __vret = vader_box_i64(1157u, t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_place(void* l0, vader_string_t l1) {
	int64_t l2;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	int32_t l5, l6;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[5] = { &l3, &l4, &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = toolchain_protocol$read_integer(l0);
	l4 = l3;
	if (l3.tag == 1969u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((int64_t) l3.payload.i);
	l3 = toolchain_protocol$read_i32(l0);
	l4 = l3;
	if (l3.tag == 1969u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = ((int32_t) l3.payload.i);
	l3 = toolchain_protocol$read_i32(l0);
	l4 = l3;
	if (l3.tag == 1969u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = ((int32_t) l3.payload.i);
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = l1;
	_a0_obj->f_offset = l2;
	_a0_obj->f_line = l5;
	_a0_obj->f_column = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_position(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[5] = { &l2, &l3, &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	t0 = toolchain_protocol$read_place(l0, l1);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_report(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l6 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[8] = { &l2, &l3, &l0, &l4, &l5, &t0, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	l4 = toolchain_protocol$read_span_1(l0);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 1969u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = toolchain_protocol$read_field(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l2.payload.s;
	vader_struct_toolchain_protocol$ReportFrame_t* _a0_obj = (vader_struct_toolchain_protocol$ReportFrame_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$ReportFrame_t));
	vader_obj_header_init(_a0_obj, 1970u);
	_a0_obj->f_code = l1;
	_a0_obj->f_span = l4;
	_a0_obj->f_detail = l6;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_reports(void* l0) {
	int64_t l1, l5;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u };
	void* gc_roots[8] = { &l2, &l3, &l0, &l4, &l6, &l7, &l8, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(497u, 0u, VADER_ARRAY_KIND_REF, 1970u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		l7 = toolchain_protocol$read_report(l0);
		l8 = l7;
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 1969u)) {
			{ void* __vret = l8; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l7;
		vader_array_push_ref((vader_array_t*) l4, l6);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_span_1(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = toolchain_protocol$read_position(l0);
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1969u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = toolchain_protocol$read_position(l0);
	l4 = l3;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 1969u)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3;
	vader_struct_toolchain_span$Span_t* _a0_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a0_obj, 1976u);
	_a0_obj->f_start = l1;
	_a0_obj->f_end = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_specs(void* l0) {
	int64_t l1, l5;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 10u, .natoms = 1u };
	void* gc_roots[13] = { &l2, &l3, &l0, &l4, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(502u, 0u, VADER_ARRAY_KIND_REF, 1989u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		l2 = toolchain_protocol$read_field(l0);
		l3 = l2;
		if (l2.tag == 1969u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l2.payload.s;
		l8 = toolchain_protocol$read_givens(l0);
		l9 = l8;
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 1969u)) {
			{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l8;
		l11 = toolchain_protocol$read_givens(l0);
		l12 = l11;
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 1969u)) {
			{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = l11;
		vader_struct_toolchain_stage$SourceSpec_t* _a1_obj = (vader_struct_toolchain_stage$SourceSpec_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_stage$SourceSpec_t));
		vader_obj_header_init(_a1_obj, 1989u);
		_a1_obj->f_name = l6;
		_a1_obj->f_given = l7;
		_a1_obj->f_generates = l10;
		l13 = (void*) _a1_obj;
		vader_array_push_ref((vader_array_t*) l4, l13);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* toolchain_protocol$read_strings(void* l0) {
	int64_t l1, l5;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l3, &l0, &l4, &t0, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = toolchain_protocol$read_count(l0);
	l3 = l2;
	if (l2.tag == 1969u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((int64_t) l2.payload.i);
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a0_arr;
	l5 = INT64_C(0);
	while ((l5 < l1)) {
		l2 = toolchain_protocol$read_field(l0);
		l3 = l2;
		if (l2.tag == 1969u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l2.payload.s;
		vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

void* toolchain_protocol$renamed_span(void* l0, void* l1) {
	void* l2 = NULL;
	void* l8 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	int64_t l5;
	int32_t l6, l7;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &l4, &l0, &l1, &l2, &l8, &t0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_span$Span_t*) l0)->f_start;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_start)->f_file;
	l4 = std_collections$Map$std_core$Index$at__string__string(l1, l3);
	if (l4.tag == 0u) {
		l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_start)->f_file;
	} else {
		l3 = l4.payload.s;
	}
	l5 = ((vader_struct_toolchain_span$Position_t*) l2)->f_offset;
	l6 = ((vader_struct_toolchain_span$Position_t*) l2)->f_line;
	l7 = ((vader_struct_toolchain_span$Position_t*) l2)->f_column;
	vader_struct_toolchain_span$Position_t* _a0_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a0_obj, 1975u);
	_a0_obj->f_file = l3;
	_a0_obj->f_offset = l5;
	_a0_obj->f_line = l6;
	_a0_obj->f_column = l7;
	l2 = (void*) _a0_obj;
	l8 = ((vader_struct_toolchain_span$Span_t*) l0)->f_end;
	l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_end)->f_file;
	l4 = std_collections$Map$std_core$Index$at__string__string(l1, l3);
	if (l4.tag == 0u) {
		l3 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l0)->f_end)->f_file;
	} else {
		l3 = l4.payload.s;
	}
	l5 = ((vader_struct_toolchain_span$Position_t*) l8)->f_offset;
	l6 = ((vader_struct_toolchain_span$Position_t*) l8)->f_line;
	l7 = ((vader_struct_toolchain_span$Position_t*) l8)->f_column;
	vader_struct_toolchain_span$Position_t* _a1_obj = (vader_struct_toolchain_span$Position_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Position_t));
	vader_obj_header_init(_a1_obj, 1975u);
	_a1_obj->f_file = l3;
	_a1_obj->f_offset = l5;
	_a1_obj->f_line = l6;
	_a1_obj->f_column = l7;
	l8 = (void*) _a1_obj;
	vader_struct_toolchain_span$Span_t* _a2_obj = (vader_struct_toolchain_span$Span_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_span$Span_t));
	vader_obj_header_init(_a2_obj, 1976u);
	_a2_obj->f_start = l2;
	_a2_obj->f_end = l8;
	t0 = (void*) _a2_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t toolchain_protocol$server_payload(void* l0) {
	void* l1 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l9 = 0;
	int64_t l5, l6;
	vader_box_t l8 = vader_box_null();
	bool l12;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int32_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 3u };
	void* gc_roots[12] = { &l8, &l0, &l1, &l3, &l4, &l7, &l10, &l11, &t0, &l2, &l9, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1974u)) {
		toolchain_protocol$write_field(l1, 3980u);
		l2 = ((vader_struct_toolchain_protocol$TypecheckedFrame_t*) l0)->f_module_name;
		toolchain_protocol$write_field(l1, l2);
		l3 = ((vader_struct_toolchain_protocol$TypecheckedFrame_t*) l0)->f_decorators;
		l4 = ((vader_struct_toolchain_protocol$TypecheckedFrame_t*) l0)->f_declarations;
		toolchain_protocol$write_module(l1, l3, l4);
		t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1968u)) {
		toolchain_protocol$write_field(l1, 3562u);
		l5 = ((int64_t) (uint8_t) ((vader_struct_toolchain_protocol$PhaseFrame_t*) l0)->f_phase);
		toolchain_protocol$write_integer(l1, l5);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1959u)) {
		toolchain_protocol$write_field(l1, 2655u);
		t2 = ((vader_struct_toolchain_protocol$CompleteFrame_t*) l0)->f_code;
		l5 = ((int64_t) (int32_t) t2);
		toolchain_protocol$write_integer(l1, l5);
		l3 = ((vader_struct_toolchain_protocol$CompleteFrame_t*) l0)->f_generated;
		toolchain_protocol$write_strings(l1, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1962u)) {
		toolchain_protocol$write_field(l1, 2754u);
		l3 = ((vader_struct_toolchain_protocol$DocAnswerFrame_t*) l0)->f_doc;
		toolchain_protocol$write_doc(l1, l3);
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1971u)) {
		toolchain_protocol$write_field(l1, 3718u);
		l2 = ((vader_struct_toolchain_protocol$SourceStageFrame_t*) l0)->f_stage;
		toolchain_protocol$write_field(l1, l2);
		l2 = ((vader_struct_toolchain_stage$Sources_t*) ((vader_struct_toolchain_protocol$SourceStageFrame_t*) l0)->f_sources)->f_module_name;
		toolchain_protocol$write_field(l1, l2);
		l5 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_stage$Sources_t*) ((vader_struct_toolchain_protocol$SourceStageFrame_t*) l0)->f_sources)->f_files));
		toolchain_protocol$write_integer(l1, l5);
		l3 = ((vader_struct_toolchain_protocol$SourceStageFrame_t*) l0)->f_names;
		l4 = ((vader_struct_toolchain_stage$Sources_t*) ((vader_struct_toolchain_protocol$SourceStageFrame_t*) l0)->f_sources)->f_files;
		l5 = vader_array_length(((vader_array_t*) l4));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l6)
			l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l6);
			l2 = ((vader_struct_toolchain_ast$Program_t*) l7)->f_file;
			l8 = std_collections$Map$std_core$Index$at__string__string(l3, l2);
			if (l8.tag == 0u) {
				l9 = ((vader_struct_toolchain_ast$Program_t*) l7)->f_file;
			} else {
				l9 = l8.payload.s;
			}
			toolchain_protocol$write_field(l1, l9);
			l10 = toolchain_protocol$renamed_span(((vader_struct_toolchain_ast$Program_t*) l7)->f_span, l3);
			toolchain_protocol$write_span_1(l1, l10);
			l11 = ((vader_struct_toolchain_ast$Program_t*) l7)->f_decls;
			toolchain_protocol$write_declarations(l1, l11, l3);
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 1958u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		toolchain_protocol$write_field(l1, 2469u);
		l2 = ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_stage;
		toolchain_protocol$write_field(l1, l2);
		l2 = ((vader_struct_toolchain_stage$BodyRequest_t*) ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_request)->f_module_name;
		toolchain_protocol$write_field(l1, l2);
		l3 = ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_names;
		vader_array_t* _a3_arr = vader_array_new(900u, 1u, VADER_ARRAY_KIND_REF, 3266u);
		((void**) _a3_arr->buf->slots)[vader_array_offset(_a3_arr) + 0u] = ((vader_struct_toolchain_stage$BodyRequest_t*) ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_request)->f_decl;
		l4 = (void*) _a3_arr;
		toolchain_protocol$write_declarations(l1, l4, l3);
		l4 = ((vader_struct_toolchain_stage$BodyRequest_t*) ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_request)->f_owner;
		l12 = !(l4 == NULL);
		toolchain_protocol$write_flag(l1, l12);
		if (!(l4 == NULL)) {
			vader_array_t* _a4_arr = vader_array_new(900u, 1u, VADER_ARRAY_KIND_REF, 3266u);
			((void**) _a4_arr->buf->slots)[vader_array_offset(_a4_arr) + 0u] = l4;
			l4 = (void*) _a4_arr;
			toolchain_protocol$write_declarations(l1, l4, l3);
		}
		l4 = ((vader_struct_toolchain_stage$BodyRequest_t*) ((vader_struct_toolchain_protocol$BodyStageFrame_t*) l0)->f_request)->f_declarations;
		toolchain_protocol$write_declarations(l1, l4, l3);
	}
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t toolchain_protocol$struct_lit_form_tag(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 3418u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 2311u;
	} else {
		if (!(l0 == INT32_C(2))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3569u;
	}
	return l1;
}

static void toolchain_protocol$write_alias(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2306u);
	l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_type_params;
	toolchain_protocol$write_type_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$TypeAliasDecl_t*) l1)->f_aliased;
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_assert(void* l0, void* l1) {
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u };
	void* gc_roots[4] = { &l3, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2424u);
	l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_condition;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_message;
	toolchain_protocol$write_optional_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$AssertDecl_t*) l1)->f_message_span;
	toolchain_protocol$write_optional_span(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_binding(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1902u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3409u);
		l2 = l1;
		toolchain_protocol$write_simple_binding(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1916u)) {
		l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3948u, l2);
		l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l1)->f_elements;
		l3 = (void*) &vader_fn_static_toolchain_protocol$write_binding;
		toolchain_protocol$write_list__toolchain_ast_RestBinding___toolchain_ast_SimpleBinding___toolchain_ast_TupleBinding___toolchain_ast_WildcardBinding(l0, l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1921u)) {
		l2 = ((vader_struct_toolchain_ast$WildcardBinding_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4318u, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1897u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3631u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l4 = ((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_name;
		toolchain_protocol$write_field(l2, l4);
		l2 = ((vader_struct_toolchain_ast$RestBinding_t*) l1)->f_name_span;
		toolchain_protocol$write_span(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_block(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	toolchain_protocol$write_block_body(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_block_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_stmts;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_stmt;
	toolchain_protocol$write_list__toolchain_ast_AssignStmt___toolchain_ast_BreakStmt___toolchain_ast_ContinueStmt___toolchain_ast_DeferStmt___toolchain_ast_DestructureAssignStmt___toolchain_ast_ExprStmt___toolchain_ast_ForStmt___toolchain_ast_LetStmt___toolchain_ast_ReturnStmt___toolchain_ast_YieldStmt(l0, l2, l3);
	l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_trailing;
	toolchain_protocol$write_optional_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_branch_result(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && (((vader_obj_header_t*) l1)->type_index == 1825u || ((vader_obj_header_t*) l1)->type_index == 1828u || ((vader_obj_header_t*) l1)->type_index == 1829u || ((vader_obj_header_t*) l1)->type_index == 1830u || ((vader_obj_header_t*) l1)->type_index == 1833u || ((vader_obj_header_t*) l1)->type_index == 1834u || ((vader_obj_header_t*) l1)->type_index == 1835u || ((vader_obj_header_t*) l1)->type_index == 1850u || ((vader_obj_header_t*) l1)->type_index == 1858u || ((vader_obj_header_t*) l1)->type_index == 1859u || ((vader_obj_header_t*) l1)->type_index == 1860u || ((vader_obj_header_t*) l1)->type_index == 1863u || ((vader_obj_header_t*) l1)->type_index == 1865u || ((vader_obj_header_t*) l1)->type_index == 1866u || ((vader_obj_header_t*) l1)->type_index == 1869u || ((vader_obj_header_t*) l1)->type_index == 1874u || ((vader_obj_header_t*) l1)->type_index == 1876u || ((vader_obj_header_t*) l1)->type_index == 1877u || ((vader_obj_header_t*) l1)->type_index == 1880u || ((vader_obj_header_t*) l1)->type_index == 1885u || ((vader_obj_header_t*) l1)->type_index == 1889u || ((vader_obj_header_t*) l1)->type_index == 1895u || ((vader_obj_header_t*) l1)->type_index == 1900u || ((vader_obj_header_t*) l1)->type_index == 1903u || ((vader_obj_header_t*) l1)->type_index == 1908u || ((vader_obj_header_t*) l1)->type_index == 1919u))) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 4236u);
		l2 = l1;
		toolchain_protocol$write_expr(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = l1;
	toolchain_protocol$write_stmt(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_call_arg(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	vader_box_t l3 = vader_box_null();
	bool l5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_name;
	toolchain_protocol$write_optional_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_comptime_body;
	if (l2 == NULL) {
		l4 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_value;
	} else {
		l4 = l2;
	}
	toolchain_protocol$write_expr(l0, l4);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l5 = ((vader_struct_toolchain_ast$CallArg_t*) l1)->f_spread;
	toolchain_protocol$write_flag(l2, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_call_args(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_call_arg;
	toolchain_protocol$write_list__toolchain_ast_CallArg(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_const(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2680u);
	l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$ConstDecl_t*) l1)->f_ty;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = toolchain_ast$written_value(l1);
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_decl(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1906u)) {
		l2 = l1;
		toolchain_protocol$write_struct(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1861u)) {
		l2 = l1;
		toolchain_protocol$write_fn(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1852u)) {
		l2 = l1;
		toolchain_protocol$write_enum(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1915u)) {
		l2 = l1;
		toolchain_protocol$write_trait(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1870u)) {
		l2 = l1;
		toolchain_protocol$write_impl(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1917u)) {
		l2 = l1;
		toolchain_protocol$write_alias(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1836u)) {
		l2 = l1;
		toolchain_protocol$write_const(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1826u)) {
		l2 = l1;
		toolchain_protocol$write_assert(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1871u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = l1;
		toolchain_protocol$write_import(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_declarations(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	int64_t l7, l9;
	vader_string_t l10 = 0;
	vader_string_t l11 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 9u, .natoms = 2u };
	void* gc_roots[12] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l8, &t0, &l10, &l11 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l3 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1157u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__i64_t* _a5_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a5_obj, 1636u);
	_a5_obj->f_ekeys = l4;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a5_obj;
	vader_struct_toolchain_protocol$DeclWriter_t* _a6_obj = (vader_struct_toolchain_protocol$DeclWriter_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$DeclWriter_t));
	vader_obj_header_init(_a6_obj, 1961u);
	_a6_obj->f_out = l3;
	_a6_obj->f_files = l4;
	l3 = (void*) _a6_obj;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_decl;
	toolchain_protocol$write_list__toolchain_ast_AssertDecl___toolchain_ast_ConstDecl___toolchain_ast_EnumDecl___toolchain_ast_FnDecl___toolchain_ast_ImplDecl___toolchain_ast_ImportDecl___toolchain_ast_StructDecl___toolchain_ast_TraitDecl___toolchain_ast_TypeAliasDecl(l3, l1, l4);
	l4 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l3)->f_files;
	vader_struct___lambda_env_toolchain_protocol_1_t* _a7_obj = (vader_struct___lambda_env_toolchain_protocol_1_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_toolchain_protocol_1_t));
	vader_obj_header_init(_a7_obj, 1217u);
	_a7_obj->f_cap_0 = l2;
	l5 = (void*) _a7_obj;
	l7 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	if ((INT64_C(0) < l7)) {
		l7 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	} else {
		l7 = INT64_C(0);
	}
	vader_array_t* _a8_arr = vader_array_reserve(417u, (int64_t) l7, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a8_arr;
	l8 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_ekeys;
	l7 = INT64_C(0);
	l9 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	while ((l7 < l9)) {
		vader_array_t* _a9_slotarr = ((vader_array_t*) l8);
		VADER_ARRAY_RESOLVE_BUF(_a9_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a9_slotarr, l7)
		t1 = vader_array_box_slots(_a9_slotarr->buf)[vader_array_offset(_a9_slotarr) + (size_t) l7];
		l10 = t1.payload.s;
		l11 = __lambda_toolchain_protocol_0(l5, l10);
		vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l11));
		l7 = (l7 + INT64_C(1));
	}
	toolchain_protocol$write_strings(l0, l6);
	l10 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_toolchain_protocol$DeclWriter_t*) l3)->f_out);
	std_string__builder$append(l0, l10);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_decorator(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_qualifier;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_qualifier;
	toolchain_protocol$write_optional__AnyObject(l0, l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l4);
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_name_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_args;
	toolchain_protocol$write_call_args(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$Decorator_t*) l1)->f_module_name;
	toolchain_protocol$write_field(l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_decorators(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_decorator;
	toolchain_protocol$write_list__toolchain_ast_Decorator(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_defer_body(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1841u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2464u);
		l2 = ((vader_struct_toolchain_ast$DeferBlockBody_t*) l1)->f_block;
		toolchain_protocol$write_block(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3729u);
	l2 = ((vader_struct_toolchain_ast$DeferStmtBody_t*) l1)->f_stmt;
	toolchain_protocol$write_stmt(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_doc(void* l0, void* l1) {
	bool l2;
	int64_t l3, l5;
	void* l4 = NULL;
	void* l6 = NULL;
	void* l8 = NULL;
	vader_string_t l7 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l4, &l6, &l8, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = !(l1 == NULL);
	toolchain_protocol$write_flag(l0, l2);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = vader_array_length(((vader_array_t*) ((vader_struct_toolchain_ast$DocComment_t*) l1)->f_lines));
	toolchain_protocol$write_integer(l0, l3);
	l4 = ((vader_struct_toolchain_ast$DocComment_t*) l1)->f_lines;
	l3 = vader_array_length(((vader_array_t*) l4));
	l5 = INT64_C(0);
	while ((l5 < l3)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = ((vader_struct_toolchain_ast$DocCommentLine_t*) l6)->f_text;
		toolchain_protocol$write_field(l0, l7);
		l8 = ((vader_struct_toolchain_ast$DocCommentLine_t*) l6)->f_span;
		toolchain_protocol$write_span_1(l0, l8);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_ellipsis(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$Ellipsis_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$Ellipsis_t*) l1)->f_at;
	toolchain_protocol$write_integer(l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_enum(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2810u);
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_header;
	toolchain_protocol$write_exprs(l0, l2);
	l2 = ((vader_struct_toolchain_ast$EnumDecl_t*) l1)->f_variants;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_variant;
	toolchain_protocol$write_list__toolchain_ast_EnumVariant(l0, l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4;
	uint64_t l5;
	vader_string_t l6 = 0;
	bool l7;
	double t0;
	int64_t t1;
	uint32_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1876u)) {
		l2 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3166u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l4 = INT64_C(0);
		l5 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l1)->f_value;
		l4 = std_core$write_unsigned(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$IntLitExpr_t*) l1)->f_negative;
		toolchain_protocol$write_flag(l2, l7);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1860u)) {
		l2 = ((vader_struct_toolchain_ast$FloatLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2966u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = (void*) vader_buffer_new((size_t) INT64_C(20));
		l4 = INT64_C(0);
		t0 = ((vader_struct_toolchain_ast$FloatLitExpr_t*) l1)->f_value;
		t1 = (int64_t)(((union { double __vd; uint64_t __vu; }){ .__vd = t0 }).__vu);
		l5 = (uint64_t) (int64_t) t1;
		l4 = std_core$write_unsigned(l3, l4, l5);
		l6 = std_core$finish_buffer(l3, l4);
		toolchain_protocol$write_field(l2, l6);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1830u)) {
		l2 = ((vader_struct_toolchain_ast$BoolLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2470u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$BoolLitExpr_t*) l1)->f_value;
		toolchain_protocol$write_flag(l2, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1889u)) {
		l2 = ((vader_struct_toolchain_ast$NullLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3483u, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1835u)) {
		l2 = ((vader_struct_toolchain_ast$CharLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2624u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		t2 = ((vader_struct_toolchain_ast$CharLitExpr_t*) l1)->f_value;
		l4 = ((int64_t) (uint32_t) t2);
		toolchain_protocol$write_integer(l2, l4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1903u)) {
		l2 = ((vader_struct_toolchain_ast$StringLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3772u, l2);
		l2 = ((vader_struct_toolchain_ast$StringLitExpr_t*) l1)->f_parts;
		toolchain_protocol$write_string_parts(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1866u)) {
		l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3113u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_implicit_dot;
		toolchain_protocol$write_flag(l2, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1833u)) {
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2564u, l2);
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_callee;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_type_args;
		toolchain_protocol$write_exprs(l0, l2);
		l2 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_written_args;
		if (l2 == NULL) {
			l3 = ((vader_struct_toolchain_ast$CallExpr_t*) l1)->f_args;
		} else {
			l3 = l2;
		}
		toolchain_protocol$write_call_args(l0, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1859u)) {
		l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2934u, l2);
		l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_target;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field;
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_field_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$FieldExpr_t*) l1)->f_is_numeric;
		toolchain_protocol$write_flag(l2, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1874u)) {
		l2 = ((vader_struct_toolchain_ast$IndexExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3152u, l2);
		l2 = ((vader_struct_toolchain_ast$IndexExpr_t*) l1)->f_target;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$IndexExpr_t*) l1)->f_index;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1919u)) {
		l2 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4011u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = toolchain_ast$unary_op_symbol(((vader_struct_toolchain_ast$UnaryExpr_t*) l1)->f_op);
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_ast$UnaryExpr_t*) l1)->f_operand;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1828u)) {
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2450u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = toolchain_ast$binary_op_symbol(((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op);
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_op_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_left;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$BinaryExpr_t*) l1)->f_right;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1858u)) {
		l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2921u, l2);
		l2 = l1;
		toolchain_protocol$write_fallback_body(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1869u)) {
		l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3117u, l2);
		l2 = l1;
		toolchain_protocol$write_if_body(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1885u)) {
		l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3348u, l2);
		l2 = l1;
		toolchain_protocol$write_match_body(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1829u)) {
		l2 = ((vader_struct_toolchain_ast$BlockExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2464u, l2);
		l2 = l1;
		toolchain_protocol$write_block_body(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1880u)) {
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3268u, l2);
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_params;
		toolchain_protocol$write_params(l0, l2);
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_params_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_return_type;
		toolchain_protocol$write_optional_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_body;
		toolchain_protocol$write_block(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$LambdaExpr_t*) l1)->f_is_expression_bodied;
		toolchain_protocol$write_flag(l2, l7);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1908u)) {
		l2 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3788u, l2);
		l2 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l1)->f_type_name;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$StructLitExpr_t*) l1)->f_items;
		toolchain_protocol$write_struct_items(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1900u)) {
		l2 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3671u, l2);
		l2 = ((vader_struct_toolchain_ast$SeqLitExpr_t*) l1)->f_elements;
		l3 = (void*) &vader_fn_static_toolchain_protocol$write_sequence_item;
		toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_SeqSpread___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(l0, l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1895u)) {
		l2 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3587u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l7 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_inclusive;
		toolchain_protocol$write_flag(l2, l7);
		l2 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_lower;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$RangeExpr_t*) l1)->f_upper;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1834u)) {
		l2 = ((vader_struct_toolchain_ast$CastExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2607u, l2);
		l2 = ((vader_struct_toolchain_ast$CastExpr_t*) l1)->f_target;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$CastExpr_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1865u)) {
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3036u, l2);
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l1)->f_callee;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$GenericInstExpr_t*) l1)->f_type_args;
		toolchain_protocol$write_exprs(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1877u)) {
		l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3188u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = toolchain_ast$intrinsic_name(((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_intrinsic);
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_name_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = ((vader_struct_toolchain_ast$IntrinsicCallExpr_t*) l1)->f_args;
		toolchain_protocol$write_exprs(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1850u)) {
		l2 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4254u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l1)->f_variant;
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_ast$DotVariantExpr_t*) l1)->f_variant_span;
		toolchain_protocol$write_span(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1863u)) {
		l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3001u, l2);
		l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l1)->f_params;
		toolchain_protocol$write_exprs(l0, l2);
		l2 = ((vader_struct_toolchain_ast$FnTypeExpr_t*) l1)->f_return_type;
		toolchain_protocol$write_optional_expr(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1825u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2378u, l2);
		l2 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l1)->f_element;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l6 = toolchain_protocol$array_kind_tag(((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l1)->f_kind);
		toolchain_protocol$write_field(l2, l6);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l4 = ((vader_struct_toolchain_ast$ArrayTypeExpr_t*) l1)->f_length;
		toolchain_protocol$write_integer(l2, l4);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_exprs(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_expr;
	toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_fallback_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_left;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_clauses;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_fallback_clause;
	toolchain_protocol$write_list__toolchain_ast_FallbackClause(l0, l2, l3);
	l2 = ((vader_struct_toolchain_ast$FallbackExpr_t*) l1)->f_binding;
	toolchain_protocol$write_optional_binding(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_fallback_clause(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FallbackClause_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FallbackClause_t*) l1)->f_op_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FallbackClause_t*) l1)->f_test;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FallbackClause_t*) l1)->f_body;
	toolchain_protocol$write_branch_result(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_field(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_string_t l5 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l2, &l1, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(21));
	l3 = INT64_C(0);
	l4 = (int64_t) vader_string_byte_len(l1);
	l3 = std_core$write_int(l2, l3, l4);
	l3 = std_core$write_string_at(l2, l3, 640u);
	l5 = std_core$finish_buffer(l2, l3);
	std_string__builder$append(l0, l5);
	std_string__builder$append(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_flag(void* l0, bool l1) {
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1) {
		l2 = 633u;
		toolchain_protocol$write_field(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = 627u;
	toolchain_protocol$write_field(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_fn(void* l0, void* l1) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2967u);
	toolchain_protocol$write_function(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_for_form(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1875u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2991u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1920u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 4310u);
		l2 = ((vader_struct_toolchain_ast$WhileFor_t*) l1)->f_cond;
		toolchain_protocol$write_expr(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1873u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3141u);
		l2 = ((vader_struct_toolchain_ast$InFor_t*) l1)->f_loop_var;
		toolchain_protocol$write_loop_var(l0, l2);
		l2 = ((vader_struct_toolchain_ast$InFor_t*) l1)->f_iter;
		toolchain_protocol$write_expr(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_form(void* l0, vader_string_t l1, void* l2) {
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, l1);
	toolchain_protocol$write_span(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_function(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_type_params;
	toolchain_protocol$write_type_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_params;
	toolchain_protocol$write_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_ellipsis;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_ellipsis;
	toolchain_protocol$write_optional__AnyObject(l0, l2, l4);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_result_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnDecl_t*) l1)->f_return_type;
	toolchain_protocol$write_optional_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_head(void* l0, void* l1, vader_string_t l2, void* l3, uint8_t l4, void* l5) {
	void* l6 = NULL;
	bool l7;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l5, &l6, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_span(l0, l1);
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, l2);
	toolchain_protocol$write_span(l0, l3);
	l6 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l7 = l4 == INT32_C(0);
	toolchain_protocol$write_flag(l6, l7);
	toolchain_protocol$write_decorators(l0, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_if_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_cond;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_then_block;
	toolchain_protocol$write_block(l0, l2);
	l2 = ((vader_struct_toolchain_ast$IfExpr_t*) l1)->f_else_branch;
	if (l2 == NULL) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3472u);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1868u)) {
		l3 = ((vader_struct_toolchain_ast$IfExpr_t*) ((vader_struct_toolchain_ast$IfElseIf_t*) l2)->f_branch)->f_span;
		toolchain_protocol$write_form(l0, 3117u, l3);
		l3 = ((vader_struct_toolchain_ast$IfElseIf_t*) l2)->f_branch;
		toolchain_protocol$write_if_body(l0, l3);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1867u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2777u);
		l2 = ((vader_struct_toolchain_ast$IfElseBlock_t*) l2)->f_block;
		toolchain_protocol$write_block(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_impl(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3124u);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_type_params;
	toolchain_protocol$write_type_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_implemented;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_for_type;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImplDecl_t*) l1)->f_members;
	toolchain_protocol$write_members(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_import(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3130u);
	l2 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_path;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$ImportDecl_t*) l1)->f_binding;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1887u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3420u);
		l4 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$NamedNamespaceImport_t*) l2)->f_name;
		toolchain_protocol$write_field(l4, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1845u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2746u);
		l4 = ((vader_struct_toolchain_ast$DestructureImport_t*) l2)->f_names;
		l5 = (void*) &vader_fn_static_toolchain_protocol$write_import_name;
		toolchain_protocol$write_list__toolchain_ast_ImportName(l0, l4, l5);
	} else {
		if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 1922u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 4318u);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_import_name(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &l4, &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$ImportName_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$ImportName_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$ImportName_t*) l1)->f_alias;
	toolchain_protocol$write_optional_field(l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_integer(void* l0, int64_t l1) {
	void* l2 = NULL;
	int64_t l3;
	vader_string_t l4 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) vader_buffer_new((size_t) INT64_C(20));
	l3 = INT64_C(0);
	l3 = std_core$write_int(l2, l3, l1);
	l4 = std_core$finish_buffer(l2, l3);
	toolchain_protocol$write_field(l0, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_SeqSpread___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_ArrayTypeExpr___toolchain_ast_BinaryExpr___toolchain_ast_BlockExpr___toolchain_ast_BoolLitExpr___toolchain_ast_CallExpr___toolchain_ast_CastExpr___toolchain_ast_CharLitExpr___toolchain_ast_DotVariantExpr___toolchain_ast_FallbackExpr___toolchain_ast_FieldExpr___toolchain_ast_FloatLitExpr___toolchain_ast_FnTypeExpr___toolchain_ast_GenericInstExpr___toolchain_ast_IdentExpr___toolchain_ast_IfExpr___toolchain_ast_IndexExpr___toolchain_ast_IntLitExpr___toolchain_ast_IntrinsicCallExpr___toolchain_ast_LambdaExpr___toolchain_ast_MatchExpr___toolchain_ast_NullLitExpr___toolchain_ast_RangeExpr___toolchain_ast_SeqLitExpr___toolchain_ast_StringLitExpr___toolchain_ast_StructLitExpr___toolchain_ast_UnaryExpr(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_AssertDecl___toolchain_ast_ConstDecl___toolchain_ast_EnumDecl___toolchain_ast_FnDecl___toolchain_ast_ImplDecl___toolchain_ast_ImportDecl___toolchain_ast_StructDecl___toolchain_ast_TraitDecl___toolchain_ast_TypeAliasDecl(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_AssignStmt___toolchain_ast_BreakStmt___toolchain_ast_ContinueStmt___toolchain_ast_DeferStmt___toolchain_ast_DestructureAssignStmt___toolchain_ast_ExprStmt___toolchain_ast_ForStmt___toolchain_ast_LetStmt___toolchain_ast_ReturnStmt___toolchain_ast_YieldStmt(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_CallArg(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_Decorator(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_EnumVariant(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_EnumVariantPattern___toolchain_ast_IsPattern___toolchain_ast_LiteralPattern___toolchain_ast_OrPattern___toolchain_ast_RangePattern___toolchain_ast_StructPattern___toolchain_ast_WildcardPattern(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_FallbackClause(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_FnDecl(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_FnParam(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_ImportName(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_MatchArm(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_PlaceTarget___toolchain_ast_RestTarget___toolchain_ast_WildcardTarget(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_RestBinding___toolchain_ast_SimpleBinding___toolchain_ast_TupleBinding___toolchain_ast_WildcardBinding(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_StructField(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_StructPatternField(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_StructSpread(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_list__toolchain_ast_TypeParam(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l3, l4);
	l3 = l1;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		vader_fn_t* _a1_fnobj = (vader_fn_t*) l2;
		((vader_fn_erased_sig_2_t) _a1_fnobj->code)(_a1_fnobj->env, vader_ref_box(l0), vader_ref_box(l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_loop_var(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1888u)) {
		l2 = ((vader_struct_toolchain_ast$NamedVar_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3418u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$NamedVar_t*) l1)->f_name;
		toolchain_protocol$write_field(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1846u)) {
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2746u);
		l2 = ((vader_struct_toolchain_ast$DestructureVar_t*) l1)->f_pattern;
		toolchain_protocol$write_binding(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1847u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 2749u);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_match_arm(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$MatchArm_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$MatchArm_t*) l1)->f_pattern;
	toolchain_protocol$write_pattern(l0, l2);
	l2 = ((vader_struct_toolchain_ast$MatchArm_t*) l1)->f_guard;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$MatchArm_t*) l1)->f_body;
	toolchain_protocol$write_branch_result(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_match_body(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_scrutinee;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_arms;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_match_arm;
	toolchain_protocol$write_list__toolchain_ast_MatchArm(l0, l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_partial;
	toolchain_protocol$write_flag(l2, l4);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_unreachable;
	toolchain_protocol$write_flag(l2, l4);
	l2 = ((vader_struct_toolchain_ast$MatchExpr_t*) l1)->f_binding;
	toolchain_protocol$write_optional_binding(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_members(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l6, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	vader_array_t* _a0_arr = vader_array_new(464u, 0u, VADER_ARRAY_KIND_REF, 1861u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		t0 = __lambda_toolchain_protocol_2(l6);
		if (t0) {
			l7 = l6;
			vader_array_push_ref((vader_array_t*) l3, l7);
		}
		l5 = (l5 + INT64_C(1));
	}
	l2 = l3;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_function;
	toolchain_protocol$write_list__toolchain_ast_FnDecl(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_module(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[10] = { &t1, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &t0, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l3 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(419u, 0u, VADER_ARRAY_KIND_I64, 1157u);
	l5 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l6 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__i64_t* _a5_obj = (vader_struct_std_collections$Map__string__i64_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__i64_t));
	vader_obj_header_init(_a5_obj, 1636u);
	_a5_obj->f_ekeys = l4;
	_a5_obj->f_evals = l5;
	_a5_obj->f_index = l6;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l4 = (void*) _a5_obj;
	vader_struct_toolchain_protocol$DeclWriter_t* _a6_obj = (vader_struct_toolchain_protocol$DeclWriter_t*) vader_gc_alloc(sizeof(vader_struct_toolchain_protocol$DeclWriter_t));
	vader_obj_header_init(_a6_obj, 1961u);
	_a6_obj->f_out = l3;
	_a6_obj->f_files = l4;
	l3 = (void*) _a6_obj;
	toolchain_protocol$write_decorators(l3, l1);
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_decl;
	toolchain_protocol$write_list__toolchain_ast_AssertDecl___toolchain_ast_ConstDecl___toolchain_ast_EnumDecl___toolchain_ast_FnDecl___toolchain_ast_ImplDecl___toolchain_ast_ImportDecl___toolchain_ast_StructDecl___toolchain_ast_TraitDecl___toolchain_ast_TypeAliasDecl(l3, l2, l4);
	l4 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l3)->f_files;
	l7 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	if ((INT64_C(0) < l7)) {
		l7 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	} else {
		l7 = INT64_C(0);
	}
	vader_array_t* _a7_arr = vader_array_reserve(417u, (int64_t) l7, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a7_arr;
	l6 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_ekeys;
	l7 = INT64_C(0);
	l8 = ((vader_struct_std_collections$Map__string__i64_t*) l4)->f_size;
	while ((l7 < l8)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
		t1 = vader_array_box_slots(_a8_slotarr->buf)[vader_array_offset(_a8_slotarr) + (size_t) l7];
		l9 = t1.payload.s;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1153u, l9));
		l7 = (l7 + INT64_C(1));
	}
	toolchain_protocol$write_strings(l0, l5);
	l9 = std_string__builder$StringBuilder$std_core$Display$to_string(((vader_struct_toolchain_protocol$DeclWriter_t*) l3)->f_out);
	std_string__builder$append(l0, l9);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional__AnyObject(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = !(l1 == NULL);
	toolchain_protocol$write_flag(l3, l4);
	if (l1 == NULL) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l1;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l2;
	((vader_fn_erased_sig_2_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l0), vader_ref_box(l3));
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_binding(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_simple_binding;
	toolchain_protocol$write_optional__AnyObject(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_expr(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_expr;
	toolchain_protocol$write_optional__AnyObject(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_field(void* l0, vader_box_t l1) {
	bool l2;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l1, &l0, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = !(l1.tag == 0u);
	toolchain_protocol$write_flag(l0, l2);
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = l1.payload.s;
	toolchain_protocol$write_field(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_integer(void* l0, vader_box_t l1) {
	bool l2;
	int64_t l3;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l1, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = !(l1.tag == 0u);
	toolchain_protocol$write_flag(l0, l2);
	if (l1.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l3 = ((int64_t) l1.payload.i);
	toolchain_protocol$write_integer(l0, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_pattern(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_pattern;
	toolchain_protocol$write_optional__AnyObject(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_optional_span(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_span;
	toolchain_protocol$write_optional__AnyObject(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_param(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_name_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_ty;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_default_value;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_variadic;
	toolchain_protocol$write_flag(l2, l4);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_ast$FnParam_t*) l1)->f_pattern;
	l5 = (void*) &vader_fn_static_toolchain_protocol$write_parameter_pattern;
	toolchain_protocol$write_optional__AnyObject(l0, l2, l5);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_parameter_pattern(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$TupleBinding_t*) l1)->f_elements;
	l3 = (void*) &vader_fn_static_toolchain_protocol$write_binding;
	toolchain_protocol$write_list__toolchain_ast_RestBinding___toolchain_ast_SimpleBinding___toolchain_ast_TupleBinding___toolchain_ast_WildcardBinding(l0, l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_params(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_param;
	toolchain_protocol$write_list__toolchain_ast_FnParam(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_pattern(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	bool l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1879u)) {
		l2 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3209u, l2);
		l2 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_ty;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$IsPattern_t*) l1)->f_inner;
		toolchain_protocol$write_optional_pattern(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1911u)) {
		l2 = ((vader_struct_toolchain_ast$StructPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3788u, l2);
		l2 = ((vader_struct_toolchain_ast$StructPattern_t*) l1)->f_fields;
		l3 = (void*) &vader_fn_static_toolchain_protocol$write_struct_pattern_field;
		toolchain_protocol$write_list__toolchain_ast_StructPatternField(l0, l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1923u)) {
		l2 = ((vader_struct_toolchain_ast$WildcardPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4318u, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1854u)) {
		l2 = ((vader_struct_toolchain_ast$EnumVariantPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4254u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l4 = ((vader_struct_toolchain_ast$EnumVariantPattern_t*) l1)->f_variant;
		toolchain_protocol$write_field(l2, l4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1883u)) {
		l2 = ((vader_struct_toolchain_ast$LiteralPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3293u, l2);
		l2 = ((vader_struct_toolchain_ast$LiteralPattern_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1896u)) {
		l2 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3587u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l5 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_inclusive;
		toolchain_protocol$write_flag(l2, l5);
		l2 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_lower;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$RangePattern_t*) l1)->f_upper;
		toolchain_protocol$write_expr(l0, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1890u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$OrPattern_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3523u, l2);
		l2 = ((vader_struct_toolchain_ast$OrPattern_t*) l1)->f_patterns;
		l3 = (void*) &vader_fn_static_toolchain_protocol$write_pattern;
		toolchain_protocol$write_list__toolchain_ast_EnumVariantPattern___toolchain_ast_IsPattern___toolchain_ast_LiteralPattern___toolchain_ast_OrPattern___toolchain_ast_RangePattern___toolchain_ast_StructPattern___toolchain_ast_WildcardPattern(l0, l2, l3);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_pattern_field_value(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1891u)) {
		l2 = ((vader_struct_toolchain_ast$PatternBinding_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2455u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$PatternBinding_t*) l1)->f_name;
		toolchain_protocol$write_field(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3293u);
	l2 = ((vader_struct_toolchain_ast$PatternLiteral_t*) l1)->f_value;
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_place(void* l0, void* l1) {
	int64_t l2;
	int32_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_span$Position_t*) l1)->f_offset;
	toolchain_protocol$write_integer(l0, l2);
	t0 = ((vader_struct_toolchain_span$Position_t*) l1)->f_line;
	l2 = ((int64_t) (int32_t) t0);
	toolchain_protocol$write_integer(l0, l2);
	t0 = ((vader_struct_toolchain_span$Position_t*) l1)->f_column;
	l2 = ((int64_t) (int32_t) t0);
	toolchain_protocol$write_integer(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_position(void* l0, void* l1) {
	vader_string_t l2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_span$Position_t*) l1)->f_file;
	toolchain_protocol$write_field(l0, l2);
	toolchain_protocol$write_place(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_qualifier(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$IdentExpr_t*) l1)->f_implicit_dot;
	toolchain_protocol$write_flag(l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_sequence_item(void* l0, void* l1) {
	void* l2 = NULL;
	bool l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = (l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1901u);
	toolchain_protocol$write_flag(l2, l3);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1901u)) {
		l2 = ((vader_struct_toolchain_ast$SeqSpread_t*) l1)->f_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = toolchain_ast$seq_item_expr(l1);
		toolchain_protocol$write_expr(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = toolchain_ast$seq_item_expr(l1);
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_simple_binding(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$SimpleBinding_t*) l1)->f_name_span;
	toolchain_protocol$write_span(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_span(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	vader_string_t l4 = 0;
	int64_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_files;
	l4 = ((vader_struct_toolchain_span$Position_t*) ((vader_struct_toolchain_span$Span_t*) l1)->f_start)->f_file;
	l5 = std_collections$len__string__i64(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_files);
	l5 = std_collections$get_or_put__string__i64(l3, l4, l5);
	toolchain_protocol$write_integer(l2, l5);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_span$Span_t*) l1)->f_start;
	toolchain_protocol$write_place(l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_span$Span_t*) l1)->f_end;
	toolchain_protocol$write_place(l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_span_1(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_span$Span_t*) l1)->f_start;
	toolchain_protocol$write_position(l0, l2);
	l2 = ((vader_struct_toolchain_span$Span_t*) l1)->f_end;
	toolchain_protocol$write_position(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_spread(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructSpread_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructSpread_t*) l1)->f_base;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$StructSpread_t*) l1)->f_at;
	toolchain_protocol$write_integer(l2, l3);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_stmt(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	bool l3;
	vader_box_t l5 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l5, &l0, &l1, &l2, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1881u)) {
		l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3277u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_mutable;
		toolchain_protocol$write_flag(l2, l3);
		l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_binding;
		toolchain_protocol$write_binding(l0, l2);
		l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_ty;
		toolchain_protocol$write_optional_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$LetStmt_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1827u)) {
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2428u, l2);
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_target;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_ast$AssignStmt_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1844u)) {
		l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2746u, l2);
		l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l1)->f_targets;
		l4 = (void*) &vader_fn_static_toolchain_protocol$write_target;
		toolchain_protocol$write_list__toolchain_ast_PlaceTarget___toolchain_ast_RestTarget___toolchain_ast_WildcardTarget(l0, l2, l4);
		l2 = ((vader_struct_toolchain_ast$DestructureAssignStmt_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1855u)) {
		l2 = ((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2886u, l2);
		l2 = ((vader_struct_toolchain_ast$ExprStmt_t*) l1)->f_expr;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1899u)) {
		l2 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3641u, l2);
		l2 = ((vader_struct_toolchain_ast$ReturnStmt_t*) l1)->f_value;
		toolchain_protocol$write_optional_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1925u)) {
		l2 = ((vader_struct_toolchain_ast$YieldStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4365u, l2);
		l2 = ((vader_struct_toolchain_ast$YieldStmt_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1864u)) {
		l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2978u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l5 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_label;
		toolchain_protocol$write_optional_field(l2, l5);
		l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_form;
		toolchain_protocol$write_for_form(l0, l2);
		l2 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_body;
		toolchain_protocol$write_block(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$ForStmt_t*) l1)->f_is_comptime;
		toolchain_protocol$write_flag(l2, l3);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1831u)) {
		l2 = ((vader_struct_toolchain_ast$BreakStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2482u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l5 = ((vader_struct_toolchain_ast$BreakStmt_t*) l1)->f_label;
		toolchain_protocol$write_optional_field(l2, l5);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1837u)) {
		l2 = ((vader_struct_toolchain_ast$ContinueStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2693u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l5 = ((vader_struct_toolchain_ast$ContinueStmt_t*) l1)->f_label;
		toolchain_protocol$write_optional_field(l2, l5);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1842u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$DeferStmt_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2734u, l2);
		l2 = ((vader_struct_toolchain_ast$DeferStmt_t*) l1)->f_body;
		toolchain_protocol$write_defer_body(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_string_part(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1905u)) {
		l2 = ((vader_struct_toolchain_ast$StringLitText_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3846u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$StringLitText_t*) l1)->f_value;
		toolchain_protocol$write_field(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_ast$StringLitInterpolation_t*) l1)->f_span;
	toolchain_protocol$write_form(l0, 3183u, l2);
	l2 = ((vader_struct_toolchain_ast$StringLitInterpolation_t*) l1)->f_expr;
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_string_parts(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_string_part;
	toolchain_protocol$write_list__toolchain_ast_StringLitInterpolation___toolchain_ast_StringLitText(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_strings(void* l0, void* l1) {
	int64_t l2, l4;
	void* l3 = NULL;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[5] = { &t0, &l0, &l1, &l3, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_array_length(((vader_array_t*) l1));
	toolchain_protocol$write_integer(l0, l2);
	l3 = l1;
	l2 = vader_array_length(((vader_array_t*) l3));
	l4 = INT64_C(0);
	while ((l4 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
		t0 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
		l5 = t0.payload.s;
		toolchain_protocol$write_field(l0, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_struct(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3788u);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_type_params;
	toolchain_protocol$write_type_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_fields;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_struct_field;
	toolchain_protocol$write_list__toolchain_ast_StructField(l0, l2, l4);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_spreads;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_spread;
	toolchain_protocol$write_list__toolchain_ast_StructSpread(l0, l2, l4);
	l2 = ((vader_struct_toolchain_ast$StructDecl_t*) l1)->f_decorator_args;
	l4 = (void*) &vader_fn_static_toolchain_protocol$write_call_args;
	toolchain_protocol$write_optional__AnyObject(l0, l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_struct_field(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	bool l4;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_name_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_visibility == INT32_C(0);
	toolchain_protocol$write_flag(l2, l4);
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_ty;
	toolchain_protocol$write_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_default;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$StructField_t*) l1)->f_variadic;
	toolchain_protocol$write_flag(l2, l4);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_struct_item(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1909u)) {
		l2 = ((vader_struct_toolchain_ast$StructLitField_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 2934u, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = ((vader_struct_toolchain_ast$StructLitField_t*) l1)->f_name;
		toolchain_protocol$write_field(l2, l3);
		l2 = ((vader_struct_toolchain_ast$StructLitField_t*) l1)->f_name_span;
		toolchain_protocol$write_span(l0, l2);
		l2 = ((vader_struct_toolchain_ast$StructLitField_t*) l1)->f_value;
		toolchain_protocol$write_expr(l0, l2);
		l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
		l3 = toolchain_protocol$struct_lit_form_tag(((vader_struct_toolchain_ast$StructLitField_t*) l1)->f_form);
		toolchain_protocol$write_field(l2, l3);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	l2 = ((vader_struct_toolchain_ast$StructLitSpread_t*) l1)->f_span;
	toolchain_protocol$write_form(l0, 3723u, l2);
	l2 = ((vader_struct_toolchain_ast$StructLitSpread_t*) l1)->f_expr;
	toolchain_protocol$write_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_struct_items(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_struct_item;
	toolchain_protocol$write_list__toolchain_ast_StructLitField___toolchain_ast_StructLitSpread(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_struct_pattern_field(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$StructPatternField_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$StructPatternField_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$StructPatternField_t*) l1)->f_name_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$StructPatternField_t*) l1)->f_value;
	toolchain_protocol$write_pattern_field_value(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_target(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1893u)) {
		l2 = ((vader_struct_toolchain_ast$PlaceTarget_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3563u, l2);
		l2 = ((vader_struct_toolchain_ast$PlaceTarget_t*) l1)->f_place;
		toolchain_protocol$write_expr(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1924u)) {
		l2 = ((vader_struct_toolchain_ast$WildcardTarget_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 4318u, l2);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 1898u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l2 = ((vader_struct_toolchain_ast$RestTarget_t*) l1)->f_span;
		toolchain_protocol$write_form(l0, 3631u, l2);
		l2 = ((vader_struct_toolchain_ast$RestTarget_t*) l1)->f_place;
		toolchain_protocol$write_expr(l0, l2);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_trait(void* l0, void* l1) {
	void* l2 = NULL;
	void* l4 = NULL;
	void* l6 = NULL;
	vader_string_t l3 = 0;
	uint8_t l5;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 1u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l4, &l6, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	toolchain_protocol$write_field(((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out, 3938u);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_span;
	l3 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name;
	l4 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_name_span;
	l5 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_visibility;
	l6 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_decorators;
	toolchain_protocol$write_head(l0, l2, l3, l4, l5, l6);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_type_params;
	toolchain_protocol$write_type_params(l0, l2);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_requires;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$TraitDecl_t*) l1)->f_members;
	toolchain_protocol$write_members(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_type_param(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_bound;
	toolchain_protocol$write_optional_expr(l0, l2);
	l2 = ((vader_struct_toolchain_ast$TypeParam_t*) l1)->f_default;
	toolchain_protocol$write_optional_expr(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void toolchain_protocol$write_type_params(void* l0, void* l1) {
	void* l2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u };
	void* gc_roots[3] = { &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = (void*) &vader_fn_static_toolchain_protocol$write_type_param;
	toolchain_protocol$write_list__toolchain_ast_TypeParam(l0, l1, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}

void toolchain_protocol$write_variant(void* l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &l4, &l0, &l1, &l2, &l5, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_span;
	toolchain_protocol$write_span(l0, l2);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l3 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_name;
	toolchain_protocol$write_field(l2, l3);
	l2 = ((vader_struct_toolchain_protocol$DeclWriter_t*) l0)->f_out;
	l4 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_value;
	toolchain_protocol$write_optional_integer(l2, l4);
	l2 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_value_span;
	toolchain_protocol$write_optional_span(l0, l2);
	l2 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_data;
	l5 = (void*) &vader_fn_static_toolchain_protocol$write_struct_items;
	toolchain_protocol$write_optional__AnyObject(l0, l2, l5);
	l2 = ((vader_struct_toolchain_ast$EnumVariant_t*) l1)->f_decorators;
	toolchain_protocol$write_decorators(l0, l2);
	{ vader_gc_top = gc_frame.prev; return; }
}
