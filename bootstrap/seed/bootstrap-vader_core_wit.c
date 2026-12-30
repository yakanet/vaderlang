#include "bootstrap.split.h"

static void* __lambda_vader_core_wit_0(void* l0);
static vader_box_t __lambda_vader_core_wit_1(void* l0);
static vader_string_t __lambda_vader_core_wit_10(vader_string_t l0);
static bool __lambda_vader_core_wit_11(void* l0);
static bool __lambda_vader_core_wit_12(void* l0);
static bool __lambda_vader_core_wit_13(void* l0);
static vader_string_t __lambda_vader_core_wit_14(vader_string_t l0);
static vader_string_t __lambda_vader_core_wit_15(vader_string_t l0);
static vader_string_t __lambda_vader_core_wit_16(vader_string_t l0);
static bool __lambda_vader_core_wit_17(void* l0);
static vader_string_t __lambda_vader_core_wit_18(void* l0);
static vader_string_t __lambda_vader_core_wit_19(void* l0);
static vader_box_t __lambda_vader_core_wit_2(void* l0);
static vader_string_t __lambda_vader_core_wit_20(void* l0);
static bool __lambda_vader_core_wit_21(void* l0, void* l1);
static bool __lambda_vader_core_wit_23(void* l0, void* l1);
static bool __lambda_vader_core_wit_3(void* l0);
static bool __lambda_vader_core_wit_4(void* l0, vader_string_t l1);
static bool __lambda_vader_core_wit_6(void* l0);
static vader_string_t __lambda_vader_core_wit_7(void* l0);
static bool __lambda_vader_core_wit_8(void* l0);
static bool __lambda_vader_core_wit_9(void* l0);
static vader_string_t vader_core_wit$NoForm$std_core$Error$message(void* l0);
static bool vader_core_wit$WitScalar$Equals$equals(uint8_t l0, uint8_t l1);
static void vader_core_wit$advance(void* l0);
static vader_box_t vader_core_wit$alias_free(vader_box_t l0);
static void* vader_core_wit$alias_free_params(void* l0);
static vader_box_t vader_core_wit$argument(void* l0);
static bool vader_core_wit$at_end(void* l0);
static bool vader_core_wit$at_gate(void* l0);
static bool vader_core_wit$at_keyword(void* l0, vader_string_t l1);
static bool vader_core_wit$at_type_keyword(void* l0);
static bool vader_core_wit$at_version_byte(void* l0);
static void* vader_core_wit$bare_cases(void* l0);
static vader_box_t vader_core_wit$borrow_expr(void* l0, void* l1);
static void* vader_core_wit$case_alias_free(void* l0);
static vader_string_t vader_core_wit$case_struct_name(vader_string_t l0, void* l1);
static vader_string_t vader_core_wit$case_text(void* l0);
static vader_box_t vader_core_wit$declaration(void* l0, void* l1);
static vader_box_t vader_core_wit$declared_tag(vader_box_t l0);
static void* vader_core_wit$declared_type(void* l0, void* l1, void* l2);
static void* vader_core_wit$definition(void* l0, vader_string_t l1);
static void* vader_core_wit$dependency_named(void* l0, void* l1);
static void* vader_core_wit$drop_of(void* l0);
static int64_t vader_core_wit$enum_case_bits(int64_t l0);
static vader_string_t vader_core_wit$enum_declaration(vader_string_t l0, void* l1);
static vader_string_t vader_core_wit$enum_error_impl(vader_string_t l0, void* l1);
static vader_string_t vader_core_wit$enum_name_text(void* l0);
static vader_string_t vader_core_wit$enum_tag(void* l0, vader_string_t l1);
static vader_string_t vader_core_wit$enum_text(void* l0, void* l1);
static vader_string_t vader_core_wit$error_impl(void* l0, void* l1);
static void* vader_core_wit$error_types(void* l0);
static vader_box_t vader_core_wit$expect(void* l0, uint8_t l1);
static void* vader_core_wit$fail_here(void* l0, vader_string_t l1);
static vader_string_t vader_core_wit$flags_declaration(vader_string_t l0, void* l1);
static void* vader_core_wit$function_decl(void* l0, vader_string_t l1, void* l2, void* l3);
static vader_string_t vader_core_wit$function_declaration(void* l0, void* l1);
static vader_string_t vader_core_wit$function_name(void* l0, void* l1);
static void* vader_core_wit$function_of(void* l0, void* l1, void* l2, void* l3);
static vader_string_t vader_core_wit$function_words(void* l0);
static vader_box_t vader_core_wit$future_expr(void* l0);
static vader_box_t vader_core_wit$future_value_text(void* l0, void* l1);
static void* vader_core_wit$gate(void* l0);
static vader_string_t vader_core_wit$grouped(vader_string_t l0);
static vader_string_t vader_core_wit$handle_keyword(void* l0);
static vader_string_t vader_core_wit$held_text(vader_box_t l0);
static vader_box_t vader_core_wit$identifier(void* l0);
static vader_string_t vader_core_wit$interface_alias(void* l0);
static void* vader_core_wit$interface_body(void* l0, vader_string_t l1, void* l2, void* l3);
static vader_string_t vader_core_wit$interface_constant(void* l0);
static void* vader_core_wit$interface_of(void* l0, void* l1);
static bool vader_core_wit$is_resource(vader_box_t l0);
static bool vader_core_wit$is_stable(void* l0);
static bool vader_core_wit$is_word_byte(uint8_t l0);
static vader_string_t vader_core_wit$left_out(void* l0, void* l1);
static vader_box_t vader_core_wit$list_expr(void* l0);
static void* vader_core_wit$members(void* l0, vader_string_t l1);
static vader_string_t vader_core_wit$named_error_impl(vader_string_t l0, vader_string_t l1);
static vader_box_t vader_core_wit$named_expr(void* l0, void* l1);
static vader_string_t vader_core_wit$named_text(void* l0, void* l1, vader_string_t l2);
static vader_string_t vader_core_wit$named_text_1(void* l0, vader_string_t l1);
static void* vader_core_wit$named_type(void* l0, void* l1, vader_string_t l2, void* l3);
static void* vader_core_wit$namespaced_name(void* l0);
static void* vader_core_wit$no_form(vader_box_t l0, vader_string_t l1);
static void* vader_core_wit$open_scope(void* l0, void* l1);
static vader_box_t vader_core_wit$option_expr(void* l0);
static vader_box_t vader_core_wit$optional_alias_free(vader_box_t l0);
static vader_box_t vader_core_wit$optional_argument(void* l0);
static vader_string_t vader_core_wit$optional_tag_text(vader_box_t l0);
static vader_box_t vader_core_wit$optional_type_of(void* l0, void* l1, vader_box_t l2);
static vader_box_t vader_core_wit$own_expr(void* l0, void* l1);
static void* vader_core_wit$package_decl(void* l0);
static void* vader_core_wit$package_name(void* l0);
static void* vader_core_wit$package_of(void* l0, void* l1);
static vader_box_t vader_core_wit$parameter_text(void* l0, void* l1, vader_box_t l2);
static void* vader_core_wit$parameters_text(void* l0, void* l1);
static void* vader_core_wit$params(void* l0);
static vader_string_t vader_core_wit$pascal_name(vader_string_t l0);
static void* vader_core_wit$payload_cases(void* l0);
static uint8_t vader_core_wit$peek(void* l0);
static uint8_t vader_core_wit$peek_at(void* l0, int64_t l1);
static uint8_t vader_core_wit$peek_word_end(void* l0);
static void* vader_core_wit$present(void* l0);
static void vader_core_wit$push_declared_errors(void* l0, void* l1);
static void vader_core_wit$push_errors(vader_box_t l0, void* l1);
static void vader_core_wit$push_optional_errors(vader_box_t l0, void* l1);
static void vader_core_wit$push_tags(vader_box_t l0, void* l1);
static void vader_core_wit$push_variant_tags(void* l0, void* l1);
static void* vader_core_wit$read_wit_document(vader_string_t l0, vader_string_t l1);
static vader_box_t vader_core_wit$record_declaration(void* l0, vader_string_t l1, void* l2);
static void* vader_core_wit$resolve_name(void* l0, void* l1, vader_string_t l2, void* l3);
static void* vader_core_wit$resource_argument(void* l0, void* l1, vader_string_t l2);
static void* vader_core_wit$resource_body(void* l0);
static vader_string_t vader_core_wit$resource_drop_name(void* l0);
static void* vader_core_wit$resource_methods(void* l0, vader_string_t l1);
static vader_box_t vader_core_wit$result_expr(void* l0);
static vader_box_t vader_core_wit$result_text(void* l0, void* l1);
static void* vader_core_wit$returned(void* l0, void* l1);
static void* vader_core_wit$returned_result(void* l0, void* l1, void* l2);
static vader_box_t vader_core_wit$returned_text(void* l0, vader_box_t l1);
static void* vader_core_wit$returned_union(void* l0, void* l1, vader_box_t l2, vader_string_t l3, bool l4);
static vader_string_t vader_core_wit$scalar_text(uint8_t l0);
static bool vader_core_wit$shares_tag(vader_box_t l0, vader_box_t l1);
static bool vader_core_wit$skip(void* l0, uint8_t l1);
static bool vader_core_wit$skip_arrow(void* l0);
static vader_box_t vader_core_wit$skip_braces(void* l0);
static vader_box_t vader_core_wit$skip_past(void* l0, uint8_t l1);
static void vader_core_wit$skip_space(void* l0);
static vader_string_t vader_core_wit$snake_name(vader_string_t l0);
static void* vader_core_wit$span(void* l0);
static vader_box_t vader_core_wit$stream_expr(void* l0, void* l1);
static vader_string_t vader_core_wit$struct_tag(void* l0, vader_string_t l1);
static vader_string_t vader_core_wit$tag_text(vader_box_t l0);
static bool vader_core_wit$tags_meet(void* l0, void* l1);
static void* vader_core_wit$tags_of(vader_box_t l0);
static vader_string_t vader_core_wit$take_doc(void* l0);
static vader_box_t vader_core_wit$take_name(void* l0, vader_string_t l1, void* l2);
static vader_box_t vader_core_wit$tuple_expr(void* l0);
static void* vader_core_wit$type_decl(void* l0, vader_string_t l1, void* l2, void* l3);
static void* vader_core_wit$type_error(void* l0, void* l1);
static vader_box_t vader_core_wit$type_expr(void* l0);
static vader_box_t vader_core_wit$type_of(void* l0, void* l1, vader_box_t l2);
static vader_box_t vader_core_wit$type_text(void* l0, vader_box_t l1);
static void* vader_core_wit$use_decl(void* l0, void* l1, void* l2);
static void* vader_core_wit$use_path(void* l0);
static void* vader_core_wit$used_type(void* l0, void* l1);
static vader_string_t vader_core_wit$vader_function_name(void* l0);
static vader_box_t vader_core_wit$variant_declaration(void* l0, vader_string_t l1, void* l2);
static vader_string_t vader_core_wit$variant_error_impl(vader_string_t l0, void* l1);
static vader_box_t vader_core_wit$version(void* l0);
static void* vader_core_wit$wit_error(void* l0, vader_string_t l1);
static vader_string_t vader_core_wit$wit_scalar_name(uint8_t l0);
static vader_box_t vader_core_wit$wit_scalar_named(vader_string_t l0);
static vader_string_t vader_core_wit$wit_type_name(void* l0);
static vader_string_t vader_core_wit$wit_type_text(vader_box_t l0);
static vader_string_t vader_core_wit$word(void* l0);
static vader_string_t vader_core_wit$word_at(void* l0, int64_t l1);
static vader_string_t vader_core_wit$word_here(void* l0);
static void vader_core_wit$write_wit(void* l0, vader_box_t l1);
static void vader_core_wit$write_wit_or_none(void* l0, vader_box_t l1);

static void* __lambda_vader_core_wit_0(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitParam_t*) l0)->f_name;
	l2 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitParam_t*) l0)->f_type);
	vader_struct_vader_core_wit$WitParam_t* _a0_obj = (vader_struct_vader_core_wit$WitParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParam_t));
	vader_obj_header_init(_a0_obj, 2241u);
	_a0_obj->f_name = l1;
	_a0_obj->f_type = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t __lambda_vader_core_wit_1(void* l0) {
	return ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type;
}

static vader_string_t __lambda_vader_core_wit_10(vader_string_t l0) {
	vader_string_t t0;
	t0 = concat_3(24u, l0, 498u);
	return t0;
}

static bool __lambda_vader_core_wit_11(void* l0) {
	bool t0;
	t0 = vader_core_wit$is_stable(((vader_struct_vader_core_wit$WitUseDecl_t*) l0)->f_gate);
	return t0;
}

static bool __lambda_vader_core_wit_12(void* l0) {
	bool t0;
	t0 = vader_core_wit$is_stable(((vader_struct_vader_core_wit$WitTypeDecl_t*) l0)->f_gate);
	return t0;
}

static bool __lambda_vader_core_wit_13(void* l0) {
	bool t0;
	t0 = vader_core_wit$is_stable(((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_gate);
	return t0;
}

static vader_string_t __lambda_vader_core_wit_14(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$snake_name(l0);
	t0 = concat_3(24u, l1, 655u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_core_wit_15(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$pascal_name(l0);
	t0 = concat_3(24u, l1, 498u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_core_wit_16(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 3u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$pascal_name(l0);
	t0 = concat_5(27u, l1, 82u, l0, 359u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool __lambda_vader_core_wit_17(void* l0) {
	bool t0;
	t0 = vader_core_wit$is_stable(((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_gate);
	return t0;
}

static vader_string_t __lambda_vader_core_wit_18(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitParam_t*) l0)->f_name;
	l2 = vader_core_wit$wit_type_text(((vader_struct_vader_core_wit$WitParam_t*) l0)->f_type);
	t0 = concat_3(l1, 640u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t __lambda_vader_core_wit_19(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l0)->f_name;
	return t0;
}

static vader_box_t __lambda_vader_core_wit_2(void* l0) {
	return ((vader_struct_vader_core_wit$WitParam_t*) l0)->f_type;
}

static vader_string_t __lambda_vader_core_wit_20(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l0)->f_name;
	return t0;
}

static bool __lambda_vader_core_wit_21(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = ((vader_struct_vader_core_wit$WitOwner_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_owner)->f_interface;
	l3 = ((vader_struct_vader_core_wit$WitUsePath_t*) ((vader_struct_vader_core_wit$UsedName_t*) ((vader_struct___lambda_env_vader_core_wit_22_t*) l0)->f_cap_0)->f_path)->f_interface;
	return l2 == l3;
}

static bool __lambda_vader_core_wit_23(void* l0, void* l1) {
	vader_string_t l2, l3;
	l2 = vader_core_wit$wit_type_name(l1);
	l3 = ((vader_struct_vader_core_wit$UsedName_t*) ((vader_struct___lambda_env_vader_core_wit_24_t*) l0)->f_cap_0)->f_name;
	return l2 == l3;
}

static bool __lambda_vader_core_wit_3(void* l0) {
	return ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type.tag == 0u;
}

static bool __lambda_vader_core_wit_4(void* l0, vader_string_t l1) {
	bool t0;
	t0 = std_core$$array$Contains$contains__string(((vader_struct___lambda_env_vader_core_wit_5_t*) l0)->f_cap_0, l1);
	return t0;
}

static bool __lambda_vader_core_wit_6(void* l0) {
	return ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type.tag == 0u;
}

static vader_string_t __lambda_vader_core_wit_7(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_name;
	return t0;
}

static bool __lambda_vader_core_wit_8(void* l0) {
	return !(((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type.tag == 0u);
}

static bool __lambda_vader_core_wit_9(void* l0) {
	bool t0;
	t0 = vader_core_wit$is_stable(((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l0)->f_gate);
	return t0;
}

static vader_string_t vader_core_wit$NoForm$std_core$Error$message(void* l0) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_wit$NoForm_t*) l0)->f_what;
	t1 = concat_2(t0, 193u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_wit$WitScalar$Equals$equals(uint8_t l0, uint8_t l1) {
	return l0 == l1;
}

bool vader_core_wit$WitScalar$Equals$equals$guard(uint8_t l0, vader_box_t l1) {
	uint8_t l2;
	bool t0;
	if (l1.tag == 1126u) {
		l2 = ((uint8_t) l1.payload.i);
		t0 = vader_core_wit$WitScalar$Equals$equals(l0, l2);
		return t0;
	}
	return false;
}

static void vader_core_wit$advance(void* l0) {
	int32_t l1;
	int64_t l2;
	uint8_t t0;
	int32_t t1;
	int64_t t2;
	t0 = vader_core_wit$peek(l0);
	if (t0 == INT32_C(10)) {
		t1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_line;
		l1 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_core_wit$WitParser_t*) l0)->f_line = l1;
		((vader_struct_vader_core_wit$WitParser_t*) l0)->f_column = INT32_C(1);
	} else {
		t1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_column;
		l1 = vader_chk_add(i32, t1, INT32_C(1));
		((vader_struct_vader_core_wit$WitParser_t*) l0)->f_column = l1;
	}
	t2 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	l2 = vader_chk_add(i64, t2, INT64_C(1));
	((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at = l2;
	return;
}

static vader_box_t vader_core_wit$alias_free(vader_box_t l0) {
	vader_box_t l1 = vader_box_null(), l6 = vader_box_null(), l7 = vader_box_null();
	void* l2 = NULL;
	void* l3 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	int64_t l4, l5;
	bool l8;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[11] = { &l0, &l1, &l6, &l7, &t1, &l2, &l3, &l10, &l11, &t0, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2213u) {
		t0 = l0.payload.obj;
		l1 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitAlias_t*) t0)->f_target);
		{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 2231u) {
		t0 = l0.payload.obj;
		t1 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitList_t*) t0)->f_element);
		vader_struct_vader_core_wit$WitList_t* _a0_obj = (vader_struct_vader_core_wit$WitList_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitList_t));
		vader_obj_header_init(_a0_obj, 2231u);
		_a0_obj->f_element = t1;
		t0 = (void*) _a0_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2236u) {
		t0 = l0.payload.obj;
		t1 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitOption_t*) t0)->f_value);
		vader_struct_vader_core_wit$WitOption_t* _a1_obj = (vader_struct_vader_core_wit$WitOption_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitOption_t));
		vader_obj_header_init(_a1_obj, 2236u);
		_a1_obj->f_value = t1;
		t0 = (void*) _a1_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2254u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitTuple_t*) t0)->f_elements;
		t2 = vader_array_length(((vader_array_t*) l2));
		vader_array_t* _a2_arr = vader_array_reserve(919u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 3675u);
		l3 = (void*) _a2_arr;
		l4 = vader_array_length(((vader_array_t*) l2));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			t1 = vader_array_box_slots(_a3_slotarr->buf)[vader_array_offset(_a3_slotarr) + (size_t) l5];
			l6 = vader_core_wit$alias_free(t1);
			vader_array_push((vader_array_t*) l3, l6);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_wit$WitTuple_t* _a4_obj = (vader_struct_vader_core_wit$WitTuple_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitTuple_t));
		vader_obj_header_init(_a4_obj, 2254u);
		_a4_obj->f_elements = l3;
		t0 = (void*) _a4_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2248u) {
		t0 = l0.payload.obj;
		l6 = vader_core_wit$optional_alias_free(((vader_struct_vader_core_wit$WitResult_t*) t0)->f_ok);
		t0 = l0.payload.obj;
		l7 = vader_core_wit$optional_alias_free(((vader_struct_vader_core_wit$WitResult_t*) t0)->f_error);
		vader_struct_vader_core_wit$WitResult_t* _a5_obj = (vader_struct_vader_core_wit$WitResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitResult_t));
		vader_obj_header_init(_a5_obj, 2248u);
		_a5_obj->f_ok = l6;
		_a5_obj->f_error = l7;
		t0 = (void*) _a5_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2252u) {
		t0 = l0.payload.obj;
		t1 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitStream_t*) t0)->f_element);
		vader_struct_vader_core_wit$WitStream_t* _a6_obj = (vader_struct_vader_core_wit$WitStream_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitStream_t));
		vader_obj_header_init(_a6_obj, 2252u);
		_a6_obj->f_element = t1;
		t0 = (void*) _a6_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2225u) {
		t0 = l0.payload.obj;
		t1 = vader_core_wit$optional_alias_free(((vader_struct_vader_core_wit$WitFuture_t*) t0)->f_value);
		vader_struct_vader_core_wit$WitFuture_t* _a7_obj = (vader_struct_vader_core_wit$WitFuture_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFuture_t));
		vader_obj_header_init(_a7_obj, 2225u);
		_a7_obj->f_value = t1;
		t0 = (void*) _a7_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2228u) {
		l2 = l0.payload.obj;
		t0 = l0.payload.obj;
		l6 = vader_core_wit$alias_free(((vader_struct_vader_core_wit$WitHandle_t*) t0)->f_resource);
		l8 = ((vader_struct_vader_core_wit$WitHandle_t*) l2)->f_is_borrow;
		vader_struct_vader_core_wit$WitHandle_t* _a8_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
		vader_obj_header_init(_a8_obj, 2228u);
		_a8_obj->f_resource = l6;
		_a8_obj->f_is_borrow = l8;
		t0 = (void*) _a8_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2244u) {
		l2 = l0.payload.obj;
		l9 = ((vader_struct_vader_core_wit$WitRecord_t*) l2)->f_name;
		l2 = ((vader_struct_vader_core_wit$WitRecord_t*) l2)->f_owner;
		t0 = l0.payload.obj;
		l3 = vader_core_wit$alias_free_params(((vader_struct_vader_core_wit$WitRecord_t*) t0)->f_fields);
		vader_struct_vader_core_wit$WitRecord_t* _a9_obj = (vader_struct_vader_core_wit$WitRecord_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitRecord_t));
		vader_obj_header_init(_a9_obj, 2244u);
		_a9_obj->f_name = l9;
		_a9_obj->f_owner = l2;
		_a9_obj->f_fields = l3;
		t0 = (void*) _a9_obj;
		l1 = vader_ref_box(t0);
	} else if (l0.tag == 2261u) {
		l2 = l0.payload.obj;
		l9 = ((vader_struct_vader_core_wit$WitVariant_t*) l2)->f_name;
		l2 = ((vader_struct_vader_core_wit$WitVariant_t*) l2)->f_owner;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitVariant_t*) t0)->f_cases;
		t2 = vader_array_length(((vader_array_t*) l3));
		vader_array_t* _a10_arr = vader_array_reserve(643u, (int64_t) t2, VADER_ARRAY_KIND_REF, 2216u);
		l10 = (void*) _a10_arr;
		l4 = vader_array_length(((vader_array_t*) l3));
		l5 = INT64_C(0);
		while ((l5 < l4)) {
			vader_array_t* _a11_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
			t0 = vader_array_ref_load_obj(_a11_slotarr->buf, vader_array_offset(_a11_slotarr) + (size_t) l5);
			l11 = vader_core_wit$case_alias_free(t0);
			vader_array_push_ref((vader_array_t*) l10, l11);
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_wit$WitVariant_t* _a12_obj = (vader_struct_vader_core_wit$WitVariant_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitVariant_t));
		vader_obj_header_init(_a12_obj, 2261u);
		_a12_obj->f_name = l9;
		_a12_obj->f_owner = l2;
		_a12_obj->f_cases = l10;
		t0 = (void*) _a12_obj;
		l1 = vader_ref_box(t0);
	} else {
		if (!((l0.tag == 2218u || l0.tag == 2221u || l0.tag == 2246u || l0.tag == 1126u || l0.tag == 2257u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = l0;
	}
	{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$alias_free_params(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	int64_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	vader_array_t* _a0_arr = vader_array_reserve(653u, (int64_t) t0, VADER_ARRAY_KIND_REF, 2241u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		l5 = __lambda_vader_core_wit_0(t1);
		vader_array_push_ref((vader_array_t*) l2, l5);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$argument(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l1, &l2, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$optional_argument(l0);
	l2 = l1;
	if (l1.tag == 0u) {
		t0 = vader_core_wit$fail_here(l0, 2848u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_wit$at_end(void* l0) {
	int64_t l1, l2;
	vader_string_t t0;
	l1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
	l2 = (int64_t) vader_string_byte_len(t0);
	return (l1 >= l2);
}

static bool vader_core_wit$at_gate(void* l0) {
	int64_t l1;
	vader_string_t l2;
	bool l3;
	int64_t t0;
	t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	l1 = vader_chk_add(i64, t0, INT64_C(1));
	l2 = vader_core_wit$word_at(l0, l1);
	if (l2 == 3688u) {
		l3 = true;
	} else {
		l3 = l2 == 4049u;
	}
	if (l3) {
		l3 = true;
	} else {
		l3 = l2 == 2740u;
	}
	if (l3) {
		return true;
	}
	return false;
}

static bool vader_core_wit$at_keyword(void* l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = vader_core_wit$word_here(l0);
	return t0 == l1;
}

static bool vader_core_wit$at_type_keyword(void* l0) {
	vader_string_t l1;
	bool l2;
	l1 = vader_core_wit$word_here(l0);
	if (l1 == 3958u) {
		l2 = true;
	} else {
		l2 = l1 == 3601u;
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == 4254u;
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == 2810u;
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == 2964u;
	}
	if (l2) {
		l2 = true;
	} else {
		l2 = l1 == 3629u;
	}
	if (l2) {
		return true;
	}
	return false;
}

static bool vader_core_wit$at_version_byte(void* l0) {
	uint8_t l1;
	uint8_t t0;
	bool t1;
	l1 = vader_core_wit$peek(l0);
	if (l1 == INT32_C(46)) {
		t0 = vader_core_wit$peek_at(l0, INT64_C(1));
		t1 = vader_core_wit$is_word_byte(t0);
		return t1;
	}
	t1 = vader_core_wit$is_word_byte(l1);
	if (t1) {
		return true;
	}
	return l1 == INT32_C(43);
}

static void* vader_core_wit$bare_cases(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 1u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_cases;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t0 = __lambda_vader_core_wit_6(l5);
		if (t0) {
			l6 = __lambda_vader_core_wit_7(l5);
			vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l6));
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$borrow_expr(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$resource_argument(l0, l1, 2475u);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2220u)) {
		{ vader_box_t __vret = vader_ref_box(l3); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitBorrowExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitBorrowExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitBorrowExpr_t));
	vader_obj_header_init(_a0_obj, 2215u);
	_a0_obj->f_resource = l2;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$case_alias_free(void* l0) {
	vader_string_t l1 = 0;
	vader_box_t l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l2, &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_name;
	l2 = vader_core_wit$optional_alias_free(((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type);
	vader_struct_vader_core_wit$WitCase_t* _a0_obj = (vader_struct_vader_core_wit$WitCase_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitCase_t));
	vader_obj_header_init(_a0_obj, 2216u);
	_a0_obj->f_name = l1;
	_a0_obj->f_type = l2;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$case_struct_name(vader_string_t l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l1, &l0, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_wit$WitCase_t*) l1)->f_name;
	l2 = vader_core_wit$pascal_name(t0);
	t0 = concat_2(l0, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$case_text(void* l0) {
	vader_box_t l1 = vader_box_null();
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 3u };
	void* gc_roots[5] = { &l1, &l0, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_type;
	if (l1.tag == 0u) {
		t0 = ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitCase_t*) l0)->f_name;
	l3 = vader_core_wit$wit_type_text(l1);
	t0 = concat_3(l2, 640u, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$declaration(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l5 = 0;
	vader_box_t l3 = vader_box_null(), l6 = vader_box_null(), l7 = vader_box_null();
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 3u };
	void* gc_roots[10] = { &l3, &l6, &l7, &l0, &l1, &l4, &t1, &l2, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$wit_type_name(l1);
	l2 = vader_core_wit$pascal_name(t0);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2244u)) {
		l4 = l1;
		l3 = vader_core_wit$record_declaration(l0, l2, l4);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2261u)) {
		l4 = l1;
		l3 = vader_core_wit$variant_declaration(l0, l2, l4);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2218u)) {
		l4 = ((vader_struct_vader_core_wit$WitEnum_t*) l1)->f_cases;
		t0 = vader_core_wit$enum_declaration(l2, l4);
		l3 = vader_box_string(1153u, t0);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2221u)) {
		l4 = l1;
		t0 = vader_core_wit$flags_declaration(l2, l4);
		l3 = vader_box_string(1153u, t0);
	} else if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2246u)) {
		t0 = concat_3(2877u, l2, 102u);
		l3 = vader_box_string(1153u, t0);
	} else {
		if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2213u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l6 = ((vader_struct_vader_core_wit$WitAlias_t*) l1)->f_target;
		l6 = vader_core_wit$type_text(l0, l6);
		l7 = l6;
		if (l6.tag == 2209u) {
			t1 = l7.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = l6.payload.s;
		t0 = concat_5(727u, l2, 89u, l5, 2u);
		l3 = vader_box_string(1153u, t0);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$declared_tag(vader_box_t l0) {
	vader_box_t l1 = vader_box_null();
	void* l2 = NULL;
	vader_string_t l3 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u, .natoms = 2u };
	void* gc_roots[6] = { &l0, &l1, &l2, &t0, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2213u) {
		t0 = l0.payload.obj;
		l1 = vader_core_wit$declared_tag(((vader_struct_vader_core_wit$WitAlias_t*) t0)->f_target);
		{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 2218u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitEnum_t*) t0)->f_owner;
		if (l2 == NULL) {
			{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
		}
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitEnum_t*) t0)->f_name;
		t1 = vader_core_wit$struct_tag(l2, l3);
		l1 = vader_box_string(1153u, t1);
	} else if (l0.tag == 2244u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitRecord_t*) t0)->f_owner;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitRecord_t*) t0)->f_name;
		t1 = vader_core_wit$struct_tag(l2, l3);
		l1 = vader_box_string(1153u, t1);
	} else if (l0.tag == 2261u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitVariant_t*) t0)->f_owner;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitVariant_t*) t0)->f_name;
		t1 = vader_core_wit$struct_tag(l2, l3);
		l1 = vader_box_string(1153u, t1);
	} else if (l0.tag == 2221u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitFlags_t*) t0)->f_owner;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitFlags_t*) t0)->f_name;
		t1 = vader_core_wit$struct_tag(l2, l3);
		l1 = vader_box_string(1153u, t1);
	} else if (l0.tag == 2246u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitResource_t*) t0)->f_owner;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitResource_t*) t0)->f_name;
		t1 = vader_core_wit$struct_tag(l2, l3);
		l1 = vader_box_string(1153u, t1);
	} else {
		if (!((l0.tag == 2225u || l0.tag == 2228u || l0.tag == 2231u || l0.tag == 2236u || l0.tag == 2248u || l0.tag == 1126u || l0.tag == 2252u || l0.tag == 2254u || l0.tag == 2257u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = vader_box_obj(0u, NULL);
	}
	{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$declared_type(void* l0, void* l1, void* l2) {
	vader_string_t l3 = 0;
	vader_string_t l19 = 0;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l18 = NULL;
	vader_box_t l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l16 = vader_box_null(), l17 = vader_box_null();
	int64_t l13, l14;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 12u, .natoms = 3u };
	void* gc_roots[20] = {
		&l8, &l9, &l10, &l16, &l17, &l0, &l1, &l2, &l4, &l5, &l6, &l7, &l11, &l12, &l15, &l18, &t0,
		&l3, &l19, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l2)->f_name;
	l4 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_owner;
	l5 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l2)->f_definition;
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2214u)) {
		l8 = ((vader_struct_vader_core_wit$WitAliasDef_t*) l6)->f_target;
		l9 = vader_core_wit$type_of(l0, l1, l8);
		l10 = l9;
		if (l9.tag == 2220u) {
			t0 = l10.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l9;
		vader_struct_vader_core_wit$WitAlias_t* _a0_obj = (vader_struct_vader_core_wit$WitAlias_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitAlias_t));
		vader_obj_header_init(_a0_obj, 2213u);
		_a0_obj->f_name = l3;
		_a0_obj->f_owner = l4;
		_a0_obj->f_target = l8;
		l7 = (void*) _a0_obj;
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2245u)) {
		vader_array_t* _a1_arr = vader_array_new(653u, 0u, VADER_ARRAY_KIND_REF, 2241u);
		l11 = (void*) _a1_arr;
		l12 = ((vader_struct_vader_core_wit$WitRecordDef_t*) l6)->f_fields;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a2_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l14)
			l15 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l14);
			l9 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l15)->f_type;
			if (l9.tag == 0u) {
				t0 = vader_core_wit$wit_error(((vader_struct_vader_core_wit$WitMemberDecl_t*) l15)->f_span, 2167u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l9;
			l16 = vader_core_wit$type_of(l0, l1, l8);
			l17 = l16;
			if (l16.tag == 2220u) {
				t0 = l17.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l16;
			t1 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l15)->f_name;
			vader_struct_vader_core_wit$WitParam_t* _a3_obj = (vader_struct_vader_core_wit$WitParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParam_t));
			vader_obj_header_init(_a3_obj, 2241u);
			_a3_obj->f_name = t1;
			_a3_obj->f_type = l10;
			l18 = (void*) _a3_obj;
			vader_array_push_ref((vader_array_t*) l11, l18);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_wit$WitRecord_t* _a4_obj = (vader_struct_vader_core_wit$WitRecord_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitRecord_t));
		vader_obj_header_init(_a4_obj, 2244u);
		_a4_obj->f_name = l3;
		_a4_obj->f_owner = l4;
		_a4_obj->f_fields = l11;
		l7 = (void*) _a4_obj;
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2262u)) {
		vader_array_t* _a5_arr = vader_array_new(643u, 0u, VADER_ARRAY_KIND_REF, 2216u);
		l11 = (void*) _a5_arr;
		l12 = ((vader_struct_vader_core_wit$WitVariantDef_t*) l6)->f_cases;
		l13 = vader_array_length(((vader_array_t*) l12));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l12);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l14)
			l15 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l14);
			l9 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l15)->f_type;
			l10 = vader_core_wit$optional_type_of(l0, l1, l9);
			l16 = l10;
			if (l10.tag == 2220u) {
				t0 = l16.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l10;
			t1 = ((vader_struct_vader_core_wit$WitMemberDecl_t*) l15)->f_name;
			vader_struct_vader_core_wit$WitCase_t* _a7_obj = (vader_struct_vader_core_wit$WitCase_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitCase_t));
			vader_obj_header_init(_a7_obj, 2216u);
			_a7_obj->f_name = t1;
			_a7_obj->f_type = l8;
			l18 = (void*) _a7_obj;
			vader_array_push_ref((vader_array_t*) l11, l18);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_wit$WitVariant_t* _a8_obj = (vader_struct_vader_core_wit$WitVariant_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitVariant_t));
		vader_obj_header_init(_a8_obj, 2261u);
		_a8_obj->f_name = l3;
		_a8_obj->f_owner = l4;
		_a8_obj->f_cases = l11;
		l7 = (void*) _a8_obj;
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2219u)) {
		l11 = ((vader_struct_vader_core_wit$WitEnumDef_t*) l6)->f_cases;
		t2 = vader_array_length(((vader_array_t*) l11));
		vader_array_t* _a9_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
		l12 = (void*) _a9_arr;
		l13 = vader_array_length(((vader_array_t*) l11));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a10_slotarr = ((vader_array_t*) l11);
			VADER_ARRAY_RESOLVE_BUF(_a10_slotarr)
			t0 = vader_array_ref_load_obj(_a10_slotarr->buf, vader_array_offset(_a10_slotarr) + (size_t) l14);
			l19 = __lambda_vader_core_wit_20(t0);
			vader_array_push_scalar((vader_array_t*) l12, vader_box_string(1153u, l19));
			l14 = (l14 + INT64_C(1));
		}
		vader_struct_vader_core_wit$WitEnum_t* _a11_obj = (vader_struct_vader_core_wit$WitEnum_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitEnum_t));
		vader_obj_header_init(_a11_obj, 2218u);
		_a11_obj->f_name = l3;
		_a11_obj->f_cases = l12;
		_a11_obj->f_owner = l4;
		l7 = (void*) _a11_obj;
	} else if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2222u)) {
		l6 = ((vader_struct_vader_core_wit$WitFlagsDef_t*) l6)->f_flags;
		t2 = vader_array_length(((vader_array_t*) l6));
		vader_array_t* _a12_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
		l11 = (void*) _a12_arr;
		l13 = vader_array_length(((vader_array_t*) l6));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a13_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			t0 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l14);
			l19 = __lambda_vader_core_wit_19(t0);
			vader_array_push_scalar((vader_array_t*) l11, vader_box_string(1153u, l19));
			l14 = (l14 + INT64_C(1));
		}
		vader_struct_vader_core_wit$WitFlags_t* _a14_obj = (vader_struct_vader_core_wit$WitFlags_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFlags_t));
		vader_obj_header_init(_a14_obj, 2221u);
		_a14_obj->f_name = l3;
		_a14_obj->f_owner = l4;
		_a14_obj->f_flags = l11;
		l7 = (void*) _a14_obj;
	} else {
		if (!((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2247u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_struct_vader_core_wit$WitResource_t* _a15_obj = (vader_struct_vader_core_wit$WitResource_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitResource_t));
		vader_obj_header_init(_a15_obj, 2246u);
		_a15_obj->f_name = l3;
		_a15_obj->f_owner = l4;
		l7 = (void*) _a15_obj;
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$definition(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[8] = { &l2, &l3, &l4, &l0, &l5, &l6, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == 3958u) {
		l2 = vader_core_wit$expect(l0, (uint8_t) 61);
		l3 = l2;
		if (l2.tag == 2220u) {
			t0 = l3.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = vader_core_wit$type_expr(l0);
		l4 = l3;
		if (l3.tag == 2220u) {
			t0 = l4.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = l3;
		l3 = vader_core_wit$expect(l0, (uint8_t) 59);
		l4 = l3;
		if (!(l3.tag == 2220u)) {
			vader_struct_vader_core_wit$WitAliasDef_t* _a0_obj = (vader_struct_vader_core_wit$WitAliasDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitAliasDef_t));
			vader_obj_header_init(_a0_obj, 2214u);
			_a0_obj->f_target = l2;
			t0 = (void*) _a0_obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == 3629u) {
		t0 = vader_core_wit$resource_body(l0);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_core_wit$members(l0, l1);
	l6 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2220u)) {
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == 3601u) {
		vader_struct_vader_core_wit$WitRecordDef_t* _a1_obj = (vader_struct_vader_core_wit$WitRecordDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitRecordDef_t));
		vader_obj_header_init(_a1_obj, 2245u);
		_a1_obj->f_fields = l5;
		l6 = (void*) _a1_obj;
		{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1 == 4254u) {
		vader_struct_vader_core_wit$WitVariantDef_t* _a2_obj = (vader_struct_vader_core_wit$WitVariantDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitVariantDef_t));
		vader_obj_header_init(_a2_obj, 2262u);
		_a2_obj->f_cases = l5;
		l6 = (void*) _a2_obj;
	} else if (l1 == 2810u) {
		vader_struct_vader_core_wit$WitEnumDef_t* _a3_obj = (vader_struct_vader_core_wit$WitEnumDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitEnumDef_t));
		vader_obj_header_init(_a3_obj, 2219u);
		_a3_obj->f_cases = l5;
		l6 = (void*) _a3_obj;
	} else {
		vader_struct_vader_core_wit$WitFlagsDef_t* _a4_obj = (vader_struct_vader_core_wit$WitFlagsDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFlagsDef_t));
		vader_obj_header_init(_a4_obj, 2222u);
		_a4_obj->f_flags = l5;
		l6 = (void*) _a4_obj;
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$dependency_named(void* l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 5u, .natoms = 1u };
	void* gc_roots[7] = { &t0, &l0, &l1, &l3, &l4, &l5, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$wit_package_text(l1);
	l3 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$Resolution_t*) l0)->f_dependencies, l2);
	if (!(l3 == NULL)) {
		{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = ((vader_struct_vader_core_wit$Resolution_t*) l0)->f_dependency;
	vader_fn_t* _a0_fnobj = (vader_fn_t*) l4;
	t0 = ((vader_fn_erased_sig_1_t) _a0_fnobj->code)(_a0_fnobj->env, vader_ref_box(l1));
	l4 = t0.payload.obj;
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2220u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_core_wit$Resolution_t*) l0)->f_dependencies, l2, l3);
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$drop_of(void* l0) {
	vader_string_t l1 = 0;
	void* l2 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l2, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$resource_drop_name(l0);
	vader_struct_vader_core_wit$WitHandle_t* _a0_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
	vader_obj_header_init(_a0_obj, 2228u);
	_a0_obj->f_resource = vader_ref_box(l0);
	_a0_obj->f_is_borrow = false;
	l2 = (void*) _a0_obj;
	vader_struct_vader_core_wit$WitParam_t* _a1_obj = (vader_struct_vader_core_wit$WitParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParam_t));
	vader_obj_header_init(_a1_obj, 2241u);
	_a1_obj->f_name = 3668u;
	_a1_obj->f_type = vader_ref_box(l2);
	t0 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(653u, 1u, VADER_ARRAY_KIND_REF, 2241u);
	((void**) _a2_arr->buf->slots)[vader_array_offset(_a2_arr) + 0u] = t0;
	t0 = (void*) _a2_arr;
	vader_struct_vader_core_wit$WitFunction_t* _a3_obj = (vader_struct_vader_core_wit$WitFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFunction_t));
	vader_obj_header_init(_a3_obj, 2223u);
	_a3_obj->f_params = t0;
	_a3_obj->f_result = vader_box_obj(0u, NULL);
	_a3_obj->f_is_async = false;
	l2 = (void*) _a3_obj;
	vader_struct_vader_core_wit$WitNamedFunction_t* _a4_obj = (vader_struct_vader_core_wit$WitNamedFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitNamedFunction_t));
	vader_obj_header_init(_a4_obj, 2235u);
	_a4_obj->f_name = l1;
	_a4_obj->f_member = 2757u;
	_a4_obj->f_kind = (uint8_t) 4;
	_a4_obj->f_resource = l0;
	_a4_obj->f_type = l2;
	t0 = (void*) _a4_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static int64_t vader_core_wit$enum_case_bits(int64_t l0) {
	if ((l0 <= INT64_C(256))) {
		return INT64_C(8);
	}
	if (!((l0 <= INT64_C(65536)))) {
		return INT64_C(32);
	}
	return INT64_C(16);
}

static vader_string_t vader_core_wit$enum_declaration(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5, l8;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 4u };
	void* gc_roots[8] = { &t1, &l1, &l2, &l3, &l0, &l6, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		t2 = t1.payload.s;
		l6 = __lambda_vader_core_wit_15(t2);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l3;
	l6 = l0;
	t0 = vader_array_length(((vader_array_t*) l1));
	l4 = vader_core_wit$enum_case_bits(t0);
	l7 = std_string$join(l2, 0u);
	l5 = (int64_t) vader_string_byte_len(l6);
	l8 = (int64_t) vader_string_byte_len(l7);
	l5 = (l5 + l8);
	l2 = (void*) vader_buffer_new((size_t) (INT64_C(43) + l5));
	l5 = INT64_C(0);
	l5 = std_core$write_string_at(l2, l5, 2877u);
	l5 = std_core$write_string_at(l2, l5, l6);
	l5 = std_core$write_string_at(l2, l5, 94u);
	l5 = std_core$write_int(l2, l5, l4);
	l5 = std_core$write_string_at(l2, l5, 470u);
	l5 = std_core$write_string_at(l2, l5, l7);
	l5 = std_core$write_string_at(l2, l5, 4382u);
	t2 = std_core$finish_buffer(l2, l5);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$enum_error_impl(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 4u };
	void* gc_roots[8] = { &t1, &l1, &l2, &l3, &l0, &l6, &l7, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l1;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		t2 = t1.payload.s;
		l6 = __lambda_vader_core_wit_16(t2);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l2 = l3;
	l6 = concat_3(2u, l0, 204u);
	l7 = std_string$join(l2, 0u);
	l7 = concat_3(45u, l7, 49u);
	t2 = concat_2(l6, l7);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$enum_name_text(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 2u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitEnum_t*) l0)->f_owner;
	if (l1 == NULL) {
		t0 = ((vader_struct_vader_core_wit$WitEnum_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitEnum_t*) l0)->f_name;
	t0 = vader_core_wit$named_text_1(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$enum_tag(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0 == NULL) {
		t0 = concat_2(2811u, l1);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$struct_tag(l0, l1);
	t0 = concat_2(2811u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$enum_text(void* l0, void* l1) {
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitEnum_t*) l1)->f_owner;
	if (l2 == NULL) {
		t0 = ((vader_struct_vader_core_wit$WitEnum_t*) l1)->f_name;
		t1 = vader_core_wit$pascal_name(t0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = ((vader_struct_vader_core_wit$WitEnum_t*) l1)->f_name;
	t0 = vader_core_wit$named_text(l0, l2, l3);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$error_impl(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l1, &l4, &l2, &l3, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$wit_type_name(l1);
	l3 = vader_core_wit$struct_tag(((vader_struct_vader_core_wit$Generation_t*) l0)->f_owner, l2);
	t0 = std_collections$Set$std_core$Contains$contains__string(((vader_struct_vader_core_wit$Generation_t*) l0)->f_errors, l3);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return 0u; }
	}
	l3 = vader_core_wit$pascal_name(l2);
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2218u)) {
		l4 = ((vader_struct_vader_core_wit$WitEnum_t*) l1)->f_cases;
		t1 = vader_core_wit$enum_error_impl(l3, l4);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2261u))) {
		t1 = vader_core_wit$named_error_impl(l3, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l1;
	t1 = vader_core_wit$variant_error_impl(l3, l4);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$error_types(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	void* l13 = NULL;
	int64_t l4, l5, l7, l8, l10, l11, l14, l15;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u };
	void* gc_roots[9] = { &l0, &l1, &l2, &l3, &l6, &l9, &l12, &l13, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l2 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l3 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__bool_t* _a3_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a3_obj, 1633u);
	_a3_obj->f_ekeys = l1;
	_a3_obj->f_evals = l2;
	_a3_obj->f_index = l3;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	t0 = (void*) _a3_obj;
	vader_struct_std_collections$Set__string_t* _a4_obj = (vader_struct_std_collections$Set__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Set__string_t));
	vader_obj_header_init(_a4_obj, 1746u);
	_a4_obj->f_inner = t0;
	l1 = (void*) _a4_obj;
	l2 = ((vader_struct_vader_core_wit$WitPackage_t*) l0)->f_interfaces;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a5_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l5)
		l3 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l5);
		l6 = ((vader_struct_vader_core_wit$WitInterface_t*) l3)->f_types;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l8)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l8);
			vader_core_wit$push_declared_errors(t0, l1);
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l9 = ((vader_struct_vader_core_wit$WitInterface_t*) l3)->f_functions;
		l10 = vader_array_length(((vader_array_t*) l9));
		l11 = INT64_C(0);
		while ((l11 < l10)) {
			vader_array_t* _a7_slotarr = ((vader_array_t*) l9);
			VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l11)
			l12 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l11);
			l13 = ((vader_struct_vader_core_wit$WitFunction_t*) ((vader_struct_vader_core_wit$WitNamedFunction_t*) l12)->f_type)->f_params;
			l14 = vader_array_length(((vader_array_t*) l13));
			l15 = INT64_C(0);
			while ((l15 < l14)) {
				vader_array_t* _a8_slotarr = ((vader_array_t*) l13);
				VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l15)
				t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l15);
				vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitParam_t*) t0)->f_type, l1);
				l15 = (l15 + INT64_C(1));
				VADER_POLL()
			}
			vader_core_wit$push_optional_errors(((vader_struct_vader_core_wit$WitFunction_t*) ((vader_struct_vader_core_wit$WitNamedFunction_t*) l12)->f_type)->f_result, l1);
			l11 = (l11 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$expect(void* l0, uint8_t l1) {
	vader_string_t l2 = 0;
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$skip(l0, l1);
	if (!(t0)) {
		l2 = std_core$char$Display$to_string(((uint32_t) (uint8_t) l1));
		l2 = concat_3(2844u, l2, 1468u);
		t1 = vader_core_wit$fail_here(l0, l2);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1154u, NULL); }
}

static void* vader_core_wit$fail_here(void* l0, vader_string_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	bool t0;
	uint8_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 3u };
	void* gc_roots[6] = { &l0, &l4, &t2, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$at_end(l0);
	if (t0) {
		l2 = 3872u;
	} else {
		t1 = vader_core_wit$peek(l0);
		l3 = std_core$char$Display$to_string(((uint32_t) (uint8_t) t1));
		l2 = concat_3(1468u, l3, 1468u);
	}
	l4 = vader_core_wit$span(l0);
	l2 = concat_3(l1, 516u, l2);
	t2 = vader_core_wit$wit_error(l4, l2);
	{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$flags_declaration(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	int64_t t0;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[7] = { &t1, &l1, &l2, &l3, &l0, &l6, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitFlags_t*) l1)->f_flags;
	t0 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t0, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		t1 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		t2 = t1.payload.s;
		l6 = __lambda_vader_core_wit_14(t2);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l6));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = std_string$join(l3, 0u);
	t2 = concat_5(2877u, l0, 101u, l6, 4382u);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$function_decl(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null(), l11 = vader_box_null();
	uint8_t l7;
	bool l8;
	void* l9 = NULL;
	void* l10 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 6u, .natoms = 2u };
	void* gc_roots[11] = { &l5, &l6, &l11, &l0, &l2, &l3, &l9, &l10, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_core_wit$identifier(l0);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5.payload.s;
	l5 = vader_core_wit$expect(l0, (uint8_t) 58);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = (uint8_t) 0;
	t1 = vader_core_wit$at_keyword(l0, 3730u);
	if (t1) {
		vader_core_wit$word(l0);
		l7 = (uint8_t) 2;
	}
	l8 = vader_core_wit$at_keyword(l0, 2430u);
	if (l8) {
		vader_core_wit$word(l0);
	}
	t1 = vader_core_wit$at_keyword(l0, 3000u);
	if (!(t1)) {
		t0 = vader_core_wit$fail_here(l0, 2850u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_core_wit$word(l0);
	l9 = vader_core_wit$params(l0);
	l10 = l9;
	if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2220u)) {
		{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitFunctionDecl_t* _a0_obj = (vader_struct_vader_core_wit$WitFunctionDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFunctionDecl_t));
	vader_obj_header_init(_a0_obj, 2224u);
	_a0_obj->f_name = l4;
	_a0_obj->f_kind = l7;
	_a0_obj->f_is_async = l8;
	_a0_obj->f_params = l9;
	_a0_obj->f_result = vader_box_obj(0u, NULL);
	_a0_obj->f_doc = l1;
	_a0_obj->f_gate = l2;
	_a0_obj->f_span = l3;
	l9 = (void*) _a0_obj;
	t1 = vader_core_wit$skip_arrow(l0);
	if (t1) {
		l6 = vader_core_wit$type_expr(l0);
		l11 = l6;
		if (l6.tag == 2220u) {
			t0 = l11.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l5 = l6;
		VADER_SATB_BOX((vader_struct_vader_core_wit$WitFunctionDecl_t*) l9, ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l9)->f_result);
		((vader_struct_vader_core_wit$WitFunctionDecl_t*) l9)->f_result = l5;
		VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitFunctionDecl_t*) l9);
	}
	l5 = vader_core_wit$expect(l0, (uint8_t) 59);
	l6 = l5;
	if (!(l5.tag == 2220u)) {
		{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l6.payload.obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$function_declaration(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l7 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	int64_t l10, l11;
	bool l12;
	vader_string_t t0 = 0;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[12] = { &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$parameters_text(l0, l1);
	l3 = l2;
	if ((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2209u)) {
		t0 = vader_core_wit$left_out(l1, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_wit$returned(l0, l1);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2209u)) {
		t0 = vader_core_wit$left_out(l1, l5);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4;
	l6 = ((vader_struct_vader_core_wit$Returned_t*) l3)->f_wrapper;
	l7 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l1)->f_name;
	l6 = concat_4(l6, 739u, l7, 364u);
	l7 = vader_core_wit$vader_function_name(l1);
	l7 = concat_3(2877u, l7, 96u);
	l8 = ((vader_struct_vader_core_wit$Returned_t*) l3)->f_text;
	l8 = concat_2(453u, l8);
	l9 = std_string$join(l2, 499u);
	l10 = (int64_t) vader_string_byte_len(l7);
	l11 = (int64_t) vader_string_byte_len(l9);
	l10 = vader_chk_add(i64, l10, l11);
	l11 = (int64_t) vader_string_byte_len(l8);
	t1 = vader_chk_add(i64, l10, l11);
	if ((t1 <= INT64_C(100))) {
		l12 = true;
	} else {
		t1 = vader_array_length(((vader_array_t*) l2));
		l12 = t1 == INT64_C(0);
	}
	if (l12) {
		t0 = concat_5(l6, l7, l9, l8, 2u);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_array_length(((vader_array_t*) l2));
	vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	l10 = vader_array_length(((vader_array_t*) l2));
	l11 = INT64_C(0);
	while ((l11 < l10)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l11)
		t2 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l11];
		t0 = t2.payload.s;
		l9 = __lambda_vader_core_wit_10(t0);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l9));
		l11 = (l11 + INT64_C(1));
		VADER_POLL()
	}
	l9 = std_string$join(l3, 0u);
	t0 = concat_6(l6, l7, 2u, l9, l8, 2u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$function_name(void* l0, void* l1) {
	uint8_t l2;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l1, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1 == NULL) {
		t0 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_kind;
	if (l2 == INT32_C(1)) {
		l3 = ((vader_struct_vader_core_wit$WitResource_t*) l1)->f_name;
		l4 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_name;
		l3 = concat_4(1376u, l3, 558u, l4);
		{ vader_string_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(2)) {
		l4 = ((vader_struct_vader_core_wit$WitResource_t*) l1)->f_name;
		l5 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_name;
		l3 = concat_4(1378u, l4, 558u, l5);
	} else if (l2 == INT32_C(3)) {
		l4 = ((vader_struct_vader_core_wit$WitResource_t*) l1)->f_name;
		l3 = concat_2(1375u, l4);
	} else if (l2 == INT32_C(4)) {
		l3 = vader_core_wit$resource_drop_name(l1);
	} else {
		if (!(l2 == INT32_C(0))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l0)->f_name;
	}
	{ vader_string_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$function_of(void* l0, void* l1, void* l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l8 = NULL;
	void* l13 = NULL;
	int64_t l6, l7;
	vader_box_t l9 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null();
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	uint8_t l16;
	bool l17;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 9u, .natoms = 3u };
	void* gc_roots[16] = {
		&l9, &l10, &l11, &l12, &l0, &l1, &l2, &l3, &l4, &l5, &l8, &l13, &t0, &l14, &l15, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(653u, 0u, VADER_ARRAY_KIND_REF, 2241u);
	l4 = (void*) _a0_arr;
	if (((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_kind == INT32_C(1)) {
		if (!(l3 == NULL)) {
			vader_struct_vader_core_wit$WitHandle_t* _a1_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
			vader_obj_header_init(_a1_obj, 2228u);
			_a1_obj->f_resource = vader_ref_box(l3);
			_a1_obj->f_is_borrow = true;
			l5 = (void*) _a1_obj;
			vader_struct_vader_core_wit$WitParam_t* _a2_obj = (vader_struct_vader_core_wit$WitParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParam_t));
			vader_obj_header_init(_a2_obj, 2241u);
			_a2_obj->f_name = 3668u;
			_a2_obj->f_type = vader_ref_box(l5);
			l5 = (void*) _a2_obj;
			vader_array_push_ref((vader_array_t*) l4, l5);
		}
	}
	l5 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_params;
	l6 = vader_array_length(((vader_array_t*) l5));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l7)
		l8 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l7);
		l10 = ((vader_struct_vader_core_wit$WitParamDecl_t*) l8)->f_type;
		l11 = vader_core_wit$type_of(l0, l1, l10);
		l12 = l11;
		if (l11.tag == 2220u) {
			t0 = l12.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = l11;
		t1 = ((vader_struct_vader_core_wit$WitParamDecl_t*) l8)->f_name;
		vader_struct_vader_core_wit$WitParam_t* _a4_obj = (vader_struct_vader_core_wit$WitParam_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParam_t));
		vader_obj_header_init(_a4_obj, 2241u);
		_a4_obj->f_name = t1;
		_a4_obj->f_type = l9;
		l13 = (void*) _a4_obj;
		vader_array_push_ref((vader_array_t*) l4, l13);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	l9 = vader_box_obj(0u, NULL);
	l10 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_result;
	if (l10.tag == 0u) {
		if (((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_kind == INT32_C(3)) {
			if (!(l3 == NULL)) {
				vader_struct_vader_core_wit$WitHandle_t* _a5_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
				vader_obj_header_init(_a5_obj, 2228u);
				_a5_obj->f_resource = vader_ref_box(l3);
				_a5_obj->f_is_borrow = false;
				t0 = (void*) _a5_obj;
				l9 = vader_ref_box(t0);
			}
		}
	} else {
		l10 = vader_core_wit$type_of(l0, l1, l10);
		l11 = l10;
		if (l10.tag == 2220u) {
			t0 = l11.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = l10;
	}
	l14 = vader_core_wit$function_name(l2, l3);
	l15 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_name;
	l16 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_kind;
	l17 = ((vader_struct_vader_core_wit$WitFunctionDecl_t*) l2)->f_is_async;
	vader_struct_vader_core_wit$WitFunction_t* _a6_obj = (vader_struct_vader_core_wit$WitFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFunction_t));
	vader_obj_header_init(_a6_obj, 2223u);
	_a6_obj->f_params = l4;
	_a6_obj->f_result = l9;
	_a6_obj->f_is_async = l17;
	l4 = (void*) _a6_obj;
	vader_struct_vader_core_wit$WitNamedFunction_t* _a7_obj = (vader_struct_vader_core_wit$WitNamedFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitNamedFunction_t));
	vader_obj_header_init(_a7_obj, 2235u);
	_a7_obj->f_name = l14;
	_a7_obj->f_member = l15;
	_a7_obj->f_kind = l16;
	_a7_obj->f_resource = l3;
	_a7_obj->f_type = l4;
	t0 = (void*) _a7_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$function_words(void* l0) {
	void* l1 = NULL;
	uint8_t l2;
	vader_string_t l3 = 0;
	vader_string_t l5 = 0;
	bool l4;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l1, &l3, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_resource;
	if (l1 == NULL) {
		t0 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_name;
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_kind;
	if (l2 == INT32_C(1)) {
		l4 = true;
	} else {
		l4 = l2 == INT32_C(2);
	}
	if (l4) {
		l4 = true;
	} else {
		l4 = l2 == INT32_C(4);
	}
	if (l4) {
		l3 = ((vader_struct_vader_core_wit$WitResource_t*) l1)->f_name;
		l5 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_member;
		l3 = concat_3(l3, 545u, l5);
		{ vader_string_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == INT32_C(3)) {
		l5 = ((vader_struct_vader_core_wit$WitResource_t*) l1)->f_name;
		l3 = concat_2(3429u, l5);
	} else {
		if (!(l2 == INT32_C(0))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_name;
	}
	{ vader_string_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$future_expr(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l1, &l2, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$optional_argument(l0);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitFutureExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitFutureExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFutureExpr_t));
	vader_obj_header_init(_a0_obj, 2226u);
	_a0_obj->f_value = l1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$future_value_text(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l2, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitFuture_t*) l1)->f_value;
	if (l2.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return vader_box_string(1153u, 4273u); }
	}
	t0 = vader_core_wit$type_text(l0, l2);
	{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$gate(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	vader_string_t l11 = 0;
	vader_string_t l16 = 0;
	vader_string_t l17 = 0;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null(), l7 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l12 = vader_box_null(), l13 = vader_box_null(), l14 = vader_box_null(), l15 = vader_box_null();
	uint8_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 10u, .nraw = 4u, .natoms = 5u };
	void* gc_roots[19] = {
		&l4, &l5, &l7, &l8, &l9, &l10, &l12, &l13, &l14, &l15, &l0, &l1, &l2, &t1, &l3, &l6, &l11,
		&l16, &l17,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_wit$WitGate_t* _a0_obj = (vader_struct_vader_core_wit$WitGate_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitGate_t));
	vader_obj_header_init(_a0_obj, 2227u);
	_a0_obj->f_since = 0u;
	_a0_obj->f_unstable = 0u;
	_a0_obj->f_deprecated = 0u;
	l1 = (void*) _a0_obj;
	for (;;) {
		t0 = vader_core_wit$peek(l0);
		if (t0 == INT32_C(64)) {
			l2 = vader_core_wit$span(l0);
			vader_core_wit$advance(l0);
			l3 = vader_core_wit$word(l0);
			l4 = vader_core_wit$expect(l0, (uint8_t) 40);
			l5 = l4;
			if (l4.tag == 2220u) {
				t1 = l5.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = vader_core_wit$identifier(l0);
			l8 = l7;
			if (l7.tag == 2220u) {
				t1 = l8.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l6 = l7.payload.s;
			l9 = vader_core_wit$expect(l0, (uint8_t) 61);
			l10 = l9;
			if (l9.tag == 2220u) {
				t1 = l10.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l12 = vader_core_wit$version(l0);
			l13 = l12;
			if (l12.tag == 2220u) {
				t1 = l13.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l11 = l12.payload.s;
			l14 = vader_core_wit$expect(l0, (uint8_t) 41);
			l15 = l14;
			if (l14.tag == 2220u) {
				t1 = l15.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			if (l6 != 4267u) {
				if (l6 != 2923u) {
					l16 = concat_3(4032u, l6, 1468u);
					t1 = vader_core_wit$wit_error(l2, l16);
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			if (l3 == 3688u) {
				VADER_SATB_ATOM((vader_struct_vader_core_wit$WitGate_t*) l1, ((vader_struct_vader_core_wit$WitGate_t*) l1)->f_since);
				((vader_struct_vader_core_wit$WitGate_t*) l1)->f_since = l11;
				VADER_POLL()
				continue;
			}
			if (l3 == 4049u) {
				VADER_SATB_ATOM((vader_struct_vader_core_wit$WitGate_t*) l1, ((vader_struct_vader_core_wit$WitGate_t*) l1)->f_unstable);
				((vader_struct_vader_core_wit$WitGate_t*) l1)->f_unstable = l11;
			} else {
				if (!(l3 == 2740u)) {
					l17 = concat_3(4031u, l3, 1468u);
					t1 = vader_core_wit$wit_error(l2, l17);
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
				VADER_SATB_ATOM((vader_struct_vader_core_wit$WitGate_t*) l1, ((vader_struct_vader_core_wit$WitGate_t*) l1)->f_deprecated);
				((vader_struct_vader_core_wit$WitGate_t*) l1)->f_deprecated = l11;
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$grouped(vader_string_t l0) {
	bool t0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .natoms = 2u };
	void* gc_roots[2] = { &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_core$string$Contains$contains(l0, 348u);
	if (t0) {
		t1 = concat_3(429u, l0, 449u);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_string_t __vret = l0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$handle_keyword(void* l0) {
	bool t0;
	t0 = ((vader_struct_vader_core_wit$WitHandle_t*) l0)->f_is_borrow;
	if (t0) {
		return 2475u;
	}
	return 3532u;
}

bool vader_core_wit$has_bare_cases(void* l0) {
	void* l1;
	int64_t l2, l3;
	void* t0;
	bool t1;
	l1 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_cases;
	l2 = vader_array_length(((vader_array_t*) l1));
	l3 = INT64_C(0);
	while ((l3 < l2)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l3);
		t1 = __lambda_vader_core_wit_3(t0);
		if (t1) {
			return true;
		}
		l3 = (l3 + INT64_C(1));
	}
	return false;
}

static vader_string_t vader_core_wit$held_text(vader_box_t l0) {
	void* l1 = NULL;
	int64_t l2, l3;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2213u) {
		t0 = l0.payload.obj;
		t1 = vader_core_wit$held_text(((vader_struct_vader_core_wit$WitAlias_t*) t0)->f_target);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 2218u) {
		l1 = (void*) vader_buffer_new((size_t) INT64_C(21));
		l2 = INT64_C(0);
		l2 = std_core$write_string_at(l1, l2, 3986u);
		t0 = l0.payload.obj;
		t2 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_wit$WitEnum_t*) t0)->f_cases));
		l3 = vader_core_wit$enum_case_bits(t2);
		l2 = std_core$write_int(l1, l2, l3);
		t1 = std_core$finish_buffer(l1, l2);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_wit$tag_text(l0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$identifier(void* l0) {
	vader_string_t l1 = 0;
	bool l2;
	int64_t l3;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$word_here(l0);
	if (l1 == 0u) {
		l2 = true;
	} else {
		l2 = l1 == 403u;
	}
	if (l2) {
		t0 = vader_core_wit$fail_here(l0, 2858u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_core_wit$word(l0);
	t1 = std_string$starts_with(l1, 403u);
	if (!(t1)) {
		{ vader_box_t __vret = vader_box_string(1153u, l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = (int64_t) vader_string_byte_len(l1);
	{ vader_box_t __vret = vader_box_string(1153u, vader_string_byte_slice(l1, INT64_C(1), l3)); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$interface_alias(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_wit$WitPackageName_t*) ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_package)->f_name;
	l1 = vader_core_wit$pascal_name(t0);
	t0 = ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_interface;
	l2 = vader_core_wit$pascal_name(t0);
	t0 = concat_2(l1, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$interface_body(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null();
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
	void* l20 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 18u, .natoms = 2u };
	void* gc_roots[22] = {
		&l5, &l6, &l0, &l2, &l3, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17,
		&l18, &l19, &l20, &t0, &l1, &l4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l5 = vader_core_wit$identifier(l0);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5.payload.s;
	vader_array_t* _a0_arr = vader_array_new(657u, 0u, VADER_ARRAY_KIND_REF, 2258u);
	l7 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(656u, 0u, VADER_ARRAY_KIND_REF, 2256u);
	l8 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(646u, 0u, VADER_ARRAY_KIND_REF, 2224u);
	l9 = (void*) _a2_arr;
	vader_struct_vader_core_wit$WitInterfaceDecl_t* _a3_obj = (vader_struct_vader_core_wit$WitInterfaceDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitInterfaceDecl_t));
	vader_obj_header_init(_a3_obj, 2230u);
	_a3_obj->f_name = l4;
	_a3_obj->f_doc = l1;
	_a3_obj->f_gate = l2;
	_a3_obj->f_span = l3;
	_a3_obj->f_uses = l7;
	_a3_obj->f_types = l8;
	_a3_obj->f_functions = l9;
	l7 = (void*) _a3_obj;
	l5 = vader_core_wit$expect(l0, (uint8_t) 123);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 125);
		if (!(t1)) {
			t1 = vader_core_wit$at_end(l0);
			if (t1) {
				t0 = vader_core_wit$fail_here(l0, 2855u);
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = vader_core_wit$take_doc(l0);
			l9 = vader_core_wit$gate(l0);
			l10 = l9;
			if ((l9 != NULL && ((vader_obj_header_t*) l9)->type_index == 2220u)) {
				{ void* __vret = l10; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l9;
			l11 = vader_core_wit$span(l0);
			t1 = vader_core_wit$at_keyword(l0, 4061u);
			if (t1) {
				vader_core_wit$word(l0);
				l13 = vader_core_wit$use_decl(l0, l8, l11);
				l14 = l13;
				if ((l13 != NULL && ((vader_obj_header_t*) l13)->type_index == 2220u)) {
					{ void* __vret = l14; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l12 = l13;
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l7)->f_uses, l12);
				VADER_POLL()
				continue;
			}
			t1 = vader_core_wit$at_type_keyword(l0);
			if (t1) {
				l16 = vader_core_wit$type_decl(l0, l4, l8, l11);
				l17 = l16;
				if ((l16 != NULL && ((vader_obj_header_t*) l16)->type_index == 2220u)) {
					{ void* __vret = l17; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l15 = l16;
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l7)->f_types, l15);
			} else {
				l19 = vader_core_wit$function_decl(l0, l4, l8, l11);
				l20 = l19;
				if ((l19 != NULL && ((vader_obj_header_t*) l19)->type_index == 2220u)) {
					{ void* __vret = l20; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l18 = l19;
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l7)->f_functions, l18);
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$interface_constant(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 5u };
	void* gc_roots[7] = { &l0, &l1, &l2, &l3, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_package;
	l2 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_namespace;
	l3 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_name;
	l4 = ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_interface;
	l5 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
	t0 = concat_9(1358u, l2, 640u, l3, 365u, l4, 366u, l5, 367u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$interface_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l16 = NULL;
	void* l17 = NULL;
	void* l18 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	int64_t l5, l6, l13, l14;
	vader_string_t l7 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 16u, .natoms = 1u };
	void* gc_roots[18] = {
		&t0, &l0, &l1, &l2, &l3, &l4, &l8, &l9, &l10, &l11, &l12, &l15, &l16, &l17, &l18, &l19,
		&l20, &l7,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_owner;
	vader_array_t* _a0_arr = vader_array_new(920u, 0u, VADER_ARRAY_KIND_REF, 3679u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(650u, 0u, VADER_ARRAY_KIND_REF, 2235u);
	l4 = (void*) _a1_arr;
	vader_struct_vader_core_wit$WitInterface_t* _a2_obj = (vader_struct_vader_core_wit$WitInterface_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitInterface_t));
	vader_obj_header_init(_a2_obj, 2229u);
	_a2_obj->f_owner = l2;
	_a2_obj->f_types = l3;
	_a2_obj->f_functions = l4;
	l2 = (void*) _a2_obj;
	vader_array_t* _a3_arr = vader_array_new(650u, 0u, VADER_ARRAY_KIND_REF, 2235u);
	l3 = (void*) _a3_arr;
	l4 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_names;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a4_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a4_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a4_slotarr, l6)
		t0 = vader_array_box_slots(_a4_slotarr->buf)[vader_array_offset(_a4_slotarr) + (size_t) l6];
		l7 = t0.payload.s;
		l9 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_decl)->f_span;
		l10 = vader_core_wit$resolve_name(l0, l1, l7, l9);
		l11 = l10;
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2220u)) {
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l10;
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l2)->f_types, l8);
		if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2246u)) {
			l12 = vader_core_wit$resource_methods(l1, l7);
			l13 = vader_array_length(((vader_array_t*) l12));
			l14 = INT64_C(0);
			while ((l14 < l13)) {
				vader_array_t* _a5_slotarr = ((vader_array_t*) l12);
				VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l14)
				l15 = vader_array_ref_load_obj(_a5_slotarr->buf, vader_array_offset(_a5_slotarr) + (size_t) l14);
				l17 = l8;
				l18 = vader_core_wit$function_of(l0, l1, l15, l17);
				l19 = l18;
				if ((l18 != NULL && ((vader_obj_header_t*) l18)->type_index == 2220u)) {
					{ void* __vret = l19; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l16 = l18;
				vader_array_push_ref((vader_array_t*) l3, l16);
				l14 = (l14 + INT64_C(1));
				VADER_POLL()
			}
			l20 = vader_core_wit$drop_of(l8);
			vader_array_push_ref((vader_array_t*) l3, l20);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l4 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_decl)->f_functions;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l6)
		l8 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l6);
		t1 = __lambda_vader_core_wit_13(l8);
		if (t1) {
			l9 = l8;
			l11 = vader_core_wit$function_of(l0, l1, l9, vader_box_obj(0u, NULL).payload.obj);
			l12 = l11;
			if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2220u)) {
				{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l11;
			vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l2)->f_functions, l10);
		}
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_push_all((vader_array_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l2)->f_functions, (vader_array_t*) l3);
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_wit$is_resource(vader_box_t l0) {
	vader_box_t l1;
	void* t0;
	l1 = l0;
	while (l1.tag == 2213u) {
		t0 = l1.payload.obj;
		l1 = ((vader_struct_vader_core_wit$WitAlias_t*) t0)->f_target;
	}
	return l1.tag == 2246u;
}

static bool vader_core_wit$is_stable(void* l0) {
	vader_string_t t0;
	t0 = ((vader_struct_vader_core_wit$WitGate_t*) l0)->f_unstable;
	return t0 == 0u;
}

static bool vader_core_wit$is_word_byte(uint8_t l0) {
	bool l1, l2;
	if ((INT32_C(97) <= l0)) {
		l1 = (l0 <= INT32_C(122));
	} else {
		l1 = false;
	}
	if (l1) {
		l1 = true;
	} else {
		if ((INT32_C(65) <= l0)) {
			l2 = (l0 <= INT32_C(90));
		} else {
			l2 = false;
		}
		l1 = l2;
	}
	if (l1) {
		l1 = true;
	} else {
		l1 = std_ascii$is_digit_byte(l0);
	}
	if (l1) {
		return true;
	}
	return l0 == INT32_C(45);
}

static vader_string_t vader_core_wit$left_out(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_name;
	l3 = vader_core_wit$NoForm$std_core$Error$message(l1);
	t0 = concat_5(614u, l2, 1671u, l3, 559u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$list_expr(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u };
	void* gc_roots[5] = { &l1, &l2, &l3, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_wit$word(l0);
	l1 = vader_core_wit$expect(l0, (uint8_t) 60);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$type_expr(l0);
	l3 = l2;
	if (l2.tag == 2220u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2;
	t1 = vader_core_wit$peek(l0);
	if (t1 == INT32_C(44)) {
		t0 = vader_core_wit$fail_here(l0, 2204u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$expect(l0, (uint8_t) 62);
	l3 = l2;
	if (!(l2.tag == 2220u)) {
		vader_struct_vader_core_wit$WitListExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitListExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitListExpr_t));
		vader_obj_header_init(_a0_obj, 2232u);
		_a0_obj->f_element = l1;
		t0 = (void*) _a0_obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l3.payload.obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$members(void* l0, vader_string_t l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null(), l13 = vader_box_null(), l14 = vader_box_null(), l15 = vader_box_null(), l16 = vader_box_null(), l17 = vader_box_null(), l18 = vader_box_null(), l19 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	void* t0 = NULL;
	bool t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 14u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[22] = {
		&l2, &l3, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &l16, &l17, &l18, &l19, &l0, &l4,
		&l6, &l7, &t0, &l1, &l5, &t2,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$expect(l0, (uint8_t) 123);
	l3 = l2;
	if (l2.tag == 2220u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(649u, 0u, VADER_ARRAY_KIND_REF, 2233u);
	l4 = (void*) _a0_arr;
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 125);
		if (!(t1)) {
			l5 = vader_core_wit$take_doc(l0);
			l6 = vader_core_wit$span(l0);
			l2 = vader_core_wit$identifier(l0);
			l3 = l2;
			if (l2.tag == 2220u) {
				t0 = l3.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			t2 = l2.payload.s;
			vader_struct_vader_core_wit$WitMemberDecl_t* _a1_obj = (vader_struct_vader_core_wit$WitMemberDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitMemberDecl_t));
			vader_obj_header_init(_a1_obj, 2233u);
			_a1_obj->f_name = t2;
			_a1_obj->f_type = vader_box_obj(0u, NULL);
			_a1_obj->f_doc = l5;
			_a1_obj->f_span = l6;
			l7 = (void*) _a1_obj;
			if (l1 == 3601u) {
				l8 = vader_core_wit$expect(l0, (uint8_t) 58);
				l9 = l8;
				if (l8.tag == 2220u) {
					t0 = l9.payload.obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l11 = vader_core_wit$type_expr(l0);
				l12 = l11;
				if (l11.tag == 2220u) {
					t0 = l12.payload.obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l10 = l11;
				VADER_SATB_BOX((vader_struct_vader_core_wit$WitMemberDecl_t*) l7, ((vader_struct_vader_core_wit$WitMemberDecl_t*) l7)->f_type);
				((vader_struct_vader_core_wit$WitMemberDecl_t*) l7)->f_type = l10;
				VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitMemberDecl_t*) l7);
			} else if (l1 == 4254u) {
				t1 = vader_core_wit$skip(l0, (uint8_t) 40);
				if (t1) {
					l14 = vader_core_wit$type_expr(l0);
					l15 = l14;
					if (l14.tag == 2220u) {
						t0 = l15.payload.obj;
						{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
					}
					l13 = l14;
					l16 = vader_core_wit$expect(l0, (uint8_t) 41);
					l17 = l16;
					if (l16.tag == 2220u) {
						t0 = l17.payload.obj;
						{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
					}
					VADER_SATB_BOX((vader_struct_vader_core_wit$WitMemberDecl_t*) l7, ((vader_struct_vader_core_wit$WitMemberDecl_t*) l7)->f_type);
					((vader_struct_vader_core_wit$WitMemberDecl_t*) l7)->f_type = l13;
					VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitMemberDecl_t*) l7);
				}
			}
			vader_array_push_ref((vader_array_t*) l4, l7);
			t1 = vader_core_wit$skip(l0, (uint8_t) 44);
			if (t1) {
				VADER_POLL()
				continue;
			}
			l18 = vader_core_wit$expect(l0, (uint8_t) 125);
			l19 = l18;
			if (!(l18.tag == 2220u)) {
				break;
			}
			t0 = l19.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$named_error_impl(vader_string_t l0, vader_string_t l1) {
	vader_string_t t0;
	t0 = concat_5(2u, l0, 205u, l1, 360u);
	return t0;
}

static vader_box_t vader_core_wit$named_expr(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l2, &l3, &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$identifier(l0);
	l3 = l2;
	if (l2.tag == 2220u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l2.payload.s;
	vader_struct_vader_core_wit$WitNameExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitNameExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitNameExpr_t));
	vader_obj_header_init(_a0_obj, 2234u);
	_a0_obj->f_name = t1;
	_a0_obj->f_span = l1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$named_text(void* l0, void* l1, vader_string_t l2) {
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	void* l5 = NULL;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 4u };
	void* gc_roots[7] = { &l0, &l1, &l5, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_wit$wit_owner_text(l1);
	l4 = vader_core_wit$wit_owner_text(((vader_struct_vader_core_wit$Generation_t*) l0)->f_owner);
	if (!(l3 == l4)) {
		l3 = vader_core_wit$interface_alias(l1);
		l5 = ((vader_struct_vader_core_wit$Generation_t*) l0)->f_imports;
		l4 = vader_core_wit$wit_owner_text(l1);
		std_collections$Map$std_core$IndexSet$set_at__string__string(l5, l3, l4);
		l4 = vader_core_wit$pascal_name(l2);
		t0 = concat_3(l3, 558u, l4);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_wit$pascal_name(l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$named_text_1(void* l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$wit_owner_text(l0);
	t1 = concat_3(t0, 558u, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$named_type(void* l0, void* l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 7u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l1, &l3, &l4, &l5, &l7, &t0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_declared, l2);
	if (!(l4 == NULL)) {
		t0 = vader_core_wit$declared_type(l0, l1, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_used, l2);
	if (l5 == NULL) {
		l6 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_decl)->f_name;
		l6 = concat_5(3462u, l2, 1616u, l6, 1468u);
		t0 = vader_core_wit$wit_error(l3, l6);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5;
	l5 = vader_core_wit$used_type(l0, l4);
	l7 = l5;
	if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2220u)) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5;
	l5 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_owner;
	vader_struct_vader_core_wit$WitAlias_t* _a0_obj = (vader_struct_vader_core_wit$WitAlias_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitAlias_t));
	vader_obj_header_init(_a0_obj, 2213u);
	_a0_obj->f_name = l2;
	_a0_obj->f_owner = l5;
	_a0_obj->f_target = vader_ref_box(l4);
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$namespaced_name(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l6 = 0;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	int64_t l5;
	void* t0 = NULL;
	bool t1;
	int64_t t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[8] = { &l3, &l4, &t3, &l0, &l1, &t0, &l2, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	l3 = vader_core_wit$identifier(l0);
	l4 = l3;
	if (l3.tag == 2220u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l3.payload.s;
	vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 58);
		if (t1) {
			l3 = vader_core_wit$identifier(l0);
			l4 = l3;
			if (l3.tag == 2220u) {
				t0 = l4.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l2 = l3.payload.s;
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
			VADER_POLL()
			continue;
		}
		break;
	}
	t2 = vader_array_length(((vader_array_t*) l1));
	if (!((t2 < INT64_C(2)))) {
		t2 = vader_array_length(((vader_array_t*) l1));
		l5 = vader_chk_sub(i64, t2, INT64_C(1));
		vader_array_t* _a1_arr = vader_array_slice((vader_array_t*) l1, (int64_t) INT64_C(0), (int64_t) l5);
		t0 = (void*) _a1_arr;
		l2 = std_string$join(t0, 640u);
		t2 = vader_array_length(((vader_array_t*) l1));
		l5 = vader_chk_sub(i64, t2, INT64_C(1));
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l5)
		t3 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l5];
		l6 = t3.payload.s;
		vader_struct_vader_core_wit$WitPackageName_t* _a3_obj = (vader_struct_vader_core_wit$WitPackageName_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitPackageName_t));
		vader_obj_header_init(_a3_obj, 2240u);
		_a3_obj->f_namespace = l2;
		_a3_obj->f_name = l6;
		_a3_obj->f_version = 0u;
		t0 = (void*) _a3_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_wit$fail_here(l0, 2852u);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$no_form(vader_box_t l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_wit$NoForm_t* _a0_obj = (vader_struct_vader_core_wit$NoForm_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$NoForm_t));
	vader_obj_header_init(_a0_obj, 2209u);
	_a0_obj->f_type = l0;
	_a0_obj->f_what = l1;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$open_scope(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l16 = NULL;
	void* l18 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	int64_t l9, l10, l11, l12;
	vader_string_t l13 = 0;
	vader_string_t l17 = 0;
	vader_string_t l19 = 0;
	vader_box_t l14 = vader_box_null(), l15 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 14u, .natoms = 3u };
	void* gc_roots[19] = {
		&l14, &l15, &l0, &l1, &l2, &l3, &l4, &l5, &l6, &l7, &l8, &l16, &l18, &l20, &l21, &t1, &l13,
		&l17, &l19,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l3 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l4 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a3_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a3_obj, 1628u);
	_a3_obj->f_ekeys = l2;
	_a3_obj->f_evals = l3;
	_a3_obj->f_index = l4;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l2 = (void*) _a3_obj;
	vader_array_t* _a4_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a4_arr;
	vader_array_t* _a5_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l4 = (void*) _a5_arr;
	vader_array_t* _a6_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a6_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a7_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a7_obj, 1628u);
	_a7_obj->f_ekeys = l3;
	_a7_obj->f_evals = l4;
	_a7_obj->f_index = l5;
	_a7_obj->f_mask = INT64_C(0);
	_a7_obj->f_grow_at = INT64_C(0);
	_a7_obj->f_size = INT64_C(0);
	_a7_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a7_obj;
	vader_array_t* _a8_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a9_arr;
	vader_array_t* _a10_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l6 = (void*) _a10_arr;
	vader_array_t* _a11_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l7 = (void*) _a11_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a12_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a12_obj, 1628u);
	_a12_obj->f_ekeys = l5;
	_a12_obj->f_evals = l6;
	_a12_obj->f_index = l7;
	_a12_obj->f_mask = INT64_C(0);
	_a12_obj->f_grow_at = INT64_C(0);
	_a12_obj->f_size = INT64_C(0);
	_a12_obj->f_tombs = INT64_C(0);
	l5 = (void*) _a12_obj;
	vader_array_t* _a13_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a13_arr;
	vader_array_t* _a14_arr = vader_array_new(415u, 0u, VADER_ARRAY_KIND_BOOL, 1151u);
	l7 = (void*) _a14_arr;
	vader_array_t* _a15_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l8 = (void*) _a15_arr;
	vader_struct_std_collections$Map__string__bool_t* _a16_obj = (vader_struct_std_collections$Map__string__bool_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__bool_t));
	vader_obj_header_init(_a16_obj, 1633u);
	_a16_obj->f_ekeys = l6;
	_a16_obj->f_evals = l7;
	_a16_obj->f_index = l8;
	_a16_obj->f_mask = INT64_C(0);
	_a16_obj->f_grow_at = INT64_C(0);
	_a16_obj->f_size = INT64_C(0);
	_a16_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a16_obj;
	vader_struct_vader_core_wit$InterfaceScope_t* _a17_obj = (vader_struct_vader_core_wit$InterfaceScope_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$InterfaceScope_t));
	vader_obj_header_init(_a17_obj, 2208u);
	_a17_obj->f_decl = l0;
	_a17_obj->f_owner = l1;
	_a17_obj->f_declared = l2;
	_a17_obj->f_used = l3;
	_a17_obj->f_names = l4;
	_a17_obj->f_resolved = l5;
	_a17_obj->f_pending = l6;
	l2 = (void*) _a17_obj;
	l3 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l0)->f_uses;
	l9 = vader_array_length(((vader_array_t*) l3));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a18_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a18_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a18_slotarr, l10)
		l4 = vader_array_ref_load_obj(_a18_slotarr->buf, vader_array_offset(_a18_slotarr) + (size_t) l10);
		t0 = __lambda_vader_core_wit_11(l4);
		if (t0) {
			l5 = l4;
			l6 = ((vader_struct_vader_core_wit$WitUseDecl_t*) l5)->f_names;
			l11 = vader_array_length(((vader_array_t*) l6));
			l12 = INT64_C(0);
			while ((l12 < l11)) {
				vader_array_t* _a19_slotarr = ((vader_array_t*) l6);
				VADER_ARRAY_RESOLVE_BUF(_a19_slotarr)
				VADER_ARRAY_CHECK_INDEX(_a19_slotarr, l12)
				l7 = vader_array_ref_load_obj(_a19_slotarr->buf, vader_array_offset(_a19_slotarr) + (size_t) l12);
				l13 = ((vader_struct_vader_core_wit$WitUseName_t*) l7)->f_local;
				l8 = ((vader_struct_vader_core_wit$WitUseName_t*) l7)->f_span;
				l14 = vader_core_wit$take_name(l2, l13, l8);
				l15 = l14;
				if (l14.tag == 2220u) {
					t1 = l15.payload.obj;
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l16 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l2)->f_used;
				l17 = ((vader_struct_vader_core_wit$WitUseName_t*) l7)->f_local;
				l18 = ((vader_struct_vader_core_wit$WitUseDecl_t*) l5)->f_path;
				l19 = ((vader_struct_vader_core_wit$WitUseName_t*) l7)->f_name;
				l20 = ((vader_struct_vader_core_wit$WitUseName_t*) l7)->f_span;
				vader_struct_vader_core_wit$UsedName_t* _a20_obj = (vader_struct_vader_core_wit$UsedName_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$UsedName_t));
				vader_obj_header_init(_a20_obj, 2212u);
				_a20_obj->f_path = l18;
				_a20_obj->f_name = l19;
				_a20_obj->f_span = l20;
				l21 = (void*) _a20_obj;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l16, l17, l21);
				l12 = (l12 + INT64_C(1));
				VADER_POLL()
			}
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	l3 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l0)->f_types;
	l9 = vader_array_length(((vader_array_t*) l3));
	l10 = INT64_C(0);
	while ((l10 < l9)) {
		vader_array_t* _a21_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a21_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a21_slotarr, l10)
		l4 = vader_array_ref_load_obj(_a21_slotarr->buf, vader_array_offset(_a21_slotarr) + (size_t) l10);
		t0 = __lambda_vader_core_wit_12(l4);
		if (t0) {
			l5 = l4;
			l13 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l5)->f_name;
			l6 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l5)->f_span;
			l14 = vader_core_wit$take_name(l2, l13, l6);
			l15 = l14;
			if (l14.tag == 2220u) {
				t1 = l15.payload.obj;
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = ((vader_struct_vader_core_wit$InterfaceScope_t*) l2)->f_declared;
			l17 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l5)->f_name;
			std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l7, l17, l5);
		}
		l10 = (l10 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$option_expr(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l1, &l2, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$argument(l0);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitOptionExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitOptionExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitOptionExpr_t));
	vader_obj_header_init(_a0_obj, 2237u);
	_a0_obj->f_value = l1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$optional_alias_free(vader_box_t l0) {
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 0u)) {
		t0 = vader_core_wit$alias_free(l0);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_core_wit$optional_argument(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null(), l3 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u };
	void* gc_roots[5] = { &l1, &l2, &l3, &l0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_wit$word(l0);
	t0 = vader_core_wit$skip(l0, (uint8_t) 60);
	if (!(t0)) {
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
	}
	l1 = vader_core_wit$type_expr(l0);
	l2 = l1;
	if (l1.tag == 2220u) {
		t1 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$expect(l0, (uint8_t) 62);
	l3 = l2;
	if (!(l2.tag == 2220u)) {
		{ vader_box_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l3.payload.obj;
	{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$optional_tag_text(vader_box_t l0) {
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l0.tag == 0u)) {
		t0 = vader_core_wit$tag_text(l0);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return 4273u; }
}

static vader_box_t vader_core_wit$optional_type_of(void* l0, void* l1, vader_box_t l2) {
	vader_box_t l3 = vader_box_null();
	vader_box_t t0 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 2u };
	void* gc_roots[5] = { &l2, &l3, &t0, &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l2.tag == 0u)) {
		l3 = l2;
		t0 = vader_core_wit$type_of(l0, l1, l3);
		{ vader_box_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(0u, NULL); }
}

static vader_box_t vader_core_wit$own_expr(void* l0, void* l1) {
	void* t0;
	t0 = vader_core_wit$resource_argument(l0, l1, 3532u);
	return vader_ref_box(t0);
}

static void* vader_core_wit$package_decl(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	uint8_t t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u };
	void* gc_roots[6] = { &l3, &l4, &l0, &l1, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_wit$word(l0);
	l1 = vader_core_wit$package_name(l0);
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2220u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_wit$peek(l0);
	if (t0 == INT32_C(123)) {
		t1 = vader_core_wit$fail_here(l0, 2222u);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_core_wit$expect(l0, (uint8_t) 59);
	l4 = l3;
	if (!(l3.tag == 2220u)) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l4.payload.obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$package_name(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null(), l5 = vader_box_null();
	uint8_t t0;
	bool t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[7] = { &l4, &l5, &l0, &l1, &l2, &t2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$namespaced_name(l0);
	l2 = l1;
	if ((l1 != NULL && ((vader_obj_header_t*) l1)->type_index == 2220u)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = vader_core_wit$peek(l0);
	if (t0 == INT32_C(64)) {
		t1 = vader_core_wit$at_gate(l0);
		if (t1) {
			{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_core_wit$advance(l0);
		l4 = vader_core_wit$version(l0);
		l5 = l4;
		if (l4.tag == 2220u) {
			t2 = l5.payload.obj;
			{ void* __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l3 = l4.payload.s;
		VADER_SATB_ATOM((vader_struct_vader_core_wit$WitPackageName_t*) l1, ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version);
		((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version = l3;
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$package_of(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l11 = NULL;
	int64_t l4, l5;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	void* t3 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 10u, .natoms = 6u };
	void* gc_roots[16] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l8, &l11, &t1, &t3, &l9, &l10, &l12, &l13, &l14, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_box_obj(0u, NULL).payload.obj;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_core_wit$WitDocument_t*) l6)->f_package;
		if (l8 == NULL) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l7 = l8;
		if (!(l2 == NULL)) {
			l9 = vader_core_wit$wit_package_text(l2);
			l10 = vader_core_wit$wit_package_text(l7);
			if (l9 != l10) {
				t0 = ((vader_struct_vader_core_wit$WitDocument_t*) l6)->f_file;
				vader_struct_vader_core_wit$WitSpan_t* _a1_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
				vader_obj_header_init(_a1_obj, 2251u);
				_a1_obj->f_file = t0;
				_a1_obj->f_line = INT32_C(1);
				_a1_obj->f_column = INT32_C(1);
				l11 = (void*) _a1_obj;
				l12 = vader_core_wit$wit_package_text(l7);
				l13 = vader_core_wit$wit_package_text(l2);
				l14 = concat_5(3536u, l12, 1618u, l13, 1468u);
				t1 = vader_core_wit$wit_error(l11, l14);
				{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
			}
		}
		l2 = l7;
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	if (!(l2 == NULL)) {
		{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_array_length(((vader_array_t*) l1));
	if ((t2 > INT64_C(0))) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		t1 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) INT32_C(0));
		l9 = ((vader_struct_vader_core_wit$WitSource_t*) t1)->f_path;
	} else {
		l9 = 0u;
	}
	vader_struct_vader_core_wit$WitSpan_t* _a3_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
	vader_obj_header_init(_a3_obj, 2251u);
	_a3_obj->f_file = l9;
	_a3_obj->f_line = INT32_C(1);
	_a3_obj->f_column = INT32_C(1);
	t1 = (void*) _a3_obj;
	t3 = vader_core_wit$wit_error(t1, 3438u);
	{ void* __vret = t3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$parameter_text(void* l0, void* l1, vader_box_t l2) {
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* t0 = NULL;
	void* t1 = NULL;
	vader_box_t t2 = vader_box_null();
	bool t3;
	vader_string_t t4 = 0;
	vader_string_t t5 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[10] = { &l2, &l3, &l4, &t2, &l0, &l1, &t0, &t1, &t4, &t5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2.tag == 2225u) {
		t0 = l2.payload.obj;
		t1 = vader_core_wit$no_form(vader_ref_box(t0), 2190u);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l2.tag == 2252u)) {
		l3 = l2;
		t2 = vader_core_wit$type_text(l0, l3);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t3 = ((vader_struct_vader_core_wit$WitFunction_t*) ((vader_struct_vader_core_wit$WitNamedFunction_t*) l1)->f_type)->f_is_async;
	if (t3) {
		t0 = l2.payload.obj;
		t1 = vader_core_wit$no_form(vader_ref_box(t0), 2247u);
		{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l2.payload.obj;
	l3 = ((vader_struct_vader_core_wit$WitStream_t*) t0)->f_element;
	l3 = vader_core_wit$type_text(l0, l3);
	l4 = l3;
	if (l3.tag == 2209u) {
		t0 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t4 = l3.payload.s;
	t5 = vader_core_wit$grouped(t4);
	t4 = concat_2(t5, 1374u);
	{ vader_box_t __vret = vader_box_string(1153u, t4); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$parameters_text(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	int64_t l4, l5;
	vader_string_t l7 = 0;
	vader_string_t l11 = 0;
	vader_box_t l8 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 6u, .natoms = 4u };
	void* gc_roots[13] = { &l8, &l9, &l10, &l0, &l1, &l2, &l3, &l6, &t0, &l7, &l11, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	l3 = ((vader_struct_vader_core_wit$WitFunction_t*) ((vader_struct_vader_core_wit$WitNamedFunction_t*) l1)->f_type)->f_params;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_core_wit$WitParam_t*) l6)->f_type;
		l9 = vader_core_wit$parameter_text(l0, l1, l8);
		l10 = l9;
		if (l9.tag == 2209u) {
			t0 = l10.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l9.payload.s;
		t1 = ((vader_struct_vader_core_wit$WitParam_t*) l6)->f_name;
		t2 = vader_core_wit$snake_name(t1);
		l11 = concat_3(t2, 641u, l7);
		vader_array_push_scalar((vader_array_t*) l2, vader_box_string(1153u, l11));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$params(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null(), l7 = vader_box_null(), l8 = vader_box_null(), l9 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null();
	void* l3 = NULL;
	void* l10 = NULL;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 9u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[14] = {
		&l1, &l2, &l5, &l6, &l7, &l8, &l9, &l11, &l12, &l0, &l3, &l10, &t0, &l4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$expect(l0, (uint8_t) 40);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(654u, 0u, VADER_ARRAY_KIND_REF, 2242u);
	l3 = (void*) _a0_arr;
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 41);
		if (!(t1)) {
			l1 = vader_core_wit$identifier(l0);
			l2 = l1;
			if (l1.tag == 2220u) {
				t0 = l2.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = l1.payload.s;
			l5 = vader_core_wit$expect(l0, (uint8_t) 58);
			l6 = l5;
			if (l5.tag == 2220u) {
				t0 = l6.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = vader_core_wit$type_expr(l0);
			l9 = l8;
			if (l8.tag == 2220u) {
				t0 = l9.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l7 = l8;
			vader_struct_vader_core_wit$WitParamDecl_t* _a1_obj = (vader_struct_vader_core_wit$WitParamDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParamDecl_t));
			vader_obj_header_init(_a1_obj, 2242u);
			_a1_obj->f_name = l4;
			_a1_obj->f_type = l7;
			l10 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l3, l10);
			t1 = vader_core_wit$skip(l0, (uint8_t) 44);
			if (t1) {
				VADER_POLL()
				continue;
			}
			l11 = vader_core_wit$expect(l0, (uint8_t) 41);
			l12 = l11;
			if (!(l11.tag == 2220u)) {
				break;
			}
			t0 = l12.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$pascal_name(vader_string_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4, l7;
	vader_string_t l5 = 0;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 3u, .natoms = 5u };
	void* gc_roots[9] = { &t1, &l1, &l2, &t0, &l0, &l5, &l6, &l8, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	l2 = std_string$split(l0, 545u);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		t1 = vader_array_box_slots(_a2_slotarr->buf)[vader_array_offset(_a2_slotarr) + (size_t) l4];
		l5 = t1.payload.s;
		if ((int64_t) vader_string_byte_len(l5) == INT64_C(0)) {
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l6 = std_string$to_upper(vader_string_byte_slice(l5, INT64_C(0), INT64_C(1)));
		std_string__builder$append(l1, l6);
		l7 = (int64_t) vader_string_byte_len(l5);
		l8 = std_string$to_lower(vader_string_byte_slice(l5, INT64_C(1), l7));
		std_string__builder$append(l1, l8);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t2 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$payload_cases(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l3, l4;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l5, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_cases;
	vader_array_t* _a0_arr = vader_array_new(643u, 0u, VADER_ARRAY_KIND_REF, 2216u);
	l2 = (void*) _a0_arr;
	l3 = vader_array_length(((vader_array_t*) l1));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l1);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
		t0 = __lambda_vader_core_wit_8(l5);
		if (t0) {
			l6 = l5;
			vader_array_push_ref((vader_array_t*) l2, l6);
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static uint8_t vader_core_wit$peek(void* l0) {
	uint8_t t0;
	t0 = vader_core_wit$peek_at(l0, INT64_C(0));
	return t0;
}

static uint8_t vader_core_wit$peek_at(void* l0, int64_t l1) {
	int64_t l2, l3;
	vader_string_t l4;
	int64_t t0;
	vader_string_t t1;
	t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	l2 = vader_chk_add(i64, t0, l1);
	t1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
	l3 = (int64_t) vader_string_byte_len(t1);
	if (!((l2 >= l3))) {
		l4 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
		t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
		l2 = vader_chk_add(i64, t0, l1);
		return vader_string_byte_at(l4, (size_t) l2);
	}
	return (uint8_t) 0;
}

static uint8_t vader_core_wit$peek_word_end(void* l0) {
	int64_t l1;
	vader_string_t t0;
	uint8_t t1;
	t0 = vader_core_wit$word_here(l0);
	l1 = (int64_t) vader_string_byte_len(t0);
	t1 = vader_core_wit$peek_at(l0, l1);
	return t1;
}

static void* vader_core_wit$present(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	int64_t l3, l4;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l5, &l6, &l0, &l1, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(919u, 0u, VADER_ARRAY_KIND_BOXED, 3675u);
	l1 = (void*) _a0_arr;
	l2 = l0;
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		l5 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l4];
		if (!(l5.tag == 0u)) {
			l6 = l5;
			vader_array_push((vader_array_t*) l1, l6);
		}
		l4 = (l4 + INT64_C(1));
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_wit$push_declared_errors(void* l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u };
	void* gc_roots[4] = { &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2244u)) {
		l2 = ((vader_struct_vader_core_wit$WitRecord_t*) l0)->f_fields;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l4);
			vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitParam_t*) t0)->f_type, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2261u)) {
		l2 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_cases;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l4)
			t0 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l4);
			vader_core_wit$push_optional_errors(((vader_struct_vader_core_wit$WitCase_t*) t0)->f_type, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2213u)) {
		vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitAlias_t*) l0)->f_target, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_wit$push_errors(vader_box_t l0, void* l1) {
	void* l2 = NULL;
	int64_t l3, l4;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null();
	vader_string_t l7 = 0;
	void* t0 = NULL;
	vader_box_t t1 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[8] = { &l0, &l5, &l6, &t1, &l1, &l2, &t0, &l7 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2231u) {
		t0 = l0.payload.obj;
		vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitList_t*) t0)->f_element, l1);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l0.tag == 2236u) {
		t0 = l0.payload.obj;
		vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitOption_t*) t0)->f_value, l1);
	} else if (l0.tag == 2254u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitTuple_t*) t0)->f_elements;
		l3 = vader_array_length(((vader_array_t*) l2));
		l4 = INT64_C(0);
		while ((l4 < l3)) {
			vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
			VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l4)
			t1 = vader_array_box_slots(_a0_slotarr->buf)[vader_array_offset(_a0_slotarr) + (size_t) l4];
			vader_core_wit$push_errors(t1, l1);
			l4 = (l4 + INT64_C(1));
			VADER_POLL()
		}
	} else if (l0.tag == 2248u) {
		t0 = l0.payload.obj;
		vader_core_wit$push_optional_errors(((vader_struct_vader_core_wit$WitResult_t*) t0)->f_ok, l1);
		t0 = l0.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitResult_t*) t0)->f_error;
		if (l5.tag == 0u) {
			{ vader_gc_top = gc_frame.prev; return; }
		}
		l6 = vader_core_wit$declared_tag(l5);
		if (!(l6.tag == 0u)) {
			l7 = l6.payload.s;
			std_collections$add__string(l1, l7);
		}
		vader_core_wit$push_errors(l5, l1);
	} else if (l0.tag == 2252u) {
		t0 = l0.payload.obj;
		vader_core_wit$push_errors(((vader_struct_vader_core_wit$WitStream_t*) t0)->f_element, l1);
	} else if (l0.tag == 2225u) {
		t0 = l0.payload.obj;
		vader_core_wit$push_optional_errors(((vader_struct_vader_core_wit$WitFuture_t*) t0)->f_value, l1);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_wit$push_optional_errors(vader_box_t l0, void* l1) {
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return; }
	}
	vader_core_wit$push_errors(l0, l1);
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_wit$push_tags(vader_box_t l0, void* l1) {
	vader_string_t l2 = 0;
	void* l3 = NULL;
	void* l4 = NULL;
	int64_t l5, l6;
	vader_box_t l7 = vader_box_null();
	uint8_t t0;
	void* t1 = NULL;
	vader_string_t t2 = 0;
	int64_t t3;
	vader_box_t t4 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[9] = { &l0, &l7, &t4, &l1, &l3, &l4, &t1, &l2, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 1126u) {
		t0 = ((uint8_t) l0.payload.i);
		l2 = vader_core_wit$scalar_text(t0);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l0.tag == 2218u) {
		t1 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitEnum_t*) t1)->f_owner;
		t1 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitEnum_t*) t1)->f_name;
		l2 = vader_core_wit$enum_tag(l3, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2261u) {
		t1 = l0.payload.obj;
		vader_core_wit$push_variant_tags(t1, l1);
	} else if (l0.tag == 2244u) {
		t1 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitRecord_t*) t1)->f_owner;
		t1 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitRecord_t*) t1)->f_name;
		l2 = vader_core_wit$struct_tag(l3, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2221u) {
		t1 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitFlags_t*) t1)->f_owner;
		t1 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitFlags_t*) t1)->f_name;
		l2 = vader_core_wit$struct_tag(l3, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2246u) {
		t1 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitResource_t*) t1)->f_owner;
		t1 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitResource_t*) t1)->f_name;
		l2 = vader_core_wit$struct_tag(l3, l2);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2213u) {
		t1 = l0.payload.obj;
		vader_core_wit$push_tags(((vader_struct_vader_core_wit$WitAlias_t*) t1)->f_target, l1);
	} else if (l0.tag == 2228u) {
		t1 = l0.payload.obj;
		vader_core_wit$push_tags(((vader_struct_vader_core_wit$WitHandle_t*) t1)->f_resource, l1);
	} else if (l0.tag == 2231u) {
		t1 = l0.payload.obj;
		t2 = vader_core_wit$held_text(((vader_struct_vader_core_wit$WitList_t*) t1)->f_element);
		l2 = concat_2(t2, 1374u);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2236u) {
		t1 = l0.payload.obj;
		vader_core_wit$push_tags(((vader_struct_vader_core_wit$WitOption_t*) t1)->f_value, l1);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, 3483u));
	} else if (l0.tag == 2254u) {
		t1 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitTuple_t*) t1)->f_elements;
		t3 = vader_array_length(((vader_array_t*) l3));
		vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t3, VADER_ARRAY_KIND_BOXED, 1153u);
		l4 = (void*) _a0_arr;
		l5 = vader_array_length(((vader_array_t*) l3));
		l6 = INT64_C(0);
		while ((l6 < l5)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
			t4 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l6];
			l2 = vader_core_wit$held_text(t4);
			vader_array_push_scalar((vader_array_t*) l4, vader_box_string(1153u, l2));
			l6 = (l6 + INT64_C(1));
			VADER_POLL()
		}
		l2 = std_string$join(l4, 499u);
		l2 = concat_3(1369u, l2, 1388u);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2248u) {
		t1 = l0.payload.obj;
		l7 = ((vader_struct_vader_core_wit$WitResult_t*) t1)->f_ok;
		if (l7.tag == 0u) {
			vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, 4273u));
		} else {
			vader_core_wit$push_tags(l7, l1);
		}
		t1 = l0.payload.obj;
		l7 = ((vader_struct_vader_core_wit$WitResult_t*) t1)->f_error;
		if (!(l7.tag == 0u)) {
			vader_core_wit$push_tags(l7, l1);
		}
	} else if (l0.tag == 2252u) {
		t1 = l0.payload.obj;
		l2 = vader_core_wit$tag_text(((vader_struct_vader_core_wit$WitStream_t*) t1)->f_element);
		l2 = concat_3(3771u, l2, 715u);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else if (l0.tag == 2225u) {
		t1 = l0.payload.obj;
		l2 = vader_core_wit$optional_tag_text(((vader_struct_vader_core_wit$WitFuture_t*) t1)->f_value);
		l2 = concat_3(3016u, l2, 715u);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	} else {
		if (!(l0.tag == 2257u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t1 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitUnsupported_t*) t1)->f_reason;
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l2));
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_wit$push_variant_tags(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l3 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l10 = 0;
	int64_t l4, l5;
	void* t0 = NULL;
	int64_t t1;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 5u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l6, &l7, &t0, &l3, &l8, &l9, &l10, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$bare_cases(l0);
	t1 = vader_array_length(((vader_array_t*) t0));
	if ((t1 > INT64_C(0))) {
		l2 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_owner;
		t2 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_name;
		l3 = concat_2(t2, 157u);
		l3 = vader_core_wit$enum_tag(l2, l3);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l3));
	}
	l2 = vader_core_wit$payload_cases(l0);
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a0_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a0_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a0_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a0_slotarr->buf, vader_array_offset(_a0_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_owner;
		l3 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_name;
		l8 = ((vader_struct_vader_core_wit$WitCase_t*) l6)->f_name;
		l9 = concat_3(l3, 545u, l8);
		l10 = vader_core_wit$struct_tag(l7, l9);
		vader_array_push_scalar((vader_array_t*) l1, vader_box_string(1153u, l10));
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void* vader_core_wit$read_wit_document(vader_string_t l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	vader_string_t l6 = 0;
	vader_string_t l9 = 0;
	vader_box_t l13 = vader_box_null(), l14 = vader_box_null(), l15 = vader_box_null(), l16 = vader_box_null(), l17 = vader_box_null(), l18 = vader_box_null();
	bool t0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 10u, .natoms = 4u };
	void* gc_roots[20] = {
		&l13, &l14, &l15, &l16, &l17, &l18, &l2, &l3, &l4, &l5, &l7, &l8, &l10, &l11, &l12, &t1,
		&l0, &l1, &l6, &l9,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l2 = (void*) _a0_arr;
	vader_struct_vader_core_wit$WitParser_t* _a1_obj = (vader_struct_vader_core_wit$WitParser_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitParser_t));
	vader_obj_header_init(_a1_obj, 2243u);
	_a1_obj->f_text = l0;
	_a1_obj->f_file = l1;
	_a1_obj->f_at = INT64_C(0);
	_a1_obj->f_line = INT32_C(1);
	_a1_obj->f_column = INT32_C(1);
	_a1_obj->f_doc = l2;
	l2 = (void*) _a1_obj;
	vader_array_t* _a2_arr = vader_array_new(648u, 0u, VADER_ARRAY_KIND_REF, 2230u);
	l3 = (void*) _a2_arr;
	vader_struct_vader_core_wit$WitDocument_t* _a3_obj = (vader_struct_vader_core_wit$WitDocument_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitDocument_t));
	vader_obj_header_init(_a3_obj, 2217u);
	_a3_obj->f_file = l1;
	_a3_obj->f_package = vader_box_obj(0u, NULL).payload.obj;
	_a3_obj->f_interfaces = l3;
	l3 = (void*) _a3_obj;
	vader_core_wit$skip_space(l2);
	t0 = vader_core_wit$at_keyword(l2, 3535u);
	if (t0) {
		l4 = vader_core_wit$package_decl(l2);
		l5 = l4;
		if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2220u)) {
			{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
		}
		VADER_SATB_REF((vader_struct_vader_core_wit$WitDocument_t*) l3, ((vader_struct_vader_core_wit$WitDocument_t*) l3)->f_package);
		((vader_struct_vader_core_wit$WitDocument_t*) l3)->f_package = l4;
		VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitDocument_t*) l3);
	}
	for (;;) {
		t0 = vader_core_wit$at_end(l2);
		if (!(t0)) {
			l6 = vader_core_wit$take_doc(l2);
			l5 = vader_core_wit$gate(l2);
			l7 = l5;
			if ((l5 != NULL && ((vader_obj_header_t*) l5)->type_index == 2220u)) {
				{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = l5;
			l8 = vader_core_wit$span(l2);
			l9 = vader_core_wit$word(l2);
			if (l9 == 3179u) {
				l11 = vader_core_wit$interface_body(l2, l6, l4, l8);
				l12 = l11;
				if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2220u)) {
					{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l10 = l11;
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitDocument_t*) l3)->f_interfaces, l10);
				VADER_POLL()
				continue;
			}
			if (l9 == 4327u) {
				l13 = vader_core_wit$identifier(l2);
				l14 = l13;
				if (l13.tag == 2220u) {
					t1 = l14.payload.obj;
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l15 = vader_core_wit$skip_braces(l2);
				l16 = l15;
				if (l15.tag == 2220u) {
					t1 = l16.payload.obj;
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
			} else {
				if (!(l9 == 4061u)) {
					t1 = vader_core_wit$wit_error(l8, 2851u);
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l17 = vader_core_wit$skip_past(l2, (uint8_t) 59);
				l18 = l17;
				if (l17.tag == 2220u) {
					t1 = l18.payload.obj;
					{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
				}
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_wit$read_wit_package(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l10 = NULL;
	void* l11 = NULL;
	void* l12 = NULL;
	void* l15 = NULL;
	void* l17 = NULL;
	void* l19 = NULL;
	void* l20 = NULL;
	void* l21 = NULL;
	void* l22 = NULL;
	int64_t l4, l5, l13, l14;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t l16 = 0;
	vader_string_t l18 = 0;
	vader_string_t l23 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 16u, .natoms = 5u };
	void* gc_roots[21] = {
		&l0, &l1, &l2, &l3, &l6, &l7, &l10, &l11, &l12, &l15, &l17, &l19, &l20, &l21, &l22, &t0,
		&l8, &l9, &l16, &l18, &l23,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(644u, 0u, VADER_ARRAY_KIND_REF, 2217u);
	l2 = (void*) _a0_arr;
	l3 = l0;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l5)
		l6 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l5);
		l8 = ((vader_struct_vader_core_wit$WitSource_t*) l6)->f_text;
		l9 = ((vader_struct_vader_core_wit$WitSource_t*) l6)->f_path;
		l10 = vader_core_wit$read_wit_document(l8, l9);
		l11 = l10;
		if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2220u)) {
			{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l7 = l10;
		vader_array_push_ref((vader_array_t*) l2, l7);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l6 = vader_core_wit$package_of(l2, l0);
	l7 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l6;
	l8 = vader_core_wit$wit_package_text(l3);
	vader_array_t* _a2_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a2_arr;
	vader_array_t* _a3_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l7 = (void*) _a3_arr;
	vader_array_t* _a4_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l10 = (void*) _a4_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a5_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a5_obj, 1628u);
	_a5_obj->f_ekeys = l6;
	_a5_obj->f_evals = l7;
	_a5_obj->f_index = l10;
	_a5_obj->f_mask = INT64_C(0);
	_a5_obj->f_grow_at = INT64_C(0);
	_a5_obj->f_size = INT64_C(0);
	_a5_obj->f_tombs = INT64_C(0);
	l6 = (void*) _a5_obj;
	vader_array_t* _a6_arr = vader_array_new(642u, 0u, VADER_ARRAY_KIND_REF, 2208u);
	l7 = (void*) _a6_arr;
	vader_array_t* _a7_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l10 = (void*) _a7_arr;
	vader_array_t* _a8_arr = vader_array_new(425u, 0u, VADER_ARRAY_KIND_REF, 1169u);
	l11 = (void*) _a8_arr;
	vader_array_t* _a9_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l12 = (void*) _a9_arr;
	vader_struct_std_collections$Map__string__AnyObject_t* _a10_obj = (vader_struct_std_collections$Map__string__AnyObject_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__AnyObject_t));
	vader_obj_header_init(_a10_obj, 1628u);
	_a10_obj->f_ekeys = l10;
	_a10_obj->f_evals = l11;
	_a10_obj->f_index = l12;
	_a10_obj->f_mask = INT64_C(0);
	_a10_obj->f_grow_at = INT64_C(0);
	_a10_obj->f_size = INT64_C(0);
	_a10_obj->f_tombs = INT64_C(0);
	l10 = (void*) _a10_obj;
	vader_struct_vader_core_wit$Resolution_t* _a11_obj = (vader_struct_vader_core_wit$Resolution_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Resolution_t));
	vader_obj_header_init(_a11_obj, 2210u);
	_a11_obj->f_package = l3;
	_a11_obj->f_package_text = l8;
	_a11_obj->f_dependency = l1;
	_a11_obj->f_interfaces = l6;
	_a11_obj->f_order = l7;
	_a11_obj->f_dependencies = l10;
	l6 = (void*) _a11_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a12_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l5)
		t0 = vader_array_ref_load_obj(_a12_slotarr->buf, vader_array_offset(_a12_slotarr) + (size_t) l5);
		l7 = ((vader_struct_vader_core_wit$WitDocument_t*) t0)->f_interfaces;
		l13 = vader_array_length(((vader_array_t*) l7));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a13_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a13_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a13_slotarr, l14)
			l10 = vader_array_ref_load_obj(_a13_slotarr->buf, vader_array_offset(_a13_slotarr) + (size_t) l14);
			t1 = __lambda_vader_core_wit_9(l10);
			if (t1) {
				l11 = l10;
				l12 = ((vader_struct_vader_core_wit$Resolution_t*) l6)->f_interfaces;
				l8 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l11)->f_name;
				t0 = std_collections$Map$std_core$Index$at__string__AnyObject(l12, l8);
				if (!(t0 == NULL)) {
					l15 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l11)->f_span;
					l9 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l11)->f_name;
					l16 = concat_3(3180u, l9, 1652u);
					t0 = vader_core_wit$wit_error(l15, l16);
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l18 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l11)->f_name;
				vader_struct_vader_core_wit$WitOwner_t* _a14_obj = (vader_struct_vader_core_wit$WitOwner_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitOwner_t));
				vader_obj_header_init(_a14_obj, 2238u);
				_a14_obj->f_package = l3;
				_a14_obj->f_interface = l18;
				l19 = (void*) _a14_obj;
				l20 = vader_core_wit$open_scope(l11, l19);
				l21 = l20;
				if ((l20 != NULL && ((vader_obj_header_t*) l20)->type_index == 2220u)) {
					{ void* __vret = l21; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l17 = l20;
				l22 = ((vader_struct_vader_core_wit$Resolution_t*) l6)->f_interfaces;
				l23 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) l11)->f_name;
				std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(l22, l23, l17);
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$Resolution_t*) l6)->f_order, l17);
			}
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a15_arr = vader_array_new(647u, 0u, VADER_ARRAY_KIND_REF, 2229u);
	l2 = (void*) _a15_arr;
	vader_struct_vader_core_wit$WitPackage_t* _a16_obj = (vader_struct_vader_core_wit$WitPackage_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitPackage_t));
	vader_obj_header_init(_a16_obj, 2239u);
	_a16_obj->f_name = l3;
	_a16_obj->f_interfaces = l2;
	l2 = (void*) _a16_obj;
	l3 = ((vader_struct_vader_core_wit$Resolution_t*) l6)->f_order;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a17_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a17_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a17_slotarr, l5)
		l7 = vader_array_ref_load_obj(_a17_slotarr->buf, vader_array_offset(_a17_slotarr) + (size_t) l5);
		l11 = vader_core_wit$interface_of(l6, l7);
		l12 = l11;
		if ((l11 != NULL && ((vader_obj_header_t*) l11)->type_index == 2220u)) {
			{ void* __vret = l12; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = l11;
		vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitPackage_t*) l2)->f_interfaces, l10);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	{ void* __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$record_declaration(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	int64_t l5, l6;
	vader_string_t l8 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_box_t l9 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 6u, .natoms = 5u };
	void* gc_roots[14] = {
		&l9, &l10, &l11, &l0, &l2, &l3, &l4, &l7, &t0, &l1, &l8, &l12, &l13, &t1,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	l4 = ((vader_struct_vader_core_wit$WitRecord_t*) l2)->f_fields;
	l5 = vader_array_length(((vader_array_t*) l4));
	l6 = INT64_C(0);
	while ((l6 < l5)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l6)
		l7 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l6);
		l9 = ((vader_struct_vader_core_wit$WitParam_t*) l7)->f_type;
		l10 = vader_core_wit$type_text(l0, l9);
		l11 = l10;
		if (l10.tag == 2209u) {
			t0 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l10.payload.s;
		t1 = ((vader_struct_vader_core_wit$WitParam_t*) l7)->f_name;
		l12 = vader_core_wit$snake_name(t1);
		l13 = concat_5(24u, l12, 641u, l8, 2u);
		vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l13));
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l8 = std_string$join(l3, 0u);
	t1 = concat_5(2877u, l1, 101u, l8, 4382u);
	{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$resolve_name(void* l0, void* l1, vader_string_t l2, void* l3) {
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	vader_string_t l5 = 0;
	vader_box_t t0 = vader_box_null();
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 7u, .natoms = 2u };
	void* gc_roots[10] = { &t0, &l0, &l1, &l3, &l4, &l6, &l7, &t1, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_resolved, l2);
	if (!(l4 == NULL)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = std_collections$Map$std_core$Index$at__string__bool(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_pending, l2);
	if (vader_box_eq(t0, vader_box_bool(1151u, true))) {
		l5 = concat_3(3959u, l2, 1796u);
		t1 = vader_core_wit$wit_error(l3, l5);
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	std_collections$Map$std_core$IndexSet$set_at__string__bool(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_pending, l2, true);
	l6 = vader_core_wit$named_type(l0, l1, l2, l3);
	l7 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l6;
	std_collections$Map$std_core$IndexSet$set_at__string__bool(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_pending, l2, false);
	std_collections$Map$std_core$IndexSet$set_at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l1)->f_resolved, l2, l4);
	{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$resource_argument(void* l0, void* l1, vader_string_t l2) {
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	vader_string_t l5 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 2u };
	void* gc_roots[7] = { &l3, &l4, &l0, &l1, &t0, &l2, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_wit$argument(l0);
	l4 = l3;
	if (l3.tag == 2220u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l3.tag == 2234u)) {
		l5 = concat_3(1468u, l2, 1817u);
		t0 = vader_core_wit$wit_error(l1, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l3.payload.obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$resource_body(void* l0) {
	void* l1 = NULL;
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
	void* l15 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	vader_string_t l4 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 14u, .natoms = 1u };
	void* gc_roots[17] = {
		&l2, &l3, &l0, &l1, &l5, &l6, &l7, &l8, &l9, &l10, &l11, &l12, &l13, &l14, &l15, &t0, &l4,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(646u, 0u, VADER_ARRAY_KIND_REF, 2224u);
	t0 = (void*) _a0_arr;
	vader_struct_vader_core_wit$WitResourceDef_t* _a1_obj = (vader_struct_vader_core_wit$WitResourceDef_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitResourceDef_t));
	vader_obj_header_init(_a1_obj, 2247u);
	_a1_obj->f_methods = t0;
	l1 = (void*) _a1_obj;
	t1 = vader_core_wit$skip(l0, (uint8_t) 59);
	if (t1) {
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$expect(l0, (uint8_t) 123);
	l3 = l2;
	if (l2.tag == 2220u) {
		t0 = l3.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 125);
		if (!(t1)) {
			l4 = vader_core_wit$take_doc(l0);
			l6 = vader_core_wit$gate(l0);
			l7 = l6;
			if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
				{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l5 = l6;
			l8 = vader_core_wit$span(l0);
			t1 = vader_core_wit$at_keyword(l0, 2689u);
			if (t1) {
				vader_core_wit$word(l0);
				l10 = vader_core_wit$params(l0);
				l11 = l10;
				if ((l10 != NULL && ((vader_obj_header_t*) l10)->type_index == 2220u)) {
					{ void* __vret = l11; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l9 = l10;
				l2 = vader_core_wit$expect(l0, (uint8_t) 59);
				l3 = l2;
				if (l2.tag == 2220u) {
					t0 = l3.payload.obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				vader_struct_vader_core_wit$WitFunctionDecl_t* _a2_obj = (vader_struct_vader_core_wit$WitFunctionDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFunctionDecl_t));
				vader_obj_header_init(_a2_obj, 2224u);
				_a2_obj->f_name = 2689u;
				_a2_obj->f_kind = (uint8_t) 3;
				_a2_obj->f_is_async = false;
				_a2_obj->f_params = l9;
				_a2_obj->f_result = vader_box_obj(0u, NULL);
				_a2_obj->f_doc = l4;
				_a2_obj->f_gate = l5;
				_a2_obj->f_span = l8;
				l12 = (void*) _a2_obj;
				vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitResourceDef_t*) l1)->f_methods, l12);
				VADER_POLL()
				continue;
			}
			l14 = vader_core_wit$function_decl(l0, l4, l5, l8);
			l15 = l14;
			if ((l14 != NULL && ((vader_obj_header_t*) l14)->type_index == 2220u)) {
				{ void* __vret = l15; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l13 = l14;
			if (((vader_struct_vader_core_wit$WitFunctionDecl_t*) l13)->f_kind == INT32_C(0)) {
				((vader_struct_vader_core_wit$WitFunctionDecl_t*) l13)->f_kind = (uint8_t) 1;
			}
			vader_array_push_ref((vader_array_t*) ((vader_struct_vader_core_wit$WitResourceDef_t*) l1)->f_methods, l13);
			VADER_POLL()
			continue;
		}
		break;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$resource_drop_name(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitResource_t*) l0)->f_name;
	t0 = concat_2(1377u, l1);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$resource_methods(void* l0, vader_string_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	int64_t l4, l5;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 6u, .natoms = 1u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l6, &l7, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l0)->f_declared, l1);
	if (l2 == NULL) {
		vader_array_t* _a0_arr = vader_array_new(646u, 0u, VADER_ARRAY_KIND_REF, 2224u);
		t0 = (void*) _a0_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitTypeDecl_t*) l2)->f_definition;
	if (!((l2 != NULL && ((vader_obj_header_t*) l2)->type_index == 2247u))) {
		vader_array_t* _a1_arr = vader_array_new(646u, 0u, VADER_ARRAY_KIND_REF, 2224u);
		t0 = (void*) _a1_arr;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = ((vader_struct_vader_core_wit$WitResourceDef_t*) l2)->f_methods;
	vader_array_t* _a2_arr = vader_array_new(646u, 0u, VADER_ARRAY_KIND_REF, 2224u);
	l3 = (void*) _a2_arr;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		l6 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		t1 = __lambda_vader_core_wit_17(l6);
		if (t1) {
			l7 = l6;
			vader_array_push_ref((vader_array_t*) l3, l7);
		}
		l5 = (l5 + INT64_C(1));
	}
	{ void* __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$result_expr(void* l0) {
	void* l1 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null(), l4 = vader_box_null();
	bool t0;
	uint8_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l2, &l3, &l4, &l0, &l1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_wit$word(l0);
	vader_struct_vader_core_wit$WitResultExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitResultExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitResultExpr_t));
	vader_obj_header_init(_a0_obj, 2249u);
	_a0_obj->f_ok = vader_box_obj(0u, NULL);
	_a0_obj->f_error = vader_box_obj(0u, NULL);
	l1 = (void*) _a0_obj;
	t0 = vader_core_wit$skip(l0, (uint8_t) 60);
	if (!(t0)) {
		{ vader_box_t __vret = vader_ref_box(l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_wit$peek(l0);
	if (t1 == INT32_C(95)) {
		vader_core_wit$advance(l0);
		vader_core_wit$skip_space(l0);
	} else {
		l2 = vader_core_wit$type_expr(l0);
		l3 = l2;
		if (l2.tag == 2220u) {
			t2 = l3.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		VADER_SATB_BOX((vader_struct_vader_core_wit$WitResultExpr_t*) l1, ((vader_struct_vader_core_wit$WitResultExpr_t*) l1)->f_ok);
		((vader_struct_vader_core_wit$WitResultExpr_t*) l1)->f_ok = l2;
		VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitResultExpr_t*) l1);
	}
	t0 = vader_core_wit$skip(l0, (uint8_t) 44);
	if (t0) {
		l3 = vader_core_wit$type_expr(l0);
		l4 = l3;
		if (l3.tag == 2220u) {
			t2 = l4.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = l3;
		VADER_SATB_BOX((vader_struct_vader_core_wit$WitResultExpr_t*) l1, ((vader_struct_vader_core_wit$WitResultExpr_t*) l1)->f_error);
		((vader_struct_vader_core_wit$WitResultExpr_t*) l1)->f_error = l2;
		VADER_WRITE_BARRIER((vader_struct_vader_core_wit$WitResultExpr_t*) l1);
	}
	l2 = vader_core_wit$expect(l0, (uint8_t) 62);
	l3 = l2;
	if (!(l2.tag == 2220u)) {
		{ vader_box_t __vret = vader_ref_box(l1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = l3.payload.obj;
	{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$result_text(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l4 = vader_box_null(), l5 = vader_box_null();
	vader_string_t l3 = 0;
	vader_string_t l6 = 0;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 3u };
	void* gc_roots[9] = { &l2, &l4, &l5, &l0, &l1, &t0, &l3, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitResult_t*) l1)->f_error;
	if (l2.tag == 0u) {
		t0 = vader_core_wit$no_form(vader_ref_box(l1), 2124u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_wit$type_text(l0, l2);
	l5 = l4;
	if (l4.tag == 2209u) {
		t0 = l5.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l4.payload.s;
	l5 = ((vader_struct_vader_core_wit$WitResult_t*) l1)->f_ok;
	if (l5.tag == 0u) {
		l6 = vader_core_wit$grouped(l3);
		t1 = concat_2(4274u, l6);
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l5;
	t2 = vader_core_wit$shares_tag(l4, l2);
	if (t2) {
		t0 = vader_core_wit$no_form(vader_ref_box(l1), 2277u);
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$type_text(l0, l4);
	l4 = l2;
	if (l2.tag == 2209u) {
		t0 = l4.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l2.payload.s;
	l6 = vader_core_wit$grouped(t1);
	l3 = vader_core_wit$grouped(l3);
	t1 = concat_3(l6, 348u, l3);
	{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$returned(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l4 = vader_box_null();
	void* l3 = NULL;
	bool l5;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[7] = { &l2, &l4, &l0, &l1, &l3, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitFunction_t*) ((vader_struct_vader_core_wit$WitNamedFunction_t*) l1)->f_type)->f_result;
	if (l2.tag == 0u) {
		vader_struct_vader_core_wit$Returned_t* _a0_obj = (vader_struct_vader_core_wit$Returned_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Returned_t));
		vader_obj_header_init(_a0_obj, 2211u);
		_a0_obj->f_text = 4273u;
		_a0_obj->f_wrapper = 0u;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2.tag == 2248u) {
		l3 = l2.payload.obj;
		t0 = vader_core_wit$returned_result(l0, l1, l3);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2.tag == 2236u) {
		t0 = l2.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitOption_t*) t0)->f_value;
		t0 = l2.payload.obj;
		l5 = vader_core_wit$wraps_returned_value(vader_ref_box(t0));
		t0 = vader_core_wit$returned_union(l0, l1, l4, 3483u, l5);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$returned_text(l0, l2);
	l4 = l2;
	if (l2.tag == 2209u) {
		t0 = l4.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = l2.payload.s;
	vader_struct_vader_core_wit$Returned_t* _a1_obj = (vader_struct_vader_core_wit$Returned_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Returned_t));
	vader_obj_header_init(_a1_obj, 2211u);
	_a1_obj->f_text = t1;
	_a1_obj->f_wrapper = 0u;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$returned_result(void* l0, void* l1, void* l2) {
	vader_box_t l3 = vader_box_null(), l5 = vader_box_null();
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	bool l7;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 3u };
	void* gc_roots[9] = { &l3, &l5, &l0, &l1, &l2, &t0, &l4, &l6, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = ((vader_struct_vader_core_wit$WitResult_t*) l2)->f_error;
	if (l3.tag == 0u) {
		t0 = vader_core_wit$no_form(vader_ref_box(l2), 2124u);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_core_wit$type_text(l0, l3);
	l5 = l3;
	if (l3.tag == 2209u) {
		t0 = l5.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = l3.payload.s;
	l5 = ((vader_struct_vader_core_wit$WitResult_t*) l2)->f_ok;
	if (l5.tag == 0u) {
		l6 = vader_core_wit$grouped(l4);
		t1 = concat_2(4274u, l6);
		vader_struct_vader_core_wit$Returned_t* _a0_obj = (vader_struct_vader_core_wit$Returned_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Returned_t));
		vader_obj_header_init(_a0_obj, 2211u);
		_a0_obj->f_text = t1;
		_a0_obj->f_wrapper = 0u;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = l5;
	l4 = vader_core_wit$grouped(l4);
	l7 = vader_core_wit$wraps_returned_value(vader_ref_box(l2));
	t0 = vader_core_wit$returned_union(l0, l1, l3, l4, l7);
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$returned_text(void* l0, vader_box_t l1) {
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null(), l9 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	int64_t l7, l8;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[11] = { &l1, &l3, &l4, &l9, &t2, &l0, &l5, &l6, &t0, &l2, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 2252u) {
		t0 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitStream_t*) t0)->f_element;
		l3 = vader_core_wit$type_text(l0, l3);
		l4 = l3;
		if (l3.tag == 2209u) {
			t0 = l4.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = l3.payload.s;
		t1 = concat_3(1363u, l2, 715u);
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1.tag == 2225u) {
		l5 = l1.payload.obj;
		l3 = vader_core_wit$future_value_text(l0, l5);
		l4 = l3;
		if (l3.tag == 2209u) {
			t0 = l4.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = l3.payload.s;
		t1 = concat_3(1361u, l2, 715u);
		{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l1.tag == 2254u)) {
		l9 = l1;
		t2 = vader_core_wit$type_text(l0, l9);
		{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l5 = (void*) _a0_arr;
	t0 = l1.payload.obj;
	l6 = ((vader_struct_vader_core_wit$WitTuple_t*) t0)->f_elements;
	l7 = vader_array_length(((vader_array_t*) l6));
	l8 = INT64_C(0);
	while ((l8 < l7)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l6);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
		l3 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l8];
		l4 = vader_core_wit$returned_text(l0, l3);
		l9 = l4;
		if (l4.tag == 2209u) {
			t0 = l9.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l2 = l4.payload.s;
		vader_array_push_scalar((vader_array_t*) l5, vader_box_string(1153u, l2));
		l8 = (l8 + INT64_C(1));
		VADER_POLL()
	}
	l2 = std_string$join(l5, 499u);
	t1 = concat_3(1369u, l2, 1388u);
	{ vader_box_t __vret = vader_box_string(1153u, t1); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$returned_union(void* l0, void* l1, vader_box_t l2, vader_string_t l3, bool l4) {
	vader_string_t l5 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_box_t l6 = vader_box_null(), l7 = vader_box_null();
	void* t0 = NULL;
	vader_string_t t1 = 0;
	vader_string_t t2 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u, .natoms = 6u };
	void* gc_roots[12] = { &l2, &l6, &l7, &l0, &l1, &t0, &l3, &l5, &l8, &l9, &t1, &t2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l6 = vader_core_wit$type_text(l0, l2);
	l7 = l6;
	if (l6.tag == 2209u) {
		t0 = l7.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l6.payload.s;
	if (!(l4)) {
		t1 = vader_core_wit$grouped(l5);
		t2 = concat_3(t1, 348u, l3);
		vader_struct_vader_core_wit$Returned_t* _a0_obj = (vader_struct_vader_core_wit$Returned_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Returned_t));
		vader_obj_header_init(_a0_obj, 2211u);
		_a0_obj->f_text = t2;
		_a0_obj->f_wrapper = 0u;
		t0 = (void*) _a0_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t1 = vader_core_wit$function_words(l1);
	t2 = vader_core_wit$pascal_name(t1);
	l8 = concat_2(t2, 1005u);
	l9 = concat_3(l8, 348u, l3);
	l5 = concat_5(2877u, l8, 103u, l5, 20u);
	vader_struct_vader_core_wit$Returned_t* _a1_obj = (vader_struct_vader_core_wit$Returned_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Returned_t));
	vader_obj_header_init(_a1_obj, 2211u);
	_a1_obj->f_text = l9;
	_a1_obj->f_wrapper = l5;
	t0 = (void*) _a1_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$scalar_text(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2470u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3111u;
	} else if (l0 == INT32_C(2)) {
		l1 = 4005u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3069u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3988u;
	} else if (l0 == INT32_C(5)) {
		l1 = 3070u;
	} else if (l0 == INT32_C(6)) {
		l1 = 3989u;
	} else if (l0 == INT32_C(7)) {
		l1 = 3091u;
	} else if (l0 == INT32_C(8)) {
		l1 = 3997u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2899u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2905u;
	} else if (l0 == INT32_C(11)) {
		l1 = 2624u;
	} else {
		if (!(l0 == INT32_C(12))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3772u;
	}
	return l1;
}

static bool vader_core_wit$shares_tag(vader_box_t l0, vader_box_t l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	bool t0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l0, &l1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$tags_of(l0);
	l3 = vader_core_wit$tags_of(l1);
	t0 = vader_core_wit$tags_meet(l2, l3);
	{ bool __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_wit$skip(void* l0, uint8_t l1) {
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$peek(l0);
	if (!(t0 != l1)) {
		vader_core_wit$advance(l0);
		vader_core_wit$skip_space(l0);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static bool vader_core_wit$skip_arrow(void* l0) {
	uint8_t t0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u };
	void* gc_roots[1] = { &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$peek(l0);
	if (t0 != INT32_C(45)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = vader_core_wit$peek_at(l0, INT64_C(1));
	if (!(t0 != INT32_C(62))) {
		vader_core_wit$advance(l0);
		vader_core_wit$advance(l0);
		vader_core_wit$skip_space(l0);
		{ vader_gc_top = gc_frame.prev; return true; }
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static vader_box_t vader_core_wit$skip_braces(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null();
	int32_t l3;
	uint8_t l4;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 2u };
	void* gc_roots[4] = { &l1, &l2, &l0, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$expect(l0, (uint8_t) 123);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = INT32_C(1);
	while ((l3 > INT32_C(0))) {
		t1 = vader_core_wit$at_end(l0);
		if (t1) {
			t0 = vader_core_wit$fail_here(l0, 2855u);
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = vader_core_wit$peek(l0);
		if (l4 == INT32_C(123)) {
			l3 = vader_chk_add(i32, l3, INT32_C(1));
		} else if (l4 == INT32_C(125)) {
			l3 = vader_chk_sub(i32, l3, INT32_C(1));
		}
		vader_core_wit$advance(l0);
		vader_core_wit$skip_space(l0);
		VADER_POLL()
	}
	vader_array_clear((vader_array_t*) ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_doc);
	{ vader_gc_top = gc_frame.prev; return vader_box_obj(1154u, NULL); }
}

static vader_box_t vader_core_wit$skip_past(void* l0, uint8_t l1) {
	bool t0;
	uint8_t t1;
	vader_box_t t2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &t2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = vader_core_wit$at_end(l0);
		if (!(t0)) {
			t1 = vader_core_wit$peek(l0);
			if (!(t1 != l1)) {
				break;
			}
			vader_core_wit$advance(l0);
			vader_core_wit$skip_space(l0);
			VADER_POLL()
			continue;
		}
		break;
	}
	t2 = vader_core_wit$expect(l0, l1);
	{ vader_box_t __vret = t2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_wit$skip_space(void* l0) {
	uint8_t l1;
	bool l2, l10, l11, l12;
	int64_t l3, l5, l8;
	vader_string_t l4 = 0;
	vader_string_t l6 = 0;
	vader_string_t l9 = 0;
	void* l7 = NULL;
	bool t0;
	uint8_t t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 3u };
	void* gc_roots[5] = { &l0, &l7, &l4, &l6, &l9 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	for (;;) {
		t0 = vader_core_wit$at_end(l0);
		if (!(t0)) {
			l1 = vader_core_wit$peek(l0);
			t0 = std_ascii$is_white_byte(l1);
			if (t0) {
				vader_core_wit$advance(l0);
				VADER_POLL()
				continue;
			}
			if (l1 == INT32_C(47)) {
				t1 = vader_core_wit$peek_at(l0, INT64_C(1));
				l2 = t1 == INT32_C(47);
			} else {
				l2 = false;
			}
			if (l2) {
				l3 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
				for (;;) {
					t0 = vader_core_wit$at_end(l0);
					if (!(t0)) {
						t1 = vader_core_wit$peek(l0);
						if (!(t1 != INT32_C(10))) {
							break;
						}
						vader_core_wit$advance(l0);
						continue;
					}
					break;
				}
				l4 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
				l5 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
				l6 = vader_string_byte_slice(l4, l3, l5);
				t0 = std_string$starts_with(l6, 616u);
				if (t0) {
					l7 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_doc;
					l8 = (int64_t) vader_string_byte_len(l6);
					l9 = std_string$trim(vader_string_byte_slice(l6, INT64_C(3), l8));
					vader_array_push_scalar((vader_array_t*) l7, vader_box_string(1153u, l9));
				}
			} else {
				if (l1 == INT32_C(47)) {
					t1 = vader_core_wit$peek_at(l0, INT64_C(1));
					l10 = t1 == INT32_C(42);
				} else {
					l10 = false;
				}
				if (!(l10)) {
					{ vader_gc_top = gc_frame.prev; return; }
				}
				vader_core_wit$advance(l0);
				vader_core_wit$advance(l0);
				for (;;) {
					t0 = vader_core_wit$at_end(l0);
					if (!(t0)) {
						t1 = vader_core_wit$peek(l0);
						if (t1 == INT32_C(42)) {
							t1 = vader_core_wit$peek_at(l0, INT64_C(1));
							l12 = t1 == INT32_C(47);
						} else {
							l12 = false;
						}
						l11 = !(l12);
					} else {
						l11 = false;
					}
					if (l11) {
						vader_core_wit$advance(l0);
						continue;
					}
					vader_core_wit$advance(l0);
					vader_core_wit$advance(l0);
					break;
				}
			}
			VADER_POLL()
			continue;
		}
		break;
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static vader_string_t vader_core_wit$snake_name(vader_string_t l0) {
	vader_string_t l1 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &t1, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_string$to_lower(l0);
	l1 = std_string$replace_all(t0, 545u, 1395u);
	t1 = (void*) &vader_data_53;
	t2 = std_core$$array$Contains$contains__string(t1, l1);
	if (!(t2)) {
		{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = concat_2(l1, 1395u);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$span(void* l0) {
	vader_string_t l1 = 0;
	int32_t l2, l3;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_file;
	l2 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_line;
	l3 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_column;
	vader_struct_vader_core_wit$WitSpan_t* _a0_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
	vader_obj_header_init(_a0_obj, 2251u);
	_a0_obj->f_file = l1;
	_a0_obj->f_line = l2;
	_a0_obj->f_column = l3;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$stream_expr(void* l0, void* l1) {
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u };
	void* gc_roots[5] = { &l2, &l3, &l0, &l1, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$optional_argument(l0);
	l3 = l2;
	if (l2.tag == 2220u) {
		t0 = l3.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitStreamExpr_t* _a0_obj = (vader_struct_vader_core_wit$WitStreamExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitStreamExpr_t));
	vader_obj_header_init(_a0_obj, 2253u);
	_a0_obj->f_element = l2;
	_a0_obj->f_span = l1;
	t0 = (void*) _a0_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$struct_tag(void* l0, vader_string_t l1) {
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 3u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$wit_owner_text(l0);
	t1 = concat_3(t0, 607u, l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$tag_text(vader_box_t l0) {
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$tags_of(l0);
	t1 = std_string$join(t0, 348u);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static bool vader_core_wit$tags_meet(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	int64_t l4, l5;
	vader_string_t l6 = 0;
	vader_box_t t0 = vader_box_null();
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u, .natoms = 1u };
	void* gc_roots[6] = { &t0, &l0, &l1, &l2, &l3, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = l0;
	vader_struct___lambda_env_vader_core_wit_5_t* _a0_obj = (vader_struct___lambda_env_vader_core_wit_5_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_wit_5_t));
	vader_obj_header_init(_a0_obj, 1225u);
	_a0_obj->f_cap_0 = l1;
	l3 = (void*) _a0_obj;
	l4 = vader_array_length(((vader_array_t*) l2));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a1_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
		t0 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l5];
		l6 = t0.payload.s;
		t1 = __lambda_vader_core_wit_4(l3, l6);
		if (t1) {
			{ vader_gc_top = gc_frame.prev; return true; }
		}
		l5 = (l5 + INT64_C(1));
	}
	{ vader_gc_top = gc_frame.prev; return false; }
}

static void* vader_core_wit$tags_of(vader_box_t l0) {
	void* l1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l1 = (void*) _a0_arr;
	vader_core_wit$push_tags(l0, l1);
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$take_doc(void* l0) {
	vader_string_t l1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = std_string$join(((vader_struct_vader_core_wit$WitParser_t*) l0)->f_doc, 2u);
	vader_array_clear((vader_array_t*) ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_doc);
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$take_name(void* l0, vader_string_t l1, void* l2) {
	bool l3;
	vader_string_t l4 = 0;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 3u, .natoms = 2u };
	void* gc_roots[5] = { &l0, &l2, &t0, &l1, &l4 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l0)->f_declared, l1);
	if (!(t0 == NULL)) {
		l3 = true;
	} else {
		t0 = std_collections$Map$std_core$Index$at__string__AnyObject(((vader_struct_vader_core_wit$InterfaceScope_t*) l0)->f_used, l1);
		l3 = !(t0 == NULL);
	}
	if (!(l3)) {
		vader_array_push_scalar((vader_array_t*) ((vader_struct_vader_core_wit$InterfaceScope_t*) l0)->f_names, vader_box_string(1153u, l1));
		{ vader_gc_top = gc_frame.prev; return vader_box_obj(1154u, NULL); }
	}
	l4 = ((vader_struct_vader_core_wit$WitInterfaceDecl_t*) ((vader_struct_vader_core_wit$InterfaceScope_t*) l0)->f_decl)->f_name;
	l4 = concat_5(3959u, l1, 1653u, l4, 1468u);
	t0 = vader_core_wit$wit_error(l2, l4);
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$tuple_expr(void* l0) {
	vader_box_t l1 = vader_box_null(), l2 = vader_box_null(), l4 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null();
	void* l3 = NULL;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 3u };
	void* gc_roots[8] = { &l1, &l2, &l4, &l5, &l6, &l0, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_core_wit$word(l0);
	l1 = vader_core_wit$expect(l0, (uint8_t) 60);
	l2 = l1;
	if (l1.tag == 2220u) {
		t0 = l2.payload.obj;
		{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(921u, 0u, VADER_ARRAY_KIND_BOXED, 3681u);
	l3 = (void*) _a0_arr;
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 62);
		if (!(t1)) {
			l2 = vader_core_wit$type_expr(l0);
			l4 = l2;
			if (l2.tag == 2220u) {
				t0 = l4.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l1 = l2;
			vader_array_push((vader_array_t*) l3, l1);
			t1 = vader_core_wit$skip(l0, (uint8_t) 44);
			if (t1) {
				VADER_POLL()
				continue;
			}
			l5 = vader_core_wit$expect(l0, (uint8_t) 62);
			l6 = l5;
			if (!(l5.tag == 2220u)) {
				break;
			}
			t0 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	vader_struct_vader_core_wit$WitTupleExpr_t* _a1_obj = (vader_struct_vader_core_wit$WitTupleExpr_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitTupleExpr_t));
	vader_obj_header_init(_a1_obj, 2255u);
	_a1_obj->f_elements = l3;
	t0 = (void*) _a1_obj;
	{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$type_decl(void* l0, vader_string_t l1, void* l2, void* l3) {
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	vader_box_t l6 = vader_box_null(), l7 = vader_box_null();
	void* l8 = NULL;
	void* l9 = NULL;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 6u, .natoms = 3u };
	void* gc_roots[11] = { &l6, &l7, &l0, &l2, &l3, &l8, &l9, &t0, &l1, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l4 = vader_core_wit$word(l0);
	l6 = vader_core_wit$identifier(l0);
	l7 = l6;
	if (l6.tag == 2220u) {
		t0 = l7.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = l6.payload.s;
	l8 = vader_core_wit$definition(l0, l4);
	l9 = l8;
	if ((l8 != NULL && ((vader_obj_header_t*) l8)->type_index == 2220u)) {
		{ void* __vret = l9; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitTypeDecl_t* _a0_obj = (vader_struct_vader_core_wit$WitTypeDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitTypeDecl_t));
	vader_obj_header_init(_a0_obj, 2256u);
	_a0_obj->f_name = l5;
	_a0_obj->f_doc = l1;
	_a0_obj->f_gate = l2;
	_a0_obj->f_span = l3;
	_a0_obj->f_definition = l8;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$type_error(void* l0, void* l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	void* l4 = NULL;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 4u, .natoms = 3u };
	void* gc_roots[7] = { &l0, &l1, &l4, &t1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$wit_type_text(((vader_struct_vader_core_wit$NoForm_t*) l1)->f_type);
	l3 = vader_core_wit$wit_owner_text(((vader_struct_vader_core_wit$Generation_t*) l0)->f_owner);
	l2 = concat_5(1468u, l2, 1616u, l3, 1942u);
	l3 = vader_core_wit$NoForm$std_core$Error$message(l1);
	l2 = concat_2(l2, l3);
	t0 = vader_core_wit$wit_owner_text(((vader_struct_vader_core_wit$Generation_t*) l0)->f_owner);
	vader_struct_vader_core_wit$WitSpan_t* _a0_obj = (vader_struct_vader_core_wit$WitSpan_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitSpan_t));
	vader_obj_header_init(_a0_obj, 2251u);
	_a0_obj->f_file = t0;
	_a0_obj->f_line = INT32_C(1);
	_a0_obj->f_column = INT32_C(1);
	l4 = (void*) _a0_obj;
	vader_struct_vader_core_wit$WitError_t* _a1_obj = (vader_struct_vader_core_wit$WitError_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitError_t));
	vader_obj_header_init(_a1_obj, 2220u);
	_a1_obj->f_message = l2;
	_a1_obj->f_span = l4;
	t1 = (void*) _a1_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$type_expr(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_box_t l3 = vader_box_null();
	bool t0;
	vader_box_t t1 = vader_box_null();
	uint8_t t2;
	void* t3 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 3u, .natoms = 1u };
	void* gc_roots[6] = { &l3, &t1, &l0, &l1, &t3, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$span(l0);
	l2 = vader_core_wit$word_here(l0);
	t0 = std_string$starts_with(l2, 403u);
	if (t0) {
		t1 = vader_core_wit$named_expr(l0, l1);
		{ vader_box_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l3 = vader_core_wit$wit_scalar_named(l2);
	if (!(l3.tag == 0u)) {
		vader_core_wit$word(l0);
		t2 = ((uint8_t) l3.payload.i);
		{ vader_box_t __vret = vader_box_i32(1126u, (int32_t)(uint32_t) t2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 3291u) {
		l3 = vader_core_wit$list_expr(l0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2 == 3521u) {
		l3 = vader_core_wit$option_expr(l0);
	} else if (l2 == 3635u) {
		l3 = vader_core_wit$result_expr(l0);
	} else if (l2 == 3948u) {
		l3 = vader_core_wit$tuple_expr(l0);
	} else if (l2 == 3015u) {
		l3 = vader_core_wit$future_expr(l0);
	} else if (l2 == 3770u) {
		l3 = vader_core_wit$stream_expr(l0, l1);
	} else if (l2 == 2475u) {
		l3 = vader_core_wit$borrow_expr(l0, l1);
	} else if (l2 == 3532u) {
		l3 = vader_core_wit$own_expr(l0, l1);
	} else if (l2 == 3346u) {
		t3 = vader_core_wit$wit_error(l1, 2070u);
		l3 = vader_ref_box(t3);
	} else {
		l3 = vader_core_wit$named_expr(l0, l1);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$type_of(void* l0, void* l1, vader_box_t l2) {
	vader_box_t l3 = vader_box_null(), l9 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null();
	void* l4 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	vader_string_t l5 = 0;
	int64_t l13, l14;
	uint8_t t0;
	void* t1 = NULL;
	void* t3 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 8u, .natoms = 1u };
	void* gc_roots[15] = {
		&l2, &l3, &l9, &l10, &l11, &l12, &l0, &l1, &l4, &l6, &l7, &l8, &t1, &t3, &l5,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l2.tag == 1126u) {
		t0 = ((uint8_t) l2.payload.i);
		l3 = vader_box_i32(1126u, (int32_t)(uint32_t) t0);
		{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l2.tag == 2234u) {
		t1 = l2.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitNameExpr_t*) t1)->f_name;
		t1 = l2.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitNameExpr_t*) t1)->f_span;
		l6 = vader_core_wit$resolve_name(l0, l1, l5, l4);
		l7 = l6;
		if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
			{ vader_box_t __vret = vader_ref_box(l7); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l4 = l6;
		t2 = vader_core_wit$is_resource(vader_ref_box(l4));
		if (t2) {
			vader_struct_vader_core_wit$WitHandle_t* _a0_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
			vader_obj_header_init(_a0_obj, 2228u);
			_a0_obj->f_resource = vader_ref_box(l4);
			_a0_obj->f_is_borrow = false;
			t1 = (void*) _a0_obj;
			l3 = vader_ref_box(t1);
		} else {
			l3 = vader_ref_box(l4);
		}
	} else if (l2.tag == 2215u) {
		t1 = l2.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitBorrowExpr_t*) t1)->f_resource;
		l5 = ((vader_struct_vader_core_wit$WitNameExpr_t*) l4)->f_name;
		l7 = ((vader_struct_vader_core_wit$WitNameExpr_t*) l4)->f_span;
		l7 = vader_core_wit$resolve_name(l0, l1, l5, l7);
		l8 = l7;
		if ((l7 != NULL && ((vader_obj_header_t*) l7)->type_index == 2220u)) {
			{ vader_box_t __vret = vader_ref_box(l8); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l7;
		t2 = vader_core_wit$is_resource(vader_ref_box(l6));
		if (!(t2)) {
			l7 = ((vader_struct_vader_core_wit$WitNameExpr_t*) l4)->f_span;
			l5 = ((vader_struct_vader_core_wit$WitNameExpr_t*) l4)->f_name;
			l5 = concat_3(2039u, l5, 1696u);
			t1 = vader_core_wit$wit_error(l7, l5);
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_struct_vader_core_wit$WitHandle_t* _a1_obj = (vader_struct_vader_core_wit$WitHandle_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitHandle_t));
		vader_obj_header_init(_a1_obj, 2228u);
		_a1_obj->f_resource = vader_ref_box(l6);
		_a1_obj->f_is_borrow = true;
		t1 = (void*) _a1_obj;
		l3 = vader_ref_box(t1);
	} else if (l2.tag == 2232u) {
		t1 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_wit$WitListExpr_t*) t1)->f_element;
		l9 = vader_core_wit$type_of(l0, l1, l9);
		l10 = l9;
		if (l9.tag == 2220u) {
			t1 = l10.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_struct_vader_core_wit$WitList_t* _a2_obj = (vader_struct_vader_core_wit$WitList_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitList_t));
		vader_obj_header_init(_a2_obj, 2231u);
		_a2_obj->f_element = l9;
		t1 = (void*) _a2_obj;
		l3 = vader_ref_box(t1);
	} else if (l2.tag == 2237u) {
		t1 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_wit$WitOptionExpr_t*) t1)->f_value;
		l9 = vader_core_wit$type_of(l0, l1, l9);
		l10 = l9;
		if (l9.tag == 2220u) {
			t1 = l10.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_struct_vader_core_wit$WitOption_t* _a3_obj = (vader_struct_vader_core_wit$WitOption_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitOption_t));
		vader_obj_header_init(_a3_obj, 2236u);
		_a3_obj->f_value = l9;
		t1 = (void*) _a3_obj;
		l3 = vader_ref_box(t1);
	} else if (l2.tag == 2249u) {
		t1 = l2.payload.obj;
		l10 = ((vader_struct_vader_core_wit$WitResultExpr_t*) t1)->f_ok;
		l10 = vader_core_wit$optional_type_of(l0, l1, l10);
		l11 = l10;
		if (l10.tag == 2220u) {
			t1 = l11.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = l10;
		t1 = l2.payload.obj;
		l11 = ((vader_struct_vader_core_wit$WitResultExpr_t*) t1)->f_error;
		l11 = vader_core_wit$optional_type_of(l0, l1, l11);
		l12 = l11;
		if (l11.tag == 2220u) {
			t1 = l12.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l10 = l11;
		vader_struct_vader_core_wit$WitResult_t* _a4_obj = (vader_struct_vader_core_wit$WitResult_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitResult_t));
		vader_obj_header_init(_a4_obj, 2248u);
		_a4_obj->f_ok = l9;
		_a4_obj->f_error = l10;
		t1 = (void*) _a4_obj;
		l3 = vader_ref_box(t1);
	} else if (l2.tag == 2255u) {
		vader_array_t* _a5_arr = vader_array_new(919u, 0u, VADER_ARRAY_KIND_BOXED, 3675u);
		l4 = (void*) _a5_arr;
		t1 = l2.payload.obj;
		l6 = ((vader_struct_vader_core_wit$WitTupleExpr_t*) t1)->f_elements;
		l13 = vader_array_length(((vader_array_t*) l6));
		l14 = INT64_C(0);
		while ((l14 < l13)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a6_slotarr, l14)
			l9 = vader_array_box_slots(_a6_slotarr->buf)[vader_array_offset(_a6_slotarr) + (size_t) l14];
			l11 = vader_core_wit$type_of(l0, l1, l9);
			l12 = l11;
			if (l11.tag == 2220u) {
				t1 = l12.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l10 = l11;
			vader_array_push((vader_array_t*) l4, l10);
			l14 = (l14 + INT64_C(1));
			VADER_POLL()
		}
		vader_struct_vader_core_wit$WitTuple_t* _a7_obj = (vader_struct_vader_core_wit$WitTuple_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitTuple_t));
		vader_obj_header_init(_a7_obj, 2254u);
		_a7_obj->f_elements = l4;
		t1 = (void*) _a7_obj;
		l3 = vader_ref_box(t1);
	} else if (l2.tag == 2226u) {
		t1 = l2.payload.obj;
		l9 = ((vader_struct_vader_core_wit$WitFutureExpr_t*) t1)->f_value;
		l9 = vader_core_wit$optional_type_of(l0, l1, l9);
		l10 = l9;
		if (l9.tag == 2220u) {
			t1 = l10.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_struct_vader_core_wit$WitFuture_t* _a8_obj = (vader_struct_vader_core_wit$WitFuture_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFuture_t));
		vader_obj_header_init(_a8_obj, 2225u);
		_a8_obj->f_value = l9;
		t1 = (void*) _a8_obj;
		l3 = vader_ref_box(t1);
	} else {
		if (!(l2.tag == 2253u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		t1 = l2.payload.obj;
		l10 = ((vader_struct_vader_core_wit$WitStreamExpr_t*) t1)->f_element;
		if (l10.tag == 0u) {
			t1 = l2.payload.obj;
			t3 = vader_core_wit$wit_error(((vader_struct_vader_core_wit$WitStreamExpr_t*) t1)->f_span, 2125u);
			{ vader_box_t __vret = vader_ref_box(t3); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l9 = l10;
		l9 = vader_core_wit$type_of(l0, l1, l9);
		l10 = l9;
		if (l9.tag == 2220u) {
			t1 = l10.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		vader_struct_vader_core_wit$WitStream_t* _a9_obj = (vader_struct_vader_core_wit$WitStream_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitStream_t));
		vader_obj_header_init(_a9_obj, 2252u);
		_a9_obj->f_element = l9;
		t1 = (void*) _a9_obj;
		l3 = vader_ref_box(t1);
	}
	{ vader_box_t __vret = l3; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$type_text(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null(), l5 = vader_box_null(), l6 = vader_box_null(), l10 = vader_box_null();
	void* l3 = NULL;
	void* l7 = NULL;
	vader_string_t l4 = 0;
	int64_t l8, l9;
	uint8_t t0;
	vader_string_t t1 = 0;
	vader_string_t t3 = 0;
	void* t2 = NULL;
	void* t4 = NULL;
	bool t5;
	static const vader_gc_shape_t gc_shape = { .nrefs = 5u, .nraw = 5u, .natoms = 3u };
	void* gc_roots[13] = { &l1, &l2, &l5, &l6, &l10, &l0, &l3, &l7, &t2, &t4, &l4, &t1, &t3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 1126u) {
		t0 = ((uint8_t) l1.payload.i);
		t1 = vader_core_wit$scalar_text(t0);
		l2 = vader_box_string(1153u, t1);
		{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l1.tag == 2244u) {
		t2 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitRecord_t*) t2)->f_owner;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitRecord_t*) t2)->f_name;
		t1 = vader_core_wit$named_text(l0, l3, l4);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2261u) {
		t2 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitVariant_t*) t2)->f_owner;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitVariant_t*) t2)->f_name;
		t1 = vader_core_wit$named_text(l0, l3, l4);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2218u) {
		l3 = l1.payload.obj;
		t1 = vader_core_wit$enum_text(l0, l3);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2221u) {
		t2 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitFlags_t*) t2)->f_owner;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitFlags_t*) t2)->f_name;
		t1 = vader_core_wit$named_text(l0, l3, l4);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2246u) {
		t2 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitResource_t*) t2)->f_owner;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitResource_t*) t2)->f_name;
		t1 = vader_core_wit$named_text(l0, l3, l4);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2213u) {
		t2 = l1.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitAlias_t*) t2)->f_owner;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitAlias_t*) t2)->f_name;
		t1 = vader_core_wit$named_text(l0, l3, l4);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2228u) {
		t2 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitHandle_t*) t2)->f_resource;
		l2 = vader_core_wit$type_text(l0, l5);
	} else if (l1.tag == 2231u) {
		t2 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitList_t*) t2)->f_element;
		l5 = vader_core_wit$type_text(l0, l5);
		l6 = l5;
		if (l5.tag == 2209u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = l5.payload.s;
		t3 = vader_core_wit$grouped(t1);
		t1 = concat_2(t3, 1374u);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2236u) {
		t2 = l1.payload.obj;
		t4 = vader_core_wit$tags_of(((vader_struct_vader_core_wit$WitOption_t*) t2)->f_value);
		t5 = std_core$$array$Contains$contains__string(t4, 3483u);
		if (t5) {
			t2 = l1.payload.obj;
			t4 = vader_core_wit$no_form(vader_ref_box(t2), 2277u);
			{ vader_box_t __vret = vader_ref_box(t4); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t2 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitOption_t*) t2)->f_value;
		l5 = vader_core_wit$type_text(l0, l5);
		l6 = l5;
		if (l5.tag == 2209u) {
			t2 = l6.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
		}
		t1 = l5.payload.s;
		t3 = vader_core_wit$grouped(t1);
		t1 = concat_2(t3, 349u);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2254u) {
		vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
		l3 = (void*) _a0_arr;
		t2 = l1.payload.obj;
		l7 = ((vader_struct_vader_core_wit$WitTuple_t*) t2)->f_elements;
		l8 = vader_array_length(((vader_array_t*) l7));
		l9 = INT64_C(0);
		while ((l9 < l8)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l9)
			l5 = vader_array_box_slots(_a1_slotarr->buf)[vader_array_offset(_a1_slotarr) + (size_t) l9];
			l6 = vader_core_wit$type_text(l0, l5);
			l10 = l6;
			if (l6.tag == 2209u) {
				t2 = l10.payload.obj;
				{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
			}
			l4 = l6.payload.s;
			vader_array_push_scalar((vader_array_t*) l3, vader_box_string(1153u, l4));
			l9 = (l9 + INT64_C(1));
			VADER_POLL()
		}
		l4 = std_string$join(l3, 499u);
		t1 = concat_3(1369u, l4, 1388u);
		l2 = vader_box_string(1153u, t1);
	} else if (l1.tag == 2248u) {
		l3 = l1.payload.obj;
		l2 = vader_core_wit$result_text(l0, l3);
	} else if ((l1.tag == 2225u || l1.tag == 2252u)) {
		t2 = l1.payload.obj;
		t4 = vader_core_wit$no_form(vader_ref_box(t2), 2248u);
		l2 = vader_ref_box(t4);
	} else {
		if (!(l1.tag == 2257u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l3 = l1.payload.obj;
		t2 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitUnsupported_t*) t2)->f_reason;
		t2 = vader_core_wit$no_form(vader_ref_box(l3), l4);
		l2 = vader_ref_box(t2);
	}
	{ vader_box_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$use_decl(void* l0, void* l1, void* l2) {
	void* l3 = NULL;
	void* l4 = NULL;
	void* l7 = NULL;
	void* l12 = NULL;
	vader_box_t l5 = vader_box_null(), l6 = vader_box_null(), l10 = vader_box_null(), l11 = vader_box_null(), l13 = vader_box_null(), l14 = vader_box_null();
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 6u, .nraw = 8u, .natoms = 2u };
	void* gc_roots[16] = {
		&l5, &l6, &l10, &l11, &l13, &l14, &l0, &l1, &l2, &l3, &l4, &l7, &l12, &t0, &l8, &l9,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_wit$use_path(l0);
	l4 = l3;
	if ((l3 != NULL && ((vader_obj_header_t*) l3)->type_index == 2220u)) {
		{ void* __vret = l4; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_core_wit$expect(l0, (uint8_t) 46);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l5 = vader_core_wit$expect(l0, (uint8_t) 123);
	l6 = l5;
	if (l5.tag == 2220u) {
		t0 = l6.payload.obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(658u, 0u, VADER_ARRAY_KIND_REF, 2259u);
	l4 = (void*) _a0_arr;
	for (;;) {
		t1 = vader_core_wit$skip(l0, (uint8_t) 125);
		if (!(t1)) {
			l7 = vader_core_wit$span(l0);
			l5 = vader_core_wit$identifier(l0);
			l6 = l5;
			if (l5.tag == 2220u) {
				t0 = l6.payload.obj;
				{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
			}
			l8 = l5.payload.s;
			l9 = l8;
			t1 = vader_core_wit$at_keyword(l0, 2423u);
			if (t1) {
				vader_core_wit$word(l0);
				l10 = vader_core_wit$identifier(l0);
				l11 = l10;
				if (l10.tag == 2220u) {
					t0 = l11.payload.obj;
					{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
				}
				l9 = l10.payload.s;
			}
			vader_struct_vader_core_wit$WitUseName_t* _a1_obj = (vader_struct_vader_core_wit$WitUseName_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitUseName_t));
			vader_obj_header_init(_a1_obj, 2259u);
			_a1_obj->f_name = l8;
			_a1_obj->f_local = l9;
			_a1_obj->f_span = l7;
			l12 = (void*) _a1_obj;
			vader_array_push_ref((vader_array_t*) l4, l12);
			t1 = vader_core_wit$skip(l0, (uint8_t) 44);
			if (t1) {
				VADER_POLL()
				continue;
			}
			l13 = vader_core_wit$expect(l0, (uint8_t) 125);
			l14 = l13;
			if (!(l13.tag == 2220u)) {
				break;
			}
			t0 = l14.payload.obj;
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		break;
	}
	l5 = vader_core_wit$expect(l0, (uint8_t) 59);
	l6 = l5;
	if (!(l5.tag == 2220u)) {
		vader_struct_vader_core_wit$WitUseDecl_t* _a2_obj = (vader_struct_vader_core_wit$WitUseDecl_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitUseDecl_t));
		vader_obj_header_init(_a2_obj, 2258u);
		_a2_obj->f_path = l3;
		_a2_obj->f_names = l4;
		_a2_obj->f_gate = l1;
		_a2_obj->f_span = l2;
		t0 = (void*) _a2_obj;
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = l6.payload.obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$use_path(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l6 = 0;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	void* l4 = NULL;
	void* l5 = NULL;
	uint8_t t0;
	void* t1 = NULL;
	bool t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 4u, .natoms = 2u };
	void* gc_roots[8] = { &l2, &l3, &l0, &l4, &l5, &t1, &l1, &l6 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = vader_core_wit$peek_word_end(l0);
	if (t0 != INT32_C(58)) {
		l2 = vader_core_wit$identifier(l0);
		l3 = l2;
		if (l2.tag == 2220u) {
			t1 = l3.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l1 = l2.payload.s;
		vader_struct_vader_core_wit$WitUsePath_t* _a0_obj = (vader_struct_vader_core_wit$WitUsePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitUsePath_t));
		vader_obj_header_init(_a0_obj, 2260u);
		_a0_obj->f_package = vader_box_obj(0u, NULL).payload.obj;
		_a0_obj->f_interface = l1;
		t1 = (void*) _a0_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l4 = vader_core_wit$namespaced_name(l0);
	l5 = l4;
	if ((l4 != NULL && ((vader_obj_header_t*) l4)->type_index == 2220u)) {
		{ void* __vret = l5; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$expect(l0, (uint8_t) 47);
	l3 = l2;
	if (l2.tag == 2220u) {
		t1 = l3.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = vader_core_wit$identifier(l0);
	l3 = l2;
	if (l2.tag == 2220u) {
		t1 = l3.payload.obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = l2.payload.s;
	t2 = vader_core_wit$skip(l0, (uint8_t) 64);
	if (t2) {
		l2 = vader_core_wit$version(l0);
		l3 = l2;
		if (l2.tag == 2220u) {
			t1 = l3.payload.obj;
			{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l2.payload.s;
		VADER_SATB_ATOM((vader_struct_vader_core_wit$WitPackageName_t*) l4, ((vader_struct_vader_core_wit$WitPackageName_t*) l4)->f_version);
		((vader_struct_vader_core_wit$WitPackageName_t*) l4)->f_version = l6;
		vader_struct_vader_core_wit$WitUsePath_t* _a1_obj = (vader_struct_vader_core_wit$WitUsePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitUsePath_t));
		vader_obj_header_init(_a1_obj, 2260u);
		_a1_obj->f_package = l4;
		_a1_obj->f_interface = l1;
		t1 = (void*) _a1_obj;
		{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_struct_vader_core_wit$WitUsePath_t* _a2_obj = (vader_struct_vader_core_wit$WitUsePath_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitUsePath_t));
	vader_obj_header_init(_a2_obj, 2260u);
	_a2_obj->f_package = l4;
	_a2_obj->f_interface = l1;
	t1 = (void*) _a2_obj;
	{ void* __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$used_type(void* l0, void* l1) {
	void* l2 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l8 = NULL;
	void* l9 = NULL;
	void* l12 = NULL;
	bool l3;
	vader_string_t l4 = 0;
	vader_string_t l5 = 0;
	int64_t l10, l11;
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nraw = 9u, .natoms = 2u };
	void* gc_roots[11] = { &l0, &l1, &l2, &l6, &l7, &l8, &l9, &l12, &t0, &l4, &l5 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitUsePath_t*) ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_path)->f_package;
	if (l2 == NULL) {
		l3 = true;
	} else {
		l4 = vader_core_wit$wit_package_text(l2);
		l5 = ((vader_struct_vader_core_wit$Resolution_t*) l0)->f_package_text;
		l3 = l4 == l5;
	}
	if (l3) {
		l6 = ((vader_struct_vader_core_wit$Resolution_t*) l0)->f_interfaces;
		l4 = ((vader_struct_vader_core_wit$WitUsePath_t*) ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_path)->f_interface;
		l7 = std_collections$Map$std_core$Index$at__string__AnyObject(l6, l4);
		if (l7 == NULL) {
			l8 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_span;
			l4 = ((vader_struct_vader_core_wit$WitUsePath_t*) ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_path)->f_interface;
			l5 = ((vader_struct_vader_core_wit$Resolution_t*) l0)->f_package_text;
			l4 = concat_5(3455u, l4, 1616u, l5, 1468u);
			t0 = vader_core_wit$wit_error(l8, l4);
			{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
		}
		l6 = l7;
		l4 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_name;
		l7 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_span;
		t0 = vader_core_wit$resolve_name(l0, l6, l4, l7);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l6 = l2;
	l6 = vader_core_wit$dependency_named(l0, l6);
	l7 = l6;
	if ((l6 != NULL && ((vader_obj_header_t*) l6)->type_index == 2220u)) {
		{ void* __vret = l7; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l7 = ((vader_struct_vader_core_wit$WitPackage_t*) l6)->f_interfaces;
	vader_struct___lambda_env_vader_core_wit_22_t* _a0_obj = (vader_struct___lambda_env_vader_core_wit_22_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_wit_22_t));
	vader_obj_header_init(_a0_obj, 1223u);
	_a0_obj->f_cap_0 = l1;
	l8 = (void*) _a0_obj;
	l9 = vader_box_obj(0u, NULL).payload.obj;
	l10 = vader_array_length(((vader_array_t*) l7));
	l11 = INT64_C(0);
	{
		while ((l11 < l10)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			l12 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l11);
			t1 = __lambda_vader_core_wit_21(l8, l12);
			if (t1) {
				l9 = l12;
				goto end_103;
			}
			l11 = (l11 + INT64_C(1));
		}
		l9 = vader_box_obj(0u, NULL).payload.obj;
	} end_103: ;
	l6 = l9;
	if (l6 == NULL) {
		l7 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_span;
		l4 = ((vader_struct_vader_core_wit$WitUsePath_t*) ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_path)->f_interface;
		l5 = vader_core_wit$wit_package_text(l2);
		l4 = concat_5(3455u, l4, 1616u, l5, 1468u);
		t0 = vader_core_wit$wit_error(l7, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l2 = l6;
	l7 = ((vader_struct_vader_core_wit$WitInterface_t*) l2)->f_types;
	vader_struct___lambda_env_vader_core_wit_24_t* _a2_obj = (vader_struct___lambda_env_vader_core_wit_24_t*) vader_gc_alloc(sizeof(vader_struct___lambda_env_vader_core_wit_24_t));
	vader_obj_header_init(_a2_obj, 1224u);
	_a2_obj->f_cap_0 = l1;
	l8 = (void*) _a2_obj;
	l9 = vader_box_obj(0u, NULL).payload.obj;
	l10 = vader_array_length(((vader_array_t*) l7));
	l11 = INT64_C(0);
	{
		while ((l11 < l10)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l7);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			l12 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l11);
			t1 = __lambda_vader_core_wit_23(l8, l12);
			if (t1) {
				l9 = l12;
				goto end_172;
			}
			l11 = (l11 + INT64_C(1));
		}
		l9 = vader_box_obj(0u, NULL).payload.obj;
	} end_172: ;
	l6 = l9;
	if (l6 == NULL) {
		l7 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_span;
		l4 = ((vader_struct_vader_core_wit$UsedName_t*) l1)->f_name;
		l5 = vader_core_wit$wit_owner_text(((vader_struct_vader_core_wit$WitInterface_t*) l2)->f_owner);
		l4 = concat_5(3462u, l4, 1616u, l5, 1468u);
		t0 = vader_core_wit$wit_error(l7, l4);
		{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ void* __vret = l6; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$vader_function_name(void* l0) {
	bool l1;
	vader_string_t t0 = 0;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 2u };
	void* gc_roots[3] = { &l0, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_kind == INT32_C(1)) {
		l1 = true;
	} else {
		l1 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_kind == INT32_C(4);
	}
	if (!(l1)) {
		t0 = vader_core_wit$function_words(l0);
		t1 = vader_core_wit$snake_name(t0);
		{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	t0 = ((vader_struct_vader_core_wit$WitNamedFunction_t*) l0)->f_member;
	t1 = vader_core_wit$snake_name(t0);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$variant_declaration(void* l0, vader_string_t l1, void* l2) {
	void* l3 = NULL;
	void* l6 = NULL;
	void* l7 = NULL;
	void* l9 = NULL;
	int64_t l4, l5;
	vader_string_t l8 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_box_t l10 = vader_box_null(), l11 = vader_box_null(), l12 = vader_box_null(), l13 = vader_box_null();
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nrefs = 4u, .nraw = 7u, .natoms = 5u };
	void* gc_roots[16] = {
		&l10, &l11, &l12, &l13, &l0, &l2, &l3, &l6, &l7, &l9, &t1, &l1, &l8, &l14, &l15, &t0,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l3 = vader_core_wit$bare_cases(l2);
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_wit$WitVariant_t*) l2)->f_cases));
	if (l4 == l5) {
		t0 = vader_core_wit$enum_declaration(l1, l3);
		{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l6 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a1_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a2_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a2_obj, 1808u);
	_a2_obj->f_parts = t1;
	l7 = (void*) _a2_obj;
	t2 = vader_array_length(((vader_array_t*) l3));
	if ((t2 > INT64_C(0))) {
		l8 = concat_2(l1, 822u);
		vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l8));
		t0 = concat_2(l1, 822u);
		l8 = vader_core_wit$enum_declaration(t0, l3);
		l8 = concat_2(2u, l8);
		std_string__builder$append(l7, l8);
	}
	l3 = ((vader_struct_vader_core_wit$WitVariant_t*) l2)->f_cases;
	l4 = vader_array_length(((vader_array_t*) l3));
	l5 = INT64_C(0);
	while ((l5 < l4)) {
		vader_array_t* _a3_slotarr = ((vader_array_t*) l3);
		VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l5)
		l9 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l5);
		l11 = ((vader_struct_vader_core_wit$WitCase_t*) l9)->f_type;
		if (l11.tag == 0u) {
			l5 = (l5 + INT64_C(1));
			VADER_POLL()
			continue;
		}
		l10 = l11;
		l12 = vader_core_wit$type_text(l0, l10);
		l13 = l12;
		if (l12.tag == 2209u) {
			t1 = l13.payload.obj;
			{ vader_box_t __vret = vader_ref_box(t1); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l12.payload.s;
		l14 = vader_core_wit$case_struct_name(l1, l9);
		vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l14));
		l15 = concat_5(16u, l14, 103u, l8, 19u);
		std_string__builder$append(l7, l15);
		l5 = (l5 + INT64_C(1));
		VADER_POLL()
	}
	l8 = std_string$join(l6, 348u);
	l14 = std_string__builder$StringBuilder$std_core$Display$to_string(l7);
	t0 = concat_6(2877u, l1, 89u, l8, 2u, l14);
	{ vader_box_t __vret = vader_box_string(1153u, t0); vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$variant_error_impl(vader_string_t l0, void* l1) {
	void* l2 = NULL;
	void* l5 = NULL;
	void* l7 = NULL;
	int64_t l3, l4;
	vader_string_t l6 = 0;
	vader_string_t l8 = 0;
	vader_string_t l9 = 0;
	vader_string_t t0 = 0;
	void* t1 = NULL;
	int64_t t2;
	static const vader_gc_shape_t gc_shape = { .nraw = 5u, .natoms = 5u };
	void* gc_roots[10] = { &l1, &l2, &l5, &l7, &t1, &l0, &l6, &l8, &l9, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = vader_core_wit$bare_cases(l1);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_wit$WitVariant_t*) l1)->f_cases));
	if (l3 == l4) {
		t0 = vader_core_wit$enum_error_impl(l0, l2);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t1 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t1;
	l5 = (void*) _a1_obj;
	t2 = vader_array_length(((vader_array_t*) l2));
	if ((t2 > INT64_C(0))) {
		t0 = concat_2(l0, 822u);
		l6 = vader_core_wit$enum_error_impl(t0, l2);
		std_string__builder$append(l5, l6);
	}
	l2 = vader_core_wit$payload_cases(l1);
	l3 = vader_array_length(((vader_array_t*) l2));
	l4 = INT64_C(0);
	while ((l4 < l3)) {
		vader_array_t* _a2_slotarr = ((vader_array_t*) l2);
		VADER_ARRAY_RESOLVE_BUF(_a2_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a2_slotarr, l4)
		l7 = vader_array_ref_load_obj(_a2_slotarr->buf, vader_array_offset(_a2_slotarr) + (size_t) l4);
		l6 = vader_core_wit$case_struct_name(l0, l7);
		l8 = ((vader_struct_vader_core_wit$WitCase_t*) l7)->f_name;
		l9 = vader_core_wit$named_error_impl(l6, l8);
		std_string__builder$append(l5, l9);
		l4 = (l4 + INT64_C(1));
		VADER_POLL()
	}
	t0 = std_string__builder$StringBuilder$std_core$Display$to_string(l5);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_box_t vader_core_wit$version(void* l0) {
	int64_t l1, l3;
	vader_string_t l2 = 0;
	bool t0;
	int64_t t1;
	void* t2 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t2, &l2 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	for (;;) {
		t0 = vader_core_wit$at_end(l0);
		if (!(t0)) {
			t0 = vader_core_wit$at_version_byte(l0);
			if (!(t0)) {
				break;
			}
			vader_core_wit$advance(l0);
			continue;
		}
		break;
	}
	t1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	if (!(t1 == l1)) {
		l2 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
		l3 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
		l2 = vader_string_byte_slice(l2, l1, l3);
		vader_core_wit$skip_space(l0);
		{ vader_box_t __vret = vader_box_string(1153u, l2); vader_gc_top = gc_frame.prev; return __vret; }
	}
	t2 = vader_core_wit$fail_here(l0, 2862u);
	{ vader_box_t __vret = vader_ref_box(t2); vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_wit$wit_children(vader_box_t l0) {
	void* l1 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	vader_box_t l2 = vader_box_null(), l3 = vader_box_null();
	int64_t l6, l7;
	void* t0 = NULL;
	int64_t t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 4u };
	void* gc_roots[7] = { &l0, &l2, &l3, &l1, &l4, &l5, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2248u) {
		t0 = l0.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitResult_t*) t0)->f_ok;
		t0 = l0.payload.obj;
		l3 = ((vader_struct_vader_core_wit$WitResult_t*) t0)->f_error;
		vader_array_t* _a0_arr = vader_array_new(891u, 2u, VADER_ARRAY_KIND_BOXED, 3069u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 1u] = l3;
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = l2;
		t0 = (void*) _a0_arr;
		l1 = vader_core_wit$present(t0);
		{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (l0.tag == 2236u) {
		t0 = l0.payload.obj;
		vader_array_t* _a1_arr = vader_array_new(919u, 1u, VADER_ARRAY_KIND_BOXED, 3675u);
		vader_array_box_slots(_a1_arr->buf)[vader_array_offset(_a1_arr) + 0u] = ((vader_struct_vader_core_wit$WitOption_t*) t0)->f_value;
		l1 = (void*) _a1_arr;
	} else if (l0.tag == 2231u) {
		t0 = l0.payload.obj;
		vader_array_t* _a2_arr = vader_array_new(919u, 1u, VADER_ARRAY_KIND_BOXED, 3675u);
		vader_array_box_slots(_a2_arr->buf)[vader_array_offset(_a2_arr) + 0u] = ((vader_struct_vader_core_wit$WitList_t*) t0)->f_element;
		l1 = (void*) _a2_arr;
	} else if (l0.tag == 2252u) {
		t0 = l0.payload.obj;
		vader_array_t* _a3_arr = vader_array_new(919u, 1u, VADER_ARRAY_KIND_BOXED, 3675u);
		vader_array_box_slots(_a3_arr->buf)[vader_array_offset(_a3_arr) + 0u] = ((vader_struct_vader_core_wit$WitStream_t*) t0)->f_element;
		l1 = (void*) _a3_arr;
	} else if (l0.tag == 2225u) {
		t0 = l0.payload.obj;
		vader_array_t* _a4_arr = vader_array_new(891u, 1u, VADER_ARRAY_KIND_BOXED, 3069u);
		vader_array_box_slots(_a4_arr->buf)[vader_array_offset(_a4_arr) + 0u] = ((vader_struct_vader_core_wit$WitFuture_t*) t0)->f_value;
		t0 = (void*) _a4_arr;
		l1 = vader_core_wit$present(t0);
	} else if (l0.tag == 2254u) {
		t0 = l0.payload.obj;
		l1 = ((vader_struct_vader_core_wit$WitTuple_t*) t0)->f_elements;
	} else if (l0.tag == 2244u) {
		t0 = l0.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitRecord_t*) t0)->f_fields;
		t1 = vader_array_length(((vader_array_t*) l4));
		vader_array_t* _a5_arr = vader_array_reserve(919u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 3675u);
		l5 = (void*) _a5_arr;
		l6 = vader_array_length(((vader_array_t*) l4));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a6_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a6_slotarr)
			t0 = vader_array_ref_load_obj(_a6_slotarr->buf, vader_array_offset(_a6_slotarr) + (size_t) l7);
			l2 = __lambda_vader_core_wit_2(t0);
			vader_array_push((vader_array_t*) l5, l2);
			l7 = (l7 + INT64_C(1));
		}
		l1 = l5;
	} else if (l0.tag == 2261u) {
		t0 = l0.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitVariant_t*) t0)->f_cases;
		t1 = vader_array_length(((vader_array_t*) l4));
		vader_array_t* _a7_arr = vader_array_reserve(891u, (int64_t) t1, VADER_ARRAY_KIND_BOXED, 3069u);
		l5 = (void*) _a7_arr;
		l6 = vader_array_length(((vader_array_t*) l4));
		l7 = INT64_C(0);
		while ((l7 < l6)) {
			vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
			VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
			t0 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
			l2 = __lambda_vader_core_wit_1(t0);
			vader_array_push((vader_array_t*) l5, l2);
			l7 = (l7 + INT64_C(1));
		}
		l1 = vader_core_wit$present(l5);
	} else if (l0.tag == 2213u) {
		t0 = l0.payload.obj;
		vader_array_t* _a9_arr = vader_array_new(919u, 1u, VADER_ARRAY_KIND_BOXED, 3675u);
		vader_array_box_slots(_a9_arr->buf)[vader_array_offset(_a9_arr) + 0u] = ((vader_struct_vader_core_wit$WitAlias_t*) t0)->f_target;
		l1 = (void*) _a9_arr;
	} else {
		if (!((l0.tag == 2218u || l0.tag == 2221u || l0.tag == 2228u || l0.tag == 2246u || l0.tag == 1126u || l0.tag == 2257u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		vader_array_t* _a10_arr = vader_array_new(919u, 0u, VADER_ARRAY_KIND_BOXED, 3675u);
		l1 = (void*) _a10_arr;
	}
	{ void* __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void* vader_core_wit$wit_error(void* l0, vader_string_t l1) {
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 1u };
	void* gc_roots[3] = { &l0, &t0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_struct_vader_core_wit$WitError_t* _a0_obj = (vader_struct_vader_core_wit$WitError_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitError_t));
	vader_obj_header_init(_a0_obj, 2220u);
	_a0_obj->f_message = l1;
	_a0_obj->f_span = l0;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_box_t vader_core_wit$wit_module_source(void* l0, void* l1) {
	void* l2 = NULL;
	void* l3 = NULL;
	void* l4 = NULL;
	void* l5 = NULL;
	void* l11 = NULL;
	int64_t l6, l7;
	vader_string_t l8 = 0;
	vader_string_t l12 = 0;
	vader_string_t l13 = 0;
	vader_string_t l14 = 0;
	vader_string_t l15 = 0;
	vader_box_t l9 = vader_box_null(), l10 = vader_box_null();
	void* t0 = NULL;
	int64_t t1;
	vader_box_t t2 = vader_box_null();
	vader_string_t t3 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 8u, .natoms = 6u };
	void* gc_roots[17] = {
		&l9, &l10, &t2, &l0, &l1, &l2, &l3, &l4, &l5, &l11, &t0, &l8, &l12, &l13, &l14, &l15, &t3,
	};
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l2 = ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_owner;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l3 = (void*) _a0_arr;
	vader_array_t* _a1_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	l4 = (void*) _a1_arr;
	vader_array_t* _a2_arr = vader_array_new(418u, 0u, VADER_ARRAY_KIND_I32, 1156u);
	l5 = (void*) _a2_arr;
	vader_struct_std_collections$Map__string__string_t* _a3_obj = (vader_struct_std_collections$Map__string__string_t*) vader_gc_alloc(sizeof(vader_struct_std_collections$Map__string__string_t));
	vader_obj_header_init(_a3_obj, 1652u);
	_a3_obj->f_ekeys = l3;
	_a3_obj->f_evals = l4;
	_a3_obj->f_index = l5;
	_a3_obj->f_mask = INT64_C(0);
	_a3_obj->f_grow_at = INT64_C(0);
	_a3_obj->f_size = INT64_C(0);
	_a3_obj->f_tombs = INT64_C(0);
	l3 = (void*) _a3_obj;
	l4 = vader_core_wit$error_types(l0);
	vader_struct_vader_core_wit$Generation_t* _a4_obj = (vader_struct_vader_core_wit$Generation_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$Generation_t));
	vader_obj_header_init(_a4_obj, 2207u);
	_a4_obj->f_owner = l2;
	_a4_obj->f_imports = l3;
	_a4_obj->f_errors = l4;
	l2 = (void*) _a4_obj;
	vader_array_t* _a5_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a5_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a6_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a6_obj, 1808u);
	_a6_obj->f_parts = t0;
	l3 = (void*) _a6_obj;
	l4 = ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_types;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a7_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a7_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a7_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a7_slotarr->buf, vader_array_offset(_a7_slotarr) + (size_t) l7);
		l9 = vader_core_wit$declaration(l2, l5);
		l10 = l9;
		if (l9.tag == 2209u) {
			l11 = l10.payload.obj;
			t0 = vader_core_wit$type_error(l2, l11);
			{ vader_box_t __vret = vader_ref_box(t0); vader_gc_top = gc_frame.prev; return __vret; }
		}
		l8 = l9.payload.s;
		l12 = vader_core_wit$error_impl(l2, l5);
		l13 = concat_3(2u, l8, l12);
		std_string__builder$append(l3, l13);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	t1 = vader_array_length(((vader_array_t*) ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_functions));
	if ((t1 > INT64_C(0))) {
		l8 = vader_core_wit$interface_constant(((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_owner);
		l8 = concat_2(2u, l8);
		std_string__builder$append(l3, l8);
	}
	l4 = ((vader_struct_vader_core_wit$WitInterface_t*) l1)->f_functions;
	l6 = vader_array_length(((vader_array_t*) l4));
	l7 = INT64_C(0);
	while ((l7 < l6)) {
		vader_array_t* _a8_slotarr = ((vader_array_t*) l4);
		VADER_ARRAY_RESOLVE_BUF(_a8_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a8_slotarr, l7)
		l5 = vader_array_ref_load_obj(_a8_slotarr->buf, vader_array_offset(_a8_slotarr) + (size_t) l7);
		l8 = vader_core_wit$function_declaration(l2, l5);
		l12 = concat_2(2u, l8);
		std_string__builder$append(l3, l12);
		l7 = (l7 + INT64_C(1));
		VADER_POLL()
	}
	vader_array_t* _a9_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a9_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a10_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a10_obj, 1808u);
	_a10_obj->f_parts = t0;
	l4 = (void*) _a10_obj;
	l2 = ((vader_struct_vader_core_wit$Generation_t*) l2)->f_imports;
	l5 = ((vader_struct_std_collections$Map__string__string_t*) l2)->f_ekeys;
	l11 = ((vader_struct_std_collections$Map__string__string_t*) l2)->f_evals;
	l6 = INT64_C(0);
	l7 = ((vader_struct_std_collections$Map__string__string_t*) l2)->f_size;
	while ((l6 < l7)) {
		vader_array_t* _a11_slotarr = ((vader_array_t*) l5);
		VADER_ARRAY_RESOLVE_BUF(_a11_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a11_slotarr, l6)
		t2 = vader_array_box_slots(_a11_slotarr->buf)[vader_array_offset(_a11_slotarr) + (size_t) l6];
		l8 = t2.payload.s;
		vader_array_t* _a12_slotarr = ((vader_array_t*) l11);
		VADER_ARRAY_RESOLVE_BUF(_a12_slotarr)
		VADER_ARRAY_CHECK_INDEX(_a12_slotarr, l6)
		t2 = vader_array_box_slots(_a12_slotarr->buf)[vader_array_offset(_a12_slotarr) + (size_t) l6];
		l12 = t2.payload.s;
		l13 = l8;
		l14 = l12;
		l15 = concat_4(l13, 100u, l14, 359u);
		std_string__builder$append(l4, l15);
		l6 = (l6 + INT64_C(1));
		VADER_POLL()
	}
	l8 = std_string__builder$StringBuilder$std_core$Display$to_string(l3);
	std_string__builder$append(l4, l8);
	t3 = std_string__builder$StringBuilder$std_core$Display$to_string(l4);
	{ vader_box_t __vret = vader_box_string(1153u, t3); vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_wit$wit_owner_text(void* l0) {
	void* l1 = NULL;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t l4 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 2u, .natoms = 4u };
	void* gc_roots[6] = { &l0, &l1, &l2, &l3, &l4, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_package;
	l2 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_namespace;
	l3 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_name;
	l4 = ((vader_struct_vader_core_wit$WitOwner_t*) l0)->f_interface;
	l2 = concat_5(l2, 640u, l3, 607u, l4);
	t0 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
	if (!(t0 == 0u)) {
		l3 = ((vader_struct_vader_core_wit$WitPackageName_t*) l1)->f_version;
		t0 = concat_3(l2, 726u, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	{ vader_string_t __vret = l2; vader_gc_top = gc_frame.prev; return __vret; }
}

vader_string_t vader_core_wit$wit_package_text(void* l0) {
	vader_string_t l1 = 0;
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_string_t t0 = 0;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 4u };
	void* gc_roots[5] = { &l0, &l1, &l2, &l3, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	t0 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_version;
	if (!(t0 == 0u)) {
		l1 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_namespace;
		l2 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_name;
		l3 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_version;
		t0 = concat_5(l1, 640u, l2, 726u, l3);
		{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
	}
	l1 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_namespace;
	l2 = ((vader_struct_vader_core_wit$WitPackageName_t*) l0)->f_name;
	t0 = concat_3(l1, 640u, l2);
	{ vader_string_t __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$wit_scalar_name(uint8_t l0) {
	vader_string_t l1;
	if (l0 == INT32_C(0)) {
		l1 = 2470u;
		return l1;
	}
	if (l0 == INT32_C(1)) {
		l1 = 3660u;
	} else if (l0 == INT32_C(2)) {
		l1 = 4005u;
	} else if (l0 == INT32_C(3)) {
		l1 = 3657u;
	} else if (l0 == INT32_C(4)) {
		l1 = 3988u;
	} else if (l0 == INT32_C(5)) {
		l1 = 3658u;
	} else if (l0 == INT32_C(6)) {
		l1 = 3989u;
	} else if (l0 == INT32_C(7)) {
		l1 = 3659u;
	} else if (l0 == INT32_C(8)) {
		l1 = 3997u;
	} else if (l0 == INT32_C(9)) {
		l1 = 2899u;
	} else if (l0 == INT32_C(10)) {
		l1 = 2905u;
	} else if (l0 == INT32_C(11)) {
		l1 = 2624u;
	} else {
		if (!(l0 == INT32_C(12))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = 3772u;
	}
	return l1;
}

static vader_box_t vader_core_wit$wit_scalar_named(vader_string_t l0) {
	vader_box_t l1;
	if (l0 == 2470u) {
		l1 = vader_box_i32(1126u, INT32_C(0));
		return l1;
	}
	if (l0 == 3660u) {
		l1 = vader_box_i32(1126u, INT32_C(1));
	} else if (l0 == 4005u) {
		l1 = vader_box_i32(1126u, INT32_C(2));
	} else if (l0 == 3657u) {
		l1 = vader_box_i32(1126u, INT32_C(3));
	} else if (l0 == 3988u) {
		l1 = vader_box_i32(1126u, INT32_C(4));
	} else if (l0 == 3658u) {
		l1 = vader_box_i32(1126u, INT32_C(5));
	} else if (l0 == 3989u) {
		l1 = vader_box_i32(1126u, INT32_C(6));
	} else if (l0 == 3659u) {
		l1 = vader_box_i32(1126u, INT32_C(7));
	} else if (l0 == 3997u) {
		l1 = vader_box_i32(1126u, INT32_C(8));
	} else if (l0 == 2899u) {
		l1 = vader_box_i32(1126u, INT32_C(9));
	} else if (l0 == 2905u) {
		l1 = vader_box_i32(1126u, INT32_C(10));
	} else if (l0 == 2624u) {
		l1 = vader_box_i32(1126u, INT32_C(11));
	} else if (l0 == 3772u) {
		l1 = vader_box_i32(1126u, INT32_C(12));
	} else {
		l1 = vader_box_obj(0u, NULL);
	}
	return l1;
}

static vader_string_t vader_core_wit$wit_type_name(void* l0) {
	vader_string_t l1;
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2244u)) {
		l1 = ((vader_struct_vader_core_wit$WitRecord_t*) l0)->f_name;
		return l1;
	}
	if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2261u)) {
		l1 = ((vader_struct_vader_core_wit$WitVariant_t*) l0)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2218u)) {
		l1 = ((vader_struct_vader_core_wit$WitEnum_t*) l0)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2221u)) {
		l1 = ((vader_struct_vader_core_wit$WitFlags_t*) l0)->f_name;
	} else if ((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2246u)) {
		l1 = ((vader_struct_vader_core_wit$WitResource_t*) l0)->f_name;
	} else {
		if (!((l0 != NULL && ((vader_obj_header_t*) l0)->type_index == 2213u))) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		l1 = ((vader_struct_vader_core_wit$WitAlias_t*) l0)->f_name;
	}
	return l1;
}

static vader_string_t vader_core_wit$wit_type_text(vader_box_t l0) {
	void* l1 = NULL;
	void* t0 = NULL;
	vader_string_t t1 = 0;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 2u, .natoms = 1u };
	void* gc_roots[4] = { &l0, &l1, &t0, &t1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	vader_array_t* _a0_arr = vader_array_new(417u, 0u, VADER_ARRAY_KIND_BOXED, 1153u);
	t0 = (void*) _a0_arr;
	vader_struct_std_string__builder$StringBuilder_t* _a1_obj = (vader_struct_std_string__builder$StringBuilder_t*) vader_gc_alloc(sizeof(vader_struct_std_string__builder$StringBuilder_t));
	vader_obj_header_init(_a1_obj, 1808u);
	_a1_obj->f_parts = t0;
	l1 = (void*) _a1_obj;
	vader_core_wit$write_wit(l1, l0);
	t1 = std_string__builder$StringBuilder$std_core$Display$to_string(l1);
	{ vader_string_t __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

void* vader_core_wit$without_aliases(void* l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null();
	bool l4;
	void* t0 = NULL;
	static const vader_gc_shape_t gc_shape = { .nrefs = 1u, .nraw = 4u };
	void* gc_roots[5] = { &l3, &l0, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = l0;
	l2 = vader_core_wit$alias_free_params(((vader_struct_vader_core_wit$WitFunction_t*) l0)->f_params);
	l3 = vader_core_wit$optional_alias_free(((vader_struct_vader_core_wit$WitFunction_t*) l0)->f_result);
	l4 = ((vader_struct_vader_core_wit$WitFunction_t*) l1)->f_is_async;
	vader_struct_vader_core_wit$WitFunction_t* _a0_obj = (vader_struct_vader_core_wit$WitFunction_t*) vader_gc_alloc(sizeof(vader_struct_vader_core_wit$WitFunction_t));
	vader_obj_header_init(_a0_obj, 2223u);
	_a0_obj->f_params = l2;
	_a0_obj->f_result = l3;
	_a0_obj->f_is_async = l4;
	t0 = (void*) _a0_obj;
	{ void* __vret = t0; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$word(void* l0) {
	vader_string_t l1 = 0;
	int64_t l2, l3;
	static const vader_gc_shape_t gc_shape = { .nraw = 1u, .natoms = 1u };
	void* gc_roots[2] = { &l0, &l1 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	l1 = vader_core_wit$word_here(l0);
	l2 = INT64_C(0);
	l3 = (int64_t) vader_string_byte_len(l1);
	while ((l2 < l3)) {
		vader_core_wit$advance(l0);
		l2 = (l2 + INT64_C(1));
	}
	vader_core_wit$skip_space(l0);
	{ vader_string_t __vret = l1; vader_gc_top = gc_frame.prev; return __vret; }
}

static vader_string_t vader_core_wit$word_at(void* l0, int64_t l1) {
	int64_t l2, l3;
	vader_string_t t0;
	bool t1;
	l2 = l1;
	t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
	l3 = (int64_t) vader_string_byte_len(t0);
	if ((l2 < l3)) {
		t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
		if (vader_string_byte_at(t0, (size_t) l2) == INT32_C(37)) {
			l2 = vader_chk_add(i64, l2, INT64_C(1));
		}
	}
	for (;;) {
		t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
		l3 = (int64_t) vader_string_byte_len(t0);
		if ((l2 < l3)) {
			t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
			t1 = vader_core_wit$is_word_byte(vader_string_byte_at(t0, (size_t) l2));
			if (!(t1)) {
				break;
			}
			l2 = vader_chk_add(i64, l2, INT64_C(1));
			continue;
		}
		break;
	}
	t0 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_text;
	return vader_string_byte_slice(t0, l1, l2);
}

static vader_string_t vader_core_wit$word_here(void* l0) {
	int64_t l1;
	vader_string_t t0;
	l1 = ((vader_struct_vader_core_wit$WitParser_t*) l0)->f_at;
	t0 = vader_core_wit$word_at(l0, l1);
	return t0;
}

bool vader_core_wit$wraps_returned_value(vader_box_t l0) {
	void* l1 = NULL;
	void* l2 = NULL;
	vader_box_t l3 = vader_box_null(), l4 = vader_box_null();
	void* t0 = NULL;
	bool t1;
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 3u };
	void* gc_roots[6] = { &l0, &l3, &l4, &l1, &l2, &t0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l0.tag == 2236u) {
		t0 = l0.payload.obj;
		l1 = vader_core_wit$tags_of(((vader_struct_vader_core_wit$WitOption_t*) t0)->f_value);
		vader_array_t* _a0_arr = vader_array_new(417u, 1u, VADER_ARRAY_KIND_BOXED, 1153u);
		vader_array_box_slots(_a0_arr->buf)[vader_array_offset(_a0_arr) + 0u] = vader_box_string(1153u, 3483u);
		l2 = (void*) _a0_arr;
		t1 = vader_core_wit$tags_meet(l1, l2);
		{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
	}
	if (!(l0.tag == 2248u)) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = l0.payload.obj;
	l3 = ((vader_struct_vader_core_wit$WitResult_t*) t0)->f_ok;
	if (l3.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t0 = l0.payload.obj;
	l4 = ((vader_struct_vader_core_wit$WitResult_t*) t0)->f_error;
	if (l4.tag == 0u) {
		{ vader_gc_top = gc_frame.prev; return false; }
	}
	t1 = vader_core_wit$shares_tag(l3, l4);
	{ bool __vret = t1; vader_gc_top = gc_frame.prev; return __vret; }
}

static void vader_core_wit$write_wit(void* l0, vader_box_t l1) {
	vader_string_t l2 = 0;
	vader_string_t l3 = 0;
	vader_box_t l4 = vader_box_null();
	void* l5 = NULL;
	void* l6 = NULL;
	void* l9 = NULL;
	int64_t l7, l8;
	uint8_t t0;
	void* t1 = NULL;
	int64_t t2;
	vader_box_t t3 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 3u, .nraw = 5u, .natoms = 2u };
	void* gc_roots[10] = { &l1, &l4, &t3, &l0, &l5, &l6, &l9, &t1, &l2, &l3 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (l1.tag == 1126u) {
		t0 = ((uint8_t) l1.payload.i);
		l2 = vader_core_wit$wit_scalar_name(t0);
		std_string__builder$append(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	if (l1.tag == 2218u) {
		t1 = l1.payload.obj;
		l2 = vader_core_wit$enum_name_text(t1);
		t1 = l1.payload.obj;
		l3 = std_string$join(((vader_struct_vader_core_wit$WitEnum_t*) t1)->f_cases, 497u);
		l2 = concat_5(2822u, l2, 4370u, l3, 4381u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2248u) {
		std_string__builder$append(l0, 3636u);
		t1 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitResult_t*) t1)->f_ok;
		vader_core_wit$write_wit_or_none(l0, l4);
		std_string__builder$append(l0, 497u);
		t1 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitResult_t*) t1)->f_error;
		vader_core_wit$write_wit_or_none(l0, l4);
		std_string__builder$append(l0, 715u);
	} else if (l1.tag == 2231u) {
		std_string__builder$append(l0, 3292u);
		t1 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitList_t*) t1)->f_element;
		vader_core_wit$write_wit(l0, l4);
		std_string__builder$append(l0, 715u);
	} else if (l1.tag == 2252u) {
		std_string__builder$append(l0, 3771u);
		t1 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitStream_t*) t1)->f_element;
		vader_core_wit$write_wit(l0, l4);
		std_string__builder$append(l0, 715u);
	} else if (l1.tag == 2225u) {
		std_string__builder$append(l0, 3016u);
		t1 = l1.payload.obj;
		l4 = ((vader_struct_vader_core_wit$WitFuture_t*) t1)->f_value;
		vader_core_wit$write_wit_or_none(l0, l4);
		std_string__builder$append(l0, 715u);
	} else if (l1.tag == 2244u) {
		t1 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitRecord_t*) t1)->f_fields;
		t2 = vader_array_length(((vader_array_t*) l5));
		vader_array_t* _a0_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a0_arr;
		l7 = vader_array_length(((vader_array_t*) l5));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a1_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a1_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a1_slotarr, l8)
			t1 = vader_array_ref_load_obj(_a1_slotarr->buf, vader_array_offset(_a1_slotarr) + (size_t) l8);
			l2 = __lambda_vader_core_wit_18(t1);
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l2));
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l5 = l6;
		t1 = l1.payload.obj;
		l6 = ((vader_struct_vader_core_wit$WitRecord_t*) t1)->f_owner;
		t1 = l1.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitRecord_t*) t1)->f_name;
		l2 = vader_core_wit$named_text_1(l6, l2);
		l3 = std_string$join(l5, 497u);
		l2 = concat_5(3602u, l2, 4370u, l3, 4381u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2261u) {
		t1 = l1.payload.obj;
		l6 = ((vader_struct_vader_core_wit$WitVariant_t*) t1)->f_cases;
		t2 = vader_array_length(((vader_array_t*) l6));
		vader_array_t* _a2_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
		l9 = (void*) _a2_arr;
		l7 = vader_array_length(((vader_array_t*) l6));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a3_slotarr = ((vader_array_t*) l6);
			VADER_ARRAY_RESOLVE_BUF(_a3_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a3_slotarr, l8)
			t1 = vader_array_ref_load_obj(_a3_slotarr->buf, vader_array_offset(_a3_slotarr) + (size_t) l8);
			l2 = vader_core_wit$case_text(t1);
			vader_array_push_scalar((vader_array_t*) l9, vader_box_string(1153u, l2));
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l5 = l9;
		t1 = l1.payload.obj;
		l6 = ((vader_struct_vader_core_wit$WitVariant_t*) t1)->f_owner;
		t1 = l1.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitVariant_t*) t1)->f_name;
		l2 = vader_core_wit$named_text_1(l6, l2);
		l3 = std_string$join(l5, 497u);
		l2 = concat_5(4263u, l2, 4370u, l3, 4381u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2221u) {
		t1 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitFlags_t*) t1)->f_owner;
		t1 = l1.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitFlags_t*) t1)->f_name;
		l2 = vader_core_wit$named_text_1(l5, l2);
		t1 = l1.payload.obj;
		l3 = std_string$join(((vader_struct_vader_core_wit$WitFlags_t*) t1)->f_flags, 497u);
		l2 = concat_5(2965u, l2, 4370u, l3, 4381u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2236u) {
		t1 = l1.payload.obj;
		l2 = vader_core_wit$wit_type_text(((vader_struct_vader_core_wit$WitOption_t*) t1)->f_value);
		l2 = concat_3(3522u, l2, 715u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2254u) {
		t1 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitTuple_t*) t1)->f_elements;
		t2 = vader_array_length(((vader_array_t*) l5));
		vader_array_t* _a4_arr = vader_array_reserve(417u, (int64_t) t2, VADER_ARRAY_KIND_BOXED, 1153u);
		l6 = (void*) _a4_arr;
		l7 = vader_array_length(((vader_array_t*) l5));
		l8 = INT64_C(0);
		while ((l8 < l7)) {
			vader_array_t* _a5_slotarr = ((vader_array_t*) l5);
			VADER_ARRAY_RESOLVE_BUF(_a5_slotarr)
			VADER_ARRAY_CHECK_INDEX(_a5_slotarr, l8)
			t3 = vader_array_box_slots(_a5_slotarr->buf)[vader_array_offset(_a5_slotarr) + (size_t) l8];
			l2 = vader_core_wit$wit_type_text(t3);
			vader_array_push_scalar((vader_array_t*) l6, vader_box_string(1153u, l2));
			l8 = (l8 + INT64_C(1));
			VADER_POLL()
		}
		l2 = std_string$join(l6, 497u);
		l2 = concat_3(3949u, l2, 715u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2246u) {
		t1 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitResource_t*) t1)->f_owner;
		t1 = l1.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitResource_t*) t1)->f_name;
		l2 = vader_core_wit$named_text_1(l5, l2);
		l2 = concat_2(3630u, l2);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2228u) {
		t1 = l1.payload.obj;
		l2 = vader_core_wit$handle_keyword(t1);
		t1 = l1.payload.obj;
		l3 = vader_core_wit$wit_type_text(((vader_struct_vader_core_wit$WitHandle_t*) t1)->f_resource);
		l2 = concat_4(l2, 693u, l3, 715u);
		std_string__builder$append(l0, l2);
	} else if (l1.tag == 2213u) {
		t1 = l1.payload.obj;
		l5 = ((vader_struct_vader_core_wit$WitAlias_t*) t1)->f_owner;
		t1 = l1.payload.obj;
		l2 = ((vader_struct_vader_core_wit$WitAlias_t*) t1)->f_name;
		l2 = vader_core_wit$named_text_1(l5, l2);
		t1 = l1.payload.obj;
		l3 = vader_core_wit$wit_type_text(((vader_struct_vader_core_wit$WitAlias_t*) t1)->f_target);
		l2 = concat_4(3968u, l2, 710u, l3);
		std_string__builder$append(l0, l2);
	} else {
		if (!(l1.tag == 2257u)) {
			vader_unreachable("non-exhaustive match (T3013 should have caught this)");
		}
		std_string__builder$append(l0, 725u);
	}
	{ vader_gc_top = gc_frame.prev; return; }
}

static void vader_core_wit$write_wit_or_none(void* l0, vader_box_t l1) {
	vader_box_t l2 = vader_box_null();
	static const vader_gc_shape_t gc_shape = { .nrefs = 2u, .nraw = 1u };
	void* gc_roots[3] = { &l1, &l2, &l0 };
	vader_gc_frame_t gc_frame = { .prev = vader_gc_top, .shape = &gc_shape, .roots = gc_roots };
	vader_gc_top = &gc_frame;
	if (!(l1.tag == 0u)) {
		l2 = l1;
		vader_core_wit$write_wit(l0, l2);
		{ vader_gc_top = gc_frame.prev; return; }
	}
	std_string__builder$append(l0, 1395u);
	{ vader_gc_top = gc_frame.prev; return; }
}
